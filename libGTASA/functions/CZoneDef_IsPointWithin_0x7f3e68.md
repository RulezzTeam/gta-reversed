# Function: `IsPointWithin`

> **Qualified Name:** `CZoneDef::IsPointWithin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3e68` |
| **Signature** | `bool IsPointWithin(CZoneDef * this, CVector TestCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CZoneDef` |
| **Class** | `CZoneDef` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x7f3e68` .. `0x7f3f27` |

## Function Metadata

**Comment:**

zonecull.cpp:259
DWARF DIE: 12c58bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPointWithin(CZoneDef * this, CVector TestCoors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f3e68
 * Qualified namespace: CZoneDef
 * Class / struct (namespace): CZoneDef
 * Signature: bool IsPointWithin(CZoneDef * this, CVector TestCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CZoneDef * | CZoneDef
 */

/* zonecull.cpp:259
   DWARF DIE: 12c58bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPointWithin(CZoneDef * this, CVector TestCoors) */

bool __thiscall CZoneDef::IsPointWithin(CZoneDef *this,CVector TestCoors)

{
  short sVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (((float)(int)this->MinZ < TestCoors.super_RwV3d.z) &&
     (TestCoors.super_RwV3d.z < (float)(int)this->MaxZ)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float TestX@[???]
                       Unresolved local var: float TestY@[???]
                       Unresolved local var: float DotPr1@[???] */
    sVar1 = this->Vec1Y;
    sVar2 = this->Vec1X;
    fVar3 = TestCoors.super_RwV3d.x - (float)(int)this->CornerX;
    fVar5 = TestCoors.super_RwV3d.y - (float)(int)this->CornerY;
    fVar4 = fVar5 * (float)(int)sVar1 + (float)(int)sVar2 * fVar3;
    if ((0.0 <= fVar4) && (fVar4 <= (float)((int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1))) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float DotPr2@[???] */
      sVar1 = this->Vec2Y;
      sVar2 = this->Vec2X;
      fVar4 = fVar5 * (float)(int)sVar1 + (float)(int)sVar2 * fVar3;
      if ((0.0 <= fVar4) && (fVar4 <= (float)((int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1))) {
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f3e68` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7f3e68` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7f3e68` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7f3e68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f3e70` | **INT2FLOAT** | `(unique, 0x100000f6, 4)` | `(unique, 0x1000008a, 4)` | P-code operation |
| 5 | `0x7f3e70` | **INT_SEXT** | `(unique, 0x1000008a, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7f3e74` | **SUBPIECE** | `(unique, 0x10000008, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7f3e78` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100000f6, 4), (unique, 0x10000008, 4)` | Floating-point less-than |
| 8 | `0x7f3e78` | **CBRANCH** | `` | `(ram, 0x7f3f18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7f3e7c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x7f3e7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f3e84` | **INT2FLOAT** | `(unique, 0x100000fe, 4)` | `(unique, 0x1000009e, 4)` | P-code operation |
| 12 | `0x7f3e84` | **INT_SEXT** | `(unique, 0x1000009e, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x7f3e88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000008, 4), (unique, 0x100000fe, 4)` | Floating-point less-than |
| 14 | `0x7f3e8c` | **CBRANCH** | `` | `(ram, 0x7f3f18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f3e90` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 16 | `0x7f3e90` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f3e94` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x7f3e94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f3e98` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x7f3e98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f3e9c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x7f3e9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f3ea8` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000028, 4)` | P-code operation |
| 24 | `0x7f3ea8` | **INT_SEXT** | `(unique, 0x10000028, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x7f3eac` | **INT2FLOAT** | `(unique, 0x10000106, 4)` | `(unique, 0x100000b2, 4)` | P-code operation |
| 26 | `0x7f3eac` | **INT_SEXT** | `(unique, 0x100000b2, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x7f3eb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000070, 4)` | Floating-point subtraction |
| 28 | `0x7f3eb4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000106, 4)` | Floating-point subtraction |
| 29 | `0x7f3eb8` | **INT2FLOAT** | `(unique, 0x10000074, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 30 | `0x7f3eb8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x7f3ebc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 32 | `0x7f3ebc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x7f3ec0` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(register, 0x5020, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| 34 | `0x7f3ec4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x7f3ec4` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x7f3ec8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x1000007c, 4)` | Floating-point less-than-or-equal |
| 37 | `0x7f3ecc` | **CBRANCH** | `` | `(ram, 0x7f3f18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7f3ed0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | Integer multiplication |
| 39 | `0x7f3ed0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x7f3ed4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | Integer multiplication |
| 41 | `0x7f3ed4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 42 | `0x7f3ed4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7f3ed8` | **INT2FLOAT** | `(unique, 0x1000010a, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 44 | `0x7f3ee0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000007c, 4), (unique, 0x1000010a, 4)` | Floating-point less-than-or-equal |
| 45 | `0x7f3ee0` | **CBRANCH** | `` | `(ram, 0x7f3f18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7f3ee4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x7f3ee4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7f3ee8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x7f3ee8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7f3eec` | **INT2FLOAT** | `(unique, 0x1000010e, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 51 | `0x7f3eec` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x7f3ef0` | **INT2FLOAT** | `(unique, 0x10000080, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 53 | `0x7f3ef0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x7f3ef4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000010e, 4)` | Floating-point multiplication |
| 55 | `0x7f3ef8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x7f3ef8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x7f3efc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 58 | `0x7f3f00` | **CBRANCH** | `` | `(ram, 0x7f3f18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7f3f04` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | Integer multiplication |
| 60 | `0x7f3f04` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x7f3f08` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | Integer multiplication |
| 62 | `0x7f3f08` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 63 | `0x7f3f08` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x7f3f0c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 65 | `0x7f3f14` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 66 | `0x7f3f14` | **CBRANCH** | `` | `(ram, 0x7f3f20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7f3f1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x7f3f1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x7f3f24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x7f3f24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 81 | 305 | 224 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 181 | 312 | 131 |
| fVar3 | (register, 0x5000, 4) | ? | — | 107 | 198 | 91 |
| TestCoors | (VARIABLE, 0x0, 12) | ? | — | 251 | 352 | 101 |
| this | (register, 0x4000, 8) | ? | — | 556 | 563 | 7 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 78 | 320 | 242 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 178 | 323 | 145 |
| fVar4 | (unique, 0x1000007c, 4) | ? | — | 133 | 501 | 368 |
| fVar4 | (register, 0x5000, 4) | ? | — | 199 | 519 | 320 |
| fVar5 | (register, 0x5020, 4) | ? | — | 112 | 193 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TestCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CZoneDef * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 35

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f3e68 | — |
| block_1 | BlockNode | B1 | 0x7f3e7c | — |
| block_2 | BlockNode | B2 | 0x7f3e90 | — |
| block_3 | BlockNode | B3 | 0x7f3ed0 | — |
| block_4 | BlockNode | B4 | 0x7f3ee4 | — |
| block_5 | BlockNode | B5 | 0x7f3f04 | — |
| block_6 | BlockNode | B6 | 0x7f3f20 | — |
| block_7 | BlockNode | B7 | 0x7f3f18 | — |
| stmt_0 | StmtNode | load | 0x7f3e68 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f3e68 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f3e68 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f3e68 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f3e70 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f6, 4) (unique, 0x1000008a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f3e70 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008a, 4) (register, 0x5060, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f3e74 | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f3e78 | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000f6, 4), (unique, 0x10000008, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7f3e78 | 8 |
| expr_17 | ExprNode | None (ram, 0x7f3f18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7f3e7c | 9 |
| expr_19 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f3e7c | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f3e84 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fe, 4) (unique, 0x1000009e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f3e84 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009e, 4) (register, 0x5060, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f3e88 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (unique, 0x10000008, 4), (unique, 0x100000fe, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7f3e8c | 14 |
| expr_29 | ExprNode | None (ram, 0x7f3f18, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7f3e90 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f3e90 | 16 |
| expr_33 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7f3e94 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f3e94 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7f3e98 | 19 |
| expr_39 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f3e98 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7f3e9c | 21 |
| expr_43 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f3e9c | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f3ea8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000070, 4) (unique, 0x10000028, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f3ea8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000028, 4) (register, 0x5040, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f3eac | 25 |
| expr_51 | ExprNode | (unique, 0x10000106, 4) (unique, 0x100000b2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f3eac | 26 |
| expr_53 | ExprNode | (unique, 0x100000b2, 4) (register, 0x5060, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f3eb0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000070, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f3eb4 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x10000106, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f3eb8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000074, 4) (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f3eb8 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f3ebc | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f3ebc | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f3ec0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000078, 4) (register, 0x5020, 4), (unique, 0x10000074, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f3ec4 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f3ec4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x10000078, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f3ec8 | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (unique, 0x1000007c, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7f3ecc | 37 |
| expr_75 | ExprNode | None (ram, 0x7f3f18, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f3ed0 | 38 |
| expr_77 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f3ed0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f3ed4 | 40 |
| expr_81 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f3ed4 | 41 |
| expr_83 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f3ed4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f3ed8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x51400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f3ee0 | 44 |
| expr_89 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000007c, 4), (unique, 0x1000010a, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7f3ee0 | 45 |
| expr_91 | ExprNode | None (ram, 0x7f3f18, 1), (unique, 0x2800, 1) | — | — |
| stmt_92 | StmtNode | load | 0x7f3ee4 | 46 |
| expr_93 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f3ee4 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7f3ee8 | 48 |
| expr_97 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f3ee8 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f3eec | 50 |
| expr_101 | ExprNode | (unique, 0x1000010e, 4) (register, 0x4048, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f3eec | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f3ef0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000080, 4) (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f3ef0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f3ef4 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x1000010e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f3ef8 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000080, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f3ef8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f3efc | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7f3f00 | 58 |
| expr_117 | ExprNode | None (ram, 0x7f3f18, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f3f04 | 59 |
| expr_119 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f3f04 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f3f08 | 61 |
| expr_123 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f3f08 | 62 |
| expr_125 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f3f08 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f3f0c | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (unique, 0x51400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f3f14 | 65 |
| expr_131 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7f3f14 | 66 |
| expr_133 | ExprNode | None (ram, 0x7f3f20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_134 | StmtNode | return | 0x7f3f1c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f3f1c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | return | 0x7f3f24 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f3f24 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f3e68 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7f3e68 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7f3e68 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7f3e68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x7f3e70 | (unique, 0x100000f6, 4) = int2float((unique, 0x1000008a, 4)) | (unique, 0x100000f6, 4) | (unique, 0x1000008a, 4) | inferred |
| 5 | 0x7f3e70 | (unique, 0x1000008a, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000008a, 4) | (register, 0x5060, 2) | inferred |
| 6 | 0x7f3e74 | (unique, 0x10000008, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (unique, 0x10000008, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 7 | 0x7f3e78 | (unique, 0x2b00, 1) = float_less((unique, 0x100000f6, 4), (unique, 0x10000008, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000f6, 4), (unique, 0x10000008, 4) | inferred |
| 8 | 0x7f3e78 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f3f18, 1) |  | (ram, 0x7f3f18, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x7f3e7c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x7f3e7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 11 | 0x7f3e84 | (unique, 0x100000fe, 4) = int2float((unique, 0x1000009e, 4)) | (unique, 0x100000fe, 4) | (unique, 0x1000009e, 4) | inferred |
| 12 | 0x7f3e84 | (unique, 0x1000009e, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000009e, 4) | (register, 0x5060, 2) | inferred |
| 13 | 0x7f3e88 | (register, 0x100, 1) = float_less((unique, 0x10000008, 4), (unique, 0x100000fe, 4)) | (register, 0x100, 1) | (unique, 0x10000008, 4), (unique, 0x100000fe, 4) | inferred |
| 14 | 0x7f3e8c | if ((register, 0x100, 1)) goto (ram, 0x7f3f18, 1) |  | (ram, 0x7f3f18, 1), (register, 0x100, 1) | inferred |
| 15 | 0x7f3e90 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 16 | 0x7f3e90 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7f3e94 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x7f3e94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 19 | 0x7f3e98 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x7f3e98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 21 | 0x7f3e9c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x7f3e9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7f3ea8 | (unique, 0x10000070, 4) = int2float((unique, 0x10000028, 4)) | (unique, 0x10000070, 4) | (unique, 0x10000028, 4) | inferred |
| 24 | 0x7f3ea8 | (unique, 0x10000028, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000028, 4) | (register, 0x5040, 2) | inferred |
| 25 | 0x7f3eac | (unique, 0x10000106, 4) = int2float((unique, 0x100000b2, 4)) | (unique, 0x10000106, 4) | (unique, 0x100000b2, 4) | inferred |
| 26 | 0x7f3eac | (unique, 0x100000b2, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000b2, 4) | (register, 0x5060, 2) | inferred |
| 27 | 0x7f3eb0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000070, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000070, 4) | inferred |
| 28 | 0x7f3eb4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000106, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000106, 4) | inferred |
| 29 | 0x7f3eb8 | (unique, 0x10000074, 4) = int2float((register, 0x4048, 4)) | (unique, 0x10000074, 4) | (register, 0x4048, 4) | inferred |
| 30 | 0x7f3eb8 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 31 | 0x7f3ebc | (register, 0x5080, 4) = int2float((register, 0x4040, 4)) | (register, 0x5080, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x7f3ebc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 33 | 0x7f3ec0 | (unique, 0x10000078, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000074, 4)) | (unique, 0x10000078, 4) | (register, 0x5020, 4), (unique, 0x10000074, 4) | inferred |
| 34 | 0x7f3ec4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7f3ec4 | (unique, 0x1000007c, 4) = float_add((unique, 0x10000078, 4), (unique, 0x176400, 4)) | (unique, 0x1000007c, 4) | (unique, 0x10000078, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x7f3ec8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x1000007c, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x1000007c, 4) | inferred |
| 37 | 0x7f3ecc | if ((register, 0x100, 1)) goto (ram, 0x7f3f18, 1) |  | (ram, 0x7f3f18, 1), (register, 0x100, 1) | inferred |
| 38 | 0x7f3ed0 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 39 | 0x7f3ed0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 40 | 0x7f3ed4 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (register, 0x4048, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 41 | 0x7f3ed4 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 42 | 0x7f3ed4 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 43 | 0x7f3ed8 | (unique, 0x1000010a, 4) = int2float((unique, 0x51400, 4)) | (unique, 0x1000010a, 4) | (unique, 0x51400, 4) | inferred |
| 44 | 0x7f3ee0 | (unique, 0x2800, 1) = float_lessequal((unique, 0x1000007c, 4), (unique, 0x1000010a, 4)) | (unique, 0x2800, 1) | (unique, 0x1000007c, 4), (unique, 0x1000010a, 4) | inferred |
| 45 | 0x7f3ee0 | if ((unique, 0x2800, 1)) goto (ram, 0x7f3f18, 1) |  | (ram, 0x7f3f18, 1), (unique, 0x2800, 1) | inferred |
| 46 | 0x7f3ee4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x7f3ee4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 48 | 0x7f3ee8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x7f3ee8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7f3eec | (unique, 0x1000010e, 4) = int2float((register, 0x4048, 4)) | (unique, 0x1000010e, 4) | (register, 0x4048, 4) | inferred |
| 51 | 0x7f3eec | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 52 | 0x7f3ef0 | (unique, 0x10000080, 4) = int2float((register, 0x4040, 4)) | (unique, 0x10000080, 4) | (register, 0x4040, 4) | inferred |
| 53 | 0x7f3ef0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 54 | 0x7f3ef4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000010e, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x1000010e, 4) | inferred |
| 55 | 0x7f3ef8 | (unique, 0x176400, 4) = float_mult((unique, 0x10000080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000080, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x7f3ef8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x7f3efc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x7f3f00 | if ((register, 0x100, 1)) goto (ram, 0x7f3f18, 1) |  | (ram, 0x7f3f18, 1), (register, 0x100, 1) | inferred |
| 59 | 0x7f3f04 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 60 | 0x7f3f04 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 61 | 0x7f3f08 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (register, 0x4048, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 62 | 0x7f3f08 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 63 | 0x7f3f08 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 64 | 0x7f3f0c | (register, 0x5020, 4) = int2float((unique, 0x51400, 4)) | (register, 0x5020, 4) | (unique, 0x51400, 4) | inferred |
| 65 | 0x7f3f14 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x7f3f14 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f3f20, 1) |  | (ram, 0x7f3f20, 1), (unique, 0x2b00, 1) | inferred |
| 67 | 0x7f3f1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x7f3f1c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x7f3f24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x7f3f24 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3e68\n0x7f3e78"]
    BB1["Block 1\n0x7f3e7c\n0x7f3e8c"]
    BB2["Block 2\n0x7f3e90\n0x7f3ecc"]
    BB3["Block 3\n0x7f3ed0\n0x7f3ee0"]
    BB4["Block 4\n0x7f3ee4\n0x7f3f00"]
    BB5["Block 5\n0x7f3f04\n0x7f3f14"]
    BB6["Block 6\n0x7f3f20\n0x7f3f24"]
    BB7["Block 7\n0x7f3f18\n0x7f3f1c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3e68 | 0x7f3e78 | 0 | 2 |
| 1 | 0x7f3e7c | 0x7f3e8c | 1 | 2 |
| 2 | 0x7f3e90 | 0x7f3ecc | 1 | 2 |
| 3 | 0x7f3ed0 | 0x7f3ee0 | 1 | 2 |
| 4 | 0x7f3ee4 | 0x7f3f00 | 1 | 2 |
| 5 | 0x7f3f04 | 0x7f3f14 | 1 | 2 |
| 6 | 0x7f3f20 | 0x7f3f24 | 1 | 0 |
| 7 | 0x7f3f18 | 0x7f3f1c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3e68\n0x7f3e7b"]
    BB1["Block 1\n0x7f3e7c\n0x7f3e8f"]
    BB2["Block 2\n0x7f3e90\n0x7f3ecf"]
    BB3["Block 3\n0x7f3ed0\n0x7f3ee3"]
    BB4["Block 4\n0x7f3ee4\n0x7f3f03"]
    BB5["Block 5\n0x7f3f04\n0x7f3f17"]
    BB6["Block 6\n0x7f3f18\n0x7f3f1f"]
    BB7["Block 7\n0x7f3f20\n0x7f3f27"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f3e68 | 0x7f3e7b | 5 |
| 1 | 0x7f3e7c | 0x7f3e8f | 5 |
| 2 | 0x7f3e90 | 0x7f3ecf | 16 |
| 3 | 0x7f3ed0 | 0x7f3ee3 | 5 |
| 4 | 0x7f3ee4 | 0x7f3f03 | 8 |
| 5 | 0x7f3f04 | 0x7f3f17 | 5 |
| 6 | 0x7f3f18 | 0x7f3f1f | 2 |
| 7 | 0x7f3f20 | 0x7f3f27 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TestCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CZoneDef * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887080` | — | — | INDIRECTION | No | Yes |
| `0x90d8c0` | — | — | DATA | No | Yes |

## Class Context: `CZoneDef`

```mermaid
classDiagram
    class CZoneDef {
        Int16 CornerX
        Int16 CornerY
        Int16 Vec1X
        Int16 Vec1Y
        Int16 Vec2X
        FindCenter()
        FindCenter()
        FindBoundingBox()
        IsPointWithin()
    }
    note "No inheritance relations found"
```

