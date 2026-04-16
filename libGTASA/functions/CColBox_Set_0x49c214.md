# Function: `Set`

> **Qualified Name:** `CColBox::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c214` |
| **Signature** | `void Set(CColBox * this, CVector * vecMin, CVector * vecMax, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)` |
| **Return Type** | `void` |
| **Namespace** | `CColBox` |
| **Class** | `CColBox` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x49c214` .. `0x49c243` |

## Function Metadata

**Comment:**

ColBox.cpp:57
DWARF DIE: 49383a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Set(CColBox * this, CVector * vecMin, CVector * vecMax, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c214
 * Qualified namespace: CColBox
 * Class / struct (namespace): CColBox
 * Signature: void Set(CColBox * this, CVector * vecMin, CVector * vecMax, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CColBox * | CColBox
 * TYPE: CVector * | CVector
 */

/* ColBox.cpp:57
   DWARF DIE: 49383a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Set(CColBox * this, CVector * vecMin, CVector * vecMax, uint8
   nSurfaceType, uint8 nPieceType, uint8 nLighting) */

void __thiscall
CColBox::Set(CColBox *this,CVector *vecMin,CVector *vecMax,uint8 nSurfaceType,uint8 nPieceType,
            uint8 nLighting)

{
  RwReal RVar1;
  RwReal RVar2;
  
  (this->super_CBox).m_vecMin.super_RwV3d.z = (vecMin->super_RwV3d).z;
  RVar1 = (vecMin->super_RwV3d).y;
  (this->super_CBox).m_vecMin.super_RwV3d.x = (vecMin->super_RwV3d).x;
  (this->super_CBox).m_vecMin.super_RwV3d.y = RVar1;
  (this->super_CBox).m_vecMax.super_RwV3d.z = (vecMax->super_RwV3d).z;
  RVar1 = (vecMax->super_RwV3d).x;
  RVar2 = (vecMax->super_RwV3d).y;
  (this->m_data).m_nSurfaceType = nSurfaceType;
  (this->m_data).m_nPieceType = nPieceType;
  (this->m_data).m_lighting = nLighting;
  (this->super_CBox).m_vecMax.super_RwV3d.x = RVar1;
  (this->super_CBox).m_vecMax.super_RwV3d.y = RVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x49c214` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49c218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x49c218` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49c218` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49c218` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49c218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49c21c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49c21c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49c21c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49c21c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49c21c` | **LOAD** | `(unique, 0x10000148, 4)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 13 | `0x49c21c` | **LOAD** | `(unique, 0x1000014c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 14 | `0x49c220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x10000148, 4)` | Store value to memory address |
| 15 | `0x49c220` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49c220` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49c220` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49c220` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49c220` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49c220` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49c220` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49c220` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49c220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x1000014c, 4)` | Store value to memory address |
| 24 | `0x49c224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x49c224` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49c224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49c228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x49c228` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49c228` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49c228` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49c228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49c22c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49c22c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49c22c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49c22c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49c22c` | **LOAD** | `(unique, 0x100001b0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 37 | `0x49c22c` | **LOAD** | `(unique, 0x100001b4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 38 | `0x49c230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4018, 1)` | Store value to memory address |
| 39 | `0x49c230` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49c230` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49c234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 42 | `0x49c234` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49c234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000068, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49c238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 45 | `0x49c238` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x49c238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000078, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x49c23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x100001b0, 4)` | Store value to memory address |
| 48 | `0x49c23c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49c23c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49c23c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x49c23c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49c23c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49c23c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x49c23c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x49c23c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x49c23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001b4, 4)` | Store value to memory address |
| 57 | `0x49c240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nLighting | (register, 0x4028, 1) | ? | — | 24 | 24 | 0 |
| RVar2 | (unique, 0x100001b4, 4) | ? | — | 112 | 121 | 9 |
| this | (register, 0x4000, 8) | ? | — | 57 | 117 | 60 |
| RVar1 | (unique, 0x1000014c, 4) | ? | — | 97 | 106 | 9 |
| RVar1 | (unique, 0x100001b0, 4) | ? | — | 27 | 111 | 84 |
| vecMax | (register, 0x4010, 8) | ? | — | 61 | 109 | 48 |
| vecMin | (register, 0x4008, 8) | ? | — | 55 | 94 | 39 |
| nPieceType | (register, 0x4020, 1) | ? | — | 21 | 21 | 0 |
| nSurfaceType | (register, 0x4018, 1) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nLighting | typedef uint8 uchar | 1 |
| this | CColBox * | 1 |
| vecMax | CVector * | 1 |
| vecMin | CVector * | 1 |
| nPieceType | typedef uint8 uchar | 1 |
| nSurfaceType | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c214 | — |
| stmt_0 | StmtNode | load | 0x49c214 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c214 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c214 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x49c218 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49c218 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c218 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c218 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c218 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49c21c | 8 |
| expr_17 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c21c | 9 |
| expr_19 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c21c | 10 |
| expr_21 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c21c | 11 |
| expr_23 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x49c21c | 12 |
| expr_25 | ExprNode | (unique, 0x10000148, 4) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_26 | StmtNode | load | 0x49c21c | 13 |
| expr_27 | ExprNode | (unique, 0x1000014c, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_28 | StmtNode | store | 0x49c220 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x10000148, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c220 | 15 |
| expr_31 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c220 | 16 |
| expr_33 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c220 | 17 |
| expr_35 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49c220 | 18 |
| expr_37 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49c220 | 19 |
| expr_39 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c220 | 20 |
| expr_41 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49c220 | 21 |
| expr_43 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c220 | 22 |
| expr_45 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x49c220 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x1000014c, 4) | — | — |
| stmt_48 | StmtNode | load | 0x49c224 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c224 | 25 |
| expr_51 | ExprNode | (unique, 0x10000030, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c224 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x49c228 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c228 | 28 |
| expr_57 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49c228 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000040, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49c228 | 30 |
| expr_61 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49c228 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c22c | 32 |
| expr_65 | ExprNode | (unique, 0x10000190, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c22c | 33 |
| expr_67 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49c22c | 34 |
| expr_69 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49c22c | 35 |
| expr_71 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x49c22c | 36 |
| expr_73 | ExprNode | (unique, 0x100001b0, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_74 | StmtNode | load | 0x49c22c | 37 |
| expr_75 | ExprNode | (unique, 0x100001b4, 4) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x49c230 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4018, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c230 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49c230 | 40 |
| expr_81 | ExprNode | (unique, 0x10000060, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x49c234 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x49c234 | 42 |
| expr_85 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49c234 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000068, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x49c238 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x49c238 | 45 |
| expr_91 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49c238 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000078, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | store | 0x49c23c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x100001b0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49c23c | 48 |
| expr_97 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49c23c | 49 |
| expr_99 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49c23c | 50 |
| expr_101 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49c23c | 51 |
| expr_103 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49c23c | 52 |
| expr_105 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49c23c | 53 |
| expr_107 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49c23c | 54 |
| expr_109 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49c23c | 55 |
| expr_111 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x49c23c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001b4, 4) | — | — |
| stmt_114 | StmtNode | return | 0x49c240 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x49c214 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49c214 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x49c218 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x49c218 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49c218 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x49c218 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49c218 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 8 | 0x49c21c | (unique, 0x10000128, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49c21c | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 10 | 0x49c21c | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49c21c | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x4, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x4, 8) | inferred |
| 12 | 0x49c21c | (unique, 0x10000148, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000148, 4) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 13 | 0x49c21c | (unique, 0x1000014c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014c, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 14 | 0x49c220 | *((unique, 0x10000168, 8)) = (unique, 0x10000148, 4) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x10000148, 4) | exact |
| 15 | 0x49c220 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49c220 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49c220 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49c220 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49c220 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49c220 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 21 | 0x49c220 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49c220 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x4, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x4, 8) | inferred |
| 23 | 0x49c220 | *((unique, 0x10000188, 8)) = (unique, 0x1000014c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x1000014c, 4) | exact |
| 24 | 0x49c224 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x49c224 | (unique, 0x10000030, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x49c224 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 27 | 0x49c228 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x49c228 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49c228 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000040, 8), (const, 0xc, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000040, 8), (const, 0xc, 8) | inferred |
| 30 | 0x49c228 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x49c228 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 32 | 0x49c22c | (unique, 0x10000190, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49c22c | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49c22c | (unique, 0x100001a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 35 | 0x49c22c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x4, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x4, 8) | inferred |
| 36 | 0x49c22c | (unique, 0x100001b0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b0, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 37 | 0x49c22c | (unique, 0x100001b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b4, 4) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 38 | 0x49c230 | *((unique, 0x10000060, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4018, 1) | exact |
| 39 | 0x49c230 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x49c230 | (unique, 0x10000060, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x49c234 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 42 | 0x49c234 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x49c234 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000068, 8), (const, 0x1, 8) | inferred |
| 44 | 0x49c238 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 45 | 0x49c238 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x49c238 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000078, 8), (const, 0x2, 8) | inferred |
| 47 | 0x49c23c | *((unique, 0x100001d0, 8)) = (unique, 0x100001b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x100001b0, 4) | exact |
| 48 | 0x49c23c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x49c23c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0xc, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0xc, 8) | inferred |
| 50 | 0x49c23c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x49c23c | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x49c23c | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x49c23c | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0xc, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0xc, 8) | inferred |
| 54 | 0x49c23c | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x49c23c | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 56 | 0x49c23c | *((unique, 0x100001f0, 8)) = (unique, 0x100001b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001b4, 4) | exact |
| 57 | 0x49c240 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c214\n0x49c240"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c214 | 0x49c240 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c214\n0x49c243"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c214 | 0x49c243 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nLighting | typedef uint8 uchar |
| parameter | this | CColBox * |
| parameter | vecMax | CVector * |
| parameter | vecMin | CVector * |
| parameter | nPieceType | typedef uint8 uchar |
| parameter | nSurfaceType | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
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
| `Set` | `CColBox` | `0x3241b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943188` | — | — | DATA | No | Yes |
| `0x3241bc` | CColBox::Set | CColBox | COMPUTED_CALL | Yes | Yes |
| `0x870d28` | — | — | INDIRECTION | No | Yes |
| `0x8b0d10` | — | — | DATA | No | Yes |

## Class Context: `CColBox`

```mermaid
classDiagram
    class CColBox {
        CBox super_CBox
        ColData m_data
        Set()
        operator=()
        Set()
        operator=()
    }
    note "No inheritance relations found"
```

