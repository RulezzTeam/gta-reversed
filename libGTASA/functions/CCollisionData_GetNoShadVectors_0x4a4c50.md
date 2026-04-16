# Function: `GetNoShadVectors`

> **Qualified Name:** `CCollisionData::GetNoShadVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4c50` |
| **Signature** | `int32 GetNoShadVectors(CCollisionData * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4a4c50` .. `0x4a4ca7` |

## Function Metadata

**Comment:**

ColModel.cpp:736
DWARF DIE: 4b0127
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetNoShadVectors(CCollisionData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4c50
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: int32 GetNoShadVectors(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: int32 * | int32
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 */

/* ColModel.cpp:736
   DWARF DIE: 4b0127
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetNoShadVectors(CCollisionData * this) */

int32 __thiscall CCollisionData::GetNoShadVectors(CCollisionData *this)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int32 *piVar5;
  
                    /* Unresolved local var: int32 ret@[DW_OP_constu: 0; DW_OP_stack_value]
                       Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (0 < this->m_nNoOfShadTriangles) {
    lVar3 = 0;
    iVar4 = 0;
    piVar5 = &this->m_pShadTriangleArray->m_nIndex3;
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
    } while (lVar3 < this->m_nNoOfShadTriangles);
    return iVar4 + 1;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4c50` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4a4c50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4a4c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a4c58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 4 | `0x4a4c58` | **CBRANCH** | `` | `(ram, 0x4a4ca0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4a4c5c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4a4c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a4c60` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4a4c64` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4a4c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a4c68` | **COPY** | `(unique, 0x1000006c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x4a4c6c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 12 | `0x4a4c6c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 13 | `0x4a4c6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4a4c6c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4a4c6c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4a4c6c` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4a4c6c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a4c6c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4a4c6c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 20 | `0x4a4c70` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 21 | `0x4a4c70` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4a4c74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x4a4c7c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (register, 0x4050, 4)` | Signed integer less-than-or-equal (<=) |
| 24 | `0x4a4c7c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4a4c7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4a4c7c` | **COPY** | `(unique, 0x10000064, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 27 | `0x4a4c7c` | **COPY** | `(unique, 0x10000068, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 28 | `0x4a4c84` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48000, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x4a4c84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4a4c84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4a4c84` | **COPY** | `(unique, 0x1000005c, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 32 | `0x4a4c84` | **COPY** | `(unique, 0x10000060, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 33 | `0x4a4c8c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x49300, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 34 | `0x4a4c8c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4a4c8c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4a4c8c` | **COPY** | `(unique, 0x10000054, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 37 | `0x4a4c8c` | **COPY** | `(unique, 0x10000058, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 38 | `0x4a4c94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 39 | `0x4a4c94` | **CBRANCH** | `` | `(ram, 0x4a4c6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4a4c94` | **COPY** | `(unique, 0x10000074, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 41 | `0x4a4c98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x4a4c9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x4a4c9c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 44 | `0x4a4ca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x4a4ca4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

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
| iVar4 | (unique, 0x3b200, 4) | ? | — | 108 | 185 | 77 |
| iVar4 | (unique, 0x10000054, 4) | ? | — | 127 | 210 | 83 |
| iVar4 | (unique, 0x10000058, 4) | ? | — | 127 | 211 | 84 |
| iVar4 | (register, 0x4050, 4) | ? | — | 57 | 215 | 158 |
| iVar4 | (register, 0x4050, 4) | ? | — | 184 | 185 | 1 |
| piVar5 | (unique, 0x1000006c, 8) | ? | — | 167 | 216 | 49 |
| piVar5 | (unique, 0x10000074, 8) | ? | — | 167 | 217 | 50 |
| piVar5 | (register, 0x4058, 8) | ? | — | 37 | 209 | 172 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 89 | 211 | 122 |
| iVar2 | (unique, 0x1000005c, 4) | ? | — | 129 | 212 | 83 |
| iVar2 | (unique, 0x10000060, 4) | ? | — | 129 | 213 | 84 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 42 | 150 | 108 |
| lVar3 | (register, 0x4048, 8) | ? | — | 42 | 150 | 108 |
| lVar3 | (register, 0x4048, 8) | ? | — | 17 | 150 | 133 |
| this | (register, 0x4000, 8) | ? | — | 203 | 204 | 1 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 73 | 213 | 140 |
| iVar1 | (unique, 0x10000064, 4) | ? | — | 130 | 214 | 84 |
| iVar1 | (unique, 0x10000068, 4) | ? | — | 130 | 215 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x3b200, 4) | 0x4a4c8c | MULTIEQUAL@0x4a4c6c, INT_ADD@0x4a4c98 |
| iVar4 | (register, 0x4050, 4) | 0x4a4c6c | INT_SLESSEQUAL@0x4a4c7c, COPY@0x4a4c7c |
| piVar5 | (register, 0x4058, 8) | 0x4a4c6c | PTRADD@0x4a4c6c, PTRADD@0x4a4c6c, PTRADD@0x4a4c70, LOAD@0x4a4c70 |
| iVar2 | (unique, 0x3b200, 4) | 0x4a4c84 | INT_SLESSEQUAL@0x4a4c8c, COPY@0x4a4c8c |
| lVar3 | (register, 0x4048, 8) | 0x4a4c6c | INT_ADD@0x4a4c74 |
| iVar1 | (unique, 0x3b200, 4) | 0x4a4c7c | INT_SLESSEQUAL@0x4a4c84, COPY@0x4a4c84 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 44

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4c50 | — |
| block_1 | BlockNode | B1 | 0x4a4ca0 | — |
| block_2 | BlockNode | B2 | 0x4a4c5c | — |
| block_3 | BlockNode | B3 | 0x4a4c6c | — |
| block_4 | BlockNode | B4 | 0x4a4c7c | — |
| block_5 | BlockNode | B5 | 0x4a4c7c | — |
| block_6 | BlockNode | B6 | 0x4a4c84 | — |
| block_7 | BlockNode | B7 | 0x4a4c84 | — |
| block_8 | BlockNode | B8 | 0x4a4c8c | — |
| block_9 | BlockNode | B9 | 0x4a4c8c | — |
| block_10 | BlockNode | B10 | 0x4a4c98 | — |
| stmt_0 | StmtNode | load | 0x4a4c50 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4c50 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a4c50 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a4c58 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4a4c58 | 4 |
| expr_9 | ExprNode | None (ram, 0x4a4ca0, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4a4c5c | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4c5c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a4c60 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4c64 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4c68 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a4c68 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4a4c6c | 11 |
| expr_23 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4a4c6c | 12 |
| expr_25 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a4c6c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a4c6c | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a4c6c | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a4c6c | 16 |
| expr_33 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x4a4c6c | 17 |
| expr_35 | ExprNode | (unique, 0x1000003c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a4c6c | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (... | — | — |
| stmt_38 | StmtNode | assignment | 0x4a4c6c | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4a4c70 | 20 |
| expr_41 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a4c70 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a4c74 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a4c7c | 23 |
| expr_47 | ExprNode | (unique, 0x4100, 1) (unique, 0x47c00, 4), (register, 0x4050, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4a4c7c | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a4c7c | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000064, 4), (unique, 0x10000068, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a4c7c | 26 |
| expr_53 | ExprNode | (unique, 0x10000064, 4) (unique, 0x47c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a4c7c | 27 |
| expr_55 | ExprNode | (unique, 0x10000068, 4) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a4c84 | 28 |
| expr_57 | ExprNode | (unique, 0x4100, 1) (unique, 0x48000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4a4c84 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a4c84 | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a4c84 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x48000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a4c84 | 32 |
| expr_65 | ExprNode | (unique, 0x10000060, 4) (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a4c8c | 33 |
| expr_67 | ExprNode | (unique, 0x4100, 1) (unique, 0x49300, 4), (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4a4c8c | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a4c8c | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000054, 4), (unique, 0x10000058, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a4c8c | 36 |
| expr_73 | ExprNode | (unique, 0x10000054, 4) (unique, 0x49300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a4c8c | 37 |
| expr_75 | ExprNode | (unique, 0x10000058, 4) (unique, 0x3b200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a4c94 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4a4c94 | 39 |
| expr_79 | ExprNode | None (ram, 0x4a4c6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a4c94 | 40 |
| expr_81 | ExprNode | (unique, 0x10000074, 8) (register, 0x4058, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a4c98 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | return | 0x4a4c9c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a4c9c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | return | 0x4a4ca4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a4ca4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4c50 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4a4c50 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x4a4c50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x4a4c58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 4 | 0x4a4c58 | if ((unique, 0x2400, 1)) goto (ram, 0x4a4ca0, 1) |  | (ram, 0x4a4ca0, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x4a4c5c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4a4c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 7 | 0x4a4c60 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4a4c64 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x4a4c68 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4a4c68 | (unique, 0x1000006c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000006c, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x4a4c6c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 12 | 0x4a4c6c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 13 | 0x4a4c6c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4a4c6c | (register, 0x4058, 8) = phi((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) | (register, 0x4058, 8) | (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 15 | 0x4a4c6c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 16 | 0x4a4c6c | (unique, 0x1000007c, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000007c, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4a4c6c | (unique, 0x1000003c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a4c6c | (unique, 0x47f00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 19 | 0x4a4c6c | (unique, 0xef00, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007c, 8) | inferred |
| 20 | 0x4a4c70 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 21 | 0x4a4c70 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4a4c74 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 23 | 0x4a4c7c | (unique, 0x4100, 1) = int_slessequal((unique, 0x47c00, 4), (register, 0x4050, 4)) | (unique, 0x4100, 1) | (unique, 0x47c00, 4), (register, 0x4050, 4) | inferred |
| 24 | 0x4a4c7c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 25 | 0x4a4c7c | (unique, 0x3b200, 4) = phi((unique, 0x10000064, 4), (unique, 0x10000068, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000064, 4), (unique, 0x10000068, 4) | inferred |
| 26 | 0x4a4c7c | (unique, 0x10000064, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000064, 4) | (unique, 0x47c00, 4) | inferred |
| 27 | 0x4a4c7c | (unique, 0x10000068, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000068, 4) | (register, 0x4050, 4) | inferred |
| 28 | 0x4a4c84 | (unique, 0x4100, 1) = int_slessequal((unique, 0x48000, 4), (unique, 0x3b200, 4)) | (unique, 0x4100, 1) | (unique, 0x48000, 4), (unique, 0x3b200, 4) | inferred |
| 29 | 0x4a4c84 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 30 | 0x4a4c84 | (unique, 0x3b200, 4) = phi((unique, 0x1000005c, 4), (unique, 0x10000060, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | inferred |
| 31 | 0x4a4c84 | (unique, 0x1000005c, 4) = copy((unique, 0x48000, 4)) | (unique, 0x1000005c, 4) | (unique, 0x48000, 4) | inferred |
| 32 | 0x4a4c84 | (unique, 0x10000060, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000060, 4) | (unique, 0x3b200, 4) | inferred |
| 33 | 0x4a4c8c | (unique, 0x4100, 1) = int_slessequal((unique, 0x49300, 4), (unique, 0x3b200, 4)) | (unique, 0x4100, 1) | (unique, 0x49300, 4), (unique, 0x3b200, 4) | inferred |
| 34 | 0x4a4c8c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 35 | 0x4a4c8c | (unique, 0x3b200, 4) = phi((unique, 0x10000054, 4), (unique, 0x10000058, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000054, 4), (unique, 0x10000058, 4) | inferred |
| 36 | 0x4a4c8c | (unique, 0x10000054, 4) = copy((unique, 0x49300, 4)) | (unique, 0x10000054, 4) | (unique, 0x49300, 4) | inferred |
| 37 | 0x4a4c8c | (unique, 0x10000058, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000058, 4) | (unique, 0x3b200, 4) | inferred |
| 38 | 0x4a4c94 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x4a4c94 | if ((unique, 0x2400, 1)) goto (ram, 0x4a4c6c, 1) |  | (ram, 0x4a4c6c, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x4a4c94 | (unique, 0x10000074, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000074, 8) | (register, 0x4058, 8) | inferred |
| 41 | 0x4a4c98 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 42 | 0x4a4c9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x4a4c9c | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 44 | 0x4a4ca4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x4a4ca4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4c50\n0x4a4c58"]
    BB1["Block 1\n0x4a4ca0\n0x4a4ca4"]
    BB2["Block 2\n0x4a4c5c\n0x4a4c68"]
    BB3["Block 3\n0x4a4c6c\n0x4a4c7c"]
    BB4["Block 4\n0x4a4c7c\n0x4a4c7c"]
    BB5["Block 5\n0x4a4c7c\n0x4a4c84"]
    BB6["Block 6\n0x4a4c84\n0x4a4c84"]
    BB7["Block 7\n0x4a4c84\n0x4a4c8c"]
    BB8["Block 8\n0x4a4c8c\n0x4a4c8c"]
    BB9["Block 9\n0x4a4c8c\n0x4a4c94"]
    BB10["Block 10\n0x4a4c98\n0x4a4c9c"]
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
| 0 | 0x4a4c50 | 0x4a4c58 | 0 | 2 |
| 1 | 0x4a4ca0 | 0x4a4ca4 | 1 | 0 |
| 2 | 0x4a4c5c | 0x4a4c68 | 1 | 1 |
| 3 | 0x4a4c6c | 0x4a4c7c | 2 | 2 |
| 4 | 0x4a4c7c | 0x4a4c7c | 1 | 1 |
| 5 | 0x4a4c7c | 0x4a4c84 | 2 | 2 |
| 6 | 0x4a4c84 | 0x4a4c84 | 1 | 1 |
| 7 | 0x4a4c84 | 0x4a4c8c | 2 | 2 |
| 8 | 0x4a4c8c | 0x4a4c8c | 1 | 1 |
| 9 | 0x4a4c8c | 0x4a4c94 | 2 | 2 |
| 10 | 0x4a4c98 | 0x4a4c9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4c50\n0x4a4c5b"]
    BB1["Block 1\n0x4a4c5c\n0x4a4c6b"]
    BB2["Block 2\n0x4a4c6c\n0x4a4c97"]
    BB3["Block 3\n0x4a4c98\n0x4a4c9f"]
    BB4["Block 4\n0x4a4ca0\n0x4a4ca7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4c50 | 0x4a4c5b | 3 |
| 1 | 0x4a4c5c | 0x4a4c6b | 4 |
| 2 | 0x4a4c6c | 0x4a4c97 | 11 |
| 3 | 0x4a4c98 | 0x4a4c9f | 2 |
| 4 | 0x4a4ca0 | 0x4a4ca7 | 2 |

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
    GetNoShadVectors["GetNoShadVectors"]
    GetNoShadVectors_caller["GetNoShadVectors"]
    GetNoShadVectors_caller --> GetNoShadVectors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNoShadVectors` | `CCollisionData` | `0x32a570` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946368` | — | — | DATA | No | Yes |
| `0x32a57c` | CCollisionData::GetNoShadVectors | CCollisionData | COMPUTED_CALL | Yes | Yes |
| `0x871028` | — | — | INDIRECTION | No | Yes |
| `0x8b1978` | — | — | DATA | No | Yes |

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

