# Function: `ApplyScriptCollision`

> **Qualified Name:** `CPhysical::ApplyScriptCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e9e10` |
| **Signature** | `float ApplyScriptCollision(CPhysical * this, CVector vecColNormal, float fElasticity, float fAdhesiveLimit, CVector * pVecColPos)` |
| **Return Type** | `float` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x5e9e10` .. `0x5e9eff` |

## Function Metadata

**Comment:**

Physical.cpp:5505
DWARF DIE: a31013
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ApplyScriptCollision(CPhysical * this, CVector vecColNormal, float fElasticity, float fAdhesiveLimit, CVector * pVecColPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e9e10
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: float ApplyScriptCollision(CPhysical * this, CVector vecColNormal, float fElasticity, float fAdhesiveLimit, CVector * pVecColPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ApplyCollision @ 0x5e5598 | CPhysical
 * CALLEE: ApplyFriction @ 0x5e1a50 | CPhysical
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CPhysical * | CPhysical
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:5505
   DWARF DIE: a31013
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ApplyScriptCollision(CPhysical * this, CVector vecColNormal,
   float fElasticity, float fAdhesiveLimit, CVector * pVecColPos) */

float __thiscall
CPhysical::ApplyScriptCollision
          (CPhysical *this,CVector vecColNormal,float fElasticity,float fAdhesiveLimit,
          CVector *pVecColPos)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  bool bVar3;
  CColModel *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CColPoint local_90;
  float local_64;
  
                    /* Unresolved local var: float fTempImpulseMag@[???]
                       Unresolved local var: CColPoint tempColPt@[???]
                       Unresolved local var: float fStoreElasticity@[???]
                       Unresolved local var: CVector vecColPt@[???] */
  fVar8 = vecColNormal.super_RwV3d.z;
  fVar7 = vecColNormal.super_RwV3d.y;
  fVar6 = vecColNormal.super_RwV3d.x;
  local_64 = 0.0;
  fVar2 = this->m_fElasticity;
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
  local_90.m_vecNormal.super_RwV3d.x = fVar6;
  local_90.m_vecNormal.super_RwV3d.y = fVar7;
  local_90.m_vecNormal.super_RwV3d.z = fVar8;
  if (pVecColPos == (CVector *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1 = &(this->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    fVar10 = (pCVar1->m_translate).super_RwV3d.x;
    fVar11 = (pCVar1->m_translate).super_RwV3d.y;
    fVar12 = (pCVar1->m_translate).super_RwV3d.z;
    pCVar4 = CEntity::GetColModel(&this->super_CEntity);
    fVar9 = (pCVar4->super_CBoundingBox).m_sphereBound.m_fRadius;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    local_90.m_vecPosition.super_RwV3d.x = fVar10 - fVar9 * fVar6;
    local_90.m_vecPosition.super_RwV3d.y = fVar11 - fVar9 * fVar7;
    local_90.m_vecPosition.super_RwV3d.z = fVar12 - fVar9 * fVar8;
  }
  else {
    local_90.m_vecPosition.super_RwV3d.x = (pVecColPos->super_RwV3d).x;
    local_90.m_vecPosition.super_RwV3d.y = (pVecColPos->super_RwV3d).y;
    local_90.m_vecPosition.super_RwV3d.z = (pVecColPos->super_RwV3d).z;
  }
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
  this->m_fElasticity = fElasticity;
  bVar3 = ApplyCollision(this,&this->super_CEntity,&local_90,&local_64);
  if ((0.0 < fAdhesiveLimit) && (bVar3)) {
    ApplyFriction(this,fAdhesiveLimit,&local_90);
  }
  this->m_fElasticity = fVar2;
  return local_64;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e9e10` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5e9e10` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5e9e10` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5e9e10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e9e10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e9e34` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5e9e38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x5e9e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e9e58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x5e9e58` | **CBRANCH** | `` | `(ram, 0x5e9e68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5e9e58` | **COPY** | `(unique, 0x100001dd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x5e9e58` | **COPY** | `(unique, 0x100001e1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 12 | `0x5e9e58` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 13 | `0x5e9e5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 14 | `0x5e9e5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x5e9e5c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e9e5c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e9e5c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e9e5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e9e60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5e9e60` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e9e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e9e64` | **BRANCH** | `` | `(ram, 0x5e9e9c, 1)` | Unconditional jump to target address |
| 23 | `0x5e9e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5e9e68` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e9e68` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e9e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e9e6c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e9e6c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e9e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5e9e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5e9e78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x5e9e7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5e9e7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b5, 8), (unique, 0x100001bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5e9e7c` | **COPY** | `(unique, 0x100001b5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x5e9e7c` | **COPY** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001e9, 8)` | Direct copy/assignment of a value |
| 36 | `0x5e9e7c` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x5e9e80` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 38 | `0x5e9e80` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x5e9e80` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e9e80` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e9e80` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e9e80` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e9e80` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e9e80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000155, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e9e84` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x5e9e84` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e9e84` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e9e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5e9e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100001f1, 8)` | Direct function call |
| 50 | `0x5e9e88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100001dd, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5e9e88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100001e1, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5e9e88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001e5, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5e9e88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5e9e88` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e9e8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x5e9e8c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5e9e8c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5e9e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5e9e90` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 60 | `0x5e9e90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 61 | `0x5e9e94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 62 | `0x5e9e94` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 63 | `0x5e9e98` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 64 | `0x5e9e98` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 65 | `0x5e9e9c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5e9e9c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5e9e9c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5e9e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100001dd, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5e9e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100001e1, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5e9e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001e5, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5e9e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5e9ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e9eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 74 | `0x5e9eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e9eb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e5598, 8), (register, 0x4000, 8), (unique, 0x100001f9, 8), (...` | Direct function call |
| 76 | `0x5e9eb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5e9eb8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5e9eb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5e9eb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5e9eb8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5e9eb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5e9eb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5e9eb8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x5e9ec0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 85 | `0x5e9ec0` | **CBRANCH** | `` | `(ram, 0x5e9ed8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5e9ec4` | **CBRANCH** | `` | `(ram, 0x5e9ed8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5e9ed4` | **CALL** | `` | `(ram, 0x5e1a50, 8), (register, 0x4000, 8), (register, 0x5080, 4), (re...` | Direct function call |
| 88 | `0x5e9ed4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5e9ed4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5e9ed4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5e9ed4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5e9ed4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5e9ed4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5e9ed4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5e9ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 96 | `0x5e9ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5e9ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e9efc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 99 | `0x5e9efc` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fAdhesiveLimit | (register, 0x5080, 4) | ? | — | 119 | 132 | 13 |
| fElasticity | (register, 0x5060, 4) | ? | — | 102 | 102 | 0 |
| pVecColPos | (register, 0x4008, 8) | ? | — | 64 | 798 | 734 |
| this | (register, 0x4000, 8) | ? | — | 104 | 848 | 744 |
| local_90 | (unique, 0x100001dd, 4) | ? | — | 706 | 843 | 137 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 706 | 710 | 4 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 707 | 710 | 3 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 707 | 708 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 708 | 708 | 0 |
| fVar12 | (register, 0x51e0, 4) | ? | — | 246 | 264 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 39 | 725 | 686 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 721 | 725 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 722 | 725 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 722 | 724 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 723 | 724 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 398 | 724 | 326 |
| fVar9 | (register, 0x5040, 4) | ? | — | 254 | 263 | 9 |
| fVar8 | (register, 0x5040, 4) | ? | — | 263 | 845 | 582 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 240 | 262 | 22 |
| fVar10 | (register, 0x51a0, 4) | ? | — | 234 | 260 | 26 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 203 | 804 | 601 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 252 | 810 | 558 |
| fVar7 | (register, 0x5020, 4) | ? | — | 261 | 844 | 583 |
| fVar6 | (register, 0x5000, 4) | ? | — | 259 | 843 | 584 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 299 | 808 | 509 |
| pCVar1 | (unique, 0x100001b5, 8) | ? | — | 299 | 835 | 536 |
| pCVar1 | (unique, 0x100001bd, 8) | ? | — | 299 | 836 | 537 |
| bVar3 | (register, 0x4000, 1) | ? | — | 104 | 125 | 21 |
| vecColNormal | (VARIABLE, 0x0, 12) | ? | — | 273 | 276 | 3 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 41 | 134 | 93 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fAdhesiveLimit | float | 1 |
| fElasticity | float | 1 |
| pVecColPos | CVector * | 1 |
| this | CPhysical * | 1 |
| vecColNormal | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar6 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff80, 4) | 0x5e9e9c | INDIRECT@0x5e9eb8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x5e9e9c | INDIRECT@0x5e9eb8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x5e9ed8 | COPY@0x5e9efc |
| pCVar1 | (unique, 0x3b500, 8) | 0x5e9e7c | PTRSUB@0x5e9e80, PTRSUB@0x5e9e80, PTRSUB@0x5e9e84 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 80

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e9e10 | — |
| block_1 | BlockNode | B1 | 0x5e9e68 | — |
| block_2 | BlockNode | B2 | 0x5e9e7c | — |
| block_3 | BlockNode | B3 | 0x5e9e7c | — |
| block_4 | BlockNode | B4 | 0x5e9e5c | — |
| block_5 | BlockNode | B5 | 0x5e9e9c | — |
| block_6 | BlockNode | B6 | 0x5e9ec4 | — |
| block_7 | BlockNode | B7 | 0x5e9ec8 | — |
| block_8 | BlockNode | B8 | 0x5e9ed8 | — |
| stmt_0 | StmtNode | assignment | 0x5e9e10 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e9e10 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e9e10 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e9e10 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e9e10 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e9e34 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x5e9e38 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e9e38 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e9e58 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5e9e58 | 9 |
| expr_19 | ExprNode | None (ram, 0x5e9e68, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e9e58 | 10 |
| expr_21 | ExprNode | (unique, 0x100001dd, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e9e58 | 11 |
| expr_23 | ExprNode | (unique, 0x100001e1, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e9e58 | 12 |
| expr_25 | ExprNode | (unique, 0x100001e5, 4) (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | load | 0x5e9e5c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5e9e5c | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e9e5c | 15 |
| expr_31 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e9e5c | 16 |
| expr_33 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e9e5c | 17 |
| expr_35 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e9e5c | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007d, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5e9e60 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e9e60 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e9e60 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5e9e64 | 22 |
| expr_45 | ExprNode | None (ram, 0x5e9e9c, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5e9e68 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e9e68 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e9e68 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e9e68 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e9e6c | 27 |
| expr_55 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e9e6c | 28 |
| expr_57 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e9e6c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e9e74 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e9e78 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5e9e7c | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e9e7c | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e9e7c | 34 |
| expr_69 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e9e7c | 35 |
| expr_71 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e9e7c | 36 |
| expr_73 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5e9e80 | 37 |
| expr_75 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5e9e80 | 38 |
| expr_77 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e9e80 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e9e80 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e9e80 | 41 |
| expr_83 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e9e80 | 42 |
| expr_85 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e9e80 | 43 |
| expr_87 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e9e80 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000155, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5e9e84 | 45 |
| expr_91 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e9e84 | 46 |
| expr_93 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e9e84 | 47 |
| expr_95 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e9e84 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x5e9e88 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100001f1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e9e88 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100001dd, 4), (const, 0xfc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e9e88 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100001e1, 4), (const, 0xfc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e9e88 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100001e5, 4), (const, 0xfc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e9e88 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e9e88 | 54 |
| expr_109 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x5e9e8c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e9e8c | 56 |
| expr_113 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e9e8c | 57 |
| expr_115 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000ed, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e9e8c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e9e90 | 59 |
| expr_119 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e9e90 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e9e94 | 61 |
| expr_123 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e9e94 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e9e98 | 63 |
| expr_127 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e9e98 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x51e0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e9e9c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e9e9c | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e9e9c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e9e9c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100001dd, 4), (stack, 0xfffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x5e9e9c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100001e1, 4), (stack, 0xfffffffffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x5e9e9c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100001e5, 4), (stack, 0xfffffffffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x5e9e9c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x5e9ea0 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_146 | StmtNode | store | 0x5e9eb4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e9eb4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_150 | StmtNode | call | 0x5e9eb8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (ram, 0x5e5598, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_152 | StmtNode | assignment | 0x5e9eb8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x68, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e9eb8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x68, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e9eb8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x68, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e9eb8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x68, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e9eb8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x68, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e9eb8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x68, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e9eb8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x68, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e9eb8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e9ec0 | 84 |
| expr_169 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x5e9ec0 | 85 |
| expr_171 | ExprNode | None (ram, 0x5e9ed8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x5e9ec4 | 86 |
| expr_173 | ExprNode | None (ram, 0x5e9ed8, 1), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | call | 0x5e9ed4 | 87 |
| expr_175 | ExprNode | None (ram, 0x5e1a50, 8), (register, 0x4000, 8), (register, 0x5080, 4), (regis... | — | — |
| stmt_176 | StmtNode | assignment | 0x5e9ed4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x84, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e9ed4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x84, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e9ed4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x84, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e9ed4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x84, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e9ed4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x84, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e9ed4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x84, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e9ed4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x84, 4) | — | — |
| stmt_190 | StmtNode | store | 0x5e9ed8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e9ed8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x5e9ed8 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_196 | StmtNode | return | 0x5e9efc | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e9efc | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e9e10 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5e9e10 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5e9e10 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5e9e10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x5e9e10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x5e9e34 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x5e9e38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x5e9e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 8 | 0x5e9e58 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5e9e58 | if ((unique, 0x31600, 1)) goto (ram, 0x5e9e68, 1) |  | (ram, 0x5e9e68, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5e9e58 | (unique, 0x100001dd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001dd, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x5e9e58 | (unique, 0x100001e1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001e1, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x5e9e58 | (unique, 0x100001e5, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001e5, 4) | (register, 0x5040, 4) | inferred |
| 13 | 0x5e9e5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 14 | 0x5e9e5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x5e9e5c | (unique, 0x10000075, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e9e5c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5e9e5c | (unique, 0x10000115, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5e9e5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007d, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5e9e60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5e9e60 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5e9e60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5e9e64 | branch((ram, 0x5e9e9c, 1)) |  | (ram, 0x5e9e9c, 1) | inferred |
| 23 | 0x5e9e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5e9e68 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5e9e68 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5e9e68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x18, 8) | inferred |
| 27 | 0x5e9e6c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5e9e6c | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5e9e6c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5e9e74 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 31 | 0x5e9e78 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5e9e7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5e9e7c | (unique, 0x3b500, 8) = phi((unique, 0x100001b5, 8), (unique, 0x100001bd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | inferred |
| 34 | 0x5e9e7c | (unique, 0x100001b5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b5, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x5e9e7c | (unique, 0x100001bd, 8) = copy((unique, 0x100001e9, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001e9, 8) | inferred |
| 36 | 0x5e9e7c | (unique, 0x100001e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e9, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x5e9e80 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 38 | 0x5e9e80 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x5e9e80 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5e9e80 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5e9e80 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5e9e80 | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5e9e80 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5e9e80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000155, 8), (const, 0x4, 8) | inferred |
| 45 | 0x5e9e84 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x5e9e84 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5e9e84 | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5e9e84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 49 | 0x5e9e88 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100001f1, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100001f1, 8) | inferred |
| 50 | 0x5e9e88 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100001dd, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100001dd, 4), (const, 0xfc, 4) | inferred |
| 51 | 0x5e9e88 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100001e1, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100001e1, 4), (const, 0xfc, 4) | inferred |
| 52 | 0x5e9e88 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100001e5, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100001e5, 4), (const, 0xfc, 4) | inferred |
| 53 | 0x5e9e88 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4) | inferred |
| 54 | 0x5e9e88 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x5e9e8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x5e9e8c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5e9e8c | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x18, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000ed, 8), (const, 0x18, 8) | inferred |
| 58 | 0x5e9e8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000175, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0xc, 8) | inferred |
| 59 | 0x5e9e90 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x5e9e90 | (register, 0x5000, 4) = float_sub((register, 0x51a0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (unique, 0x190f00, 4) | inferred |
| 61 | 0x5e9e94 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x5e9e94 | (register, 0x5020, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 63 | 0x5e9e98 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x5e9e98 | (register, 0x5040, 4) = float_sub((register, 0x51e0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x51e0, 4), (unique, 0x190f00, 4) | inferred |
| 65 | 0x5e9e9c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x5e9e9c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x5e9e9c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x5e9e9c | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x100001dd, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100001dd, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 69 | 0x5e9e9c | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x100001e1, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100001e1, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 70 | 0x5e9e9c | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x100001e5, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100001e5, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 71 | 0x5e9e9c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 72 | 0x5e9ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 73 | 0x5e9eb4 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 74 | 0x5e9eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 75 | 0x5e9eb8 | (register, 0x4000, 1) = (ram, 0x5e5598, 8)((register, 0x4000, 8), (unique, 0x100001f9, 8), (register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x5e5598, 8), (register, 0x4000, 8), (unique, 0x100001f9, 8),... | inferred |
| 76 | 0x5e9eb8 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x68, 4) | inferred |
| 77 | 0x5e9eb8 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x68, 4) | inferred |
| 78 | 0x5e9eb8 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x68, 4) | inferred |
| 79 | 0x5e9eb8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x68, 4) | inferred |
| 80 | 0x5e9eb8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x68, 4) | inferred |
| 81 | 0x5e9eb8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x68, 4) | inferred |
| 82 | 0x5e9eb8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x68, 4) | inferred |
| 83 | 0x5e9eb8 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x5e9ec0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 85 | 0x5e9ec0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e9ed8, 1) |  | (ram, 0x5e9ed8, 1), (unique, 0x2b00, 1) | inferred |
| 86 | 0x5e9ec4 | if ((register, 0x4000, 1)) goto (ram, 0x5e9ed8, 1) |  | (ram, 0x5e9ed8, 1), (register, 0x4000, 1) | inferred |
| 87 | 0x5e9ed4 | (ram, 0x5e1a50, 8)((register, 0x4000, 8), (register, 0x5080, 4), (register, 0x8, 8)) |  | (ram, 0x5e1a50, 8), (register, 0x4000, 8), (register, 0x5080, 4), (... | inferred |
| 88 | 0x5e9ed4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x84, 4) | inferred |
| 89 | 0x5e9ed4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x84, 4) | inferred |
| 90 | 0x5e9ed4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x84, 4) | inferred |
| 91 | 0x5e9ed4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x84, 4) | inferred |
| 92 | 0x5e9ed4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x84, 4) | inferred |
| 93 | 0x5e9ed4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x84, 4) | inferred |
| 94 | 0x5e9ed4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x84, 4) | inferred |
| 95 | 0x5e9ed8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 96 | 0x5e9ed8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 97 | 0x5e9ed8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 98 | 0x5e9efc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 99 | 0x5e9efc | (register, 0x5000, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9e10\n0x5e9e58"]
    BB1["Block 1\n0x5e9e68\n0x5e9e7c"]
    BB2["Block 2\n0x5e9e7c\n0x5e9e7c"]
    BB3["Block 3\n0x5e9e7c\n0x5e9e98"]
    BB4["Block 4\n0x5e9e5c\n0x5e9e64"]
    BB5["Block 5\n0x5e9e9c\n0x5e9ec0"]
    BB6["Block 6\n0x5e9ec4\n0x5e9ec4"]
    BB7["Block 7\n0x5e9ec8\n0x5e9ed4"]
    BB8["Block 8\n0x5e9ed8\n0x5e9efc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e9e10 | 0x5e9e58 | 0 | 2 |
| 1 | 0x5e9e68 | 0x5e9e7c | 1 | 2 |
| 2 | 0x5e9e7c | 0x5e9e7c | 1 | 1 |
| 3 | 0x5e9e7c | 0x5e9e98 | 2 | 1 |
| 4 | 0x5e9e5c | 0x5e9e64 | 1 | 1 |
| 5 | 0x5e9e9c | 0x5e9ec0 | 2 | 2 |
| 6 | 0x5e9ec4 | 0x5e9ec4 | 1 | 2 |
| 7 | 0x5e9ec8 | 0x5e9ed4 | 1 | 1 |
| 8 | 0x5e9ed8 | 0x5e9efc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9e10\n0x5e9e5b"]
    BB1["Block 1\n0x5e9e5c\n0x5e9e67"]
    BB2["Block 2\n0x5e9e68\n0x5e9e9b"]
    BB3["Block 3\n0x5e9e9c\n0x5e9ec3"]
    BB4["Block 4\n0x5e9ec4\n0x5e9ec7"]
    BB5["Block 5\n0x5e9ec8\n0x5e9ed7"]
    BB6["Block 6\n0x5e9ed8\n0x5e9eff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e9e10 | 0x5e9e5b | 19 |
| 1 | 0x5e9e5c | 0x5e9e67 | 3 |
| 2 | 0x5e9e68 | 0x5e9e9b | 13 |
| 3 | 0x5e9e9c | 0x5e9ec3 | 10 |
| 4 | 0x5e9ec4 | 0x5e9ec7 | 1 |
| 5 | 0x5e9ec8 | 0x5e9ed7 | 4 |
| 6 | 0x5e9ed8 | 0x5e9eff | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fAdhesiveLimit | float |
| parameter | fElasticity | float |
| parameter | pVecColPos | CVector * |
| parameter | this | CPhysical * |
| parameter | vecColNormal | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5e5598, 8) |
| call_arg | callee: (ram, 0x5e1a50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ApplyScriptCollision["ApplyScriptCollision"]
    GetColModel_callee["GetColModel"]
    ApplyScriptCollision -->|"call"| GetColModel_callee
    ApplyCollision_callee["ApplyCollision"]
    ApplyScriptCollision -->|"call"| ApplyCollision_callee
    ApplyFriction_callee["ApplyFriction"]
    ApplyScriptCollision -->|"call"| ApplyFriction_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x5e9e88` | No | Yes | GetColModel |
| `ApplyCollision` | `CPhysical` | `0x5e5598` | `0x5e9eb8` | No | No |  |
| `ApplyFriction` | `CPhysical` | `0x5e1a50` | `0x5e9ed4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878ef0` | — | — | INDIRECTION | No | Yes |
| `0x8d1e28` | — | — | DATA | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
