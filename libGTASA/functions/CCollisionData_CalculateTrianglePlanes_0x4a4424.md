# Function: `CalculateTrianglePlanes`

> **Qualified Name:** `CCollisionData::CalculateTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4424` |
| **Signature** | `void CalculateTrianglePlanes(CCollisionData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x4a4424` .. `0x4a44b7` |

## Function Metadata

**Comment:**

ColModel.cpp:322
DWARF DIE: 4af46a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateTrianglePlanes(CCollisionData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4424
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: void CalculateTrianglePlanes(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: Set @ 0x324640 | CColTrianglePlane
 * TYPE: long | long
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: CCollisionData * | CCollisionData
 */

/* ColModel.cpp:322
   DWARF DIE: 4af46a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateTrianglePlanes(CCollisionData * this) */

void __thiscall CCollisionData::CalculateTrianglePlanes(CCollisionData *this)

{
  CColTrianglePlane *this_00;
  long lVar1;
  long lVar2;
  long lVar3;
  
  this_00 = CMemoryMgr::Malloc((long)this->m_nNoOfTriangles * 0x14 + 0x14);
  this->m_pTrianglePlaneArray = this_00;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ((0 < this->m_nNoOfTriangles) &&
     (CColTrianglePlane::Set(this_00,this->m_pTriCompressedVectorArray,this->m_pTriangleArray),
     1 < this->m_nNoOfTriangles)) {
    lVar1 = 1;
    lVar2 = 0x10;
    lVar3 = 0x14;
    do {
      CColTrianglePlane::Set
                ((CColTrianglePlane *)
                 ((long)&(this->m_pTrianglePlaneArray->m_compressedNormal).super_RwV3d.x + lVar3),
                 this->m_pTriCompressedVectorArray,
                 (CColTriangle *)((long)&this->m_pTriangleArray->m_nIndex1 + lVar2));
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 0x10;
      lVar3 = lVar3 + 0x14;
    } while (lVar1 < this->m_nNoOfTriangles);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4438` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4a4438` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4a4438` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a4440` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 4 | `0x4a4444` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 5 | `0x4a4448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x4a444c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x4a444c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a4450` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x4a4450` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a4458` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 11 | `0x4a4458` | **CBRANCH** | `` | `(ram, 0x4a44a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4a445c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x4a445c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14 | `0x4a445c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a445c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a4460` | **CALL** | `` | `(ram, 0x324640, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 17 | `0x4a4464` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x4a4464` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a446c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 20 | `0x4a446c` | **CBRANCH** | `` | `(ram, 0x4a44a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4a4470` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 22 | `0x4a4474` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 23 | `0x4a4478` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 24 | `0x4a447c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x4a447c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 26 | `0x4a447c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4a447c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4a447c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4a447c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a447c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a4480` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4a4480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a4484` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a4484` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a4484` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a4484` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (register, 0x40b0, 8)` | Integer addition |
| 37 | `0x4a4484` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 38 | `0x4a4484` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 39 | `0x4a4488` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a4488` | **INT_ADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (register, 0x40a8, 8)` | Integer addition |
| 41 | `0x4a4488` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 42 | `0x4a4488` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 43 | `0x4a448c` | **CALL** | `` | `(ram, 0x324640, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 44 | `0x4a4490` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x4a4490` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4a4490` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a4494` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x4a4498` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer addition |
| 49 | `0x4a449c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Integer addition |
| 50 | `0x4a44a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 51 | `0x4a44a4` | **CBRANCH** | `` | `(ram, 0x4a447c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4a44b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 127 | 278 | 151 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 127 | 335 | 208 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 82 | 278 | 196 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 113 | 274 | 161 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 113 | 274 | 161 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 80 | 274 | 194 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 120 | 276 | 156 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 120 | 330 | 210 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 81 | 276 | 195 |
| this_00 | (register, 0x4000, 8) | ? | — | 39 | 64 | 25 |
| this | (register, 0x4000, 8) | ? | — | 318 | 331 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x4a447c | INT_ADD@0x4a4484, INT_ADD@0x4a449c |
| lVar1 | (register, 0x40a0, 8) | 0x4a447c | INT_ADD@0x4a4494 |
| lVar2 | (register, 0x40a8, 8) | 0x4a447c | INT_ADD@0x4a4488, INT_ADD@0x4a4498 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 34

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4424 | — |
| block_1 | BlockNode | B1 | 0x4a445c | — |
| block_2 | BlockNode | B2 | 0x4a4470 | — |
| block_3 | BlockNode | B3 | 0x4a447c | — |
| block_4 | BlockNode | B4 | 0x4a44a8 | — |
| stmt_0 | StmtNode | load | 0x4a4438 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4438 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a4438 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a4440 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a4444 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4a4448 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | store | 0x4a444c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a444c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4a4450 | 8 |
| expr_17 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4450 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a4458 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x4a4458 | 11 |
| expr_23 | ExprNode | None (ram, 0x4a44a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4a445c | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4a445c | 13 |
| expr_27 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a445c | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a445c | 15 |
| expr_31 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4a4460 | 16 |
| expr_33 | ExprNode | None (ram, 0x324640, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_34 | StmtNode | load | 0x4a4464 | 17 |
| expr_35 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a4464 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a446c | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x4a446c | 20 |
| expr_41 | ExprNode | None (ram, 0x4a44a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a4470 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a4474 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a4478 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a447c | 24 |
| expr_49 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4a447c | 25 |
| expr_51 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a447c | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a447c | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a447c | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a447c | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a447c | 30 |
| expr_61 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4a4480 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a4480 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a4484 | 33 |
| expr_67 | ExprNode | (unique, 0x10000075, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a4484 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a4484 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a4484 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (register, 0x40b0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a4484 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a4484 | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a4488 | 39 |
| expr_79 | ExprNode | (unique, 0x10000085, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a4488 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a4488 | 41 |
| expr_83 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000085, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a4488 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_86 | StmtNode | call | 0x4a448c | 43 |
| expr_87 | ExprNode | None (ram, 0x324640, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_88 | StmtNode | load | 0x4a4490 | 44 |
| expr_89 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a4490 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a4490 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a4494 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a4498 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a449c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a44a4 | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4a44a4 | 51 |
| expr_103 | ExprNode | None (ram, 0x4a447c, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | return | 0x4a44b4 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4438 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4a4438 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x4a4438 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4a4440 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 4 | 0x4a4444 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 5 | 0x4a4448 | (register, 0x4000, 8) = (ram, 0x323840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4a444c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x4a444c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x4a4450 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x4a4450 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4a4458 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 11 | 0x4a4458 | if ((unique, 0x2400, 1)) goto (ram, 0x4a44a8, 1) |  | (ram, 0x4a44a8, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x4a445c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x4a445c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 14 | 0x4a445c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x4a445c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x4a4460 | (ram, 0x324640, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x324640, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 17 | 0x4a4464 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x4a4464 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 19 | 0x4a446c | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 20 | 0x4a446c | if ((unique, 0x2400, 1)) goto (ram, 0x4a44a8, 1) |  | (ram, 0x4a44a8, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x4a4470 | (register, 0x40a0, 8) = copy((const, 0x1, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8) | inferred |
| 22 | 0x4a4474 | (register, 0x40a8, 8) = copy((const, 0x10, 8)) | (register, 0x40a8, 8) | (const, 0x10, 8) | inferred |
| 23 | 0x4a4478 | (register, 0x40b0, 8) = copy((const, 0x14, 8)) | (register, 0x40b0, 8) | (const, 0x14, 8) | inferred |
| 24 | 0x4a447c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x4a447c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 26 | 0x4a447c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x4a447c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x4a447c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x4a447c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x4a447c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 31 | 0x4a4480 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4a4480 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x4a4484 | (unique, 0x10000075, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a4484 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a4484 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a4484 | (unique, 0x100000c5, 8) = (unique, 0x100000bd, 8) + (register, 0x40b0, 8) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (register, 0x40b0, 8) | exact |
| 37 | 0x4a4484 | (unique, 0x100000bd, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000ad, 8) | inferred |
| 38 | 0x4a4484 | (unique, 0x24100, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c5, 8) | inferred |
| 39 | 0x4a4488 | (unique, 0x10000085, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a4488 | (unique, 0x100000d5, 8) = (unique, 0x100000cd, 8) + (register, 0x40a8, 8) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (register, 0x40a8, 8) | exact |
| 41 | 0x4a4488 | (unique, 0x100000cd, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000085, 8) | inferred |
| 42 | 0x4a4488 | (unique, 0x24100, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d5, 8) | inferred |
| 43 | 0x4a448c | (ram, 0x324640, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (unique, 0x24100, 8)) |  | (ram, 0x324640, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (u... | inferred |
| 44 | 0x4a4490 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x4a4490 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 46 | 0x4a4490 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 47 | 0x4a4494 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 48 | 0x4a4498 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | exact |
| 49 | 0x4a449c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | exact |
| 50 | 0x4a44a4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x4a44a4 | if ((unique, 0x2400, 1)) goto (ram, 0x4a447c, 1) |  | (ram, 0x4a447c, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x4a44b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4424\n0x4a4458"]
    BB1["Block 1\n0x4a445c\n0x4a446c"]
    BB2["Block 2\n0x4a4470\n0x4a4478"]
    BB3["Block 3\n0x4a447c\n0x4a44a4"]
    BB4["Block 4\n0x4a44a8\n0x4a44b4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4424 | 0x4a4458 | 0 | 2 |
| 1 | 0x4a445c | 0x4a446c | 1 | 2 |
| 2 | 0x4a4470 | 0x4a4478 | 1 | 1 |
| 3 | 0x4a447c | 0x4a44a4 | 2 | 2 |
| 4 | 0x4a44a8 | 0x4a44b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4424\n0x4a445b"]
    BB1["Block 1\n0x4a445c\n0x4a446f"]
    BB2["Block 2\n0x4a4470\n0x4a447b"]
    BB3["Block 3\n0x4a447c\n0x4a44a7"]
    BB4["Block 4\n0x4a44a8\n0x4a44b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4424 | 0x4a445b | 14 |
| 1 | 0x4a445c | 0x4a446f | 5 |
| 2 | 0x4a4470 | 0x4a447b | 3 |
| 3 | 0x4a447c | 0x4a44a7 | 11 |
| 4 | 0x4a44a8 | 0x4a44b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324640, 8) |
| call_arg | callee: (ram, 0x324640, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateTrianglePlanes["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller --> CalculateTrianglePlanes
    Malloc_callee["Malloc"]
    CalculateTrianglePlanes -->|"call"| Malloc_callee
    Set_callee["Set"]
    CalculateTrianglePlanes -->|"call"| Set_callee
    Set_callee["Set"]
    CalculateTrianglePlanes -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalculateTrianglePlanes` | `CCollisionData` | `0x31b4d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4a4448` | No | Yes | Malloc |
| `Set` | `CColTrianglePlane` | `0x324640` | `0x4a4460` | No | Yes | Set |
| `Set` | `CColTrianglePlane` | `0x324640` | `0x4a448c` | No | Yes | Set |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb18` | — | — | DATA | No | Yes |
| `0x31b4dc` | CCollisionData::CalculateTrianglePlanes | CCollisionData | COMPUTED_CALL | Yes | Yes |
| `0x870f90` | — | — | INDIRECTION | No | Yes |
| `0x8b1738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCollisionData::CalculateTrianglePlanes | CCollisionData | WRITE | Yes | Yes |

## Class Context: `CCollisionData`

```mermaid
classDiagram
    class CCollisionData {
        int16 m_nNoOfSpheres
        int16 m_nNoOfBoxes
        int16 m_nNoOfTriangles
        anon_union_1_2_84da6c6a_for_CCollisionData_3 field_3
        uint8:1 m_useDisksNotLines
        CalculateTrianglePlanes()
        GetLinkPtr()
        CCollisionData()
        GetTrianglePoint()
        SetLinkPtr()
    }
    note "No inheritance relations found"
```

