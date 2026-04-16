# Function: `Get`

> **Qualified Name:** `CQuaternion::Get`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6389e8` |
| **Signature** | `void Get(CQuaternion * this, float * pax, float * pay, float * paz)` |
| **Return Type** | `void` |
| **Namespace** | `CQuaternion` |
| **Class** | `CQuaternion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x6389e8` .. `0x638b13` |

## Function Metadata

**Comment:**

Quaternion.cpp:199
DWARF DIE: b79d30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Get(CQuaternion * this, float * pax, float * pay, float * paz)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6389e8
 * Qualified namespace: CQuaternion
 * Class / struct (namespace): CQuaternion
 * Signature: void Get(CQuaternion * this, float * pax, float * pay, float * paz)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float * | float
 * TYPE: CQuaternion * | CQuaternion
 */

/* Quaternion.cpp:199
   DWARF DIE: b79d30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Get(CQuaternion * this, float * pax, float * pay, float * paz) */

void __thiscall CQuaternion::Get(CQuaternion *this,float *pax,float *pay,float *paz)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float __x;
  float fVar11;
  
                    /* Unresolved local var: float saz@[???]
                       Unresolved local var: float caz@[???]
                       Unresolved local var: RwMatrix mat@[???] */
                    /* Begin: inline void Get(CQuaternion * this, RwMatrix * pmat)
                       Unresolved local var: float z2@[???]
                       Unresolved local var: float x2@[???]
                       Unresolved local var: float y2@[???]
                       Unresolved local var: float zz@[???]
                       Unresolved local var: float xy@[???]
                       Unresolved local var: float yz@[???]
                       Unresolved local var: float wx@[???]
                       Unresolved local var: float wy@[???]
                       Unresolved local var: float wz@[???] */
  fVar6 = this->z;
  fVar7 = this->w;
  fVar1 = this->x;
  fVar4 = this->y;
  fVar9 = fVar6 + fVar6;
  fVar8 = fVar4 + fVar4;
  fVar11 = (fVar1 + fVar1) * fVar7;
  fVar10 = fVar1 * fVar8 + fVar7 * fVar9;
  __x = 1.0 - (fVar6 * fVar9 + (fVar1 + fVar1) * fVar1);
                    /* Begin: inline float ATan2(float y, float x) */
  fVar2 = atan2f(fVar10,__x);
  fVar5 = fVar2 + 6.2831855;
  if (0.0 <= fVar2) {
    fVar5 = fVar2;
  }
                    /* Begin: inline float Sin(float f) */
  *paz = fVar5;
  fVar2 = sinf(fVar5);
                    /* Begin: inline float Cos(float f) */
  fVar3 = cosf(fVar5);
  fVar10 = atan2f(-(fVar4 * fVar9 - fVar11),__x * fVar3 + fVar2 * fVar10);
  fVar5 = fVar10 + 6.2831855;
  if (0.0 <= fVar10) {
    fVar5 = fVar10;
  }
  *pax = fVar5;
  fVar1 = atan2f(-((fVar1 * fVar9 - fVar8 * fVar7) * fVar3) - -((fVar4 * fVar9 + fVar11) * fVar2),
                 (1.0 - (fVar6 * fVar9 + fVar8 * fVar4)) * fVar3 -
                 (fVar1 * fVar8 - fVar7 * fVar9) * fVar2);
  fVar5 = fVar1 + 6.2831855;
  if (0.0 <= fVar1) {
    fVar5 = fVar1;
  }
  *pay = fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638a08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x638a08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x638a08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x638a08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x638a0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 5 | `0x638a0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x638a0c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x638a0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x638a18` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 9 | `0x638a1c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 10 | `0x638a20` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 11 | `0x638a24` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 12 | `0x638a28` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 13 | `0x638a2c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 14 | `0x638a30` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 15 | `0x638a34` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 16 | `0x638a38` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 17 | `0x638a3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 18 | `0x638a3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x638a40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x638a40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 21 | `0x638a44` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 22 | `0x638a48` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point addition |
| 23 | `0x638a4c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 24 | `0x638a4c` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 25 | `0x638a50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 26 | `0x638a54` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 27 | `0x638a6c` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 28 | `0x638a70` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point addition |
| 29 | `0x638a74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 30 | `0x638a80` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 31 | `0x638a84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 32 | `0x638a88` | **CBRANCH** | `` | `(ram, 0x638a8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x638a88` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 34 | `0x638a88` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 35 | `0x638a8c` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x638a90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x10000030, 4)` | Store value to memory address |
| 37 | `0x638a94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (unique, 0x10000030, 4)` | Direct function call |
| 38 | `0x638aa0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (unique, 0x10000030, 4)` | Direct function call |
| 39 | `0x638aa8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x638aac` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4)` | Floating-point negation (unary minus) |
| 41 | `0x638ab0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 42 | `0x638ab0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x638ab4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 44 | `0x638ab8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 45 | `0x638abc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 46 | `0x638ac0` | **CBRANCH** | `` | `(ram, 0x638ac4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x638ac0` | **COPY** | `(unique, 0x10000068, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 48 | `0x638ac0` | **COPY** | `(unique, 0x1000006c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 49 | `0x638ac4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x638ac8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 51 | `0x638ad0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 52 | `0x638ad0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 53 | `0x638ad4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x638ad8` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 55 | `0x638ad8` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 56 | `0x638ad8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 57 | `0x638adc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x638adc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 59 | `0x638ae0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 60 | `0x638ae4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 61 | `0x638ae8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 62 | `0x638aec` | **CBRANCH** | `` | `(ram, 0x638af0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x638aec` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 64 | `0x638aec` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 65 | `0x638af0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 66 | `0x638af0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x638b10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pax | (register, 0x4008, 8) | ? | — | 274 | 274 | 0 |
| paz | (register, 0x4018, 8) | ? | — | 208 | 208 | 0 |
| pay | (register, 0x4010, 8) | ? | — | 339 | 339 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1244 | 1247 | 3 |
| fVar10 | (register, 0x5000, 4) | ? | — | 235 | 1251 | 1016 |
| fVar10 | (register, 0x5100, 4) | ? | — | 121 | 232 | 111 |
| fVar9 | (register, 0x50e0, 4) | ? | — | 67 | 126 | 59 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 77 | 112 | 35 |
| fVar7 | (register, 0x5060, 4) | ? | — | 44 | 107 | 63 |
| fVar11 | (register, 0x5240, 4) | ? | — | 97 | 159 | 62 |
| __x | (register, 0x5120, 4) | ? | — | 137 | 222 | 85 |
| fVar2 | (register, 0x5000, 4) | ? | — | 165 | 1249 | 1084 |
| fVar2 | (register, 0x5000, 4) | ? | — | 210 | 287 | 77 |
| fVar1 | (register, 0x5000, 4) | ? | — | 50 | 126 | 76 |
| fVar1 | (register, 0x5000, 4) | ? | — | 306 | 1253 | 947 |
| fVar6 | (register, 0x5040, 4) | ? | — | 38 | 82 | 44 |
| fVar5 | (unique, 0x10000030, 4) | ? | — | 208 | 1123 | 915 |
| fVar5 | (unique, 0x10000060, 4) | ? | — | 1123 | 1248 | 125 |
| fVar5 | (unique, 0x10000064, 4) | ? | — | 1123 | 1249 | 126 |
| fVar5 | (unique, 0x10000068, 4) | ? | — | 1141 | 1250 | 109 |
| fVar5 | (unique, 0x1000006c, 4) | ? | — | 1141 | 1251 | 110 |
| fVar5 | (unique, 0x10000070, 4) | ? | — | 1159 | 1252 | 93 |
| fVar5 | (unique, 0x10000074, 4) | ? | — | 1159 | 1253 | 94 |
| fVar5 | (register, 0x5000, 4) | ? | — | 339 | 1159 | 820 |
| fVar5 | (register, 0x5020, 4) | ? | — | 274 | 1141 | 867 |
| fVar4 | (register, 0x5020, 4) | ? | — | 56 | 112 | 56 |
| fVar3 | (register, 0x5000, 4) | ? | — | 218 | 299 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pax | float * | 1 |
| paz | float * | 1 |
| pay | float * | 1 |
| this | CQuaternion * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (unique, 0x10000030, 4) | 0x638a8c | STORE@0x638a90, CALL@0x638a94, CALL@0x638aa0 |
| fVar5 | (register, 0x5000, 4) | 0x638af0 | STORE@0x638af0 |
| fVar5 | (register, 0x5020, 4) | 0x638ac4 | STORE@0x638ac8 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 84

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6389e8 | — |
| block_1 | BlockNode | B1 | 0x638a88 | — |
| block_2 | BlockNode | B2 | 0x638a8c | — |
| block_3 | BlockNode | B3 | 0x638ac0 | — |
| block_4 | BlockNode | B4 | 0x638ac4 | — |
| block_5 | BlockNode | B5 | 0x638aec | — |
| block_6 | BlockNode | B6 | 0x638af0 | — |
| stmt_0 | StmtNode | load | 0x638a08 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x638a08 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x638a08 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x638a08 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x638a0c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_10 | StmtNode | load | 0x638a0c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x638a0c | 6 |
| expr_13 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x638a0c | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x638a18 | 8 |
| expr_17 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x638a1c | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x638a20 | 10 |
| expr_21 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x638a24 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x638a28 | 12 |
| expr_25 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x638a2c | 13 |
| expr_27 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x638a30 | 14 |
| expr_29 | ExprNode | (register, 0x5240, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x638a34 | 15 |
| expr_31 | ExprNode | (register, 0x5260, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x638a38 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x638a3c | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x638a3c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x638a40 | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x638a40 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x638a44 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x638a48 | 22 |
| expr_45 | ExprNode | (register, 0x5100, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x638a4c | 23 |
| expr_47 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x638a4c | 24 |
| expr_49 | ExprNode | (register, 0x51c0, 4) (unique, 0x199c00, 4), (register, 0x5260, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x638a50 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x638a54 | 26 |
| expr_53 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x638a6c | 27 |
| expr_55 | ExprNode | (register, 0x51a0, 4) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x638a70 | 28 |
| expr_57 | ExprNode | (register, 0x5180, 4) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_58 | StmtNode | call | 0x638a74 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x638a80 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x638a84 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x638a88 | 32 |
| expr_65 | ExprNode | None (ram, 0x638a8c, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x638a88 | 33 |
| expr_67 | ExprNode | (unique, 0x10000060, 4) (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x638a88 | 34 |
| expr_69 | ExprNode | (unique, 0x10000064, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x638a8c | 35 |
| expr_71 | ExprNode | (unique, 0x10000030, 4) (unique, 0x10000060, 4), (unique, 0x10000064, 4) | — | — |
| stmt_72 | StmtNode | store | 0x638a90 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x10000030, 4) | — | — |
| stmt_74 | StmtNode | call | 0x638a94 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (unique, 0x10000030, 4) | — | — |
| stmt_76 | StmtNode | call | 0x638aa0 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (unique, 0x10000030, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x638aa8 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x638aac | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x638ab0 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x638ab0 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | call | 0x638ab4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x638ab8 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x638abc | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x638ac0 | 46 |
| expr_93 | ExprNode | None (ram, 0x638ac4, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x638ac0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000068, 4) (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x638ac0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000006c, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x638ac4 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (unique, 0x10000068, 4), (unique, 0x1000006c, 4) | — | — |
| stmt_100 | StmtNode | store | 0x638ac8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x638ad0 | 51 |
| expr_103 | ExprNode | (unique, 0x19a400, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x638ad0 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x638ad4 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x638ad8 | 54 |
| expr_109 | ExprNode | (unique, 0x199400, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x638ad8 | 55 |
| expr_111 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x638ad8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x638adc | 57 |
| expr_115 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x638adc | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | call | 0x638ae0 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x638ae4 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x638ae8 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x638aec | 62 |
| expr_125 | ExprNode | None (ram, 0x638af0, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x638aec | 63 |
| expr_127 | ExprNode | (unique, 0x10000070, 4) (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x638aec | 64 |
| expr_129 | ExprNode | (unique, 0x10000074, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | store | 0x638af0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x638af0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (unique, 0x10000070, 4), (unique, 0x10000074, 4) | — | — |
| stmt_134 | StmtNode | return | 0x638b10 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x638a08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x638a08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x638a08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x638a08 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x638a0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 5 | 0x638a0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x638a0c | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x638a0c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 8 | 0x638a18 | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x638a1c | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x638a20 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x638a24 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 12 | 0x638a28 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 13 | 0x638a2c | (register, 0x5220, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 14 | 0x638a30 | (register, 0x5240, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x638a34 | (register, 0x5260, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x638a38 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 17 | 0x638a3c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x638a3c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x638a40 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x638a40 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 21 | 0x638a44 | (register, 0x50c0, 4) = float_sub((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x638a48 | (register, 0x5100, 4) = float_add((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 23 | 0x638a4c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 24 | 0x638a4c | (register, 0x51c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x51c0, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 25 | 0x638a50 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x638a54 | (register, 0x5120, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x638a6c | (register, 0x51a0, 4) = float_sub((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x51a0, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 28 | 0x638a70 | (register, 0x5180, 4) = float_add((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x5180, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 29 | 0x638a74 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 30 | 0x638a80 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x638a84 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 32 | 0x638a88 | if ((register, 0x100, 1)) goto (ram, 0x638a8c, 1) |  | (ram, 0x638a8c, 1), (register, 0x100, 1) | inferred |
| 33 | 0x638a88 | (unique, 0x10000060, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000060, 4) | (register, 0x5020, 4) | inferred |
| 34 | 0x638a88 | (unique, 0x10000064, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000064, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x638a8c | (unique, 0x10000030, 4) = phi((unique, 0x10000060, 4), (unique, 0x10000064, 4)) | (unique, 0x10000030, 4) | (unique, 0x10000060, 4), (unique, 0x10000064, 4) | inferred |
| 36 | 0x638a90 | *((register, 0x4018, 8)) = (unique, 0x10000030, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x10000030, 4) | exact |
| 37 | 0x638a94 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((unique, 0x10000030, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (unique, 0x10000030, 4) | inferred |
| 38 | 0x638aa0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((unique, 0x10000030, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (unique, 0x10000030, 4) | inferred |
| 39 | 0x638aa8 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x638aac | (register, 0x5000, 4) = float_neg((register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4) | inferred |
| 41 | 0x638ab0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 42 | 0x638ab0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x638ab4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x638ab8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 45 | 0x638abc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x638ac0 | if ((register, 0x100, 1)) goto (ram, 0x638ac4, 1) |  | (ram, 0x638ac4, 1), (register, 0x100, 1) | inferred |
| 47 | 0x638ac0 | (unique, 0x10000068, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000068, 4) | (register, 0x5020, 4) | inferred |
| 48 | 0x638ac0 | (unique, 0x1000006c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000006c, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x638ac4 | (register, 0x5020, 4) = phi((unique, 0x10000068, 4), (unique, 0x1000006c, 4)) | (register, 0x5020, 4) | (unique, 0x10000068, 4), (unique, 0x1000006c, 4) | inferred |
| 50 | 0x638ac8 | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 51 | 0x638ad0 | (unique, 0x19a400, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x638ad0 | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 53 | 0x638ad4 | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x638ad8 | (unique, 0x199400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x199400, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x638ad8 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 56 | 0x638ad8 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x638adc | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x638adc | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x638ae0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x638ae4 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 61 | 0x638ae8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x638aec | if ((register, 0x100, 1)) goto (ram, 0x638af0, 1) |  | (ram, 0x638af0, 1), (register, 0x100, 1) | inferred |
| 63 | 0x638aec | (unique, 0x10000070, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000070, 4) | (register, 0x5020, 4) | inferred |
| 64 | 0x638aec | (unique, 0x10000074, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000074, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x638af0 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 66 | 0x638af0 | (register, 0x5000, 4) = phi((unique, 0x10000070, 4), (unique, 0x10000074, 4)) | (register, 0x5000, 4) | (unique, 0x10000070, 4), (unique, 0x10000074, 4) | inferred |
| 67 | 0x638b10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6389e8\n0x638a88"]
    BB1["Block 1\n0x638a88\n0x638a88"]
    BB2["Block 2\n0x638a8c\n0x638ac0"]
    BB3["Block 3\n0x638ac0\n0x638ac0"]
    BB4["Block 4\n0x638ac4\n0x638aec"]
    BB5["Block 5\n0x638aec\n0x638aec"]
    BB6["Block 6\n0x638af0\n0x638b10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6389e8 | 0x638a88 | 0 | 2 |
| 1 | 0x638a88 | 0x638a88 | 1 | 1 |
| 2 | 0x638a8c | 0x638ac0 | 2 | 2 |
| 3 | 0x638ac0 | 0x638ac0 | 1 | 1 |
| 4 | 0x638ac4 | 0x638aec | 2 | 2 |
| 5 | 0x638aec | 0x638aec | 1 | 1 |
| 6 | 0x638af0 | 0x638b10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6389e8\n0x638b13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6389e8 | 0x638b13 | 75 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pax | float * |
| parameter | paz | float * |
| parameter | pay | float * |
| parameter | this | CQuaternion * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Get["Get"]
    atan2f_callee["atan2f"]
    Get -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    Get -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Get -->|"call"| cosf_callee
    atan2f_callee["atan2f"]
    Get -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    Get -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x638a74` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x638a94` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x638aa0` | No | Yes | cosf |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x638ab4` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x638ae0` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aae8` | — | — | INDIRECTION | No | Yes |
| `0x8d95c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CQuaternion::Get | CQuaternion | WRITE | Yes | Yes |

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

