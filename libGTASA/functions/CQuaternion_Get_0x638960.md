# Function: `Get`

> **Qualified Name:** `CQuaternion::Get`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638960` |
| **Signature** | `void Get(CQuaternion * this, RwMatrix * pmat)` |
| **Return Type** | `void` |
| **Namespace** | `CQuaternion` |
| **Class** | `CQuaternion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x638960` .. `0x6389e7` |

## Function Metadata

**Comment:**

Quaternion.cpp:168
DWARF DIE: b79bd7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Get(CQuaternion * this, RwMatrix * pmat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638960
 * Qualified namespace: CQuaternion
 * Class / struct (namespace): CQuaternion
 * Signature: void Get(CQuaternion * this, RwMatrix * pmat)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 */

/* Quaternion.cpp:168
   DWARF DIE: b79bd7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Get(CQuaternion * this, RwMatrix * pmat) */

void __thiscall CQuaternion::Get(CQuaternion *this,RwMatrix *pmat)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: float x2@[???]
                       Unresolved local var: float y2@[???]
                       Unresolved local var: float z2@[???]
                       Unresolved local var: float xx@[???]
                       Unresolved local var: float xy@[???]
                       Unresolved local var: float xz@[???]
                       Unresolved local var: float yy@[???]
                       Unresolved local var: float yz@[???]
                       Unresolved local var: float zz@[???]
                       Unresolved local var: float wx@[???]
                       Unresolved local var: float wy@[???]
                       Unresolved local var: float wz@[???] */
  fVar1 = this->x;
  fVar2 = this->y;
  fVar3 = this->z;
  fVar4 = this->w;
  fVar6 = fVar2 + fVar2;
  fVar7 = fVar3 + fVar3;
  fVar8 = fVar1 * (fVar1 + fVar1);
  fVar5 = (fVar1 + fVar1) * fVar4;
  (pmat->right).y = fVar1 * fVar6 + fVar4 * fVar7;
  (pmat->right).z = fVar1 * fVar7 - fVar6 * fVar4;
  (pmat->at).x = fVar1 * fVar7 + fVar6 * fVar4;
  (pmat->at).y = fVar2 * fVar7 - fVar5;
  (pmat->up).y = 1.0 - (fVar8 + fVar3 * fVar7);
  (pmat->up).z = fVar2 * fVar7 + fVar5;
  (pmat->right).x = 1.0 - (fVar2 * fVar6 + fVar3 * fVar7);
  (pmat->up).x = fVar1 * fVar6 - fVar4 * fVar7;
  (pmat->at).z = 1.0 - (fVar8 + fVar2 * fVar6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638960` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x638960` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x638960` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x638960` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x638964` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x638964` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x638964` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x638964` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63896c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 9 | `0x638970` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 10 | `0x638974` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 11 | `0x638978` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 12 | `0x63897c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 13 | `0x638980` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 14 | `0x638984` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 15 | `0x638988` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 16 | `0x63898c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 17 | `0x638990` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 18 | `0x638994` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 19 | `0x638998` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 20 | `0x63899c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 21 | `0x6389a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point addition |
| 22 | `0x6389a4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 23 | `0x6389a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 24 | `0x6389ac` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 25 | `0x6389b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 26 | `0x6389b4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5240, 4), (register, 0x5040, 4)` | Floating-point addition |
| 27 | `0x6389b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point addition |
| 28 | `0x6389bc` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point addition |
| 29 | `0x6389c0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 30 | `0x6389c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 31 | `0x6389c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 32 | `0x6389c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x6389c8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6389c8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6389c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6389c8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6389cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 38 | `0x6389d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5220, 4)` | Store value to memory address |
| 39 | `0x6389d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 40 | `0x6389d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6389d0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6389d0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6389d0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6389d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 45 | `0x6389d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 46 | `0x6389d4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6389d4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6389d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6389d4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6389d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 51 | `0x6389d8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6389d8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6389dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 54 | `0x6389dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6389dc` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6389e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 57 | `0x6389e0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6389e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6389e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 169 | 172 | 3 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 54 | 53 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 64 | 57 |
| fVar3 | (register, 0x5040, 4) | ? | — | 13 | 69 | 56 |
| fVar4 | (register, 0x5060, 4) | ? | — | 19 | 84 | 65 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 74 | 114 | 40 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 34 | 79 | 45 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 39 | 84 | 45 |
| pmat | (register, 0x4008, 8) | ? | — | 173 | 188 | 15 |
| fVar8 | (register, 0x5200, 4) | ? | — | 44 | 129 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuaternion * | 1 |
| pmat | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 47

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638960 | — |
| stmt_0 | StmtNode | load | 0x638960 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x638960 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x638960 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x638960 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x638964 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x638964 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x638964 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x638964 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63896c | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x638970 | 9 |
| expr_19 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x638974 | 10 |
| expr_21 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x638978 | 11 |
| expr_23 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63897c | 12 |
| expr_25 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x638980 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x638984 | 14 |
| expr_29 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x638988 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63898c | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x638990 | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x638994 | 18 |
| expr_37 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x638998 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63899c | 20 |
| expr_41 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6389a0 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6389a4 | 22 |
| expr_45 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6389a8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6389ac | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6389b0 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6389b4 | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (register, 0x5240, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6389b8 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6389bc | 28 |
| expr_57 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5240, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6389c0 | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6389c4 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | store | 0x6389c8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | store | 0x6389c8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6389c8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6389c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6389c8 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000020, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6389c8 | 36 |
| expr_73 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6389cc | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5200, 4) | — | — |
| stmt_76 | StmtNode | store | 0x6389d0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5220, 4) | — | — |
| stmt_78 | StmtNode | store | 0x6389d0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6389d0 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6389d0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000048, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6389d0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6389d0 | 43 |
| expr_87 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6389d4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | store | 0x6389d4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6389d4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6389d4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6389d4 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6389d4 | 49 |
| expr_99 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6389d8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x50a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6389d8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6389d8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6389dc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x50e0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6389dc | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6389dc | 55 |
| expr_111 | ExprNode | (unique, 0x10000090, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6389e0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6389e0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6389e0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | return | 0x6389e4 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x638960 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x638960 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x638960 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x638960 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x638964 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x638964 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x638964 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x638964 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x63896c | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x638970 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x638974 | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x638978 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 12 | 0x63897c | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 13 | 0x638980 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 14 | 0x638984 | (register, 0x5240, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 15 | 0x638988 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 16 | 0x63898c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 17 | 0x638990 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x638994 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x638998 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 20 | 0x63899c | (register, 0x50e0, 4) = float_sub((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x6389a0 | (register, 0x5060, 4) = float_add((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x6389a4 | (register, 0x5220, 4) = float_add((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 23 | 0x6389a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 24 | 0x6389ac | (register, 0x50c0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 25 | 0x6389b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 26 | 0x6389b4 | (register, 0x50a0, 4) = float_add((register, 0x5240, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5240, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x6389b8 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x6389bc | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (register, 0x5240, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 29 | 0x6389c0 | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 30 | 0x6389c4 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x6389c8 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 32 | 0x6389c8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 33 | 0x6389c8 | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6389c8 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6389c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000020, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6389c8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6389cc | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5200, 4) | inferred |
| 38 | 0x6389d0 | *((unique, 0x10000048, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5220, 4) | exact |
| 39 | 0x6389d0 | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 40 | 0x6389d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6389d0 | (unique, 0x10000048, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6389d0 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 43 | 0x6389d0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6389d4 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 45 | 0x6389d4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 46 | 0x6389d4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6389d4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 48 | 0x6389d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6389d4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6389d8 | *((unique, 0x100000d0, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x50a0, 4) | exact |
| 51 | 0x6389d8 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6389d8 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6389dc | *((unique, 0x10000090, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x50e0, 4) | exact |
| 54 | 0x6389dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 55 | 0x6389dc | (unique, 0x10000090, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6389e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 57 | 0x6389e0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 58 | 0x6389e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6389e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638960\n0x6389e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638960 | 0x6389e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638960\n0x6389e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638960 | 0x6389e7 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuaternion * |
| parameter | pmat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Get["Get"]
    Get_caller["Get"]
    Get_caller --> Get
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Get` | `CQuaternion` | `0x31ba00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93edb0` | — | — | DATA | No | Yes |
| `0x31ba0c` | CQuaternion::Get | CQuaternion | COMPUTED_CALL | Yes | Yes |
| `0x87aae0` | — | — | INDIRECTION | No | Yes |
| `0x8d95a8` | — | — | DATA | No | Yes |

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

