# Function: `Set`

> **Qualified Name:** `CColSphere::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4d0c` |
| **Signature** | `void Set(CColSphere * this, float fRadius, CVector * vecCentre, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)` |
| **Return Type** | `void` |
| **Namespace** | `CColSphere` |
| **Class** | `CColSphere` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4a4d0c` .. `0x4a4d2f` |

## Function Metadata

**Comment:**

ColSphere.cpp:14
DWARF DIE: 4b42dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Set(CColSphere * this, float fRadius, CVector * vecCentre, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4d0c
 * Qualified namespace: CColSphere
 * Class / struct (namespace): CColSphere
 * Signature: void Set(CColSphere * this, float fRadius, CVector * vecCentre, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CColSphere * | CColSphere
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* ColSphere.cpp:14
   DWARF DIE: 4b42dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Set(CColSphere * this, float fRadius, CVector * vecCentre, uint8
   nSurfaceType, uint8 nPieceType, uint8 nLighting) */

void __thiscall
CColSphere::Set(CColSphere *this,float fRadius,CVector *vecCentre,uint8 nSurfaceType,
               uint8 nPieceType,uint8 nLighting)

{
  RwReal RVar1;
  RwReal RVar2;
  
  (this->super_CSphere).m_fRadius = fRadius;
  (this->super_CSphere).m_vecCentre.super_RwV3d.z = (vecCentre->super_RwV3d).z;
  RVar1 = (vecCentre->super_RwV3d).x;
  RVar2 = (vecCentre->super_RwV3d).y;
  (this->m_data).m_nSurfaceType = nSurfaceType;
  (this->m_data).m_nPieceType = nPieceType;
  (this->m_data).m_lighting = nLighting;
  (this->super_CSphere).m_vecCentre.super_RwV3d.x = RVar1;
  (this->super_CSphere).m_vecCentre.super_RwV3d.y = RVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x4a4d0c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a4d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a4d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x4a4d10` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a4d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a4d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x4a4d14` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a4d14` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a4d14` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a4d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a4d18` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a4d18` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a4d18` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a4d18` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a4d18` | **LOAD** | `(unique, 0x100000e8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 16 | `0x4a4d18` | **LOAD** | `(unique, 0x100000ec, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 17 | `0x4a4d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4010, 1)` | Store value to memory address |
| 18 | `0x4a4d1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a4d1c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a4d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 21 | `0x4a4d20` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a4d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a4d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 24 | `0x4a4d24` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a4d24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a4d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000e8, 4)` | Store value to memory address |
| 27 | `0x4a4d28` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a4d28` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a4d28` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a4d28` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a4d28` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a4d28` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a4d28` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a4d28` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a4d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x100000ec, 4)` | Store value to memory address |
| 36 | `0x4a4d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nLighting | (register, 0x4020, 1) | ? | — | 17 | 17 | 0 |
| RVar2 | (unique, 0x100000ec, 4) | ? | — | 75 | 84 | 9 |
| nPieceType | (register, 0x4018, 1) | ? | — | 14 | 14 | 0 |
| RVar1 | (unique, 0x100000e8, 4) | ? | — | 19 | 74 | 55 |
| this | (register, 0x4000, 8) | ? | — | 45 | 80 | 35 |
| fRadius | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| nSurfaceType | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| vecCentre | (register, 0x4008, 8) | ? | — | 47 | 72 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nLighting | typedef uint8 uchar | 1 |
| nPieceType | typedef uint8 uchar | 1 |
| this | CColSphere * | 1 |
| fRadius | float | 1 |
| nSurfaceType | typedef uint8 uchar | 1 |
| vecCentre | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4d0c | — |
| stmt_0 | StmtNode | store | 0x4a4d0c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4d0c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a4d0c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4a4d10 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a4d10 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a4d10 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x4a4d14 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a4d14 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4d14 | 8 |
| expr_17 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4d14 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a4d14 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a4d18 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a4d18 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a4d18 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a4d18 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4a4d18 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e8, 4) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4a4d18 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ec, 4) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4a4d1c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4010, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a4d1c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a4d1c | 19 |
| expr_39 | ExprNode | (unique, 0x10000040, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4a4d20 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a4d20 | 21 |
| expr_43 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a4d20 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4a4d24 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a4d24 | 24 |
| expr_49 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a4d24 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4a4d28 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000e8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a4d28 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a4d28 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a4d28 | 29 |
| expr_59 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a4d28 | 30 |
| expr_61 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a4d28 | 31 |
| expr_63 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a4d28 | 32 |
| expr_65 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a4d28 | 33 |
| expr_67 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a4d28 | 34 |
| expr_69 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x4a4d28 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x100000ec, 4) | — | — |
| stmt_72 | StmtNode | return | 0x4a4d2c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4d0c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x4a4d0c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4a4d0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x4a4d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x4a4d10 | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a4d10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4a4d14 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x4a4d14 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a4d14 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a4d14 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a4d14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4a4d18 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a4d18 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a4d18 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a4d18 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4a4d18 | (unique, 0x100000e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000e8, 4) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 16 | 0x4a4d18 | (unique, 0x100000ec, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000ec, 4) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 17 | 0x4a4d1c | *((unique, 0x10000040, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4010, 1) | exact |
| 18 | 0x4a4d1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x4a4d1c | (unique, 0x10000040, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a4d20 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 21 | 0x4a4d20 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x4a4d20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0x1, 8) | inferred |
| 23 | 0x4a4d24 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 24 | 0x4a4d24 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x4a4d24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x2, 8) | inferred |
| 26 | 0x4a4d28 | *((unique, 0x10000108, 8)) = (unique, 0x100000e8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000e8, 4) | exact |
| 27 | 0x4a4d28 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a4d28 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a4d28 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a4d28 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a4d28 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a4d28 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a4d28 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a4d28 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x4, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4a4d28 | *((unique, 0x10000128, 8)) = (unique, 0x100000ec, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x100000ec, 4) | exact |
| 36 | 0x4a4d2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4d0c\n0x4a4d2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4d0c | 0x4a4d2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4d0c\n0x4a4d2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4d0c | 0x4a4d2f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nLighting | typedef uint8 uchar |
| parameter | nPieceType | typedef uint8 uchar |
| parameter | this | CColSphere * |
| parameter | fRadius | float |
| parameter | nSurfaceType | typedef uint8 uchar |
| parameter | vecCentre | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    Set_caller["Set"]
    Set_caller --> Set
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Set` | `CColSphere` | `0x32b450` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ad8` | — | — | DATA | No | Yes |
| `0x32b45c` | CColSphere::Set | CColSphere | COMPUTED_CALL | Yes | Yes |
| `0x871040` | — | — | INDIRECTION | No | Yes |
| `0x8b19c0` | — | — | DATA | No | Yes |

## Class Context: `CColSphere`

```mermaid
classDiagram
    class CColSphere {
        CSphere super_CSphere
        ColData m_data
        IntersectEdge()
        IntersectRay()
        IntersectSphere()
        Set()
        IntersectPoint()
    }
    note "No inheritance relations found"
```

