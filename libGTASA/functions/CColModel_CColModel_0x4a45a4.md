# Function: `CColModel`

> **Qualified Name:** `CColModel::CColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a45a4` |
| **Signature** | `void CColModel(CColModel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4a45a4` .. `0x4a45d3` |

## Function Metadata

**Comment:**

ColModel.cpp:406
DWARF DIE: 4af5df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CColModel(CColModel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a45a4
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void CColModel(CColModel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CColModel * | CColModel
 * TYPE: byte | byte
 */

/* ColModel.cpp:406
   DWARF DIE: 4af5df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CColModel(CColModel * this) */

void __thiscall CColModel::CColModel(CColModel *this)

{
  byte bVar1;
  
  bVar1 = this->field_0x29;
                    /* Begin: inline void CBoundingBox(CBoundingBox * this) */
  this->m_level = '\0';
  this->m_pColData = (CCollisionData *)0x0;
  (this->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y = -1.0;
  (this->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z = -1.0;
  *(undefined8 *)&(this->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z = 0xbf8000003f800000;
  (this->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x = 1.0;
  (this->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y = 1.0;
  this->field_0x29 = bVar1 & 0xf8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a45a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a45a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a45b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 3 | `0x4a45bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x4a45bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a45c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x4a45c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a45c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 8 | `0x4a45c4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a45c4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a45c4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a45c4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a45c4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a45c4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a45c4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a45c4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a45c4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a45c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 18 | `0x4a45c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xbf8000003f80000...` | Store value to memory address |
| 19 | `0x4a45c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 20 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a45c8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a45c8` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a45c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 35 | `0x4a45c8` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 36 | `0x4a45cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 37 | `0x4a45cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a45d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 46 | 54 | 8 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2 | 41 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColModel * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a45a4 | — |
| stmt_0 | StmtNode | load | 0x4a45a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a45a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a45b8 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_6 | StmtNode | store | 0x4a45bc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a45bc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4a45c0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a45c0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4a45c4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xbf800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a45c4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a45c4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a45c4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a45c4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a45c4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a45c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a45c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a45c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a45c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4a45c4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xbf800000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x4a45c8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xbf8000003f800000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4a45c8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x3f800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a45c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a45c8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a45c8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a45c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a45c8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a45c8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a45c8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a45c8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a45c8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a45c8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a45c8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a45c8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a45c8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a45c8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4a45c8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a45c8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4a45cc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a45cc | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_76 | StmtNode | return | 0x4a45d0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a45a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a45a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 2 | 0x4a45b8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 3 | 0x4a45bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x4a45bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x4a45c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x4a45c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x4a45c4 | *((unique, 0x100000f8, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xbf800000, 4) | exact |
| 8 | 0x4a45c4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a45c4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a45c4 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0xc, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0xc, 8) | inferred |
| 11 | 0x4a45c4 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a45c4 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x4, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4a45c4 | (unique, 0x10000100, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a45c4 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0xc, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0xc, 8) | inferred |
| 15 | 0x4a45c4 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a45c4 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4a45c4 | *((unique, 0x10000118, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xbf800000, 4) | exact |
| 18 | 0x4a45c8 | *((unique, 0x10000160, 8)) = (const, 0xbf8000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xbf8000003f800... | exact |
| 19 | 0x4a45c8 | *((unique, 0x10000138, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x3f800000, 4) | exact |
| 20 | 0x4a45c8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a45c8 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a45c8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a45c8 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a45c8 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a45c8 | (unique, 0x10000008, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4a45c8 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4a45c8 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a45c8 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a45c8 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a45c8 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a45c8 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a45c8 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a45c8 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x4, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4a45c8 | *((unique, 0x10000158, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x3f800000, 4) | exact |
| 35 | 0x4a45c8 | (unique, 0x10000160, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000008, 8) | inferred |
| 36 | 0x4a45cc | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 37 | 0x4a45cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 38 | 0x4a45d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a45a4\n0x4a45d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a45a4 | 0x4a45d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a45a4\n0x4a45d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a45a4 | 0x4a45d3 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CColModel["CColModel"]
    CColModel_caller["CColModel"]
    CColModel_caller --> CColModel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CColModel` | `CColModel` | `0x32ac70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9466e8` | — | — | DATA | No | Yes |
| `0x32ac7c` | CColModel::CColModel | CColModel | COMPUTED_CALL | Yes | Yes |
| `0x870fc0` | — | — | INDIRECTION | No | Yes |
| `0x8b17e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CColModel::CColModel | CColModel | DATA | Yes | Yes |

## Class Context: `CColModel`

```mermaid
classDiagram
    class CColModel {
        CBoundingBox super_CBoundingBox
        uint8 m_level
        uint8:1 m_hasCollisionVolumes
        uint8:1 m_useSingleAlloc
        uint8:1 m_deleteUncompressed
        AllocateData()
        operator_new()
        AllocateData()
        RemoveCollisionVolumes()
        MakeMultipleAlloc()
    }
    note "No inheritance relations found"
```

