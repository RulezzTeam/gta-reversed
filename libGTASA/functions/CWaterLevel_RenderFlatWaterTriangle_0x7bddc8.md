# Function: `RenderFlatWaterTriangle`

> **Qualified Name:** `CWaterLevel::RenderFlatWaterTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bddc8` |
| **Signature** | `void RenderFlatWaterTriangle(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x7bddc8` .. `0x7bde7f` |

## Function Metadata

**Comment:**

WaterLevel.cpp:3100
DWARF DIE: 11e8856
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bddc8
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderFlatWaterTriangle(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SplitWaterTriangleAlongXLine @ 0x7bd3d4 | CWaterLevel
 * CALLEE: RenderFlatWaterTriangle_OneLayer @ 0x7bde80 | CWaterLevel
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/WaterLevel.h/CRenPar
pack()
Structure CRenPar {
   0   float   4   m_Z   ""
   4   float   4  | /DWARF/WaterLevel.h/CRenPar
pack()
Structure CRenPar {
   0   float   4   m_Z   ""
   4   float   4   m_BigWaves   ""
   8   float   4   m_SmallWaves   ""
   12   Int8   1   m_FlowX   ""
   13   Int8   1   m_FlowY   ""
}
Length: 16 Alignment: 4
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WaterLevel.cpp:3100
   DWARF DIE: 11e8856
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderFlatWaterTriangle
               (Int32 X1,Int32 Y1,CRenPar P1,Int32 X2,Int32 Y2,CRenPar P2,Int32 X3,Int32 Y3,
               CRenPar P3)

{
  int iVar1;
  CRenPar P3_00;
  undefined8 uVar2;
  uint in_stack_00000004;
  uint in_stack_ffffffffffffffdc;
  
  uVar2 = P2._8_8_;
  if ((X2 - X1 < 0xa9) || (!bSplitBigPolys)) {
    RenderFlatWaterTriangle_OneLayer(X1,Y1,P1,X2,Y2,P2,X3,Y3,P3,0);
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 SplitX@[???] */
    iVar1 = X2 + X1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 1;
    }
    P3_00.m_BigWaves = (float)in_stack_ffffffffffffffdc;
    P3_00.m_Z = (float)Y3;
    P3_00.m_SmallWaves = P3.m_Z;
    P3_00._12_4_ = P3.m_BigWaves;
    SplitWaterTriangleAlongXLine
              (iVar1 >> 1,X1,Y1,P1,X2,(Int32)P2.m_Z,(CRenPar)CONCAT88(_X3,uVar2),
               (Int32)P2.m_SmallWaves,X3,P3_00);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bddc8` | **SUBPIECE** | `(register, 0x4038, 8)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7bddc8` | **PIECE** | `(stack, 0x0, 8)` | `(stack, 0x4, 4), (stack, 0x0, 4)` | Concatenate two values into a larger one |
| 2 | `0x7bdde8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer subtraction |
| 3 | `0x7bddfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (const, 0xa9, 4)` | Signed integer less-than (<) |
| 4 | `0x7bddfc` | **CBRANCH** | `` | `(ram, 0x7bde4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7bddfc` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7bddfc` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7bde0c` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0x98df8c, 1)` | Boolean NOT (logical negation) |
| 8 | `0x7bde0c` | **CBRANCH** | `` | `(ram, 0x7bde4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7bde10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer addition |
| 10 | `0x7bde14` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x7bde18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7bde18` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x7bde18` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x23d00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7bde1c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 15 | `0x7bde44` | **CALL** | `` | `(ram, 0x7bd3d4, 8), (unique, 0x26500, 4), (register, 0x4000, 4), (reg...` | Direct function call |
| 16 | `0x7bde44` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(stack, 0x0, 8), (register, 0x4038, 8)` | Concatenate two values into a larger one |
| 17 | `0x7bde44` | **SUBPIECE** | `(register, 0x4030, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x7bde44` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7bde44` | **PIECE** | `(unique, 0x100000a4, 8)` | `(unique, 0x100000a8, 4), (unique, 0x100000a4, 4)` | Concatenate two values into a larger one |
| 20 | `0x7bde44` | **PIECE** | `(unique, 0x100000a4, 12)` | `(unique, 0x100000ac, 4), (unique, 0x100000a4, 8)` | Concatenate two values into a larger one |
| 21 | `0x7bde44` | **PIECE** | `(unique, 0x100000a4, 16)` | `(unique, 0x100000b0, 4), (unique, 0x100000a4, 12)` | Concatenate two values into a larger one |
| 22 | `0x7bde44` | **INDIRECT** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7bde44` | **COPY** | `(unique, 0x100000b0, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 24 | `0x7bde44` | **COPY** | `(unique, 0x100000ac, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 25 | `0x7bde44` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000e1, 4)` | Direct copy/assignment of a value |
| 26 | `0x7bde44` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000e5, 4)` | Direct copy/assignment of a value |
| 27 | `0x7bde44` | **CAST** | `(unique, 0x100000e1, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 28 | `0x7bde44` | **CAST** | `(unique, 0x100000e5, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 29 | `0x7bde44` | **CAST** | `(unique, 0x100000e9, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 30 | `0x7bde44` | **CAST** | `(unique, 0x100000ed, 16)` | `(VARIABLE, 0x20, 16)` | Type cast without changing bit representation |
| 31 | `0x7bde44` | **CAST** | `(unique, 0x100000fd, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 32 | `0x7bde48` | **BRANCH** | `` | `(ram, 0x7bde74, 1)` | Unconditional jump to target address |
| 33 | `0x7bde70` | **CALL** | `` | `(ram, 0x7bde80, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VA...` | Direct function call |
| 34 | `0x7bde70` | **INDIRECT** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7bde74` | **MULTIEQUAL** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (ram, 0x98df8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7bde7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x7bde7c` | **COPY** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_stack_ffffffffffffffdc | (stack, 0xffffffffffffffdc, 4) | ? | — | 420 | 420 | 0 |
| in_stack_00000004 | (stack, 0x4, 4) | ? | — | 341 | 341 | 0 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 56 | 184 | 128 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 76 | 184 | 108 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 74 | 184 | 110 |
| uVar2 | (register, 0x4038, 8) | ? | — | 160 | 168 | 8 |
| P3_00 | (unique, 0x100000a4, 16) | ? | — | 100 | 375 | 275 |
| Y1 | (register, 0x4008, 4) | ? | — | 100 | 136 | 36 |
| X1 | (register, 0x4000, 4) | ? | — | 28 | 136 | 108 |
| X2 | (register, 0x4020, 4) | ? | — | 28 | 136 | 108 |
| P1 | (VARIABLE, 0x0, 16) | ? | — | 100 | 136 | 36 |
| P2 | (VARIABLE, 0x10, 16) | ? | — | 136 | 363 | 227 |
| Y2 | (register, 0x4028, 4) | ? | — | 136 | 136 | 0 |
| Y3 | (stack, 0x8, 4) | ? | — | 136 | 421 | 285 |
| X3 | (stack, 0x0, 8) | ? | — | 168 | 341 | 173 |
| P3 | (stack, 0x10, 16) | ? | — | 136 | 411 | 275 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y1 | typedef Int32 sdword | 1 |
| X1 | typedef Int32 sdword | 1 |
| X2 | typedef Int32 sdword | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y2 | typedef Int32 sdword | 1 |
| Y3 | typedef Int32 sdword | 1 |
| X3 | typedef Int32 sdword | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | 0x7bde18 | INT_SRIGHT@0x7bde1c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 38

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bddc8 | — |
| block_1 | BlockNode | B1 | 0x7bde00 | — |
| block_2 | BlockNode | B2 | 0x7bde4c | — |
| block_3 | BlockNode | B3 | 0x7bde10 | — |
| block_4 | BlockNode | B4 | 0x7bde18 | — |
| block_5 | BlockNode | B5 | 0x7bde18 | — |
| block_6 | BlockNode | B6 | 0x7bde74 | — |
| stmt_0 | StmtNode | assignment | 0x7bddc8 | 0 |
| expr_1 | ExprNode | (register, 0x4038, 8) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bddc8 | 1 |
| expr_3 | ExprNode | (stack, 0x0, 8) (stack, 0x4, 4), (stack, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bdde8 | 2 |
| expr_5 | ExprNode | (unique, 0x79a00, 4) (register, 0x4020, 4), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bddfc | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (const, 0xa9, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7bddfc | 4 |
| expr_9 | ExprNode | None (ram, 0x7bde4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bddfc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bddfc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bde0c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0x98df8c, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7bde0c | 8 |
| expr_17 | ExprNode | None (ram, 0x7bde4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bde10 | 9 |
| expr_19 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bde14 | 10 |
| expr_21 | ExprNode | (register, 0x107, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7bde18 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bde18 | 12 |
| expr_25 | ExprNode | (unique, 0x34700, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bde18 | 13 |
| expr_27 | ExprNode | (unique, 0x34700, 4) (unique, 0x23d00, 4), (unique, 0x34700, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bde1c | 14 |
| expr_29 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | call | 0x7bde44 | 15 |
| expr_31 | ExprNode | None (ram, 0x7bd3d4, 8), (unique, 0x26500, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_32 | StmtNode | assignment | 0x7bde44 | 16 |
| expr_33 | ExprNode | (VARIABLE, 0x20, 16) (stack, 0x0, 8), (register, 0x4038, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bde44 | 17 |
| expr_35 | ExprNode | (register, 0x4030, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bde44 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 4) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bde44 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x100000a8, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bde44 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a4, 12) (unique, 0x100000ac, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bde44 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a4, 16) (unique, 0x100000b0, 4), (unique, 0x100000a4, 12) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bde44 | 22 |
| expr_45 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bde44 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b0, 4) (stack, 0xffffffffffffffe4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bde44 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ac, 4) (stack, 0xffffffffffffffe0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bde44 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x100000e1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bde44 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x100000e5, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bde44 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e1, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bde44 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e5, 4) (stack, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bde44 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e9, 4) (register, 0x4030, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bde44 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ed, 16) (VARIABLE, 0x20, 16) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bde44 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fd, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7bde48 | 32 |
| expr_65 | ExprNode | None (ram, 0x7bde74, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7bde70 | 33 |
| expr_67 | ExprNode | None (ram, 0x7bde80, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VARIA... | — | — |
| stmt_68 | StmtNode | assignment | 0x7bde70 | 34 |
| expr_69 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1), (const, 0x88, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bde74 | 35 |
| expr_71 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1), (ram, 0x98df8c, 1) | — | — |
| stmt_72 | StmtNode | return | 0x7bde7c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bde7c | 37 |
| expr_75 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bddc8 | (register, 0x4038, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4038, 8) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 1 | 0x7bddc8 | (stack, 0x0, 8) = piece((stack, 0x4, 4), (stack, 0x0, 4)) | (stack, 0x0, 8) | (stack, 0x4, 4), (stack, 0x0, 4) | inferred |
| 2 | 0x7bdde8 | (unique, 0x79a00, 4) = (register, 0x4020, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4020, 4), (register, 0x4000, 4) | exact |
| 3 | 0x7bddfc | (unique, 0x2400, 1) = int_sless((unique, 0x79a00, 4), (const, 0xa9, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (const, 0xa9, 4) | inferred |
| 4 | 0x7bddfc | if ((unique, 0x2400, 1)) goto (ram, 0x7bde4c, 1) |  | (ram, 0x7bde4c, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x7bddfc | (stack, 0xffffffffffffffe0, 4) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 6 | 0x7bddfc | (stack, 0xffffffffffffffe4, 4) = subpiece((stack, 0x10, 16), (const, 0x4, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0x10, 16), (const, 0x4, 4) | inferred |
| 7 | 0x7bde0c | (unique, 0x31500, 1) = bool_negate((ram, 0x98df8c, 1)) | (unique, 0x31500, 1) | (ram, 0x98df8c, 1) | inferred |
| 8 | 0x7bde0c | if ((unique, 0x31500, 1)) goto (ram, 0x7bde4c, 1) |  | (ram, 0x7bde4c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7bde10 | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x4000, 4) | exact |
| 10 | 0x7bde14 | (register, 0x107, 1) = int_sless((unique, 0x23d00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7bde18 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 12 | 0x7bde18 | (unique, 0x34700, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 13 | 0x7bde18 | (unique, 0x34700, 4) = phi((unique, 0x23d00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x23d00, 4), (unique, 0x34700, 4) | inferred |
| 14 | 0x7bde1c | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 15 | 0x7bde44 | (ram, 0x7bd3d4, 8)((unique, 0x26500, 4), (register, 0x4000, 4), (register, 0x4008, 4), (VARIABLE, 0x0, 16), (register, 0x4020, 4), (unique, 0x100000e9, 4), (unique, 0x100000ed, 16), (unique, 0x100000fd, 4), (stack, 0x0, 4), (unique, 0x100000a4, 16)) |  | (ram, 0x7bd3d4, 8), (unique, 0x26500, 4), (register, 0x4000, 4), (r... | inferred |
| 16 | 0x7bde44 | (VARIABLE, 0x20, 16) = piece((stack, 0x0, 8), (register, 0x4038, 8)) | (VARIABLE, 0x20, 16) | (stack, 0x0, 8), (register, 0x4038, 8) | inferred |
| 17 | 0x7bde44 | (register, 0x4030, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4030, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 18 | 0x7bde44 | (stack, 0xffffffffffffffc8, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (stack, 0xffffffffffffffc8, 4) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 19 | 0x7bde44 | (unique, 0x100000a4, 8) = piece((unique, 0x100000a8, 4), (unique, 0x100000a4, 4)) | (unique, 0x100000a4, 8) | (unique, 0x100000a8, 4), (unique, 0x100000a4, 4) | inferred |
| 20 | 0x7bde44 | (unique, 0x100000a4, 12) = piece((unique, 0x100000ac, 4), (unique, 0x100000a4, 8)) | (unique, 0x100000a4, 12) | (unique, 0x100000ac, 4), (unique, 0x100000a4, 8) | inferred |
| 21 | 0x7bde44 | (unique, 0x100000a4, 16) = piece((unique, 0x100000b0, 4), (unique, 0x100000a4, 12)) | (unique, 0x100000a4, 16) | (unique, 0x100000b0, 4), (unique, 0x100000a4, 12) | inferred |
| 22 | 0x7bde44 | (ram, 0x98df8c, 1) = indirect((ram, 0x98df8c, 1), (const, 0x64, 4)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (const, 0x64, 4) | inferred |
| 23 | 0x7bde44 | (unique, 0x100000b0, 4) = copy((stack, 0xffffffffffffffe4, 4)) | (unique, 0x100000b0, 4) | (stack, 0xffffffffffffffe4, 4) | inferred |
| 24 | 0x7bde44 | (unique, 0x100000ac, 4) = copy((stack, 0xffffffffffffffe0, 4)) | (unique, 0x100000ac, 4) | (stack, 0xffffffffffffffe0, 4) | inferred |
| 25 | 0x7bde44 | (unique, 0x100000a8, 4) = copy((unique, 0x100000e1, 4)) | (unique, 0x100000a8, 4) | (unique, 0x100000e1, 4) | inferred |
| 26 | 0x7bde44 | (unique, 0x100000a4, 4) = copy((unique, 0x100000e5, 4)) | (unique, 0x100000a4, 4) | (unique, 0x100000e5, 4) | inferred |
| 27 | 0x7bde44 | (unique, 0x100000e1, 4) = cast((stack, 0xffffffffffffffdc, 4)) | (unique, 0x100000e1, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 28 | 0x7bde44 | (unique, 0x100000e5, 4) = cast((stack, 0x8, 4)) | (unique, 0x100000e5, 4) | (stack, 0x8, 4) | inferred |
| 29 | 0x7bde44 | (unique, 0x100000e9, 4) = cast((register, 0x4030, 4)) | (unique, 0x100000e9, 4) | (register, 0x4030, 4) | inferred |
| 30 | 0x7bde44 | (unique, 0x100000ed, 16) = cast((VARIABLE, 0x20, 16)) | (unique, 0x100000ed, 16) | (VARIABLE, 0x20, 16) | inferred |
| 31 | 0x7bde44 | (unique, 0x100000fd, 4) = cast((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100000fd, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 32 | 0x7bde48 | branch((ram, 0x7bde74, 1)) |  | (ram, 0x7bde74, 1) | inferred |
| 33 | 0x7bde70 | (ram, 0x7bde80, 8)((register, 0x4000, 4), (register, 0x4008, 4), (VARIABLE, 0x0, 16), (register, 0x4020, 4), (register, 0x4028, 4), (VARIABLE, 0x10, 16), (stack, 0x0, 4), (stack, 0x8, 4), (stack, 0x10, 16), (const, 0x0, 4)) |  | (ram, 0x7bde80, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 34 | 0x7bde70 | (ram, 0x98df8c, 1) = indirect((ram, 0x98df8c, 1), (const, 0x88, 4)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (const, 0x88, 4) | inferred |
| 35 | 0x7bde74 | (ram, 0x98df8c, 1) = phi((ram, 0x98df8c, 1), (ram, 0x98df8c, 1)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (ram, 0x98df8c, 1) | inferred |
| 36 | 0x7bde7c | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x7bde7c | (ram, 0x98df8c, 1) = copy((ram, 0x98df8c, 1)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | X3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 8 | Y3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 16 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7bddc8\n0x7bddfc"]
    BB1["Block 1\n0x7bde00\n0x7bde0c"]
    BB2["Block 2\n0x7bde4c\n0x7bde70"]
    BB3["Block 3\n0x7bde10\n0x7bde18"]
    BB4["Block 4\n0x7bde18\n0x7bde18"]
    BB5["Block 5\n0x7bde18\n0x7bde48"]
    BB6["Block 6\n0x7bde74\n0x7bde7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bddc8 | 0x7bddfc | 0 | 2 |
| 1 | 0x7bde00 | 0x7bde0c | 1 | 2 |
| 2 | 0x7bde4c | 0x7bde70 | 2 | 1 |
| 3 | 0x7bde10 | 0x7bde18 | 1 | 2 |
| 4 | 0x7bde18 | 0x7bde18 | 1 | 1 |
| 5 | 0x7bde18 | 0x7bde48 | 2 | 1 |
| 6 | 0x7bde74 | 0x7bde7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7bddc8\n0x7bddff"]
    BB1["Block 1\n0x7bde00\n0x7bde0f"]
    BB2["Block 2\n0x7bde10\n0x7bde4b"]
    BB3["Block 3\n0x7bde4c\n0x7bde73"]
    BB4["Block 4\n0x7bde74\n0x7bde7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bddc8 | 0x7bddff | 14 |
| 1 | 0x7bde00 | 0x7bde0f | 4 |
| 2 | 0x7bde10 | 0x7bde4b | 15 |
| 3 | 0x7bde4c | 0x7bde73 | 10 |
| 4 | 0x7bde74 | 0x7bde7f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y1 | typedef Int32 sdword |
| parameter | X1 | typedef Int32 sdword |
| parameter | X2 | typedef Int32 sdword |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y2 | typedef Int32 sdword |
| parameter | Y3 | typedef Int32 sdword |
| parameter | X3 | typedef Int32 sdword |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bd3d4, 8) |
| call_arg | callee: (ram, 0x7bde80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFlatWaterTriangle["RenderFlatWaterTriangle"]
    SplitWaterTriangleAlongXLine_callee["SplitWaterTriangleAlongXLine"]
    RenderFlatWaterTriangle -->|"call"| SplitWaterTriangleAlongXLine_callee
    RenderFlatWaterTriangle_OneLayer_callee["RenderFlatWaterTriangle_OneLayer"]
    RenderFlatWaterTriangle -->|"call"| RenderFlatWaterTriangle_OneLayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SplitWaterTriangleAlongXLine` | `CWaterLevel` | `0x7bd3d4` | `0x7bde44` | No | No |  |
| `RenderFlatWaterTriangle_OneLayer` | `CWaterLevel` | `0x7bde80` | `0x7bde70` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e80` | — | — | INDIRECTION | No | Yes |
| `0x9085a0` | — | — | DATA | No | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

