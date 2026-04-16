# Function: `GetNoVectors`

> **Qualified Name:** `CCollisionData::GetNoVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4bf8` |
| **Signature** | `int32 GetNoVectors(CCollisionData * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4a4bf8` .. `0x4a4c4f` |

## Function Metadata

**Comment:**

ColModel.cpp:723
DWARF DIE: 4b00d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetNoVectors(CCollisionData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4bf8
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: int32 GetNoVectors(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int32 * | int32
 * TYPE: int | int
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: long | long
 */

/* ColModel.cpp:723
   DWARF DIE: 4b00d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetNoVectors(CCollisionData * this) */

int32 __thiscall CCollisionData::GetNoVectors(CCollisionData *this)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int32 *piVar5;
  
                    /* Unresolved local var: int32 ret@[DW_OP_constu: 0; DW_OP_stack_value]
                       Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (0 < (long)this->m_nNoOfTriangles) {
    lVar3 = 0;
    iVar4 = 0;
    piVar5 = &this->m_pTriangleArray->m_nIndex3;
    do {
      lVar3 = lVar3 + 1;
      iVar1 = ((CColTriangle *)(piVar5 + -2))->m_nIndex1;
      if (((CColTriangle *)(piVar5 + -2))->m_nIndex1 <= iVar4) {
        iVar1 = iVar4;
      }
      iVar2 = piVar5[-1];
      if (piVar5[-1] <= iVar1) {
        iVar2 = iVar1;
      }
      iVar4 = *piVar5;
      if (*piVar5 <= iVar2) {
        iVar4 = iVar2;
      }
      piVar5 = piVar5 + 4;
    } while (lVar3 < this->m_nNoOfTriangles);
    return iVar4 + 1;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4bf8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4a4bf8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4a4bf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a4c00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 4 | `0x4a4c00` | **CBRANCH** | `` | `(ram, 0x4a4c48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4a4c04` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4a4c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a4c08` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4a4c0c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4a4c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a4c10` | **COPY** | `(unique, 0x10000070, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x4a4c14` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 12 | `0x4a4c14` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 13 | `0x4a4c14` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4a4c14` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000070, 8), (unique, 0x10000078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4a4c14` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4a4c14` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4a4c14` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a4c14` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4a4c14` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 20 | `0x4a4c18` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 21 | `0x4a4c18` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4a4c1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x4a4c24` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (register, 0x4050, 4)` | Signed integer less-than-or-equal (<=) |
| 24 | `0x4a4c24` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4a4c24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4a4c24` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 27 | `0x4a4c24` | **COPY** | `(unique, 0x1000006c, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 28 | `0x4a4c2c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48000, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x4a4c2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4a4c2c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4a4c2c` | **COPY** | `(unique, 0x10000060, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 32 | `0x4a4c2c` | **COPY** | `(unique, 0x10000064, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 33 | `0x4a4c34` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x49300, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 34 | `0x4a4c34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4a4c34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000058, 4), (unique, 0x1000005c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4a4c34` | **COPY** | `(unique, 0x10000058, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 37 | `0x4a4c34` | **COPY** | `(unique, 0x1000005c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 38 | `0x4a4c3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 39 | `0x4a4c3c` | **CBRANCH** | `` | `(ram, 0x4a4c14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4a4c3c` | **COPY** | `(unique, 0x10000078, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 41 | `0x4a4c40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x4a4c44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x4a4c44` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 44 | `0x4a4c4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x4a4c4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar5 | (unique, 0x10000070, 8) | ? | — | 164 | 213 | 49 |
| piVar5 | (unique, 0x10000078, 8) | ? | — | 164 | 214 | 50 |
| piVar5 | (register, 0x4058, 8) | ? | — | 37 | 206 | 169 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 108 | 182 | 74 |
| iVar4 | (unique, 0x10000058, 4) | ? | — | 127 | 207 | 80 |
| iVar4 | (unique, 0x1000005c, 4) | ? | — | 127 | 208 | 81 |
| iVar4 | (register, 0x4050, 4) | ? | — | 57 | 212 | 155 |
| iVar4 | (register, 0x4050, 4) | ? | — | 181 | 182 | 1 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 73 | 210 | 137 |
| iVar1 | (unique, 0x10000068, 4) | ? | — | 130 | 211 | 81 |
| iVar1 | (unique, 0x1000006c, 4) | ? | — | 130 | 212 | 82 |
| this | (register, 0x4000, 8) | ? | — | 200 | 201 | 1 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 42 | 147 | 105 |
| lVar3 | (register, 0x4048, 8) | ? | — | 42 | 147 | 105 |
| lVar3 | (register, 0x4048, 8) | ? | — | 17 | 147 | 130 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 89 | 208 | 119 |
| iVar2 | (unique, 0x10000060, 4) | ? | — | 129 | 209 | 80 |
| iVar2 | (unique, 0x10000064, 4) | ? | — | 129 | 210 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar5 | (register, 0x4058, 8) | 0x4a4c14 | PTRADD@0x4a4c14, PTRADD@0x4a4c14, PTRADD@0x4a4c18, LOAD@0x4a4c18 |
| iVar4 | (unique, 0x3b200, 4) | 0x4a4c34 | MULTIEQUAL@0x4a4c14, INT_ADD@0x4a4c40 |
| iVar4 | (register, 0x4050, 4) | 0x4a4c14 | INT_SLESSEQUAL@0x4a4c24, COPY@0x4a4c24 |
| iVar1 | (unique, 0x3b200, 4) | 0x4a4c24 | INT_SLESSEQUAL@0x4a4c2c, COPY@0x4a4c2c |
| lVar3 | (register, 0x4048, 8) | 0x4a4c14 | INT_ADD@0x4a4c1c |
| iVar2 | (unique, 0x3b200, 4) | 0x4a4c2c | INT_SLESSEQUAL@0x4a4c34, COPY@0x4a4c34 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 44

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4bf8 | — |
| block_1 | BlockNode | B1 | 0x4a4c48 | — |
| block_2 | BlockNode | B2 | 0x4a4c04 | — |
| block_3 | BlockNode | B3 | 0x4a4c14 | — |
| block_4 | BlockNode | B4 | 0x4a4c24 | — |
| block_5 | BlockNode | B5 | 0x4a4c24 | — |
| block_6 | BlockNode | B6 | 0x4a4c2c | — |
| block_7 | BlockNode | B7 | 0x4a4c2c | — |
| block_8 | BlockNode | B8 | 0x4a4c34 | — |
| block_9 | BlockNode | B9 | 0x4a4c34 | — |
| block_10 | BlockNode | B10 | 0x4a4c40 | — |
| stmt_0 | StmtNode | load | 0x4a4bf8 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4bf8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a4bf8 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a4c00 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4a4c00 | 4 |
| expr_9 | ExprNode | None (ram, 0x4a4c48, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4a4c04 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4c04 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a4c08 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4c0c | 8 |
| expr_17 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4c10 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a4c10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000070, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4a4c14 | 11 |
| expr_23 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4a4c14 | 12 |
| expr_25 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a4c14 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a4c14 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x10000070, 8), (unique, 0x10000078, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a4c14 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a4c14 | 16 |
| expr_33 | ExprNode | (unique, 0x10000080, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x4a4c14 | 17 |
| expr_35 | ExprNode | (unique, 0x10000040, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a4c14 | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (... | — | — |
| stmt_38 | StmtNode | assignment | 0x4a4c14 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000080, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4a4c18 | 20 |
| expr_41 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a4c18 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a4c1c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a4c24 | 23 |
| expr_47 | ExprNode | (unique, 0x4100, 1) (unique, 0x47c00, 4), (register, 0x4050, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4a4c24 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a4c24 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000068, 4), (unique, 0x1000006c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a4c24 | 26 |
| expr_53 | ExprNode | (unique, 0x10000068, 4) (unique, 0x47c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a4c24 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 4) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a4c2c | 28 |
| expr_57 | ExprNode | (unique, 0x4100, 1) (unique, 0x48000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4a4c2c | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a4c2c | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000060, 4), (unique, 0x10000064, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a4c2c | 31 |
| expr_63 | ExprNode | (unique, 0x10000060, 4) (unique, 0x48000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a4c2c | 32 |
| expr_65 | ExprNode | (unique, 0x10000064, 4) (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a4c34 | 33 |
| expr_67 | ExprNode | (unique, 0x4100, 1) (unique, 0x49300, 4), (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4a4c34 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a4c34 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000058, 4), (unique, 0x1000005c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a4c34 | 36 |
| expr_73 | ExprNode | (unique, 0x10000058, 4) (unique, 0x49300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a4c34 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x3b200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a4c3c | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4a4c3c | 39 |
| expr_79 | ExprNode | None (ram, 0x4a4c14, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a4c3c | 40 |
| expr_81 | ExprNode | (unique, 0x10000078, 8) (register, 0x4058, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a4c40 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | return | 0x4a4c44 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a4c44 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | return | 0x4a4c4c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a4c4c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4bf8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4a4bf8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x4a4bf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4a4c00 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 4 | 0x4a4c00 | if ((unique, 0x2400, 1)) goto (ram, 0x4a4c48, 1) |  | (ram, 0x4a4c48, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x4a4c04 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4a4c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x4a4c08 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4a4c0c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x4a4c10 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4a4c10 | (unique, 0x10000070, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000070, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x4a4c14 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 12 | 0x4a4c14 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 13 | 0x4a4c14 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4a4c14 | (register, 0x4058, 8) = phi((unique, 0x10000070, 8), (unique, 0x10000078, 8)) | (register, 0x4058, 8) | (unique, 0x10000070, 8), (unique, 0x10000078, 8) | inferred |
| 15 | 0x4a4c14 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 16 | 0x4a4c14 | (unique, 0x10000080, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000080, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4a4c14 | (unique, 0x10000040, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a4c14 | (unique, 0x47f00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 19 | 0x4a4c14 | (unique, 0xef00, 8) = cast((unique, 0x10000080, 8)) | (unique, 0xef00, 8) | (unique, 0x10000080, 8) | inferred |
| 20 | 0x4a4c18 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 21 | 0x4a4c18 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4a4c1c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 23 | 0x4a4c24 | (unique, 0x4100, 1) = int_slessequal((unique, 0x47c00, 4), (register, 0x4050, 4)) | (unique, 0x4100, 1) | (unique, 0x47c00, 4), (register, 0x4050, 4) | inferred |
| 24 | 0x4a4c24 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 25 | 0x4a4c24 | (unique, 0x3b200, 4) = phi((unique, 0x10000068, 4), (unique, 0x1000006c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000068, 4), (unique, 0x1000006c, 4) | inferred |
| 26 | 0x4a4c24 | (unique, 0x10000068, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000068, 4) | (unique, 0x47c00, 4) | inferred |
| 27 | 0x4a4c24 | (unique, 0x1000006c, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000006c, 4) | (register, 0x4050, 4) | inferred |
| 28 | 0x4a4c2c | (unique, 0x4100, 1) = int_slessequal((unique, 0x48000, 4), (unique, 0x3b200, 4)) | (unique, 0x4100, 1) | (unique, 0x48000, 4), (unique, 0x3b200, 4) | inferred |
| 29 | 0x4a4c2c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 30 | 0x4a4c2c | (unique, 0x3b200, 4) = phi((unique, 0x10000060, 4), (unique, 0x10000064, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000060, 4), (unique, 0x10000064, 4) | inferred |
| 31 | 0x4a4c2c | (unique, 0x10000060, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000060, 4) | (unique, 0x48000, 4) | inferred |
| 32 | 0x4a4c2c | (unique, 0x10000064, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000064, 4) | (unique, 0x3b200, 4) | inferred |
| 33 | 0x4a4c34 | (unique, 0x4100, 1) = int_slessequal((unique, 0x49300, 4), (unique, 0x3b200, 4)) | (unique, 0x4100, 1) | (unique, 0x49300, 4), (unique, 0x3b200, 4) | inferred |
| 34 | 0x4a4c34 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 35 | 0x4a4c34 | (unique, 0x3b200, 4) = phi((unique, 0x10000058, 4), (unique, 0x1000005c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000058, 4), (unique, 0x1000005c, 4) | inferred |
| 36 | 0x4a4c34 | (unique, 0x10000058, 4) = copy((unique, 0x49300, 4)) | (unique, 0x10000058, 4) | (unique, 0x49300, 4) | inferred |
| 37 | 0x4a4c34 | (unique, 0x1000005c, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000005c, 4) | (unique, 0x3b200, 4) | inferred |
| 38 | 0x4a4c3c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x4a4c3c | if ((unique, 0x2400, 1)) goto (ram, 0x4a4c14, 1) |  | (ram, 0x4a4c14, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x4a4c3c | (unique, 0x10000078, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000078, 8) | (register, 0x4058, 8) | inferred |
| 41 | 0x4a4c40 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 42 | 0x4a4c44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x4a4c44 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 44 | 0x4a4c4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x4a4c4c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4bf8\n0x4a4c00"]
    BB1["Block 1\n0x4a4c48\n0x4a4c4c"]
    BB2["Block 2\n0x4a4c04\n0x4a4c10"]
    BB3["Block 3\n0x4a4c14\n0x4a4c24"]
    BB4["Block 4\n0x4a4c24\n0x4a4c24"]
    BB5["Block 5\n0x4a4c24\n0x4a4c2c"]
    BB6["Block 6\n0x4a4c2c\n0x4a4c2c"]
    BB7["Block 7\n0x4a4c2c\n0x4a4c34"]
    BB8["Block 8\n0x4a4c34\n0x4a4c34"]
    BB9["Block 9\n0x4a4c34\n0x4a4c3c"]
    BB10["Block 10\n0x4a4c40\n0x4a4c44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4bf8 | 0x4a4c00 | 0 | 2 |
| 1 | 0x4a4c48 | 0x4a4c4c | 1 | 0 |
| 2 | 0x4a4c04 | 0x4a4c10 | 1 | 1 |
| 3 | 0x4a4c14 | 0x4a4c24 | 2 | 2 |
| 4 | 0x4a4c24 | 0x4a4c24 | 1 | 1 |
| 5 | 0x4a4c24 | 0x4a4c2c | 2 | 2 |
| 6 | 0x4a4c2c | 0x4a4c2c | 1 | 1 |
| 7 | 0x4a4c2c | 0x4a4c34 | 2 | 2 |
| 8 | 0x4a4c34 | 0x4a4c34 | 1 | 1 |
| 9 | 0x4a4c34 | 0x4a4c3c | 2 | 2 |
| 10 | 0x4a4c40 | 0x4a4c44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4bf8\n0x4a4c03"]
    BB1["Block 1\n0x4a4c04\n0x4a4c13"]
    BB2["Block 2\n0x4a4c14\n0x4a4c3f"]
    BB3["Block 3\n0x4a4c40\n0x4a4c47"]
    BB4["Block 4\n0x4a4c48\n0x4a4c4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4bf8 | 0x4a4c03 | 3 |
| 1 | 0x4a4c04 | 0x4a4c13 | 4 |
| 2 | 0x4a4c14 | 0x4a4c3f | 11 |
| 3 | 0x4a4c40 | 0x4a4c47 | 2 |
| 4 | 0x4a4c48 | 0x4a4c4f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNoVectors["GetNoVectors"]
    GetNoVectors_caller["GetNoVectors"]
    GetNoVectors_caller --> GetNoVectors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNoVectors` | `CCollisionData` | `0x32b9b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d88` | — | — | DATA | No | Yes |
| `0x32b9bc` | CCollisionData::GetNoVectors | CCollisionData | COMPUTED_CALL | Yes | Yes |
| `0x871020` | — | — | INDIRECTION | No | Yes |
| `0x8b1960` | — | — | DATA | No | Yes |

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

