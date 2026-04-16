# Function: `_CalcDistanceSqrToEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48fe84` |
| **Signature** | `float _CalcDistanceSqrToEntity(CEntity * pEntity, CVector * pos)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x48fe84` .. `0x48ff3b` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:625
DWARF DIE: 46aaef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48fe84
 * Signature: float _CalcDistanceSqrToEntity(CEntity * pEntity, CVector * pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CEntity * | CEntity
 * TYPE: CSphere * | CSphere
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 */

/* PC_PlantsMgr.cpp:625
   DWARF DIE: 46aaef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float _CalcDistanceSqrToEntity(CEntity *pEntity,CVector *pos)

{
  CSphere *v;
  CColModel *pCVar1;
  CMatrix *m;
  float fVar2;
  float fVar3;
  float fVar4;
  CVector CVar5;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: float colRadius@[???]
                       Unresolved local var: float colDist@[???]
                       Unresolved local var: float colDistSqr@[???]
                       Unresolved local var: CVector vecSphereCenter@[???]
                       Unresolved local var: CVector distVec@[???] */
  pCVar1 = CEntity::GetColModel(pEntity);
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
  m = (pEntity->super_CPlaceable).m_pMat;
  v = &(pCVar1->super_CBoundingBox).m_sphereBound;
  if (m == (CMatrix *)0x0) {
    TransformPoint(&local_50,&(pEntity->super_CPlaceable).m_transform,(RwV3d *)v);
  }
  else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_40.z = (pCVar1->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z;
    local_40.x = (v->m_vecCentre).super_RwV3d.x;
    local_40.y = (v->m_vecCentre).super_RwV3d.y;
    CVar5 = operator*(m,(CVector *)&local_40);
    local_50.z = CVar5.super_RwV3d.z;
    local_50.y = CVar5.super_RwV3d.y;
    local_50.x = CVar5.super_RwV3d.x;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_50.y = (pos->super_RwV3d).y - local_50.y;
  local_50.x = (pos->super_RwV3d).x - local_50.x;
  fVar4 = (pCVar1->super_CBoundingBox).m_sphereBound.m_fRadius;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  local_50.z = (pos->super_RwV3d).z - local_50.z;
  fVar2 = SQRT(local_50.y * local_50.y + local_50.x * local_50.x + local_50.z * local_50.z);
  fVar3 = fVar2 - fVar4;
  if (fVar2 <= fVar4) {
    fVar3 = fVar2;
  }
  return fVar3 * fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48fe84` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x48fea0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x48fea0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48fea0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48fea0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48fea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x48fea4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48fea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48feac` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48feac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48feb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x48feb0` | **CBRANCH** | `` | `(ram, 0x48fedc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x48feb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x48feb4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48feb4` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000005d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x48feb4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x48feb4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x48feb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48feb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48fec4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48fec4` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48fec4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48fec4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48fec4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x48fec4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48fec4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 26 | `0x48fec4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 27 | `0x48fec4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 28 | `0x48fecc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4040, 8), (unique, 0x1000018d, 8)` | Direct function call |
| 29 | `0x48fecc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x48fecc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x48fecc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x48fecc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4048, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48fecc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x48fecc` | **CAST** | `(unique, 0x1000018d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x48fed8` | **BRANCH** | `` | `(ram, 0x48fef0, 1)` | Unconditional jump to target address |
| 36 | `0x48fedc` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x48fedc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x48fee4` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 39 | `0x48fee4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48fee4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48fee4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48fee4` | **CAST** | `(unique, 0x10000185, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x48fef0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 44 | `0x48fef0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x48fef0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x48fef0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x48fef0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x48fef0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x48fef0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x48fef0` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x48fef0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000008d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x48fef4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x48fef4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x48fef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x48ff00` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 56 | `0x48ff04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 57 | `0x48ff08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x48ff08` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x48ff08` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x48ff08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x48ff0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 62 | `0x48ff10` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 63 | `0x48ff14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x48ff14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x48ff18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 66 | `0x48ff18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x48ff1c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 68 | `0x48ff24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 69 | `0x48ff2c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 70 | `0x48ff2c` | **CBRANCH** | `` | `(ram, 0x48ff30, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x48ff2c` | **COPY** | `(unique, 0x1000017d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 72 | `0x48ff2c` | **COPY** | `(unique, 0x10000181, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 73 | `0x48ff30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x48ff30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000017d, 4), (unique, 0x10000181, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x48ff38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (register, 0x4048, 8) | ? | — | 434 | 505 | 71 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 434 | 434 | 0 |
| local_50 | (register, 0x5000, 4) | ? | — | 95 | 116 | 21 |
| local_50 | (register, 0x5000, 4) | ? | — | 95 | 289 | 194 |
| local_50 | (register, 0x5000, 4) | ? | — | 214 | 289 | 75 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 420 | 420 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 420 | 421 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 289 | 421 | 132 |
| fVar2 | (register, 0x5000, 4) | ? | — | 120 | 509 | 389 |
| fVar3 | (unique, 0x1000017d, 4) | ? | — | 288 | 508 | 220 |
| fVar3 | (unique, 0x10000181, 4) | ? | — | 288 | 509 | 221 |
| fVar3 | (register, 0x5000, 4) | ? | — | 163 | 288 | 125 |
| fVar4 | (register, 0x5060, 4) | ? | — | 101 | 150 | 49 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 56 | 214 | 158 |
| pEntity | (register, 0x4000, 8) | ? | — | 25 | 472 | 447 |
| v | (unique, 0x23700, 8) | ? | — | 482 | 510 | 28 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 25 | 479 | 454 |
| m | (register, 0x4040, 8) | ? | — | 27 | 56 | 29 |
| pos | (register, 0x4008, 8) | ? | — | 474 | 477 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_50 | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | (register, 0x5000, 4) |
| local_50 | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | (register, 0x5000, 4) |
| local_50 | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (register, 0x5000, 4) | 0x48fef0 | FLOAT_SUB@0x48ff04 |
| fVar3 | (register, 0x5000, 4) | 0x48ff30 | FLOAT_MULT@0x48ff30, FLOAT_MULT@0x48ff30 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 50

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48fe84 | — |
| block_1 | BlockNode | B1 | 0x48fedc | — |
| block_2 | BlockNode | B2 | 0x48feb4 | — |
| block_3 | BlockNode | B3 | 0x48fef0 | — |
| block_4 | BlockNode | B4 | 0x48ff2c | — |
| block_5 | BlockNode | B5 | 0x48ff30 | — |
| stmt_0 | StmtNode | assignment | 0x48fe84 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x48fea0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48fea0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48fea0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48fea0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | load | 0x48fea4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48fea4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48fea4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48feac | 8 |
| expr_17 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48feac | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004d, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48feb0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x48feb0 | 11 |
| expr_23 | ExprNode | None (ram, 0x48fedc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x48feb4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48feb4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48feb4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000005d, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48feb4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48feb4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48feb4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48feb8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48fec4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48fec4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48fec4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48fec4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000165, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48fec4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48fec4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000016d, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48fec4 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | load | 0x48fec4 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_54 | StmtNode | load | 0x48fec4 | 27 |
| expr_55 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_56 | StmtNode | call | 0x48fecc | 28 |
| expr_57 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4040, 8), (unique, 0x100... | — | — |
| stmt_58 | StmtNode | assignment | 0x48fecc | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48fecc | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48fecc | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48fecc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4048, 8), (const, 0x38, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48fecc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x38, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48fecc | 34 |
| expr_69 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x48fed8 | 35 |
| expr_71 | ExprNode | None (ram, 0x48fef0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x48fedc | 36 |
| expr_73 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x48fedc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x48fee4 | 38 |
| expr_77 | ExprNode | None (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x48fee4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xba, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48fee4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xba, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48fee4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xba, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48fee4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000185, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x48fef0 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_88 | StmtNode | load | 0x48fef0 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x48fef0 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48fef0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48fef0 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48fef0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x48fef0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x48fef0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48fef0 | 51 |
| expr_103 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000008d, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x48fef4 | 52 |
| expr_105 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48fef4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48fef4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48ff00 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48ff04 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | load | 0x48ff08 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48ff08 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48ff08 | 59 |
| expr_119 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000ad, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48ff08 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48ff0c | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x48ff10 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48ff14 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48ff14 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48ff18 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48ff18 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48ff1c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48ff24 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48ff2c | 69 |
| expr_139 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x48ff2c | 70 |
| expr_141 | ExprNode | None (ram, 0x48ff30, 1), (unique, 0x4100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x48ff2c | 71 |
| expr_143 | ExprNode | (unique, 0x1000017d, 4) (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48ff2c | 72 |
| expr_145 | ExprNode | (unique, 0x10000181, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48ff30 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48ff30 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (unique, 0x1000017d, 4), (unique, 0x10000181, 4) | — | — |
| stmt_150 | StmtNode | return | 0x48ff38 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48fe84 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x48fea0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x48fea0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x19, 4) | inferred |
| 3 | 0x48fea0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x19, 4) | inferred |
| 4 | 0x48fea0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x19, 4) | inferred |
| 5 | 0x48fea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x48fea4 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48fea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8), (const, 0x18, 8) | inferred |
| 8 | 0x48feac | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48feac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004d, 8), (const, 0x18, 8) | inferred |
| 10 | 0x48feb0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48feb0 | if ((unique, 0x31600, 1)) goto (ram, 0x48fedc, 1) |  | (ram, 0x48fedc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x48feb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x48feb4 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x48feb4 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x18, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000005d, 8), (const, 0x18, 8) | inferred |
| 15 | 0x48feb4 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 16 | 0x48feb4 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x48feb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x8, 8) | inferred |
| 18 | 0x48feb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 19 | 0x48fec4 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 20 | 0x48fec4 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x48fec4 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 22 | 0x48fec4 | (unique, 0x10000165, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 23 | 0x48fec4 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 24 | 0x48fec4 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x4, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (const, 0x4, 8) | inferred |
| 25 | 0x48fec4 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 26 | 0x48fec4 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 27 | 0x48fec4 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 28 | 0x48fecc | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4040, 8), (unique, 0x1000018d, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4040, 8), (unique, 0x1000018d, 8) | inferred |
| 29 | 0x48fecc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 30 | 0x48fecc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 31 | 0x48fecc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 32 | 0x48fecc | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4048, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4048, 8), (const, 0x38, 4) | inferred |
| 33 | 0x48fecc | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x38, 4) | inferred |
| 34 | 0x48fecc | (unique, 0x1000018d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018d, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x48fed8 | branch((ram, 0x48fef0, 1)) |  | (ram, 0x48fef0, 1) | inferred |
| 36 | 0x48fedc | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x48fedc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 38 | 0x48fee4 | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x10000185, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 39 | 0x48fee4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xba, 4) | inferred |
| 40 | 0x48fee4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xba, 4) | inferred |
| 41 | 0x48fee4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xba, 4) | inferred |
| 42 | 0x48fee4 | (unique, 0x10000185, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000185, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x48fef0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 44 | 0x48fef0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x48fef0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 46 | 0x48fef0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 47 | 0x48fef0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 48 | 0x48fef0 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x48fef0 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x48fef0 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 51 | 0x48fef0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000008d, 8), (const, 0x4, 8) | inferred |
| 52 | 0x48fef4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x48fef4 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x48fef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (const, 0x8, 8) | inferred |
| 55 | 0x48ff00 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x48ff04 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x48ff08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x48ff08 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x48ff08 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x18, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000ad, 8), (const, 0x18, 8) | inferred |
| 60 | 0x48ff08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0xc, 8) | inferred |
| 61 | 0x48ff0c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x48ff10 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x48ff14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x48ff14 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x48ff18 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x48ff18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x48ff1c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x48ff24 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x48ff2c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x48ff2c | if ((unique, 0x4100, 1)) goto (ram, 0x48ff30, 1) |  | (ram, 0x48ff30, 1), (unique, 0x4100, 1) | inferred |
| 71 | 0x48ff2c | (unique, 0x1000017d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000017d, 4) | (register, 0x5020, 4) | inferred |
| 72 | 0x48ff2c | (unique, 0x10000181, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000181, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x48ff30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x48ff30 | (register, 0x5000, 4) = phi((unique, 0x1000017d, 4), (unique, 0x10000181, 4)) | (register, 0x5000, 4) | (unique, 0x1000017d, 4), (unique, 0x10000181, 4) | inferred |
| 75 | 0x48ff38 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x48fe84\n0x48feb0"]
    BB1["Block 1\n0x48fedc\n0x48feec"]
    BB2["Block 2\n0x48feb4\n0x48fed8"]
    BB3["Block 3\n0x48fef0\n0x48ff2c"]
    BB4["Block 4\n0x48ff2c\n0x48ff2c"]
    BB5["Block 5\n0x48ff30\n0x48ff38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48fe84 | 0x48feb0 | 0 | 2 |
| 1 | 0x48fedc | 0x48feec | 1 | 1 |
| 2 | 0x48feb4 | 0x48fed8 | 1 | 1 |
| 3 | 0x48fef0 | 0x48ff2c | 2 | 2 |
| 4 | 0x48ff2c | 0x48ff2c | 1 | 1 |
| 5 | 0x48ff30 | 0x48ff38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x48fe84\n0x48feb3"]
    BB1["Block 1\n0x48feb4\n0x48fedb"]
    BB2["Block 2\n0x48fedc\n0x48feef"]
    BB3["Block 3\n0x48fef0\n0x48ff3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48fe84 | 0x48feb3 | 12 |
| 1 | 0x48feb4 | 0x48fedb | 10 |
| 2 | 0x48fedc | 0x48feef | 5 |
| 3 | 0x48fef0 | 0x48ff3b | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    _CalcDistanceSqrToEntity["_CalcDistanceSqrToEntity"]
    _ColEntityCache_Update_caller["_ColEntityCache_Update"]
    _ColEntityCache_Update_caller --> _CalcDistanceSqrToEntity
    GetColModel_callee["GetColModel"]
    _CalcDistanceSqrToEntity -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    _CalcDistanceSqrToEntity -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    _CalcDistanceSqrToEntity -->|"call"| TransformPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_ColEntityCache_Update` | `CPlantMgr` | `0x48f97c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x48fea0` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x48fecc` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x48fee4` | No | Yes | TransformPoint |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870810` | — | — | INDIRECTION | No | Yes |
| `0x8af700` | — | — | DATA | No | Yes |
| `0x48fa14` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fc3c` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
