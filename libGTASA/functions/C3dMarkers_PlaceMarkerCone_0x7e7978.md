# Function: `PlaceMarkerCone`

> **Qualified Name:** `C3dMarkers::PlaceMarkerCone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e7978` |
| **Signature** | `void PlaceMarkerCone(u_native nIdentifier, CVector * vecPosition, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate, bool8 useCollision)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x7e7978` .. `0x7e7a4f` |

## Function Metadata

**Comment:**

specialfx.cpp:3175
DWARF DIE: 129176b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e7978
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void PlaceMarkerCone(u_native nIdentifier, CVector * vecPosition, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate, bool8 useCollision)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceMarker @ 0x7e7a50 | C3dMarkers
 * TYPE: undefined4 | undefined4
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:3175
   DWARF DIE: 129176b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void C3dMarkers::PlaceMarkerCone
               (u_native nIdentifier,CVector *vecPosition,float fSize,uint8 r,uint8 g,uint8 b,
               uint8 a,uint16 nPeriod,float fPulseFrac,int16 nRotRate,bool8 useCollision)

{
  CSimpleTransform *pCVar1;
  uint16 nType;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
                    /* Unresolved local var: float distMarker@[???]
                       Unresolved local var: float minMarkerDistance@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar3 = (vecPosition->super_RwV3d).y;
  uVar4 = (vecPosition->super_RwV3d).z;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar5 = (pCVar1->m_translate).super_RwV3d.y;
  uVar6 = (pCVar1->m_translate).super_RwV3d.z;
  fVar2 = (vecPosition->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
  if (1.6 <= SQRT(((float)uVar3 - (float)uVar5) * ((float)uVar3 - (float)uVar5) + fVar2 * fVar2 +
                  ((float)uVar4 - (float)uVar6) * ((float)uVar4 - (float)uVar6))) {
    if (useCollision == '\0') {
      nType = 6;
    }
    else {
      nType = 5;
    }
    PlaceMarker(nIdentifier,nType,vecPosition,fSize,r,g,b,
                m_colDiamond.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha,nPeriod,fPulseFrac
                ,0,0.0,0.0,0.0,false);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e7990` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 1 | `0x7e7990` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e7990` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e7994` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e7994` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e7994` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e7994` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e7994` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 8 | `0x7e7994` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 9 | `0x7e799c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e799c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7e799c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7e79a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e79ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7e79b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7e79b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000011f, 8), (unique, 0x10000127, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7e79b0` | **COPY** | `(unique, 0x1000011f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x7e79b0` | **COPY** | `(unique, 0x10000127, 8)` | `(unique, 0x1000012f, 8)` | Direct copy/assignment of a value |
| 18 | `0x7e79b0` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x7e79b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 20 | `0x7e79b4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e79b4` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7e79b4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7e79b8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7e79b8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7e79b8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7e79b8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7e79b8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7e79b8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7e79b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 30 | `0x7e79b8` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 31 | `0x7e79c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 32 | `0x7e79c8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10000137, 4), (unique, 0x1000013b, 4)` | Floating-point subtraction |
| 33 | `0x7e79c8` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(unique, 0x1000013f, 4), (unique, 0x10000143, 4)` | Floating-point subtraction |
| 34 | `0x7e79c8` | **CAST** | `(unique, 0x10000137, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 35 | `0x7e79c8` | **CAST** | `(unique, 0x1000013b, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 36 | `0x7e79c8` | **CAST** | `(unique, 0x1000013f, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 37 | `0x7e79c8` | **CAST** | `(unique, 0x10000143, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 38 | `0x7e79d0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x7e79d0` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 40 | `0x7e79d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 41 | `0x7e79d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x7e79dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 43 | `0x7e79e0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 44 | `0x7e79e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3fcccccd, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 45 | `0x7e79ec` | **CBRANCH** | `` | `(ram, 0x7e7a44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7e7a04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x7e7a04` | **CBRANCH** | `` | `(ram, 0x7e7a14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7e7a08` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 49 | `0x7e7a10` | **BRANCH** | `` | `(ram, 0x7e7a1c, 1)` | Unconditional jump to target address |
| 50 | `0x7e7a18` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 51 | `0x7e7a1c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7e7a40` | **CALL** | `` | `(ram, 0x7e7a50, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 53 | `0x7e7a40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e7a40` | **INDIRECT** | `(ram, 0xdfd267, 1)` | `(ram, 0xdfd267, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e7a44` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7e7a44` | **MULTIEQUAL** | `(ram, 0xdfd267, 1)` | `(ram, 0xdfd267, 1), (ram, 0xdfd267, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7e7a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x7e7a4c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 59 | `0x7e7a4c` | **COPY** | `(ram, 0xdfd267, 1)` | `(ram, 0xdfd267, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x50a4, 4) | ? | — | 455 | 462 | 7 |
| nIdentifier | (register, 0x4000, 8) | ? | — | 174 | 174 | 0 |
| uVar5 | (register, 0x50a0, 4) | ? | — | 454 | 460 | 6 |
| uVar4 | (register, 0x5084, 4) | ? | — | 446 | 461 | 15 |
| fSize | (register, 0x5000, 4) | ? | — | 174 | 174 | 0 |
| uVar3 | (register, 0x5080, 4) | ? | — | 445 | 459 | 14 |
| fVar2 | (register, 0x5040, 4) | ? | — | 74 | 95 | 21 |
| vecPosition | (register, 0x4008, 8) | ? | — | 174 | 442 | 268 |
| g | (register, 0x4018, 1) | ? | — | 174 | 174 | 0 |
| nType | (register, 0x4008, 2) | ? | — | 174 | 414 | 240 |
| nType | (register, 0x4008, 2) | ? | — | 412 | 414 | 2 |
| nType | (register, 0x4008, 2) | ? | — | 413 | 414 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 217 | 450 | 233 |
| pCVar1 | (unique, 0x1000011f, 8) | ? | — | 217 | 456 | 239 |
| pCVar1 | (unique, 0x10000127, 8) | ? | — | 217 | 457 | 240 |
| r | (register, 0x4010, 1) | ? | — | 174 | 174 | 0 |
| a | (register, 0x4028, 1) | ? | — | — | — | — |
| b | (register, 0x4020, 1) | ? | — | 174 | 174 | 0 |
| fPulseFrac | (register, 0x5020, 4) | ? | — | 174 | 174 | 0 |
| nPeriod | (register, 0x4030, 2) | ? | — | 174 | 174 | 0 |
| useCollision | (stack, 0x0, 1) | ? | — | 138 | 138 | 0 |
| nRotRate | (register, 0x4038, 2) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIdentifier | typedef u_native ulong | 1 |
| fSize | float | 1 |
| vecPosition | CVector * | 1 |
| g | typedef uint8 uchar | 1 |
| r | typedef uint8 uchar | 1 |
| a | typedef uint8 uchar | 1 |
| b | typedef uint8 uchar | 1 |
| fPulseFrac | float | 1 |
| nPeriod | typedef uint16 word | 1 |
| useCollision | typedef bool8 uchar | 1 |
| nRotRate | typedef int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nType | (register, 0x4008, 2) | 0x7e7a1c | CALL@0x7e7a40 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7e79b0 | PTRSUB@0x7e79b4, PTRSUB@0x7e79b8, PTRSUB@0x7e79b8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 37

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e7978 | — |
| block_1 | BlockNode | B1 | 0x7e79b0 | — |
| block_2 | BlockNode | B2 | 0x7e79b0 | — |
| block_3 | BlockNode | B3 | 0x7e79f0 | — |
| block_4 | BlockNode | B4 | 0x7e7a14 | — |
| block_5 | BlockNode | B5 | 0x7e7a08 | — |
| block_6 | BlockNode | B6 | 0x7e7a1c | — |
| block_7 | BlockNode | B7 | 0x7e7a44 | — |
| stmt_0 | StmtNode | load | 0x7e7990 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e7990 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e7990 | 2 |
| expr_5 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e7994 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e7994 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e7994 | 5 |
| expr_11 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e7994 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7e7994 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7e7994 | 8 |
| expr_17 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e799c | 9 |
| expr_19 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e799c | 10 |
| expr_21 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e799c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e79a8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e79ac | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7e79b0 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e79b0 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000011f, 8), (unique, 0x10000127, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e79b0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e79b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e79b0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7e79b4 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e79b4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e79b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e79b4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e79b8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e79b8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e79b8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e79b8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000107, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e79b8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e79b8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7e79b8 | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7e79b8 | 30 |
| expr_61 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e79c4 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e79c8 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (unique, 0x10000137, 4), (unique, 0x1000013b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e79c8 | 33 |
| expr_67 | ExprNode | (register, 0x5064, 4) (unique, 0x1000013f, 4), (unique, 0x10000143, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e79c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000137, 4) (register, 0x5080, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e79c8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000013b, 4) (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e79c8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000013f, 4) (register, 0x5084, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e79c8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000143, 4) (register, 0x50a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e79d0 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e79d0 | 39 |
| expr_79 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e79d4 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e79d4 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e79dc | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5064, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e79e0 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e79e8 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (const, 0x3fcccccd, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7e79ec | 45 |
| expr_91 | ExprNode | None (ram, 0x7e7a44, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e7a04 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (stack, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x7e7a04 | 47 |
| expr_95 | ExprNode | None (ram, 0x7e7a14, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e7a08 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 2) (const, 0x5, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x7e7a10 | 49 |
| expr_99 | ExprNode | None (ram, 0x7e7a1c, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e7a18 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 2) (const, 0x6, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e7a1c | 51 |
| expr_103 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_104 | StmtNode | call | 0x7e7a40 | 52 |
| expr_105 | ExprNode | None (ram, 0x7e7a50, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_106 | StmtNode | assignment | 0x7e7a40 | 53 |
| expr_107 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xae, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e7a40 | 54 |
| expr_109 | ExprNode | (ram, 0xdfd267, 1) (ram, 0xdfd267, 1), (const, 0xae, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e7a44 | 55 |
| expr_111 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e7a44 | 56 |
| expr_113 | ExprNode | (ram, 0xdfd267, 1) (ram, 0xdfd267, 1), (ram, 0xdfd267, 1) | — | — |
| stmt_114 | StmtNode | return | 0x7e7a4c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e7a4c | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e7a4c | 59 |
| expr_119 | ExprNode | (ram, 0xdfd267, 1) (ram, 0xdfd267, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e7990 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 1 | 0x7e7990 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7e7990 | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7e7994 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7e7994 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x4, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x4, 8) | inferred |
| 5 | 0x7e7994 | (unique, 0x100000df, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7e7994 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x8, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7e7994 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 8 | 0x7e7994 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 9 | 0x7e799c | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x7e799c | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7e799c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7e79a8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7e79ac | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7e79b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7e79b0 | (unique, 0x3b500, 8) = phi((unique, 0x1000011f, 8), (unique, 0x10000127, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000011f, 8), (unique, 0x10000127, 8) | inferred |
| 16 | 0x7e79b0 | (unique, 0x1000011f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011f, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7e79b0 | (unique, 0x10000127, 8) = copy((unique, 0x1000012f, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000012f, 8) | inferred |
| 18 | 0x7e79b0 | (unique, 0x1000012f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012f, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7e79b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 20 | 0x7e79b4 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7e79b4 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7e79b4 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7e79b8 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7e79b8 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7e79b8 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x4, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x4, 8) | inferred |
| 26 | 0x7e79b8 | (unique, 0x10000107, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7e79b8 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7e79b8 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7e79b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 30 | 0x7e79b8 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 31 | 0x7e79c4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x7e79c8 | (register, 0x5060, 4) = float_sub((unique, 0x10000137, 4), (unique, 0x1000013b, 4)) | (register, 0x5060, 4) | (unique, 0x10000137, 4), (unique, 0x1000013b, 4) | inferred |
| 33 | 0x7e79c8 | (register, 0x5064, 4) = float_sub((unique, 0x1000013f, 4), (unique, 0x10000143, 4)) | (register, 0x5064, 4) | (unique, 0x1000013f, 4), (unique, 0x10000143, 4) | inferred |
| 34 | 0x7e79c8 | (unique, 0x10000137, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000137, 4) | (register, 0x5080, 4) | inferred |
| 35 | 0x7e79c8 | (unique, 0x1000013b, 4) = cast((register, 0x50a0, 4)) | (unique, 0x1000013b, 4) | (register, 0x50a0, 4) | inferred |
| 36 | 0x7e79c8 | (unique, 0x1000013f, 4) = cast((register, 0x5084, 4)) | (unique, 0x1000013f, 4) | (register, 0x5084, 4) | inferred |
| 37 | 0x7e79c8 | (unique, 0x10000143, 4) = cast((register, 0x50a4, 4)) | (unique, 0x10000143, 4) | (register, 0x50a4, 4) | inferred |
| 38 | 0x7e79d0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x7e79d0 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 40 | 0x7e79d4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x7e79d4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x7e79dc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5064, 4) | inferred |
| 43 | 0x7e79e0 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 44 | 0x7e79e8 | (register, 0x100, 1) = float_lessequal((const, 0x3fcccccd, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3fcccccd, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x7e79ec | if ((register, 0x100, 1)) goto (ram, 0x7e7a44, 1) |  | (ram, 0x7e7a44, 1), (register, 0x100, 1) | inferred |
| 46 | 0x7e7a04 | (unique, 0x31500, 1) = int_equal((stack, 0x0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0x0, 1), (const, 0x0, 1) | inferred |
| 47 | 0x7e7a04 | if ((unique, 0x31500, 1)) goto (ram, 0x7e7a14, 1) |  | (ram, 0x7e7a14, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x7e7a08 | (register, 0x4008, 2) = copy((const, 0x5, 2)) | (register, 0x4008, 2) | (const, 0x5, 2) | inferred |
| 49 | 0x7e7a10 | branch((ram, 0x7e7a1c, 1)) |  | (ram, 0x7e7a1c, 1) | inferred |
| 50 | 0x7e7a18 | (register, 0x4008, 2) = copy((const, 0x6, 2)) | (register, 0x4008, 2) | (const, 0x6, 2) | inferred |
| 51 | 0x7e7a1c | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 52 | 0x7e7a40 | (ram, 0x7e7a50, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (ram, 0xdfd267, 1), (register, 0x4030, 2), (register, 0x5020, 4), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x7e7a50, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 53 | 0x7e7a40 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xae, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xae, 4) | inferred |
| 54 | 0x7e7a40 | (ram, 0xdfd267, 1) = indirect((ram, 0xdfd267, 1), (const, 0xae, 4)) | (ram, 0xdfd267, 1) | (ram, 0xdfd267, 1), (const, 0xae, 4) | inferred |
| 55 | 0x7e7a44 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 56 | 0x7e7a44 | (ram, 0xdfd267, 1) = phi((ram, 0xdfd267, 1), (ram, 0xdfd267, 1)) | (ram, 0xdfd267, 1) | (ram, 0xdfd267, 1), (ram, 0xdfd267, 1) | inferred |
| 57 | 0x7e7a4c | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x7e7a4c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 59 | 0x7e7a4c | (ram, 0xdfd267, 1) = copy((ram, 0xdfd267, 1)) | (ram, 0xdfd267, 1) | (ram, 0xdfd267, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined2 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | useCollision | typedef bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7978\n0x7e79b0"]
    BB1["Block 1\n0x7e79b0\n0x7e79b0"]
    BB2["Block 2\n0x7e79b0\n0x7e79ec"]
    BB3["Block 3\n0x7e79f0\n0x7e7a04"]
    BB4["Block 4\n0x7e7a14\n0x7e7a18"]
    BB5["Block 5\n0x7e7a08\n0x7e7a10"]
    BB6["Block 6\n0x7e7a1c\n0x7e7a40"]
    BB7["Block 7\n0x7e7a44\n0x7e7a4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e7978 | 0x7e79b0 | 0 | 2 |
| 1 | 0x7e79b0 | 0x7e79b0 | 1 | 1 |
| 2 | 0x7e79b0 | 0x7e79ec | 2 | 2 |
| 3 | 0x7e79f0 | 0x7e7a04 | 1 | 2 |
| 4 | 0x7e7a14 | 0x7e7a18 | 1 | 1 |
| 5 | 0x7e7a08 | 0x7e7a10 | 1 | 1 |
| 6 | 0x7e7a1c | 0x7e7a40 | 2 | 1 |
| 7 | 0x7e7a44 | 0x7e7a4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7978\n0x7e79ef"]
    BB1["Block 1\n0x7e79f0\n0x7e7a07"]
    BB2["Block 2\n0x7e7a08\n0x7e7a13"]
    BB3["Block 3\n0x7e7a14\n0x7e7a1b"]
    BB4["Block 4\n0x7e7a1c\n0x7e7a43"]
    BB5["Block 5\n0x7e7a44\n0x7e7a4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e7978 | 0x7e79ef | 30 |
| 1 | 0x7e79f0 | 0x7e7a07 | 6 |
| 2 | 0x7e7a08 | 0x7e7a13 | 3 |
| 3 | 0x7e7a14 | 0x7e7a1b | 2 |
| 4 | 0x7e7a1c | 0x7e7a43 | 10 |
| 5 | 0x7e7a44 | 0x7e7a4f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIdentifier | typedef u_native ulong |
| parameter | fSize | float |
| parameter | vecPosition | CVector * |
| parameter | g | typedef uint8 uchar |
| parameter | r | typedef uint8 uchar |
| parameter | a | typedef uint8 uchar |
| parameter | b | typedef uint8 uchar |
| parameter | fPulseFrac | float |
| parameter | nPeriod | typedef uint16 word |
| parameter | useCollision | typedef bool8 uchar |
| parameter | nRotRate | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e7a50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaceMarkerCone["PlaceMarkerCone"]
    PlaceMarkerCone_caller["PlaceMarkerCone"]
    PlaceMarkerCone_caller --> PlaceMarkerCone
    PlaceMarker_callee["PlaceMarker"]
    PlaceMarkerCone -->|"call"| PlaceMarker_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceMarkerCone` | `C3dMarkers` | `0x325950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` | `0x7e7a40` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d58` | — | — | DATA | No | Yes |
| `0x32595c` | C3dMarkers::PlaceMarkerCone | C3dMarkers | COMPUTED_CALL | Yes | Yes |
| `0x886cd8` | — | — | INDIRECTION | No | Yes |
| `0x90c768` | — | — | DATA | No | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

