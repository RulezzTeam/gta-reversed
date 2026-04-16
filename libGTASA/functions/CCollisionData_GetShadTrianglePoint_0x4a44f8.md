# Function: `GetShadTrianglePoint`

> **Qualified Name:** `CCollisionData::GetShadTrianglePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a44f8` |
| **Signature** | `void GetShadTrianglePoint(CCollisionData * this, CVector * pt, int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4a44f8` .. `0x4a4537` |

## Function Metadata

**Comment:**

ColModel.cpp:352
DWARF DIE: 4af4e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetShadTrianglePoint(CCollisionData * this, CVector * pt, int32 index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a44f8
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: void GetShadTrianglePoint(CCollisionData * this, CVector * pt, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CCollisionData * | CCollisionData
 */

/* ColModel.cpp:352
   DWARF DIE: 4af4e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetShadTrianglePoint(CCollisionData * this, CVector * pt, int32
   index) */

void __thiscall CCollisionData::GetShadTrianglePoint(CCollisionData *this,CVector *pt,int32 index)

{
  (pt->super_RwV3d).x = this->m_pTriCompressedShadVectorArray[index].super_RwV3d.x;
  (pt->super_RwV3d).y = this->m_pTriCompressedShadVectorArray[index].super_RwV3d.y;
  (pt->super_RwV3d).z = this->m_pTriCompressedShadVectorArray[index].super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a44f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4a44f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a4500` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4a4504` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 4 | `0x4a4504` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x70200, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4a4504` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a4504` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a4508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 8 | `0x4a4508` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a4508` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a450c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4a450c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a4514` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4a4518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4a4518` | **PTRADD** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4a4518` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a4518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a451c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x4a451c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a451c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a4520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4a4520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a4528` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4a452c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x4a452c` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4a452c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a452c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a4530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x4a4530` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a4530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a4534` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pt | (register, 0x4008, 8) | ? | — | 59 | 72 | 13 |
| index | (register, 0x4010, 4) | ? | — | 5 | 29 | 24 |
| this | (register, 0x4000, 8) | ? | — | 56 | 67 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pt | CVector * | 1 |
| index | typedef int32 sdword | 1 |
| this | CCollisionData * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a44f8 | — |
| stmt_0 | StmtNode | load | 0x4a44f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a44f8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a4500 | 2 |
| expr_5 | ExprNode | (unique, 0x70200, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4a4504 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a4504 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x70200, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a4504 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4504 | 6 |
| expr_13 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4a4508 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x49a00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4508 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4508 | 9 |
| expr_19 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4a450c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a450c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a4514 | 12 |
| expr_25 | ExprNode | (unique, 0x6db00, 8) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4a4518 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a4518 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_30 | StmtNode | assignment | 0x4a4518 | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a4518 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4a451c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a451c | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a451c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4a4520 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a4520 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a4528 | 22 |
| expr_45 | ExprNode | (unique, 0x6db00, 8) (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | load | 0x4a452c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a452c | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x4a452c | 25 |
| expr_51 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a452c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4a4530 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a4530 | 28 |
| expr_57 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a4530 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | return | 0x4a4534 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a44f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4a44f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x4a4500 | (unique, 0x70200, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x70200, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x4a4504 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 4 | 0x4a4504 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x70200, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x70200, 8), (const, 0xc, 8) | inferred |
| 5 | 0x4a4504 | (unique, 0x10000010, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a4504 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a4508 | *((unique, 0x10000098, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x49a00, 4) | exact |
| 8 | 0x4a4508 | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a4508 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a450c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4a450c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x4a4514 | (unique, 0x6db00, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x6db00, 8) | (register, 0x4010, 4) | inferred |
| 13 | 0x4a4518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4a4518 | (unique, 0x10000030, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 15 | 0x4a4518 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a4518 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4a451c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x4a451c | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a451c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4a4520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4a4520 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 22 | 0x4a4528 | (unique, 0x6db00, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x6db00, 8) | (register, 0x4010, 4) | inferred |
| 23 | 0x4a452c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x4a452c | (unique, 0x10000068, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 25 | 0x4a452c | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a452c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4a4530 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x4a4530 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a4530 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4a4534 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a44f8\n0x4a4534"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a44f8 | 0x4a4534 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a44f8\n0x4a4537"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a44f8 | 0x4a4537 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pt | CVector * |
| parameter | index | typedef int32 sdword |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870fa0` | — | — | INDIRECTION | No | Yes |
| `0x8b1778` | — | — | DATA | No | Yes |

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

