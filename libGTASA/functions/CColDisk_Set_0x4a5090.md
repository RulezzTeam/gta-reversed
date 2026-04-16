# Function: `Set`

> **Qualified Name:** `CColDisk::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a5090` |
| **Signature** | `void Set(CColDisk * this, float fRadius, CVector * vecCentre, CVector * vecThickness, float fThickness, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)` |
| **Return Type** | `void` |
| **Namespace** | `CColDisk` |
| **Class** | `CColDisk` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4a5090` .. `0x4a50c7` |

## Function Metadata

**Comment:**

ColSphere.cpp:130
DWARF DIE: 4b4caf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Set(CColDisk * this, float fRadius, CVector * vecCentre, CVector * vecThickness, float fThickness, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a5090
 * Qualified namespace: CColDisk
 * Class / struct (namespace): CColDisk
 * Signature: void Set(CColDisk * this, float fRadius, CVector * vecCentre, CVector * vecThickness, float fThickness, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CColDisk * | CColDisk
 */

/* ColSphere.cpp:130
   DWARF DIE: 4b4caf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Set(CColDisk * this, float fRadius, CVector * vecCentre, CVector *
   vecThickness, float fThickness, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting) */

void __thiscall
CColDisk::Set(CColDisk *this,float fRadius,CVector *vecCentre,CVector *vecThickness,float fThickness
             ,uint8 nSurfaceType,uint8 nPieceType,uint8 nLighting)

{
  RwReal RVar1;
  RwReal RVar2;
  
  (this->super_CColSphere).super_CSphere.m_fRadius = fRadius;
  (this->super_CColSphere).super_CSphere.m_vecCentre.super_RwV3d.z = (vecCentre->super_RwV3d).z;
  RVar1 = (vecCentre->super_RwV3d).y;
  (this->super_CColSphere).super_CSphere.m_vecCentre.super_RwV3d.x = (vecCentre->super_RwV3d).x;
  (this->super_CColSphere).super_CSphere.m_vecCentre.super_RwV3d.y = RVar1;
  (this->m_vecThickness).super_RwV3d.z = (vecThickness->super_RwV3d).z;
  RVar1 = (vecThickness->super_RwV3d).x;
  RVar2 = (vecThickness->super_RwV3d).y;
  this->m_fThickness = fThickness;
  (this->super_CColSphere).m_data.m_nSurfaceType = nSurfaceType;
  (this->super_CColSphere).m_data.m_nPieceType = nPieceType;
  (this->m_vecThickness).super_RwV3d.x = RVar1;
  (this->m_vecThickness).super_RwV3d.y = RVar2;
  (this->super_CColSphere).m_data.m_lighting = nLighting;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x4a5090` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a5090` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a5090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a5094` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4a5094` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a5094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a5098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x4a5098` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a5098` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a5098` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a5098` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a5098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a509c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a509c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a509c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a509c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a509c` | **LOAD** | `(unique, 0x100001a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 18 | `0x4a509c` | **LOAD** | `(unique, 0x100001a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 19 | `0x4a50a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001a0, 4)` | Store value to memory address |
| 20 | `0x4a50a0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a50a0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a50a0` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a50a0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a50a0` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a50a0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a50a0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a50a0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a50a0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a50a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x100001a4, 4)` | Store value to memory address |
| 30 | `0x4a50a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x4a50a4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a50a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a50a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x4a50a8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a50a8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a50a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a50ac` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a50ac` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a50ac` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a50ac` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a50ac` | **LOAD** | `(unique, 0x10000208, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 42 | `0x4a50ac` | **LOAD** | `(unique, 0x1000020c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 43 | `0x4a50b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 44 | `0x4a50b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a50b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x4018, 1)` | Store value to memory address |
| 46 | `0x4a50b4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a50b4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4a50b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000070, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a50b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 50 | `0x4a50b8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a50b8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000088, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a50b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000108, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a50bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x10000208, 4)` | Store value to memory address |
| 54 | `0x4a50bc` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a50bc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a50bc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a50bc` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a50bc` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a50bc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a50bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x1000020c, 4)` | Store value to memory address |
| 61 | `0x4a50c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 62 | `0x4a50c0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a50c0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a50c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000118, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a50c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| fRadius | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| vecThickness | (register, 0x4010, 8) | ? | — | 67 | 124 | 57 |
| RVar2 | (unique, 0x1000020c, 4) | ? | — | 127 | 134 | 7 |
| vecCentre | (register, 0x4008, 8) | ? | — | 61 | 109 | 48 |
| RVar1 | (unique, 0x100001a4, 4) | ? | — | 112 | 121 | 9 |
| RVar1 | (unique, 0x10000208, 4) | ? | — | 28 | 126 | 98 |
| nSurfaceType | (register, 0x4018, 1) | ? | — | 22 | 22 | 0 |
| fThickness | (register, 0x5020, 4) | ? | — | 19 | 19 | 0 |
| this | (register, 0x4000, 8) | ? | — | 59 | 131 | 72 |
| nLighting | (register, 0x4028, 1) | ? | — | 31 | 31 | 0 |
| nPieceType | (register, 0x4020, 1) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRadius | float | 1 |
| vecThickness | CVector * | 1 |
| vecCentre | CVector * | 1 |
| nSurfaceType | typedef uint8 uchar | 1 |
| fThickness | float | 1 |
| this | CColDisk * | 1 |
| nLighting | typedef uint8 uchar | 1 |
| nPieceType | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a5090 | — |
| stmt_0 | StmtNode | store | 0x4a5090 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a5090 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a5090 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a5090 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4a5094 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a5094 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a5094 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4a5098 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a5098 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a5098 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a5098 | 10 |
| expr_21 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a5098 | 11 |
| expr_23 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5098 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a509c | 13 |
| expr_27 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a509c | 14 |
| expr_29 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a509c | 15 |
| expr_31 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a509c | 16 |
| expr_33 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4a509c | 17 |
| expr_35 | ExprNode | (unique, 0x100001a0, 4) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a509c | 18 |
| expr_37 | ExprNode | (unique, 0x100001a4, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4a50a0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a50a0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a50a0 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a50a0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a50a0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a50a0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a50a0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a50a0 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a50a0 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a50a0 | 28 |
| expr_57 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4a50a0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x100001a4, 4) | — | — |
| stmt_60 | StmtNode | load | 0x4a50a4 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a50a4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000040, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a50a4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4a50a8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a50a8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a50a8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a50a8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a50ac | 37 |
| expr_75 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a50ac | 38 |
| expr_77 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a50ac | 39 |
| expr_79 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a50ac | 40 |
| expr_81 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4a50ac | 41 |
| expr_83 | ExprNode | (unique, 0x10000208, 4) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4a50ac | 42 |
| expr_85 | ExprNode | (unique, 0x1000020c, 4) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_86 | StmtNode | store | 0x4a50b0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a50b0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4a50b4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x4018, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a50b4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a50b4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000080, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a50b4 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000070, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | store | 0x4a50b8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a50b8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a50b8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000088, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a50b8 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000108, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | store | 0x4a50bc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x10000208, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a50bc | 54 |
| expr_109 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a50bc | 55 |
| expr_111 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a50bc | 56 |
| expr_113 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a50bc | 57 |
| expr_115 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a50bc | 58 |
| expr_117 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a50bc | 59 |
| expr_119 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4a50bc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x1000020c, 4) | — | — |
| stmt_122 | StmtNode | store | 0x4a50c0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a50c0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a50c0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000a8, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a50c0 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000118, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | return | 0x4a50c4 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5090 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x4a5090 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4a5090 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a5090 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0xc, 8) | inferred |
| 4 | 0x4a5094 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4a5094 | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a5094 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4a5098 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x4a5098 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a5098 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a5098 | (unique, 0x10000130, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a5098 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a5098 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4a509c | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a509c | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a509c | (unique, 0x10000190, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a509c | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x4, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4a509c | (unique, 0x100001a0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a0, 4) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 18 | 0x4a509c | (unique, 0x100001a4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a4, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 19 | 0x4a50a0 | *((unique, 0x100001c0, 8)) = (unique, 0x100001a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001a0, 4) | exact |
| 20 | 0x4a50a0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a50a0 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a50a0 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a50a0 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a50a0 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a50a0 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a50a0 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4a50a0 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a50a0 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x4, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4a50a0 | *((unique, 0x100001e0, 8)) = (unique, 0x100001a4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x100001a4, 4) | exact |
| 30 | 0x4a50a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x4a50a4 | (unique, 0x10000040, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a50a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4a50a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x4a50a8 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 35 | 0x4a50a8 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a50a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4a50ac | (unique, 0x100001e8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a50ac | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a50ac | (unique, 0x100001f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a50ac | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4a50ac | (unique, 0x10000208, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000208, 4) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 42 | 0x4a50ac | (unique, 0x1000020c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000020c, 4) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 43 | 0x4a50b0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 44 | 0x4a50b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x4a50b4 | *((unique, 0x10000080, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x4018, 1) | exact |
| 46 | 0x4a50b4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4a50b4 | (unique, 0x10000080, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4a50b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000070, 8), (const, 0x10, 8) | inferred |
| 49 | 0x4a50b8 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 50 | 0x4a50b8 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4a50b8 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x10, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000088, 8), (const, 0x10, 8) | inferred |
| 52 | 0x4a50b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000108, 8), (const, 0x1, 8) | inferred |
| 53 | 0x4a50bc | *((unique, 0x10000220, 8)) = (unique, 0x10000208, 4) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x10000208, 4) | exact |
| 54 | 0x4a50bc | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 55 | 0x4a50bc | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4a50bc | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4a50bc | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 58 | 0x4a50bc | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4a50bc | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4a50bc | *((unique, 0x10000238, 8)) = (unique, 0x1000020c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x1000020c, 4) | exact |
| 61 | 0x4a50c0 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 62 | 0x4a50c0 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a50c0 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x10, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000a8, 8), (const, 0x10, 8) | inferred |
| 64 | 0x4a50c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000118, 8), (const, 0x2, 8) | inferred |
| 65 | 0x4a50c4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5090\n0x4a50c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a5090 | 0x4a50c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5090\n0x4a50c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a5090 | 0x4a50c7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRadius | float |
| parameter | vecThickness | CVector * |
| parameter | vecCentre | CVector * |
| parameter | nSurfaceType | typedef uint8 uchar |
| parameter | fThickness | float |
| parameter | this | CColDisk * |
| parameter | nLighting | typedef uint8 uchar |
| parameter | nPieceType | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000220, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
| `Set` | `CColDisk` | `0x324e30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437c8` | — | — | DATA | No | Yes |
| `0x324e3c` | CColDisk::Set | CColDisk | COMPUTED_CALL | Yes | Yes |
| `0x871068` | — | — | INDIRECTION | No | Yes |
| `0x8b1a68` | — | — | DATA | No | Yes |

## Class Context: `CColDisk`

```mermaid
classDiagram
    class CColDisk {
        CColSphere super_CColSphere
        CVector m_vecThickness
        float m_fThickness
        Set()
        Set()
    }
    note "No inheritance relations found"
```

