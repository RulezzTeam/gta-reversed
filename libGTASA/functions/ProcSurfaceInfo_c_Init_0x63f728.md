# Function: `Init`

> **Qualified Name:** `ProcSurfaceInfo_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f728` |
| **Signature** | `bool8 Init(ProcSurfaceInfo_c * this, char * surfaceName, char * objName, float spacing, float minDist, int32 minRot, int32 maxRot, float minScale, float maxScale, float minScaleZ, float maxScaleZ, float zOffMin, float zOffMax, bool8 alignObj, bool8 useGrid)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `ProcSurfaceInfo_c` |
| **Class** | `ProcSurfaceInfo_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x63f728` .. `0x63f837` |

## Function Metadata

**Comment:**

ProcObjects.cpp:73
DWARF DIE: bb484f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(ProcSurfaceInfo_c * this, char * surfaceName, char * objName, float spacing, float minDist, int32 minRot, int32 maxRot, float minScale, float maxScale, float minScaleZ, float maxScaleZ, float zOffMin, float zOffMax, bool8 alignObj, bool8 useGrid)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f728
 * Qualified namespace: ProcSurfaceInfo_c
 * Class / struct (namespace): ProcSurfaceInfo_c
 * Signature: bool8 Init(ProcSurfaceInfo_c * this, char * surfaceName, char * objName, float spacing, float minDist, int32 minRot, int32 maxRot, float minScale, float maxScale, float minScaleZ, float maxScaleZ, float zOffMin, float zOffMax, bool8 alignObj, bool8 useGrid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSurfaceIdFromName @ 0x32d310 | SurfaceInfos_c
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: char * | char
 * TYPE: ProcSurfaceInfo_c * | ProcSurfaceInfo_c
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* ProcObjects.cpp:73
   DWARF DIE: bb484f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(ProcSurfaceInfo_c * this, char * surfaceName, char *
   objName, float spacing, float minDist, int32 minRot, int32 maxRot, float minScale, float
   maxScale, float minScaleZ, float maxScaleZ, float zOffMin, float zOffMax, bool8 alignObj, bool8
   useGrid) */

bool8 __thiscall
ProcSurfaceInfo_c::Init
          (ProcSurfaceInfo_c *this,char *surfaceName,char *objName,float spacing,float minDist,
          int32 minRot,int32 maxRot,float minScale,float maxScale,float minScaleZ,float maxScaleZ,
          float zOffMin,float zOffMax,bool8 alignObj,bool8 useGrid)

{
  uint32 uVar1;
  CBaseModelInfo *pCVar2;
  float fVar3;
  
  uVar1 = SurfaceInfos_c::GetSurfaceIdFromName(&g_surfaceInfos,surfaceName);
  this->m_surfaceId = (uint8)uVar1;
  pCVar2 = CModelInfo::GetModelInfo(objName,&this->m_modelIndex);
  if (pCVar2 != (CBaseModelInfo *)0x0) {
    this->m_spacing = spacing;
    this->m_density = 1.0 / (spacing * spacing);
    fVar3 = (float)NEON_fminnm(minDist,0x42a00000);
    this->m_maxScale = maxScale;
    this->m_minScaleZ = minScaleZ;
    this->m_maxScaleZ = maxScaleZ;
    this->m_zOffMin = zOffMin;
    this->m_zOffMax = zOffMax;
    this->m_alignObj = alignObj;
    this->m_useGrid = (float)useGrid;
    this->m_minDistSq = fVar3 * fVar3;
    this->m_minRot = ((float)minRot / 180.0) * 3.1415927;
    this->m_maxRot = ((float)maxRot / 180.0) * 3.1415927;
    this->m_minScale = minScale;
  }
  return pCVar2 != (CBaseModelInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f78c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d310, 8), (unique, 0x1000005f, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x63f78c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63f794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 3 | `0x63f794` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x63f794` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63f794` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63f79c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (register, 0x4010, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x63f7a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x63f7a0` | **CBRANCH** | `` | `(ram, 0x63f814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x63f7a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 10 | `0x63f7bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 11 | `0x63f7c8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 12 | `0x63f7cc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4020, 4)` | P-code operation |
| 13 | `0x63f7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 14 | `0x63f7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x63f7d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63f7d4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63f7d8` | **CALLOTHER** | `(unique, 0x100000df, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x63f7d8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| 19 | `0x63f7dc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43340000, 4)` | Floating-point division |
| 20 | `0x63f7e0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x43340000, 4)` | Floating-point division |
| 21 | `0x63f7e4` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10000052, 4)` | P-code operation |
| 22 | `0x63f7e4` | **INT_ZEXT** | `(unique, 0x10000052, 4)` | `(register, 0x4030, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x63f7e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 24 | `0x63f7ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 25 | `0x63f7f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 26 | `0x63f7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 27 | `0x63f7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 28 | `0x63f7f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63f7f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63f7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 31 | `0x63f7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 32 | `0x63f7fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63f7fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63f800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 35 | `0x63f800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63f804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 37 | `0x63f804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63f808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 39 | `0x63f808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63f80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 41 | `0x63f80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 42 | `0x63f80c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63f80c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63f810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 45 | `0x63f810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 46 | `0x63f810` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63f810` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63f834` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x63f834` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31600, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| surfaceName | (register, 0x4008, 8) | ? | — | 81 | 81 | 0 |
| this | (register, 0x4000, 8) | ? | — | 579 | 593 | 14 |
| spacing | (register, 0x5000, 4) | ? | — | 93 | 141 | 48 |
| objName | (register, 0x4010, 8) | ? | — | 89 | 89 | 0 |
| minRot | (register, 0x4018, 4) | ? | — | 128 | 128 | 0 |
| minDist | (register, 0x5020, 4) | ? | — | 144 | 144 | 0 |
| minScale | (register, 0x5040, 4) | ? | — | 199 | 199 | 0 |
| maxRot | (register, 0x4020, 4) | ? | — | 133 | 133 | 0 |
| minScaleZ | (register, 0x5080, 4) | ? | — | 180 | 180 | 0 |
| maxScale | (register, 0x5060, 4) | ? | — | 178 | 178 | 0 |
| zOffMin | (register, 0x50c0, 4) | ? | — | 184 | 184 | 0 |
| maxScaleZ | (register, 0x50a0, 4) | ? | — | 182 | 182 | 0 |
| alignObj | (register, 0x4028, 1) | ? | — | 189 | 189 | 0 |
| zOffMax | (register, 0x50e0, 4) | ? | — | 186 | 186 | 0 |
| useGrid | (register, 0x4030, 1) | ? | — | 542 | 542 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 81 | 298 | 217 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 89 | 90 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 161 | 594 | 433 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| surfaceName | char * | 1 |
| this | ProcSurfaceInfo_c * | 1 |
| spacing | float | 1 |
| objName | char * | 1 |
| minRot | typedef int32 sdword | 1 |
| minDist | float | 1 |
| minScale | float | 1 |
| maxRot | typedef int32 sdword | 1 |
| minScaleZ | float | 1 |
| maxScale | float | 1 |
| zOffMin | float | 1 |
| maxScaleZ | float | 1 |
| alignObj | typedef bool8 uchar | 1 |
| zOffMax | float | 1 |
| useGrid | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 38

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f728 | — |
| block_1 | BlockNode | B1 | 0x63f7a4 | — |
| block_2 | BlockNode | B2 | 0x63f814 | — |
| stmt_0 | StmtNode | call | 0x63f78c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d310, 8), (unique, 0x1000005f, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x63f78c | 1 |
| expr_3 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_4 | StmtNode | store | 0x63f794 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x74800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x63f794 | 3 |
| expr_7 | ExprNode | (unique, 0x74800, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x63f794 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63f794 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x63f79c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (register, 0x4010, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x63f7a0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x63f7a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x63f814, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x63f7a8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63f7bc | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63f7c8 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63f7cc | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x4020, 4) | — | — |
| stmt_26 | StmtNode | store | 0x63f7d4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x63f7d4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x63f7d4 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63f7d4 | 16 |
| expr_33 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | call | 0x63f7d8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000df, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42... | — | — |
| stmt_36 | StmtNode | assignment | 0x63f7d8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x100000df, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63f7dc | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43340000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63f7e0 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x43340000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63f7e4 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000052, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x63f7e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 4) (register, 0x4030, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x63f7e8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x63f7ec | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63f7f0 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_52 | StmtNode | store | 0x63f7f8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | store | 0x63f7f8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x63f7f8 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63f7f8 | 29 |
| expr_59 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_60 | StmtNode | store | 0x63f7fc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x63f7fc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63f7fc | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63f7fc | 33 |
| expr_67 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x63f800 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x63f800 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | store | 0x63f804 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x63f804 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_76 | StmtNode | store | 0x63f808 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63f808 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | store | 0x63f80c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | store | 0x63f80c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63f80c | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63f80c | 43 |
| expr_87 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | store | 0x63f810 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | store | 0x63f810 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63f810 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63f810 | 47 |
| expr_95 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_96 | StmtNode | return | 0x63f834 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x63f834 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (unique, 0x31600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f78c | (register, 0x4000, 4) = (ram, 0x32d310, 8)((unique, 0x1000005f, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d310, 8), (unique, 0x1000005f, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x63f78c | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 2 | 0x63f794 | *((unique, 0x1000006f, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x74800, 1) | exact |
| 3 | 0x63f794 | (unique, 0x74800, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x63f794 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x63f794 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x63f79c | (register, 0x4000, 8) = (ram, 0x321610, 8)((register, 0x4010, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x63f7a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63f7a0 | if ((unique, 0x31600, 1)) goto (ram, 0x63f814, 1) |  | (ram, 0x63f814, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x63f7a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x63f7bc | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x63f7c8 | (register, 0x5040, 4) = int2float((register, 0x4018, 4)) | (register, 0x5040, 4) | (register, 0x4018, 4) | inferred |
| 12 | 0x63f7cc | (register, 0x5060, 4) = int2float((register, 0x4020, 4)) | (register, 0x5060, 4) | (register, 0x4020, 4) | inferred |
| 13 | 0x63f7d4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 14 | 0x63f7d4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 15 | 0x63f7d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x63f7d4 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 17 | 0x63f7d8 | (unique, 0x100000df, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x42a00000, 4)) | (unique, 0x100000df, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42a00000, 4) | inferred |
| 18 | 0x63f7d8 | (register, 0x5000, 4) = cast((unique, 0x100000df, 4)) | (register, 0x5000, 4) | (unique, 0x100000df, 4) | inferred |
| 19 | 0x63f7dc | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43340000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43340000, 4) | inferred |
| 20 | 0x63f7e0 | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (const, 0x43340000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x43340000, 4) | inferred |
| 21 | 0x63f7e4 | (register, 0x50c0, 4) = int2float((unique, 0x10000052, 4)) | (register, 0x50c0, 4) | (unique, 0x10000052, 4) | inferred |
| 22 | 0x63f7e4 | (unique, 0x10000052, 4) = int_zext((register, 0x4030, 1)) | (unique, 0x10000052, 4) | (register, 0x4030, 1) | inferred |
| 23 | 0x63f7e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x63f7ec | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 25 | 0x63f7f0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 26 | 0x63f7f8 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 27 | 0x63f7f8 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 28 | 0x63f7f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x63f7f8 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 30 | 0x63f7fc | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 31 | 0x63f7fc | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 32 | 0x63f7fc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x63f7fc | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x63f800 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 35 | 0x63f800 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x63f804 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 37 | 0x63f804 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 38 | 0x63f808 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 39 | 0x63f808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 40 | 0x63f80c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 41 | 0x63f80c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 42 | 0x63f80c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x63f80c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 44 | 0x63f810 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 45 | 0x63f810 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 46 | 0x63f810 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x63f810 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 48 | 0x63f834 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x63f834 | (register, 0x4000, 1) = copy((unique, 0x31600, 1)) | (register, 0x4000, 1) | (unique, 0x31600, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63f728\n0x63f7a0"]
    BB1["Block 1\n0x63f7a4\n0x63f810"]
    BB2["Block 2\n0x63f814\n0x63f834"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f728 | 0x63f7a0 | 0 | 2 |
| 1 | 0x63f7a4 | 0x63f810 | 1 | 1 |
| 2 | 0x63f814 | 0x63f834 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63f728\n0x63f7a3"]
    BB1["Block 1\n0x63f7a4\n0x63f813"]
    BB2["Block 2\n0x63f814\n0x63f837"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f728 | 0x63f7a3 | 31 |
| 1 | 0x63f7a4 | 0x63f813 | 28 |
| 2 | 0x63f814 | 0x63f837 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | surfaceName | char * |
| parameter | this | ProcSurfaceInfo_c * |
| parameter | spacing | float |
| parameter | objName | char * |
| parameter | minRot | typedef int32 sdword |
| parameter | minDist | float |
| parameter | minScale | float |
| parameter | maxRot | typedef int32 sdword |
| parameter | minScaleZ | float |
| parameter | maxScale | float |
| parameter | zOffMin | float |
| parameter | maxScaleZ | float |
| parameter | alignObj | typedef bool8 uchar |
| parameter | zOffMax | float |
| parameter | useGrid | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d310, 8) |
| global_write | addr: (unique, 0x1000006f, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    GetSurfaceIdFromName_callee["GetSurfaceIdFromName"]
    Init -->|"call"| GetSurfaceIdFromName_callee
    GetModelInfo_callee["GetModelInfo"]
    Init -->|"call"| GetModelInfo_callee
    None_callee[""]
    Init -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSurfaceIdFromName` | `SurfaceInfos_c` | `0x32d310` | `0x63f78c` | No | Yes | GetSurfaceIdFromName |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x63f79c` | No | Yes | GetModelInfo |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63f7d8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aeb8` | — | — | INDIRECTION | No | Yes |
| `0x8da5d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | ProcSurfaceInfo_c::Init | ProcSurfaceInfo_c | WRITE | Yes | Yes |

## Class Context: `ProcSurfaceInfo_c`

```mermaid
classDiagram
    class ProcSurfaceInfo_c {
        uint8 m_surfaceId
        int32 m_modelIndex
        float m_spacing
        float m_density
        float m_minDistSq
        ProcSurfaceInfo_c()
        ~ProcSurfaceInfo_c()
        Init()
        Exit()
        AddObject()
    }
    note "No inheritance relations found"
```

