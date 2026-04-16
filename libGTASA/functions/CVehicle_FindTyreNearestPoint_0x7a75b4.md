# Function: `FindTyreNearestPoint`

> **Qualified Name:** `CVehicle::FindTyreNearestPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a75b4` |
| **Signature** | `UInt32 FindTyreNearestPoint(CVehicle * this, float PointX, float PointY)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7a75b4` .. `0x7a7643` |

## Function Metadata

**Comment:**

Vehicle.cpp:1982
DWARF DIE: 11bc745
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: UInt32 FindTyreNearestPoint(CVehicle * this, float PointX, float PointY)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a75b4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: UInt32 FindTyreNearestPoint(CVehicle * this, float PointX, float PointY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:1982
   DWARF DIE: 11bc745
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: UInt32 FindTyreNearestPoint(CVehicle * this, float PointX, float
   PointY) */

UInt32 __thiscall CVehicle::FindTyreNearestPoint(CVehicle *this,float PointX,float PointY)

{
  CSimpleTransform *pCVar1;
  UInt32 UVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: UInt32 ReturnVal@[???]
                       Unresolved local var: float DotFront@[???]
                       Unresolved local var: float DotRight@[???]
                       Unresolved local var: CVector Diff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar4 = PointX - (pCVar1->m_translate).super_RwV3d.x;
  fVar5 = PointY - (pCVar1->m_translate).super_RwV3d.y;
  fVar6 = fVar5 * pCVar3->yy + pCVar3->xy * fVar4 + pCVar3->zy * 0.0;
  if (this->m_baseVehicleType == 9) {
    UVar2 = 0;
    if (fVar6 <= 0.0) {
      UVar2 = 2;
    }
    return UVar2;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar4 = fVar5 * pCVar3->yx + pCVar3->xx * fVar4 + pCVar3->zx * 0.0;
  if (0.0 < fVar6) {
    return (UInt32)(0.0 < fVar4);
  }
  UVar2 = 3;
  if (fVar4 <= 0.0) {
    UVar2 = 2;
  }
  return UVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a75b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a75b4` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a75b4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a75b4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a75b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a75b8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a75b8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a75b8` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a75b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a75bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a75c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7a75c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7a75c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000129, 8), (unique, 0x10000131, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7a75c4` | **COPY** | `(unique, 0x10000129, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7a75c4` | **COPY** | `(unique, 0x10000131, 8)` | `(unique, 0x10000139, 8)` | Direct copy/assignment of a value |
| 15 | `0x7a75c4` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x7a75c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 17 | `0x7a75c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x7a75c8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a75c8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a75c8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a75c8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a75c8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a75c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a75cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x7a75cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x7a75cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a75cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a75d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x7a75d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a75d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 31 | `0x7a75d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 32 | `0x7a75dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x7a75dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a75e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 35 | `0x7a75e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x7a75e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x7a75ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 38 | `0x7a75f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 39 | `0x7a75f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x7a75f4` | **CBRANCH** | `` | `(ram, 0x7a7608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7a7600` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 42 | `0x7a7600` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7a7600` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7a7600` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7a7600` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 46 | `0x7a7604` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x7a7604` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 48 | `0x7a7608` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 49 | `0x7a7608` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x7a7608` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a7608` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7a760c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x7a760c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a7614` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 55 | `0x7a7618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x7a7618` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x7a761c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 58 | `0x7a761c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x7a7620` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 60 | `0x7a7620` | **CBRANCH** | `` | `(ram, 0x7a7630, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7a7628` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 62 | `0x7a762c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x7a762c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x7a7638` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 65 | `0x7a763c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 66 | `0x7a763c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7a763c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7a763c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 69 | `0x7a7640` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 70 | `0x7a7640` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PointY | (register, 0x5020, 4) | ? | — | 62 | 62 | 0 |
| fVar6 | (register, 0x5060, 4) | ? | — | 97 | 165 | 68 |
| PointX | (register, 0x5000, 4) | ? | — | 57 | 57 | 0 |
| fVar4 | (register, 0x5000, 4) | ? | — | 57 | 160 | 103 |
| fVar4 | (register, 0x5000, 4) | ? | — | 163 | 205 | 42 |
| fVar5 | (register, 0x5040, 4) | ? | — | 62 | 155 | 93 |
| UVar2 | (unique, 0x3b200, 4) | ? | — | 212 | 233 | 21 |
| UVar2 | (unique, 0x3b200, 4) | ? | — | 213 | 231 | 18 |
| UVar2 | (unique, 0x3b200, 4) | ? | — | 118 | 213 | 95 |
| UVar2 | (register, 0x4040, 4) | ? | — | 212 | 235 | 23 |
| UVar2 | (register, 0x4040, 4) | ? | — | 213 | 234 | 21 |
| UVar2 | (register, 0x4048, 4) | ? | — | 212 | 280 | 68 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 309 | 308 |
| this | (register, 0x4000, 8) | ? | — | 295 | 305 | 10 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 214 | 301 | 87 |
| pCVar1 | (unique, 0x10000129, 8) | ? | — | 214 | 329 | 115 |
| pCVar1 | (unique, 0x10000131, 8) | ? | — | 214 | 330 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PointY | float | 1 |
| PointX | float | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar2 | (unique, 0x3b200, 4) | 0x7a763c | COPY@0x7a7640 |
| UVar2 | (unique, 0x3b200, 4) | 0x7a7600 | COPY@0x7a7604 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7a75c4 | PTRSUB@0x7a75c8, PTRSUB@0x7a75c8 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 45

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a75b4 | — |
| block_1 | BlockNode | B1 | 0x7a75c4 | — |
| block_2 | BlockNode | B2 | 0x7a75c4 | — |
| block_3 | BlockNode | B3 | 0x7a7608 | — |
| block_4 | BlockNode | B4 | 0x7a7630 | — |
| block_5 | BlockNode | B5 | 0x7a763c | — |
| block_6 | BlockNode | B6 | 0x7a763c | — |
| block_7 | BlockNode | B7 | 0x7a7624 | — |
| block_8 | BlockNode | B8 | 0x7a75f8 | — |
| block_9 | BlockNode | B9 | 0x7a7600 | — |
| block_10 | BlockNode | B10 | 0x7a7600 | — |
| stmt_0 | StmtNode | load | 0x7a75b4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a75b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a75b4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a75b4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a75b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a75b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a75b8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a75b8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a75b8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a75bc | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a75c0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7a75c4 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a75c4 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000129, 8), (unique, 0x10000131, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a75c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000129, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a75c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000139, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a75c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000139, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7a75c8 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7a75c8 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a75c8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a75c8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000065, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a75c8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a75c8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a75c8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a75c8 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d7, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7a75cc | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7a75cc | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a75cc | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a75cc | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7a75d0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a75d0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a75d4 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a75d8 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | load | 0x7a75dc | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a75dc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a75e0 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a75e4 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a75e4 | 36 |
| expr_73 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a75ec | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a75f0 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a75f0 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7a75f4 | 40 |
| expr_81 | ExprNode | None (ram, 0x7a7608, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a7600 | 41 |
| expr_83 | ExprNode | (unique, 0x4100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a7600 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7a7600 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a7600 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a7600 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | return | 0x7a7604 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a7604 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7a7608 | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7a7608 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a7608 | 50 |
| expr_101 | ExprNode | (unique, 0x10000095, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a7608 | 51 |
| expr_103 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7a760c | 52 |
| expr_105 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a760c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a7614 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a7618 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a7618 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a761c | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a761c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a7620 | 59 |
| expr_119 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7a7620 | 60 |
| expr_121 | ExprNode | None (ram, 0x7a7630, 1), (unique, 0x2b00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a7628 | 61 |
| expr_123 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | return | 0x7a762c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a762c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (unique, 0x5a00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a7638 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a763c | 65 |
| expr_131 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7a763c | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a763c | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a763c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | return | 0x7a7640 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a7640 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a75b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a75b4 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a75b4 | (unique, 0x100000af, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a75b4 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a75b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7a75b8 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a75b8 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a75b8 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a75b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7a75bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x7a75c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7a75c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7a75c4 | (unique, 0x3b500, 8) = phi((unique, 0x10000129, 8), (unique, 0x10000131, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000129, 8), (unique, 0x10000131, 8) | inferred |
| 13 | 0x7a75c4 | (unique, 0x10000129, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000129, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7a75c4 | (unique, 0x10000131, 8) = copy((unique, 0x10000139, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000139, 8) | inferred |
| 15 | 0x7a75c4 | (unique, 0x10000139, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000139, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7a75c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 17 | 0x7a75c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x7a75c8 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7a75c8 | (unique, 0x10000065, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7a75c8 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7a75c8 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a75c8 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7a75c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d7, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7a75cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x7a75cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x7a75cc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 27 | 0x7a75cc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 28 | 0x7a75d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x7a75d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 30 | 0x7a75d4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x7a75d8 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x7a75dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x7a75dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 34 | 0x7a75e0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 35 | 0x7a75e4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x7a75e4 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x7a75ec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 38 | 0x7a75f0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 39 | 0x7a75f0 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x7a75f4 | if ((register, 0x108, 1)) goto (ram, 0x7a7608, 1) |  | (ram, 0x7a7608, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7a7600 | (unique, 0x4100, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 42 | 0x7a7600 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x7a7600 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 44 | 0x7a7600 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 45 | 0x7a7600 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 46 | 0x7a7604 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x7a7604 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 48 | 0x7a7608 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 49 | 0x7a7608 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x7a7608 | (unique, 0x10000095, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7a7608 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7a760c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x7a760c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 54 | 0x7a7614 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 55 | 0x7a7618 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x7a7618 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x7a761c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 58 | 0x7a761c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x7a7620 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 60 | 0x7a7620 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a7630, 1) |  | (ram, 0x7a7630, 1), (unique, 0x2b00, 1) | inferred |
| 61 | 0x7a7628 | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x7a762c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x7a762c | (register, 0x4000, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4000, 4) | (unique, 0x5a00, 1) | inferred |
| 64 | 0x7a7638 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 65 | 0x7a763c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 66 | 0x7a763c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 67 | 0x7a763c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 68 | 0x7a763c | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 69 | 0x7a7640 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x7a7640 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7a75b4\n0x7a75c4"]
    BB1["Block 1\n0x7a75c4\n0x7a75c4"]
    BB2["Block 2\n0x7a75c4\n0x7a75f4"]
    BB3["Block 3\n0x7a7608\n0x7a7620"]
    BB4["Block 4\n0x7a7630\n0x7a763c"]
    BB5["Block 5\n0x7a763c\n0x7a763c"]
    BB6["Block 6\n0x7a763c\n0x7a7640"]
    BB7["Block 7\n0x7a7624\n0x7a762c"]
    BB8["Block 8\n0x7a75f8\n0x7a7600"]
    BB9["Block 9\n0x7a7600\n0x7a7600"]
    BB10["Block 10\n0x7a7600\n0x7a7604"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a75b4 | 0x7a75c4 | 0 | 2 |
| 1 | 0x7a75c4 | 0x7a75c4 | 1 | 1 |
| 2 | 0x7a75c4 | 0x7a75f4 | 2 | 2 |
| 3 | 0x7a7608 | 0x7a7620 | 1 | 2 |
| 4 | 0x7a7630 | 0x7a763c | 1 | 2 |
| 5 | 0x7a763c | 0x7a763c | 1 | 1 |
| 6 | 0x7a763c | 0x7a7640 | 2 | 0 |
| 7 | 0x7a7624 | 0x7a762c | 1 | 0 |
| 8 | 0x7a75f8 | 0x7a7600 | 1 | 2 |
| 9 | 0x7a7600 | 0x7a7600 | 1 | 1 |
| 10 | 0x7a7600 | 0x7a7604 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a75b4\n0x7a75f7"]
    BB1["Block 1\n0x7a75f8\n0x7a7607"]
    BB2["Block 2\n0x7a7608\n0x7a7623"]
    BB3["Block 3\n0x7a7624\n0x7a762f"]
    BB4["Block 4\n0x7a7630\n0x7a7643"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a75b4 | 0x7a75f7 | 17 |
| 1 | 0x7a75f8 | 0x7a7607 | 4 |
| 2 | 0x7a7608 | 0x7a7623 | 7 |
| 3 | 0x7a7624 | 0x7a762f | 3 |
| 4 | 0x7a7630 | 0x7a7643 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PointY | float |
| parameter | PointX | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTyreNearestPoint["FindTyreNearestPoint"]
    FindTyreNearestPoint_caller["FindTyreNearestPoint"]
    FindTyreNearestPoint_caller --> FindTyreNearestPoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindTyreNearestPoint` | `CVehicle` | `0x321980` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d70` | — | — | DATA | No | Yes |
| `0x32198c` | CVehicle::FindTyreNearestPoint | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885850` | — | — | INDIRECTION | No | Yes |
| `0x9069f8` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
