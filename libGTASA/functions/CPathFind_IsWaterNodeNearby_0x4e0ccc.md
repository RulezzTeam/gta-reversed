# Function: `IsWaterNodeNearby`

> **Qualified Name:** `CPathFind::IsWaterNodeNearby`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0ccc` |
| **Signature** | `bool IsWaterNodeNearby(CPathFind * this, CVector Coors, float Range)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4e0ccc` .. `0x4e0d67` |

## Function Metadata

**Comment:**

pathfind.cpp:6329
DWARF DIE: 59c53d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsWaterNodeNearby(CPathFind * this, CVector Coors, float Range)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e0ccc
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool IsWaterNodeNearby(CPathFind * this, CVector Coors, float Range)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: CPathFind * | CPathFind
 * TYPE: bool | bool
 * TYPE: Int16 * | Int16
 * TYPE: long | long
 */

/* pathfind.cpp:6329
   DWARF DIE: 59c53d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsWaterNodeNearby(CPathFind * this, CVector Coors, float Range) */

bool __thiscall CPathFind::IsWaterNodeNearby(CPathFind *this,CVector Coors,float Range)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  Int16 *pIVar6;
  
                    /* Unresolved local var: Int32 Block@[???]
                       Unresolved local var: Int32 Node@[???] */
  lVar4 = 0;
  do {
    if ((this->pNodes[lVar4] != (CPathNode *)0x0) && (0 < this->NumNodesCarNodes[lVar4])) {
      lVar5 = 0;
      pIVar6 = &this->pNodes[lVar4]->CoorsX;
      do {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
        if ((((ushort)pIVar6[8] >> 7 & 1) != 0) &&
           (fVar3 = Coors.super_RwV3d.y - (float)(int)pIVar6[1] * 0.125,
           fVar2 = Coors.super_RwV3d.x - (float)(int)*pIVar6 * 0.125,
           SQRT(fVar3 * fVar3 + fVar2 * fVar2) < Range)) {
          return true;
        }
        lVar5 = lVar5 + 1;
        pIVar6 = pIVar6 + 0x14;
      } while (lVar5 < this->NumNodesCarNodes[lVar4]);
    }
    bVar1 = 0x3e < lVar4;
    lVar4 = lVar4 + 1;
    if (bVar1) {
      return false;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0ccc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e0ccc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4e0ccc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4e0cd0` | **COPY** | `(unique, 0x1000011e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4 | `0x4e0cd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000011e, 8), (unique, 0x10000126, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4e0cd8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4e0cd8` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e0cd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4e0cdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4e0cdc` | **CBRANCH** | `` | `(ram, 0x4e0d4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4e0ce4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x4e0ce4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4e0ce4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e0ce4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4e0cec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 15 | `0x4e0cec` | **CBRANCH** | `` | `(ram, 0x4e0d4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4e0cf0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x4e0cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e0cf8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4e0cf8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4e0cfc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x4e0cfc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4e0d04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a5, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 23 | `0x4e0d04` | **CBRANCH** | `` | `(ram, 0x4e0d3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4e0d04` | **INT_RIGHT** | `(unique, 0x100000a3, 2)` | `(unique, 0x1000012e, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x4e0d04` | **INT_AND** | `(unique, 0x100000a5, 2)` | `(unique, 0x100000a3, 2), (const, 0x1, 2)` | Bitwise AND |
| 26 | `0x4e0d04` | **CAST** | `(unique, 0x1000012e, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 27 | `0x4e0d08` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x4e0d08` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4e0d0c` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 30 | `0x4e0d18` | **INT2FLOAT** | `(unique, 0x10000076, 4)` | `(unique, 0x10000052, 4)` | P-code operation |
| 31 | `0x4e0d18` | **INT_SEXT** | `(unique, 0x10000052, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x4e0d1c` | **INT2FLOAT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000008, 4)` | P-code operation |
| 33 | `0x4e0d1c` | **INT_SEXT** | `(unique, 0x10000008, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4e0d20` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000076, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 35 | `0x4e0d20` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 36 | `0x4e0d24` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000003c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 37 | `0x4e0d24` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 38 | `0x4e0d28` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007a, 4)` | Floating-point multiplication |
| 39 | `0x4e0d2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| 40 | `0x4e0d2c` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x1000007e, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x4e0d30` | **FLOAT_SQRT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4)` | Floating-point square root |
| 42 | `0x4e0d34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000048, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 43 | `0x4e0d38` | **CBRANCH** | `` | `(ram, 0x4e0d60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4e0d3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x4e0d44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4e0d48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 47 | `0x4e0d48` | **CBRANCH** | `` | `(ram, 0x4e0cf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4e0d50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 49 | `0x4e0d54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3e, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 50 | `0x4e0d54` | **CBRANCH** | `` | `(ram, 0x4e0cd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4e0d54` | **COPY** | `(unique, 0x10000126, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x4e0d5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x4e0d5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x4e0d64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x4e0d64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Range | (register, 0x5060, 4) | ? | — | 500 | 500 | 0 |
| fVar2 | (unique, 0x10000040, 4) | ? | — | 116 | 122 | 6 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 196 | 197 | 1 |
| fVar3 | (unique, 0x1000007a, 4) | ? | — | 114 | 117 | 3 |
| this | (register, 0x4000, 8) | ? | — | 517 | 521 | 4 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 185 | 186 | 1 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 370 | 528 | 158 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 370 | 525 | 155 |
| pIVar6 | (register, 0x4058, 8) | ? | — | 84 | 525 | 441 |
| lVar4 | (unique, 0x1000011e, 8) | ? | — | 360 | 529 | 169 |
| lVar4 | (unique, 0x10000126, 8) | ? | — | 360 | 530 | 170 |
| lVar4 | (register, 0x4040, 8) | ? | — | 181 | 527 | 346 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 146 | 367 | 221 |
| lVar5 | (register, 0x4050, 8) | ? | — | 146 | 367 | 221 |
| lVar5 | (register, 0x4050, 8) | ? | — | 41 | 367 | 326 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Range | float | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar6 | (register, 0x4058, 8) | 0x4e0cf8 | PTRADD@0x4e0cfc, PTRADD@0x4e0d08, LOAD@0x4e0d0c, PTRADD@0x4e0d44 |
| lVar4 | (register, 0x4040, 8) | 0x4e0cd4 | PTRADD@0x4e0cd8, PTRADD@0x4e0ce4, INT_ADD@0x4e0d50, INT_SLESS@0x4e0d54 |
| lVar5 | (register, 0x4050, 8) | 0x4e0cf8 | INT_ADD@0x4e0d3c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 38

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e0ccc | — |
| block_1 | BlockNode | B1 | 0x4e0cd4 | — |
| block_2 | BlockNode | B2 | 0x4e0ce0 | — |
| block_3 | BlockNode | B3 | 0x4e0cf0 | — |
| block_4 | BlockNode | B4 | 0x4e0cf8 | — |
| block_5 | BlockNode | B5 | 0x4e0d08 | — |
| block_6 | BlockNode | B6 | 0x4e0d60 | — |
| block_7 | BlockNode | B7 | 0x4e0d3c | — |
| block_8 | BlockNode | B8 | 0x4e0d4c | — |
| block_9 | BlockNode | B9 | 0x4e0d58 | — |
| stmt_0 | StmtNode | assignment | 0x4e0ccc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e0ccc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e0ccc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e0cd0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e0cd4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000011e, 8), (unique, 0x10000126, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4e0cd8 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e0cd8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e0cd8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x4e0cdc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4e0cdc | 9 |
| expr_19 | ExprNode | None (ram, 0x4e0d4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4e0ce4 | 10 |
| expr_21 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e0ce4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e0ce4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e0ce4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x4e0cec | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4e0cec | 15 |
| expr_31 | ExprNode | None (ram, 0x4e0d4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e0cf0 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e0cf4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e0cf8 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e0cf8 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4e0cfc | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e0cfc | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e0d04 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a5, 2), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x4e0d04 | 23 |
| expr_47 | ExprNode | None (ram, 0x4e0d3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e0d04 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a3, 2) (unique, 0x1000012e, 2), (const, 0x7, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e0d04 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a5, 2) (unique, 0x100000a3, 2), (const, 0x1, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e0d04 | 26 |
| expr_53 | ExprNode | (unique, 0x1000012e, 2) (unique, 0x4a500, 2) | — | — |
| stmt_54 | StmtNode | load | 0x4e0d08 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e0d08 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4e0d0c | 29 |
| expr_59 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e0d18 | 30 |
| expr_61 | ExprNode | (unique, 0x10000076, 4) (unique, 0x10000052, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e0d18 | 31 |
| expr_63 | ExprNode | (unique, 0x10000052, 4) (register, 0x50a0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e0d1c | 32 |
| expr_65 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x10000008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e0d1c | 33 |
| expr_67 | ExprNode | (unique, 0x10000008, 4) (register, 0x5080, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e0d20 | 34 |
| expr_69 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000076, 4), (const, 0x3e000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e0d20 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007a, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e0d24 | 36 |
| expr_73 | ExprNode | (unique, 0x190f00, 4) (unique, 0x1000003c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e0d24 | 37 |
| expr_75 | ExprNode | (unique, 0x10000040, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e0d28 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x1000007a, 4), (unique, 0x1000007a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e0d2c | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000040, 4), (unique, 0x10000040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e0d2c | 40 |
| expr_81 | ExprNode | (unique, 0x10000044, 4) (unique, 0x1000007e, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e0d30 | 41 |
| expr_83 | ExprNode | (unique, 0x10000048, 4) (unique, 0x10000044, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e0d34 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (unique, 0x10000048, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4e0d38 | 43 |
| expr_87 | ExprNode | None (ram, 0x4e0d60, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e0d3c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e0d44 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x14, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e0d48 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4e0d48 | 47 |
| expr_95 | ExprNode | None (ram, 0x4e0cf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e0d50 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e0d54 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (const, 0x3e, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4e0d54 | 50 |
| expr_101 | ExprNode | None (ram, 0x4e0cd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e0d54 | 51 |
| expr_103 | ExprNode | (unique, 0x10000126, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | return | 0x4e0d5c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e0d5c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | return | 0x4e0d64 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e0d64 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e0ccc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4e0ccc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4e0ccc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4e0cd0 | (unique, 0x1000011e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000011e, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x4e0cd4 | (register, 0x4040, 8) = phi((unique, 0x1000011e, 8), (unique, 0x10000126, 8)) | (register, 0x4040, 8) | (unique, 0x1000011e, 8), (unique, 0x10000126, 8) | inferred |
| 5 | 0x4e0cd8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4e0cd8 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 7 | 0x4e0cd8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4e0cdc | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4e0cdc | if ((unique, 0x31600, 1)) goto (ram, 0x4e0d4c, 1) |  | (ram, 0x4e0d4c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4e0ce4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x4e0ce4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 12 | 0x4e0ce4 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 13 | 0x4e0ce4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000de, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4e0cec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 15 | 0x4e0cec | if ((unique, 0x2400, 1)) goto (ram, 0x4e0d4c, 1) |  | (ram, 0x4e0d4c, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x4e0cf0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x4e0cf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 18 | 0x4e0cf8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x4e0cf8 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x4e0cfc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x4e0cfc | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 22 | 0x4e0d04 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a5, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000a5, 2), (const, 0x0, 2) | inferred |
| 23 | 0x4e0d04 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e0d3c, 1) |  | (ram, 0x4e0d3c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x4e0d04 | (unique, 0x100000a3, 2) = int_right((unique, 0x1000012e, 2), (const, 0x7, 4)) | (unique, 0x100000a3, 2) | (unique, 0x1000012e, 2), (const, 0x7, 4) | inferred |
| 25 | 0x4e0d04 | (unique, 0x100000a5, 2) = int_and((unique, 0x100000a3, 2), (const, 0x1, 2)) | (unique, 0x100000a5, 2) | (unique, 0x100000a3, 2), (const, 0x1, 2) | inferred |
| 26 | 0x4e0d04 | (unique, 0x1000012e, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000012e, 2) | (unique, 0x4a500, 2) | inferred |
| 27 | 0x4e0d08 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x4e0d08 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 29 | 0x4e0d0c | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 30 | 0x4e0d18 | (unique, 0x10000076, 4) = int2float((unique, 0x10000052, 4)) | (unique, 0x10000076, 4) | (unique, 0x10000052, 4) | inferred |
| 31 | 0x4e0d18 | (unique, 0x10000052, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000052, 4) | (register, 0x50a0, 2) | inferred |
| 32 | 0x4e0d1c | (unique, 0x1000003c, 4) = int2float((unique, 0x10000008, 4)) | (unique, 0x1000003c, 4) | (unique, 0x10000008, 4) | inferred |
| 33 | 0x4e0d1c | (unique, 0x10000008, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000008, 4) | (register, 0x5080, 2) | inferred |
| 34 | 0x4e0d20 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000076, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000076, 4), (const, 0x3e000000, 4) | inferred |
| 35 | 0x4e0d20 | (unique, 0x1000007a, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (unique, 0x1000007a, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 36 | 0x4e0d24 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000003c, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000003c, 4), (const, 0x3e000000, 4) | inferred |
| 37 | 0x4e0d24 | (unique, 0x10000040, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (unique, 0x10000040, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 38 | 0x4e0d28 | (unique, 0x1000007e, 4) = float_mult((unique, 0x1000007a, 4), (unique, 0x1000007a, 4)) | (unique, 0x1000007e, 4) | (unique, 0x1000007a, 4), (unique, 0x1000007a, 4) | inferred |
| 39 | 0x4e0d2c | (unique, 0x176400, 4) = float_mult((unique, 0x10000040, 4), (unique, 0x10000040, 4)) | (unique, 0x176400, 4) | (unique, 0x10000040, 4), (unique, 0x10000040, 4) | inferred |
| 40 | 0x4e0d2c | (unique, 0x10000044, 4) = float_add((unique, 0x1000007e, 4), (unique, 0x176400, 4)) | (unique, 0x10000044, 4) | (unique, 0x1000007e, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x4e0d30 | (unique, 0x10000048, 4) = float_sqrt((unique, 0x10000044, 4)) | (unique, 0x10000048, 4) | (unique, 0x10000044, 4) | inferred |
| 42 | 0x4e0d34 | (register, 0x100, 1) = float_less((unique, 0x10000048, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (unique, 0x10000048, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x4e0d38 | if ((register, 0x100, 1)) goto (ram, 0x4e0d60, 1) |  | (ram, 0x4e0d60, 1), (register, 0x100, 1) | inferred |
| 44 | 0x4e0d3c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 45 | 0x4e0d44 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 46 | 0x4e0d48 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 47 | 0x4e0d48 | if ((unique, 0x2400, 1)) goto (ram, 0x4e0cf8, 1) |  | (ram, 0x4e0cf8, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x4e0d50 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 49 | 0x4e0d54 | (unique, 0x2400, 1) = int_sless((const, 0x3e, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x3e, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x4e0d54 | if ((unique, 0x2400, 1)) goto (ram, 0x4e0cd4, 1) |  | (ram, 0x4e0cd4, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x4e0d54 | (unique, 0x10000126, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000126, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x4e0d5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x4e0d5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x4e0d64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x4e0d64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0ccc\n0x4e0cd0"]
    BB1["Block 1\n0x4e0cd4\n0x4e0cdc"]
    BB2["Block 2\n0x4e0ce0\n0x4e0cec"]
    BB3["Block 3\n0x4e0cf0\n0x4e0cf4"]
    BB4["Block 4\n0x4e0cf8\n0x4e0d04"]
    BB5["Block 5\n0x4e0d08\n0x4e0d38"]
    BB6["Block 6\n0x4e0d60\n0x4e0d64"]
    BB7["Block 7\n0x4e0d3c\n0x4e0d48"]
    BB8["Block 8\n0x4e0d4c\n0x4e0d54"]
    BB9["Block 9\n0x4e0d58\n0x4e0d5c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0ccc | 0x4e0cd0 | 0 | 1 |
| 1 | 0x4e0cd4 | 0x4e0cdc | 2 | 2 |
| 2 | 0x4e0ce0 | 0x4e0cec | 1 | 2 |
| 3 | 0x4e0cf0 | 0x4e0cf4 | 1 | 1 |
| 4 | 0x4e0cf8 | 0x4e0d04 | 2 | 2 |
| 5 | 0x4e0d08 | 0x4e0d38 | 1 | 2 |
| 6 | 0x4e0d60 | 0x4e0d64 | 1 | 0 |
| 7 | 0x4e0d3c | 0x4e0d48 | 2 | 2 |
| 8 | 0x4e0d4c | 0x4e0d54 | 3 | 2 |
| 9 | 0x4e0d58 | 0x4e0d5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0ccc\n0x4e0cd3"]
    BB1["Block 1\n0x4e0cd4\n0x4e0cdf"]
    BB2["Block 2\n0x4e0ce0\n0x4e0cef"]
    BB3["Block 3\n0x4e0cf0\n0x4e0cf7"]
    BB4["Block 4\n0x4e0cf8\n0x4e0d07"]
    BB5["Block 5\n0x4e0d08\n0x4e0d3b"]
    BB6["Block 6\n0x4e0d3c\n0x4e0d4b"]
    BB7["Block 7\n0x4e0d4c\n0x4e0d57"]
    BB8["Block 8\n0x4e0d58\n0x4e0d5f"]
    BB9["Block 9\n0x4e0d60\n0x4e0d67"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e0ccc | 0x4e0cd3 | 2 |
| 1 | 0x4e0cd4 | 0x4e0cdf | 3 |
| 2 | 0x4e0ce0 | 0x4e0cef | 4 |
| 3 | 0x4e0cf0 | 0x4e0cf7 | 2 |
| 4 | 0x4e0cf8 | 0x4e0d07 | 4 |
| 5 | 0x4e0d08 | 0x4e0d3b | 13 |
| 6 | 0x4e0d3c | 0x4e0d4b | 4 |
| 7 | 0x4e0d4c | 0x4e0d57 | 3 |
| 8 | 0x4e0d58 | 0x4e0d5f | 2 |
| 9 | 0x4e0d60 | 0x4e0d67 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 1 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Range | float |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsWaterNodeNearby["IsWaterNodeNearby"]
    IsWaterNodeNearby_caller["IsWaterNodeNearby"]
    IsWaterNodeNearby_caller --> IsWaterNodeNearby
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsWaterNodeNearby` | `CPathFind` | `0x322220` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9421c0` | — | — | DATA | No | Yes |
| `0x32222c` | CPathFind::IsWaterNodeNearby | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8723f8` | — | — | INDIRECTION | No | Yes |
| `0x8b7040` | — | — | DATA | No | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

