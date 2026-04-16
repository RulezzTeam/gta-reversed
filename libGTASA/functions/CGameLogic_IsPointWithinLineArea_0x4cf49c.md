# Function: `IsPointWithinLineArea`

> **Qualified Name:** `CGameLogic::IsPointWithinLineArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf49c` |
| **Signature** | `bool IsPointWithinLineArea(CGameLogic * this, CVector * pPointArray, Int32 NumPoints, CVector TestPoint)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x4cf49c` .. `0x4cf563` |

## Function Metadata

**Comment:**

gamelogic.cpp:1997
DWARF DIE: 55f86a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cf49c
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool IsPointWithinLineArea(CGameLogic * this, CVector * pPointArray, Int32 NumPoints, CVector TestPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Test2DLineAgainst2DLine @ 0x322600 | CCollision
 * TYPE: long | long
 * TYPE: CGameLogic * | CGameLogic
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: byte | byte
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* gamelogic.cpp:1997
   DWARF DIE: 55f86a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool __thiscall
CGameLogic::IsPointWithinLineArea
          (CGameLogic *this,CVector *pPointArray,Int32 NumPoints,CVector TestPoint)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  ulong uVar4;
  CGameLogic *pCVar5;
  long lVar6;
  
                    /* Unresolved local var: Int32 NumTimesLineCrossed@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  if ((int)pPointArray < 1) {
    bVar2 = false;
  }
  else {
    bVar3 = 0;
    uVar4 = (ulong)pPointArray & 0xffffffff;
    pCVar5 = this + 4;
    lVar6 = 0x100000000;
    do {
      uVar4 = uVar4 - 1;
      lVar1 = 0;
      if (uVar4 != 0) {
        lVar1 = lVar6 >> 0x20;
      }
      bVar2 = CCollision::Test2DLineAgainst2DLine
                        (TestPoint.super_RwV3d.x,TestPoint.super_RwV3d.y,1e+06,0.0,
                         *(float *)(pCVar5 + -4),*(float *)pCVar5,
                         *(float *)(this + lVar1 * 0xc) - *(float *)(pCVar5 + -4),
                         *(float *)(this + lVar1 * 0xc + 4) - *(float *)pCVar5);
      pCVar5 = pCVar5 + 0xc;
      bVar3 = bVar3 + bVar2;
      lVar6 = lVar6 + 0x100000000;
    } while (uVar4 != 0);
    bVar2 = (bool)(bVar3 & 1);
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf49c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4cf49c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4cf49c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4cf4cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x4cf4cc` | **CBRANCH** | `` | `(ram, 0x4cf540, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4cf4d8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x4cf4dc` | **INT_AND** | `(register, 0x40a8, 8)` | `(unique, 0x1000002e, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 7 | `0x4cf4dc` | **CAST** | `(unique, 0x1000002e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x4cf4e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4cf4ec` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x100000000, 8)` | Direct copy/assignment of a value |
| 10 | `0x4cf4f0` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 11 | `0x4cf4f0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x7b000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4cf4f0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4cf4f0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4cf4f0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (unique, 0x23d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4cf4f4` | **INT_SUB** | `(unique, 0x7b000, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 16 | `0x4cf4f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x4cf4f8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x4cf4f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4cf4f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000001e, 8), (unique, 0x10000026, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4cf4f8` | **COPY** | `(unique, 0x1000001e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 21 | `0x4cf4f8` | **COPY** | `(unique, 0x10000026, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 22 | `0x4cf4fc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x3b500, 8), (const, 0xc, 8)` | Integer multiplication |
| 23 | `0x4cf4fc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4cf500` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4cf500` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 26 | `0x4cf500` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 27 | `0x4cf500` | **CAST** | `(unique, 0x10000036, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 28 | `0x4cf500` | **CAST** | `(unique, 0x1000003e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 29 | `0x4cf504` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 30 | `0x4cf504` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4cf504` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 32 | `0x4cf504` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 33 | `0x4cf504` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 34 | `0x4cf510` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 35 | `0x4cf514` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 36 | `0x4cf520` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 37 | `0x4cf528` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4cf52c` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x40a0, 1), (register, 0x4000, 1)` | Integer addition |
| 39 | `0x4cf530` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (const, 0x100000000, 8)` | Integer addition |
| 40 | `0x4cf534` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x4cf534` | **CBRANCH** | `` | `(ram, 0x4cf4f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4cf538` | **INT_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x23d00, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x4cf538` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000056, 1)` | Type cast without changing bit representation |
| 44 | `0x4cf53c` | **BRANCH** | `` | `(ram, 0x4cf544, 1)` | Unconditional jump to target address |
| 45 | `0x4cf540` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x4cf544` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x24300, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4cf560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x4cf560` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x24100, 8) | ? | — | 171 | 345 | 174 |
| lVar6 | (register, 0x40c8, 8) | ? | — | 82 | 345 | 263 |
| lVar6 | (register, 0x40c8, 8) | ? | — | 81 | 345 | 264 |
| this | (register, 0x4000, 8) | ? | — | 71 | 100 | 29 |
| uVar4 | (unique, 0x7b000, 8) | ? | — | 86 | 340 | 254 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 86 | 340 | 254 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 67 | 340 | 273 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 71 | 341 | 270 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 157 | 341 | 184 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 101 | 580 | 479 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 572 | 583 | 11 |
| bVar2 | (register, 0x4000, 1) | ? | — | 309 | 572 | 263 |
| bVar2 | (register, 0x4000, 1) | ? | — | 572 | 573 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 151 | 570 | 419 |
| pPointArray | (register, 0x4008, 8) | ? | — | 317 | 578 | 261 |
| bVar3 | (unique, 0x23d00, 1) | ? | — | 570 | 574 | 4 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 570 | 574 | 4 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 574 | 575 | 1 |
| TestPoint | (VARIABLE, 0x0, 12) | ? | — | 232 | 233 | 1 |
| NumPoints | (register, 0x4010, 4) | ? | — | — | — | — |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 99 | 270 | 171 |
| lVar1 | (unique, 0x1000001e, 8) | ? | — | 270 | 576 | 306 |
| lVar1 | (unique, 0x10000026, 8) | ? | — | 270 | 577 | 307 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGameLogic * | 1 |
| pPointArray | CVector * | 1 |
| TestPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| NumPoints | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40c8, 8) | 0x4cf4f0 | INT_SRIGHT@0x4cf4f0, INT_ADD@0x4cf530 |
| uVar4 | (register, 0x40a8, 8) | 0x4cf4f0 | INT_SUB@0x4cf4f4 |
| pCVar5 | (register, 0x40b0, 8) | 0x4cf4f0 | PTRADD@0x4cf500, CAST@0x4cf500, PTRADD@0x4cf528 |
| bVar2 | (register, 0x4000, 1) | 0x4cf544 | COPY@0x4cf560 |
| bVar3 | (register, 0x40a0, 1) | 0x4cf4f0 | INT_ADD@0x4cf52c |
| lVar1 | (unique, 0x3b500, 8) | 0x4cf4f8 | INT_MULT@0x4cf4fc |

### SSA Def-Use Graph

Nodes: 23 | Edges: 50

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cf49c | — |
| block_1 | BlockNode | B1 | 0x4cf540 | — |
| block_2 | BlockNode | B2 | 0x4cf4d0 | — |
| block_3 | BlockNode | B3 | 0x4cf4f0 | — |
| block_4 | BlockNode | B4 | 0x4cf4f8 | — |
| block_5 | BlockNode | B5 | 0x4cf4f8 | — |
| block_6 | BlockNode | B6 | 0x4cf538 | — |
| block_7 | BlockNode | B7 | 0x4cf544 | — |
| stmt_0 | StmtNode | assignment | 0x4cf49c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cf49c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cf49c | 2 |
| expr_5 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cf4cc | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4cf4cc | 4 |
| expr_9 | ExprNode | None (ram, 0x4cf540, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cf4d8 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cf4dc | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000002e, 8), (const, 0xffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cf4dc | 7 |
| expr_15 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cf4e0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cf4ec | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 8) (const, 0x100000000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cf4f0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cf4f0 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x7b000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cf4f0 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cf4f0 | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cf4f0 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (unique, 0x23d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cf4f4 | 15 |
| expr_31 | ExprNode | (unique, 0x7b000, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cf4f4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cf4f8 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4cf4f8 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cf4f8 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000001e, 8), (unique, 0x10000026, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cf4f8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cf4f8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000026, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cf4fc | 22 |
| expr_45 | ExprNode | (unique, 0x51700, 8) (unique, 0x3b500, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cf4fc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x4cf500 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_50 | StmtNode | load | 0x4cf500 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4cf500 | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cf500 | 27 |
| expr_55 | ExprNode | (unique, 0x10000036, 8) (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cf500 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003e, 8) (register, 0x40b0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4cf504 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cf504 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4cf504 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cf504 | 32 |
| expr_65 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cf504 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cf510 | 34 |
| expr_69 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cf514 | 35 |
| expr_71 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x4cf520 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x4cf528 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cf52c | 38 |
| expr_77 | ExprNode | (unique, 0x23d00, 1) (register, 0x40a0, 1), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cf530 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (const, 0x100000000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cf534 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4cf534 | 41 |
| expr_83 | ExprNode | None (ram, 0x4cf4f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cf538 | 42 |
| expr_85 | ExprNode | (unique, 0x10000056, 1) (unique, 0x23d00, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cf538 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000056, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x4cf53c | 44 |
| expr_89 | ExprNode | None (ram, 0x4cf544, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cf540 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cf544 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (unique, 0x24300, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | return | 0x4cf560 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cf560 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cf49c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x4cf49c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4cf49c | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 3 | 0x4cf4cc | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 4 | 0x4cf4cc | if ((unique, 0x2400, 1)) goto (ram, 0x4cf540, 1) |  | (ram, 0x4cf540, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x4cf4d8 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x4cf4dc | (register, 0x40a8, 8) = int_and((unique, 0x1000002e, 8), (const, 0xffffffff, 8)) | (register, 0x40a8, 8) | (unique, 0x1000002e, 8), (const, 0xffffffff, 8) | inferred |
| 7 | 0x4cf4dc | (unique, 0x1000002e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002e, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x4cf4e0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4cf4ec | (register, 0x40c8, 8) = copy((const, 0x100000000, 8)) | (register, 0x40c8, 8) | (const, 0x100000000, 8) | inferred |
| 10 | 0x4cf4f0 | (register, 0x4040, 8) = int_sright((register, 0x40c8, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 11 | 0x4cf4f0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x7b000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x7b000, 8) | inferred |
| 12 | 0x4cf4f0 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x4cf4f0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x24100, 8) | inferred |
| 14 | 0x4cf4f0 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (unique, 0x23d00, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (unique, 0x23d00, 1) | inferred |
| 15 | 0x4cf4f4 | (unique, 0x7b000, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (unique, 0x7b000, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 16 | 0x4cf4f4 | (register, 0x108, 1) = int_notequal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4cf4f8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x4cf4f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4cf4f8 | (unique, 0x3b500, 8) = phi((unique, 0x1000001e, 8), (unique, 0x10000026, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000001e, 8), (unique, 0x10000026, 8) | inferred |
| 20 | 0x4cf4f8 | (unique, 0x1000001e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000001e, 8) | (unique, 0x3b500, 8) | inferred |
| 21 | 0x4cf4f8 | (unique, 0x10000026, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000026, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x4cf4fc | (unique, 0x51700, 8) = int_mult((unique, 0x3b500, 8), (const, 0xc, 8)) | (unique, 0x51700, 8) | (unique, 0x3b500, 8), (const, 0xc, 8) | inferred |
| 23 | 0x4cf4fc | (register, 0x4040, 8) = ptradd((register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 24 | 0x4cf500 | (unique, 0xef00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 25 | 0x4cf500 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 26 | 0x4cf500 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 27 | 0x4cf500 | (unique, 0x10000036, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000036, 8) | (unique, 0xef00, 8) | inferred |
| 28 | 0x4cf500 | (unique, 0x1000003e, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000003e, 8) | (register, 0x40b0, 8) | inferred |
| 29 | 0x4cf504 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 30 | 0x4cf504 | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 31 | 0x4cf504 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 32 | 0x4cf504 | (unique, 0x10000046, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000046, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x4cf504 | (unique, 0x1000004e, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1a2300, 8) | inferred |
| 34 | 0x4cf510 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 35 | 0x4cf514 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 36 | 0x4cf520 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x49742400, 4), (const, 0x0, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 37 | 0x4cf528 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4cf52c | (unique, 0x23d00, 1) = (register, 0x40a0, 1) + (register, 0x4000, 1) | (unique, 0x23d00, 1) | (register, 0x40a0, 1), (register, 0x4000, 1) | exact |
| 39 | 0x4cf530 | (unique, 0x24100, 8) = (register, 0x40c8, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (const, 0x100000000, 8) | exact |
| 40 | 0x4cf534 | (unique, 0x31400, 1) = int_notequal((unique, 0x7b000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4cf534 | if ((unique, 0x31400, 1)) goto (ram, 0x4cf4f0, 1) |  | (ram, 0x4cf4f0, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x4cf538 | (unique, 0x10000056, 1) = int_and((unique, 0x23d00, 1), (const, 0x1, 1)) | (unique, 0x10000056, 1) | (unique, 0x23d00, 1), (const, 0x1, 1) | inferred |
| 43 | 0x4cf538 | (unique, 0x24300, 1) = cast((unique, 0x10000056, 1)) | (unique, 0x24300, 1) | (unique, 0x10000056, 1) | inferred |
| 44 | 0x4cf53c | branch((ram, 0x4cf544, 1)) |  | (ram, 0x4cf544, 1) | inferred |
| 45 | 0x4cf540 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x4cf544 | (register, 0x4000, 1) = phi((unique, 0x24300, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x24300, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x4cf560 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x4cf560 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf49c\n0x4cf4cc"]
    BB1["Block 1\n0x4cf540\n0x4cf540"]
    BB2["Block 2\n0x4cf4d0\n0x4cf4ec"]
    BB3["Block 3\n0x4cf4f0\n0x4cf4f8"]
    BB4["Block 4\n0x4cf4f8\n0x4cf4f8"]
    BB5["Block 5\n0x4cf4f8\n0x4cf534"]
    BB6["Block 6\n0x4cf538\n0x4cf53c"]
    BB7["Block 7\n0x4cf544\n0x4cf560"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf49c | 0x4cf4cc | 0 | 2 |
| 1 | 0x4cf540 | 0x4cf540 | 1 | 1 |
| 2 | 0x4cf4d0 | 0x4cf4ec | 1 | 1 |
| 3 | 0x4cf4f0 | 0x4cf4f8 | 2 | 2 |
| 4 | 0x4cf4f8 | 0x4cf4f8 | 1 | 1 |
| 5 | 0x4cf4f8 | 0x4cf534 | 2 | 2 |
| 6 | 0x4cf538 | 0x4cf53c | 1 | 1 |
| 7 | 0x4cf544 | 0x4cf560 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf49c\n0x4cf4cf"]
    BB1["Block 1\n0x4cf4d0\n0x4cf4ef"]
    BB2["Block 2\n0x4cf4f0\n0x4cf537"]
    BB3["Block 3\n0x4cf538\n0x4cf53f"]
    BB4["Block 4\n0x4cf540\n0x4cf543"]
    BB5["Block 5\n0x4cf544\n0x4cf563"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cf49c | 0x4cf4cf | 13 |
| 1 | 0x4cf4d0 | 0x4cf4ef | 8 |
| 2 | 0x4cf4f0 | 0x4cf537 | 18 |
| 3 | 0x4cf538 | 0x4cf53f | 2 |
| 4 | 0x4cf540 | 0x4cf543 | 1 |
| 5 | 0x4cf544 | 0x4cf563 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGameLogic * |
| parameter | pPointArray | CVector * |
| parameter | TestPoint | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | NumPoints | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322600, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPointWithinLineArea["IsPointWithinLineArea"]
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    IsPointWithinLineArea -->|"call"| Test2DLineAgainst2DLine_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4cf520` | No | Yes | Test2DLineAgainst2DLine |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871da8` | — | — | INDIRECTION | No | Yes |
| `0x8b55c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGameLogic::IsPointWithinLineArea | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

