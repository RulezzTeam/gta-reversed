# Function: `GetTrianglePoint`

> **Qualified Name:** `CCollisionData::GetTrianglePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a44b8` |
| **Signature** | `void GetTrianglePoint(CCollisionData * this, CVector * pt, int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4a44b8` .. `0x4a44f7` |

## Function Metadata

**Comment:**

ColModel.cpp:342
DWARF DIE: 4af49f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetTrianglePoint(CCollisionData * this, CVector * pt, int32 index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a44b8
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: void GetTrianglePoint(CCollisionData * this, CVector * pt, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* ColModel.cpp:342
   DWARF DIE: 4af49f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetTrianglePoint(CCollisionData * this, CVector * pt, int32 index)
    */

void __thiscall CCollisionData::GetTrianglePoint(CCollisionData *this,CVector *pt,int32 index)

{
  (pt->super_RwV3d).x = this->m_pTriCompressedVectorArray[index].super_RwV3d.x;
  (pt->super_RwV3d).y = this->m_pTriCompressedVectorArray[index].super_RwV3d.y;
  (pt->super_RwV3d).z = this->m_pTriCompressedVectorArray[index].super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a44b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4a44b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a44c0` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4a44c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 4 | `0x4a44c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x70200, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4a44c4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a44c4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a44c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 8 | `0x4a44c8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a44c8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a44cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4a44cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a44d4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4a44d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4a44d8` | **PTRADD** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4a44d8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a44d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a44dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x4a44dc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a44dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a44e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4a44e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a44e8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4a44ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x4a44ec` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4a44ec` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a44ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a44f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x4a44f0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a44f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a44f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 56 | 67 | 11 |
| index | (register, 0x4010, 4) | ? | — | 5 | 29 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pt | CVector * | 1 |
| this | CCollisionData * | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a44b8 | — |
| stmt_0 | StmtNode | load | 0x4a44b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a44b8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a44c0 | 2 |
| expr_5 | ExprNode | (unique, 0x70200, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4a44c4 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a44c4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x70200, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a44c4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a44c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4a44c8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x49a00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a44c8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a44c8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4a44cc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a44cc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a44d4 | 12 |
| expr_25 | ExprNode | (unique, 0x6db00, 8) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4a44d8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a44d8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_30 | StmtNode | assignment | 0x4a44d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a44d8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4a44dc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a44dc | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a44dc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4a44e0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a44e0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a44e8 | 22 |
| expr_45 | ExprNode | (unique, 0x6db00, 8) (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | load | 0x4a44ec | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a44ec | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x4a44ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a44ec | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4a44f0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a44f0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a44f0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | return | 0x4a44f4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a44b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4a44b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4a44c0 | (unique, 0x70200, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x70200, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x4a44c4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 4 | 0x4a44c4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x70200, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x70200, 8), (const, 0xc, 8) | inferred |
| 5 | 0x4a44c4 | (unique, 0x10000010, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a44c4 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a44c8 | *((unique, 0x10000098, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x49a00, 4) | exact |
| 8 | 0x4a44c8 | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a44c8 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a44cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4a44cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x4a44d4 | (unique, 0x6db00, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x6db00, 8) | (register, 0x4010, 4) | inferred |
| 13 | 0x4a44d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4a44d8 | (unique, 0x10000030, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 15 | 0x4a44d8 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a44d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4a44dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x4a44dc | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a44dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4a44e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4a44e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x4a44e8 | (unique, 0x6db00, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x6db00, 8) | (register, 0x4010, 4) | inferred |
| 23 | 0x4a44ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x4a44ec | (unique, 0x10000068, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 25 | 0x4a44ec | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a44ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4a44f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x4a44f0 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a44f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4a44f4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a44b8\n0x4a44f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a44b8 | 0x4a44f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a44b8\n0x4a44f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a44b8 | 0x4a44f7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pt | CVector * |
| parameter | this | CCollisionData * |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetTrianglePoint["GetTrianglePoint"]
    GetTrianglePoint_caller["GetTrianglePoint"]
    GetTrianglePoint_caller --> GetTrianglePoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTrianglePoint` | `CCollisionData` | `0x327740` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944c50` | — | — | DATA | No | Yes |
| `0x32774c` | CCollisionData::GetTrianglePoint | CCollisionData | COMPUTED_CALL | Yes | Yes |
| `0x870f98` | — | — | INDIRECTION | No | Yes |
| `0x8b1760` | — | — | DATA | No | Yes |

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

