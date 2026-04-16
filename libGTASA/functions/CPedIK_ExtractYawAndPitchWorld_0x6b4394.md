# Function: `ExtractYawAndPitchWorld`

> **Qualified Name:** `CPedIK::ExtractYawAndPitchWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4394` |
| **Signature** | `void ExtractYawAndPitchWorld(CPedIK * this, RwMatrix * pMatrix, float * yaw, float * pitch)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x6b4394` .. `0x6b4463` |

## Function Metadata

**Comment:**

PedIK.cpp:84
DWARF DIE: dc2a76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ExtractYawAndPitchWorld(CPedIK * this, RwMatrix * pMatrix, float * yaw, float * pitch)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4394
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: void ExtractYawAndPitchWorld(CPedIK * this, RwMatrix * pMatrix, float * yaw, float * pitch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * TYPE: float * | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CPedIK * | CPedIK
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIK.cpp:84
   DWARF DIE: dc2a76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ExtractYawAndPitchWorld(CPedIK * this, RwMatrix * pMatrix, float *
   yaw, float * pitch) */

void __thiscall
CPedIK::ExtractYawAndPitchWorld(CPedIK *this,RwMatrix *pMatrix,float *yaw,float *pitch)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float dotp@[???] */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar2 = (pMatrix->up).y + (pMatrix->up).x * 0.0 + (pMatrix->up).z * 0.0;
  fVar1 = -1.0;
  if ((-1.0 <= fVar2) && (fVar1 = fVar2, 1.0 < fVar2)) {
    fVar1 = 1.0;
  }
  fVar1 = acosf(fVar1);
  *yaw = fVar1;
  if (0.0 < (pMatrix->up).x) {
    *yaw = -fVar1;
  }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar2 = (pMatrix->right).z + (pMatrix->right).y * 0.0 + (pMatrix->right).x * 0.0;
  fVar1 = -1.0;
  if ((-1.0 <= fVar2) && (fVar1 = fVar2, 1.0 < fVar2)) {
    fVar1 = 1.0;
  }
  fVar1 = acosf(fVar1);
  *pitch = fVar1;
  if (0.0 < (pMatrix->up).z) {
    *pitch = -fVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b43a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 1 | `0x6b43a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x6b43a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b43a8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b43a8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b43a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000006c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b43ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6b43ac` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b43ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b43b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 10 | `0x6b43b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 11 | `0x6b43bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 12 | `0x6b43bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 13 | `0x6b43c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 14 | `0x6b43c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 15 | `0x6b43cc` | **CBRANCH** | `` | `(ram, 0x6b43e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6b43cc` | **COPY** | `(unique, 0x10000104, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 17 | `0x6b43dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 18 | `0x6b43dc` | **CBRANCH** | `` | `(ram, 0x6b43e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b43dc` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 20 | `0x6b43e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 21 | `0x6b43e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 22 | `0x6b43e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6b43e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 24 | `0x6b43ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 25 | `0x6b43ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b43ec` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b43f4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 28 | `0x6b43f4` | **CBRANCH** | `` | `(ram, 0x6b4400, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6b43f8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 30 | `0x6b43fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x6b4400` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 32 | `0x6b4400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x6b4400` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b4400` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b4400` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b4400` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b4404` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6b4404` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b4404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b440c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 41 | `0x6b4410` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 42 | `0x6b4410` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x6b4414` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 44 | `0x6b4418` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 45 | `0x6b441c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 46 | `0x6b4420` | **CBRANCH** | `` | `(ram, 0x6b4438, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6b4420` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 48 | `0x6b4430` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 49 | `0x6b4430` | **CBRANCH** | `` | `(ram, 0x6b4438, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6b4430` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 51 | `0x6b4434` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 52 | `0x6b4438` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 53 | `0x6b4438` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6b443c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x6b4440` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x6b4440` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b4440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b4448` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 59 | `0x6b4448` | **CBRANCH** | `` | `(ram, 0x6b4454, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6b444c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 61 | `0x6b4450` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x6b4460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| yaw | (register, 0x4010, 8) | ? | — | 101 | 130 | 29 |
| pMatrix | (register, 0x4008, 8) | ? | — | 557 | 570 | 13 |
| pitch | (register, 0x4018, 8) | ? | — | 215 | 244 | 29 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar1 | (unique, 0x10000104, 4) | ? | — | 473 | 578 | 105 |
| fVar1 | (unique, 0x10000108, 4) | ? | — | 473 | 579 | 106 |
| fVar1 | (unique, 0x1000010c, 4) | ? | — | 507 | 580 | 73 |
| fVar1 | (unique, 0x10000110, 4) | ? | — | 507 | 581 | 74 |
| fVar1 | (register, 0x5000, 4) | ? | — | 99 | 473 | 374 |
| fVar1 | (register, 0x5000, 4) | ? | — | 473 | 474 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 99 | 124 | 25 |
| fVar1 | (register, 0x5000, 4) | ? | — | 213 | 507 | 294 |
| fVar1 | (register, 0x5000, 4) | ? | — | 507 | 508 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 213 | 238 | 25 |
| fVar2 | (register, 0x5020, 4) | ? | — | 51 | 579 | 528 |
| fVar2 | (register, 0x5020, 4) | ? | — | 162 | 581 | 419 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| yaw | float * | 1 |
| pMatrix | RwMatrix * | 1 |
| pitch | float * | 1 |
| this | CPedIK * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x6b43e4 | CALL@0x6b43e4 |
| fVar1 | (register, 0x5000, 4) | 0x6b4438 | CALL@0x6b4438 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 42

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4394 | — |
| block_1 | BlockNode | B1 | 0x6b43d0 | — |
| block_2 | BlockNode | B2 | 0x6b43e0 | — |
| block_3 | BlockNode | B3 | 0x6b43e4 | — |
| block_4 | BlockNode | B4 | 0x6b43f8 | — |
| block_5 | BlockNode | B5 | 0x6b4400 | — |
| block_6 | BlockNode | B6 | 0x6b4424 | — |
| block_7 | BlockNode | B7 | 0x6b4434 | — |
| block_8 | BlockNode | B8 | 0x6b4438 | — |
| block_9 | BlockNode | B9 | 0x6b444c | — |
| block_10 | BlockNode | B10 | 0x6b4454 | — |
| stmt_0 | StmtNode | load | 0x6b43a8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6b43a8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b43a8 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b43a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000064, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b43a8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b43a8 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000006c, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6b43ac | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b43ac | 7 |
| expr_15 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b43ac | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b43b8 | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b43b8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b43bc | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b43bc | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b43c0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b43c4 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6b43cc | 15 |
| expr_31 | ExprNode | None (ram, 0x6b43e4, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b43cc | 16 |
| expr_33 | ExprNode | (unique, 0x10000104, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b43dc | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6b43dc | 18 |
| expr_37 | ExprNode | None (ram, 0x6b43e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b43dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000108, 4) (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b43e0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x6b43e4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0x3274b0, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b43e4 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x10000104, 4), (unique, 0x10000108, 4), (regi... | — | — |
| stmt_46 | StmtNode | store | 0x6b43e8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | load | 0x6b43ec | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b43ec | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b43ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000094, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b43f4 | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6b43f4 | 28 |
| expr_57 | ExprNode | None (ram, 0x6b4400, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b43f8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | store | 0x6b43fc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6b4400 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6b4400 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b4400 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b4400 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b4400 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b4400 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a4, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6b4404 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b4404 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b4404 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b440c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b4410 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b4410 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b4414 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b4418 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b441c | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6b4420 | 46 |
| expr_93 | ExprNode | None (ram, 0x6b4438, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b4420 | 47 |
| expr_95 | ExprNode | (unique, 0x1000010c, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b4430 | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6b4430 | 49 |
| expr_99 | ExprNode | None (ram, 0x6b4438, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b4430 | 50 |
| expr_101 | ExprNode | (unique, 0x10000110, 4) (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b4434 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x6b4438 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x3274b0, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b4438 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (unique, 0x1000010c, 4), (unique, 0x10000110, 4), (regi... | — | — |
| stmt_108 | StmtNode | store | 0x6b443c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | load | 0x6b4440 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b4440 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b4440 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b4448 | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6b4448 | 59 |
| expr_119 | ExprNode | None (ram, 0x6b4454, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b444c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | store | 0x6b4450 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | return | 0x6b4460 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b43a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 1 | 0x6b43a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x6b43a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6b43a8 | (unique, 0x10000064, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b43a8 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6b43a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000006c, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6b43ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6b43ac | (unique, 0x1000007c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6b43ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6b43b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x6b43b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 11 | 0x6b43bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 12 | 0x6b43bc | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 13 | 0x6b43c0 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 14 | 0x6b43c4 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x6b43cc | if ((register, 0x100, 1)) goto (ram, 0x6b43e4, 1) |  | (ram, 0x6b43e4, 1), (register, 0x100, 1) | inferred |
| 16 | 0x6b43cc | (unique, 0x10000104, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000104, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x6b43dc | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x6b43dc | if ((unique, 0x2b00, 1)) goto (ram, 0x6b43e4, 1) |  | (ram, 0x6b43e4, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x6b43dc | (unique, 0x10000108, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000108, 4) | (register, 0x5020, 4) | inferred |
| 20 | 0x6b43e0 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 21 | 0x6b43e4 | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x6b43e4 | (register, 0x5000, 4) = phi((unique, 0x10000104, 4), (unique, 0x10000108, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000104, 4), (unique, 0x10000108, 4), (register, 0x5000... | inferred |
| 23 | 0x6b43e8 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 24 | 0x6b43ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 25 | 0x6b43ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6b43ec | (unique, 0x10000094, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b43f4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x6b43f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b4400, 1) |  | (ram, 0x6b4400, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x6b43f8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x6b43fc | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 31 | 0x6b4400 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 32 | 0x6b4400 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x6b4400 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6b4400 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6b4400 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6b4400 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a4, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6b4404 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6b4404 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6b4404 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6b440c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x6b4410 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 42 | 0x6b4410 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x6b4414 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x6b4418 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 45 | 0x6b441c | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x6b4420 | if ((register, 0x100, 1)) goto (ram, 0x6b4438, 1) |  | (ram, 0x6b4438, 1), (register, 0x100, 1) | inferred |
| 47 | 0x6b4420 | (unique, 0x1000010c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000010c, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x6b4430 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x6b4430 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b4438, 1) |  | (ram, 0x6b4438, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x6b4430 | (unique, 0x10000110, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000110, 4) | (register, 0x5020, 4) | inferred |
| 51 | 0x6b4434 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 52 | 0x6b4438 | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5000, 4) | inferred |
| 53 | 0x6b4438 | (register, 0x5000, 4) = phi((unique, 0x1000010c, 4), (unique, 0x10000110, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000010c, 4), (unique, 0x10000110, 4), (register, 0x5000... | inferred |
| 54 | 0x6b443c | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 55 | 0x6b4440 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x6b4440 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000c4, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6b4440 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6b4448 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x6b4448 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b4454, 1) |  | (ram, 0x6b4454, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x6b444c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x6b4450 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 62 | 0x6b4460 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4394\n0x6b43cc"]
    BB1["Block 1\n0x6b43d0\n0x6b43dc"]
    BB2["Block 2\n0x6b43e0\n0x6b43e0"]
    BB3["Block 3\n0x6b43e4\n0x6b43f4"]
    BB4["Block 4\n0x6b43f8\n0x6b43fc"]
    BB5["Block 5\n0x6b4400\n0x6b4420"]
    BB6["Block 6\n0x6b4424\n0x6b4430"]
    BB7["Block 7\n0x6b4434\n0x6b4434"]
    BB8["Block 8\n0x6b4438\n0x6b4448"]
    BB9["Block 9\n0x6b444c\n0x6b4450"]
    BB10["Block 10\n0x6b4454\n0x6b4460"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4394 | 0x6b43cc | 0 | 2 |
| 1 | 0x6b43d0 | 0x6b43dc | 1 | 2 |
| 2 | 0x6b43e0 | 0x6b43e0 | 1 | 1 |
| 3 | 0x6b43e4 | 0x6b43f4 | 3 | 2 |
| 4 | 0x6b43f8 | 0x6b43fc | 1 | 1 |
| 5 | 0x6b4400 | 0x6b4420 | 2 | 2 |
| 6 | 0x6b4424 | 0x6b4430 | 1 | 2 |
| 7 | 0x6b4434 | 0x6b4434 | 1 | 1 |
| 8 | 0x6b4438 | 0x6b4448 | 3 | 2 |
| 9 | 0x6b444c | 0x6b4450 | 1 | 1 |
| 10 | 0x6b4454 | 0x6b4460 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4394\n0x6b43cf"]
    BB1["Block 1\n0x6b43d0\n0x6b43df"]
    BB2["Block 2\n0x6b43e0\n0x6b43e3"]
    BB3["Block 3\n0x6b43e4\n0x6b43f7"]
    BB4["Block 4\n0x6b43f8\n0x6b43ff"]
    BB5["Block 5\n0x6b4400\n0x6b4423"]
    BB6["Block 6\n0x6b4424\n0x6b4433"]
    BB7["Block 7\n0x6b4434\n0x6b4437"]
    BB8["Block 8\n0x6b4438\n0x6b444b"]
    BB9["Block 9\n0x6b444c\n0x6b4453"]
    BB10["Block 10\n0x6b4454\n0x6b4463"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4394 | 0x6b43cf | 15 |
| 1 | 0x6b43d0 | 0x6b43df | 4 |
| 2 | 0x6b43e0 | 0x6b43e3 | 1 |
| 3 | 0x6b43e4 | 0x6b43f7 | 5 |
| 4 | 0x6b43f8 | 0x6b43ff | 2 |
| 5 | 0x6b4400 | 0x6b4423 | 9 |
| 6 | 0x6b4424 | 0x6b4433 | 4 |
| 7 | 0x6b4434 | 0x6b4437 | 1 |
| 8 | 0x6b4438 | 0x6b444b | 5 |
| 9 | 0x6b444c | 0x6b4453 | 2 |
| 10 | 0x6b4454 | 0x6b4463 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | yaw | float * |
| parameter | pMatrix | RwMatrix * |
| parameter | pitch | float * |
| parameter | this | CPedIK * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3274b0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExtractYawAndPitchWorld["ExtractYawAndPitchWorld"]
    acosf_callee["acosf"]
    ExtractYawAndPitchWorld -->|"call"| acosf_callee
    acosf_callee["acosf"]
    ExtractYawAndPitchWorld -->|"call"| acosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x6b43e4` | No | Yes | acosf |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x6b4438` | No | Yes | acosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d848` | — | — | INDIRECTION | No | Yes |
| `0x8e57c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedIK::ExtractYawAndPitchWorld | CPedIK | WRITE | Yes | Yes |

## Class Context: `CPedIK`

```mermaid
classDiagram
    class CPedIK {
        CPed * m_pPed
        LimbOrientation m_torsoOrien
        float m_fSlopePitch
        float m_fSlopePitchLimitMult
        float m_fSlopeRoll
        CPedIK()
        PointGunInDirection()
        PitchForSlope()
        RotateTorso()
        PointGunAtPosition()
    }
    note "No inheritance relations found"
```

