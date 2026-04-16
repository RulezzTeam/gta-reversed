# Function: `Find2HighestPoints`

> **Qualified Name:** `CCover::Find2HighestPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d613c` |
| **Signature** | `void Find2HighestPoints(CColTriangle * pTriangle, CVector * pVertices, Int32 * Vertex1, Int32 * Vertex2)` |
| **Return Type** | `void` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6d613c` .. `0x6d61c3` |

## Function Metadata

**Comment:**

cover.cpp:760
DWARF DIE: e6faba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d613c
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: void Find2HighestPoints(CColTriangle * pTriangle, CVector * pVertices, Int32 * Vertex1, Int32 * Vertex2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: Int32 * | Int32
 * TYPE: int32 * | int32
 * TYPE: CVector * | CVector
 */

/* cover.cpp:760
   DWARF DIE: e6faba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCover::Find2HighestPoints
               (CColTriangle *pTriangle,CVector *pVertices,Int32 *Vertex1,Int32 *Vertex2)

{
  int iVar1;
  int iVar2;
  int32 *piVar3;
  int32 *piVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = pTriangle->m_nIndex1;
  fVar6 = pVertices[iVar1].super_RwV3d.z;
  piVar3 = &pTriangle->m_nIndex2;
  iVar2 = *piVar3;
  fVar5 = pVertices[iVar2].super_RwV3d.z;
  if ((((fVar5 <= fVar6) ||
       (piVar4 = &pTriangle->m_nIndex3, pVertices[*piVar4].super_RwV3d.z <= fVar6)) &&
      (piVar4 = piVar3, iVar2 = iVar1, fVar5 < fVar6)) &&
     (fVar5 < pVertices[pTriangle->m_nIndex3].super_RwV3d.z)) {
    piVar4 = &pTriangle->m_nIndex3;
  }
  *Vertex1 = iVar2;
  *Vertex2 = *piVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d613c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 1 | `0x6d613c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6d613c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d614c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6d614c` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6d614c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d614c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000034, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d6150` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 8 | `0x6d6150` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x6d6150` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d615c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6d615c` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6d615c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d615c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d6160` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 15 | `0x6d6164` | **CBRANCH** | `` | `(ram, 0x6d6190, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6d616c` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 17 | `0x6d616c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6d616c` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d6178` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6d6178` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6d6178` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d6178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d617c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 24 | `0x6d6180` | **CBRANCH** | `` | `(ram, 0x6d6190, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6d6190` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 26 | `0x6d6194` | **CBRANCH** | `` | `(ram, 0x6d61b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6d6194` | **COPY** | `(unique, 0x100000de, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 28 | `0x6d6194` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x4cd00, 4)` | Direct copy/assignment of a value |
| 29 | `0x6d6198` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 30 | `0x6d6198` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x6d6198` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d61a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6d61a4` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d61a4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d61a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d61a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 37 | `0x6d61ac` | **CBRANCH** | `` | `(ram, 0x6d61b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6d61b0` | **COPY** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 39 | `0x6d61b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 40 | `0x6d61b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000de, 8), (unique, 0x100000de, 8), (unique, 0x100000ee...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6d61b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000f6, 4), (unique, 0x100000f6...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6d61b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 43 | `0x6d61bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x6d61c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | ? | — | 21 | 207 | 186 |
| fVar6 | (register, 0x5020, 4) | ? | — | 10 | 203 | 193 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 1 | 260 | 259 |
| pTriangle | (register, 0x4000, 8) | ? | — | 231 | 246 | 15 |
| iVar2 | (unique, 0x4cb00, 4) | ? | — | 16 | 212 | 196 |
| iVar2 | (unique, 0x100000f6, 4) | ? | — | 212 | 260 | 48 |
| iVar2 | (register, 0x4040, 4) | ? | — | 73 | 212 | 139 |
| Vertex1 | (register, 0x4010, 8) | ? | — | 73 | 73 | 0 |
| piVar3 | (register, 0x4048, 8) | ? | — | 16 | 257 | 241 |
| pVertices | (register, 0x4008, 8) | ? | — | 233 | 248 | 15 |
| piVar4 | (unique, 0x100000de, 8) | ? | — | 170 | 257 | 87 |
| piVar4 | (unique, 0x100000ee, 8) | ? | — | 170 | 259 | 89 |
| piVar4 | (register, 0x4048, 8) | ? | — | 75 | 170 | 95 |
| piVar4 | (register, 0x4058, 8) | ? | — | 42 | 241 | 199 |
| Vertex2 | (register, 0x4018, 8) | ? | — | 78 | 78 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTriangle | CColTriangle * | 1 |
| Vertex1 | Int32 * | 1 |
| pVertices | CVector * | 1 |
| Vertex2 | Int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x6d61b4 | STORE@0x6d61b4 |
| piVar4 | (register, 0x4048, 8) | 0x6d61b4 | LOAD@0x6d61b8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 43

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d613c | — |
| block_1 | BlockNode | B1 | 0x6d6168 | — |
| block_2 | BlockNode | B2 | 0x6d6190 | — |
| block_3 | BlockNode | B3 | 0x6d6198 | — |
| block_4 | BlockNode | B4 | 0x6d61b0 | — |
| block_5 | BlockNode | B5 | 0x6d61b4 | — |
| stmt_0 | StmtNode | load | 0x6d613c | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d613c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d613c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6d614c | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d614c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x6d614c | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d614c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000034, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6d6150 | 7 |
| expr_15 | ExprNode | (unique, 0x4cb00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6150 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x4cb00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d6150 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6d615c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d615c | 11 |
| expr_23 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x6d615c | 12 |
| expr_25 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d615c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d6160 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6d6164 | 15 |
| expr_31 | ExprNode | None (ram, 0x6d6190, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6d616c | 16 |
| expr_33 | ExprNode | (unique, 0x4cb00, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d616c | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (unique, 0x4cb00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d616c | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6d6178 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d6178 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4008, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x6d6178 | 21 |
| expr_43 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d6178 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d617c | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6d6180 | 24 |
| expr_49 | ExprNode | None (ram, 0x6d6190, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d6190 | 25 |
| expr_51 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6d6194 | 26 |
| expr_53 | ExprNode | None (ram, 0x6d61b4, 1), (register, 0x100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d6194 | 27 |
| expr_55 | ExprNode | (unique, 0x100000de, 8) (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d6194 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f6, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | load | 0x6d6198 | 29 |
| expr_59 | ExprNode | (unique, 0x4cb00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d6198 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (unique, 0x4cb00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d6198 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6d61a4 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d61a4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x6d61a4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d61a4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d61a8 | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6d61ac | 37 |
| expr_75 | ExprNode | None (ram, 0x6d61b4, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d61b0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6d61b4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d61b4 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x100000de, 8), (unique, 0x100000de, 8), (uniq... | — | — |
| stmt_82 | StmtNode | assignment | 0x6d61b4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (unique, 0x100000f6, 4), (unique, 0x100000f6, 4), (uniq... | — | — |
| stmt_84 | StmtNode | load | 0x6d61b8 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6d61bc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | return | 0x6d61c0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d613c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 1 | 0x6d613c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6d613c | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d614c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6d614c | (unique, 0x1000002c, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000002c, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 5 | 0x6d614c | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d614c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000034, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6d6150 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 8 | 0x6d6150 | (register, 0x4050, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4050, 8) | (unique, 0x4cb00, 4) | inferred |
| 9 | 0x6d6150 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x6d615c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6d615c | (unique, 0x10000054, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 12 | 0x6d615c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d615c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6d6160 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x6d6164 | if ((register, 0x100, 1)) goto (ram, 0x6d6190, 1) |  | (ram, 0x6d6190, 1), (register, 0x100, 1) | inferred |
| 16 | 0x6d616c | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 17 | 0x6d616c | (register, 0x4060, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4060, 8) | (unique, 0x4cb00, 4) | inferred |
| 18 | 0x6d616c | (register, 0x4058, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6d6178 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6d6178 | (unique, 0x1000007c, 8) = ptradd((register, 0x4008, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0x1000007c, 8) | (register, 0x4008, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 21 | 0x6d6178 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6d6178 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6d617c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x6d6180 | if ((register, 0x100, 1)) goto (ram, 0x6d6190, 1) |  | (ram, 0x6d6190, 1), (register, 0x100, 1) | inferred |
| 25 | 0x6d6190 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x6d6194 | if ((register, 0x100, 1)) goto (ram, 0x6d61b4, 1) |  | (ram, 0x6d61b4, 1), (register, 0x100, 1) | inferred |
| 27 | 0x6d6194 | (unique, 0x100000de, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000de, 8) | (register, 0x4048, 8) | inferred |
| 28 | 0x6d6194 | (unique, 0x100000f6, 4) = copy((unique, 0x4cd00, 4)) | (unique, 0x100000f6, 4) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x6d6198 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 30 | 0x6d6198 | (register, 0x4050, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4050, 8) | (unique, 0x4cb00, 4) | inferred |
| 31 | 0x6d6198 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6d61a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6d61a4 | (unique, 0x100000a4, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 34 | 0x6d61a4 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6d61a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6d61a8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x6d61ac | if ((register, 0x100, 1)) goto (ram, 0x6d61b4, 1) |  | (ram, 0x6d61b4, 1), (register, 0x100, 1) | inferred |
| 38 | 0x6d61b0 | (unique, 0x100000ee, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x6d61b4 | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 40 | 0x6d61b4 | (register, 0x4048, 8) = phi((unique, 0x100000de, 8), (unique, 0x100000de, 8), (unique, 0x100000ee, 8), (register, 0x4058, 8)) | (register, 0x4048, 8) | (unique, 0x100000de, 8), (unique, 0x100000de, 8), (unique, 0x100000... | inferred |
| 41 | 0x6d61b4 | (register, 0x4040, 4) = phi((unique, 0x100000f6, 4), (unique, 0x100000f6, 4), (unique, 0x100000f6, 4), (unique, 0x4cb00, 4)) | (register, 0x4040, 4) | (unique, 0x100000f6, 4), (unique, 0x100000f6, 4), (unique, 0x100000... | inferred |
| 42 | 0x6d61b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 43 | 0x6d61bc | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x6d61c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d613c\n0x6d6164"]
    BB1["Block 1\n0x6d6168\n0x6d6180"]
    BB2["Block 2\n0x6d6190\n0x6d6194"]
    BB3["Block 3\n0x6d6198\n0x6d61ac"]
    BB4["Block 4\n0x6d61b0\n0x6d61b0"]
    BB5["Block 5\n0x6d61b4\n0x6d61c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d613c | 0x6d6164 | 0 | 2 |
| 1 | 0x6d6168 | 0x6d6180 | 1 | 2 |
| 2 | 0x6d6190 | 0x6d6194 | 2 | 2 |
| 3 | 0x6d6198 | 0x6d61ac | 1 | 2 |
| 4 | 0x6d61b0 | 0x6d61b0 | 1 | 1 |
| 5 | 0x6d61b4 | 0x6d61c0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6d613c\n0x6d6167"]
    BB1["Block 1\n0x6d6168\n0x6d6183"]
    BB2["Block 2\n0x6d6184\n0x6d618f"]
    BB3["Block 3\n0x6d6190\n0x6d6197"]
    BB4["Block 4\n0x6d6198\n0x6d61af"]
    BB5["Block 5\n0x6d61b0\n0x6d61b3"]
    BB6["Block 6\n0x6d61b4\n0x6d61c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d613c | 0x6d6167 | 11 |
| 1 | 0x6d6168 | 0x6d6183 | 7 |
| 2 | 0x6d6184 | 0x6d618f | 3 |
| 3 | 0x6d6190 | 0x6d6197 | 2 |
| 4 | 0x6d6198 | 0x6d61af | 6 |
| 5 | 0x6d61b0 | 0x6d61b3 | 1 |
| 6 | 0x6d61b4 | 0x6d61c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTriangle | CColTriangle * |
| parameter | Vertex1 | Int32 * |
| parameter | pVertices | CVector * |
| parameter | Vertex2 | Int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e978` | — | — | INDIRECTION | No | Yes |
| `0x8e9e58` | — | — | DATA | No | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

