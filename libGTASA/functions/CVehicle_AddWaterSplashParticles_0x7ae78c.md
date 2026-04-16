# Function: `AddWaterSplashParticles`

> **Qualified Name:** `CVehicle::AddWaterSplashParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ae78c` |
| **Signature** | `void AddWaterSplashParticles(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x7ae78c` .. `0x7aea5b` |

## Function Metadata

**Comment:**

Vehicle.cpp:6585
DWARF DIE: 11cadc4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddWaterSplashParticles(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ae78c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void AddWaterSplashParticles(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: GetTrianglePoint @ 0x327740 | CCollisionData
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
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
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: ulong | ulong
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:6585
   DWARF DIE: 11cadc4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddWaterSplashParticles(CVehicle * this) */

void __thiscall CVehicle::AddWaterSplashParticles(CVehicle *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  short sVar3;
  int iVar4;
  CColModel *pCVar5;
  CMatrix *pCVar6;
  CCollisionData *this_00;
  ulong uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  CVector CVar15;
  CVector CVar16;
  CVector CVar17;
  RwV3d local_100;
  RwV3d local_f0;
  FxPrtMult_c FStack_e0;
  CVector CStack_c0;
  CVector CStack_b0;
  CVector CStack_a0;
  
                    /* Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 numTr@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar12 = (pCVar1->m_translate).super_RwV3d.y;
  uVar13 = (pCVar1->m_translate).super_RwV3d.z;
  uVar14 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
  fVar9 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
  fVar10 = (float)uVar12 - (float)uVar14;
  fVar11 = (float)uVar13 - (float)((ulong)uVar14 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11 <= 100.0) {
    pCVar5 = CEntity::GetColModel((CEntity *)this);
    this_00 = pCVar5->m_pColData;
    sVar3 = this_00->m_nNoOfTriangles;
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
    if (0 < (long)sVar3) {
      uVar7 = 0;
      do {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: CVector v2@[???]
                       Unresolved local var: CVector v3@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector p1@[???]
                       Unresolved local var: CVector p2@[???]
                       Unresolved local var: CVector p3@[???]
                       Unresolved local var: CVector p12@[???]
                       Unresolved local var: CVector p23@[???]
                       Unresolved local var: int32 splashCount@[???] */
        CCollisionData::GetTrianglePoint
                  (this_00,&CStack_a0,this_00->m_pTriangleArray[uVar7].m_nIndex1);
        CVar15 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&CStack_a0)
        ;
        CCollisionData::GetTrianglePoint
                  (this_00,&CStack_b0,this_00->m_pTriangleArray[uVar7].m_nIndex2);
        CVar16 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&CStack_b0)
        ;
        CCollisionData::GetTrianglePoint
                  (this_00,&CStack_c0,this_00->m_pTriangleArray[uVar7].m_nIndex3);
        CVar17 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&CStack_c0)
        ;
        FxPrtMult_c::FxPrtMult_c(&FStack_e0,1.0,1.0,1.0,0.35,0.02,0.0,0.03);
                    /* Begin: lexical_block_5_0_3 - Disjoint
                       Unresolved local var: int32 j@[???] */
        if (-1 < (int)(CWeather::Rain + CWeather::Rain)) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: lexical_block_5_0_3_0 - Disjoint
                       Unresolved local var: float alpha@[???]
                       Unresolved local var: float beta@[???]
                       Unresolved local var: RwV3d zeroVec@[???]
                       Unresolved local var: CVector pos@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
          iVar8 = (int)(CWeather::Rain + CWeather::Rain) + 1;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          do {
            iVar4 = rand();
            fVar10 = (float)iVar4 * 4.656613e-10 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar4 = rand();
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar9 = (float)iVar4 * 4.656613e-10 * fVar10 + 0.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            local_f0.y = CVar15.super_RwV3d.y +
                         fVar10 * (CVar16.super_RwV3d.y - CVar15.super_RwV3d.y) +
                         fVar9 * (CVar17.super_RwV3d.y - CVar16.super_RwV3d.y);
            local_100.z = 0.0;
            local_f0.x = CVar15.super_RwV3d.x +
                         fVar10 * (CVar16.super_RwV3d.x - CVar15.super_RwV3d.x) +
                         fVar9 * (CVar17.super_RwV3d.x - CVar16.super_RwV3d.x);
            local_f0.z = CVar15.super_RwV3d.z +
                         fVar10 * (CVar16.super_RwV3d.z - CVar15.super_RwV3d.z) +
                         fVar9 * (CVar17.super_RwV3d.z - CVar16.super_RwV3d.z);
            local_100.x = 0.0;
            local_100.y = 0.0;
            FxSystem_c::AddParticle
                      (g_fx.m_fxSysSplash,&local_f0,&local_100,0.0,&FStack_e0,-1.0,1.2,0.6,'\0');
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != ((long)sVar3 & 0xffffffffU));
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ae7c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7ae7c4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ae7c4` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7ae7c4` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ae7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ae7c8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ae7c8` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ae7c8` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ae7c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ae7d0` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ae7d0` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ae7d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ae7d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7ae7d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ae7dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7ae7dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b5, 8), (unique, 0x100003bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7ae7dc` | **COPY** | `(unique, 0x100003b5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x7ae7dc` | **COPY** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003c5, 8)` | Direct copy/assignment of a value |
| 18 | `0x7ae7dc` | **CAST** | `(unique, 0x100003c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x7ae7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ae7e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7ae7e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7ae7e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003a5, 8), (unique, 0x100003ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7ae7e8` | **COPY** | `(unique, 0x100003a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x7ae7e8` | **COPY** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003cd, 8)` | Direct copy/assignment of a value |
| 25 | `0x7ae7e8` | **CAST** | `(unique, 0x100003cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x7ae7ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000345, 8)` | Load value from memory address |
| 27 | `0x7ae7ec` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ae7ec` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ae7ec` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ae7f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8)` | Load value from memory address |
| 31 | `0x7ae7f0` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ae7f0` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ae7f0` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ae7f4` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7ae7f4` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ae7f4` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7ae7f4` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7ae7f4` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7ae7f4` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7ae7f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8)` | Load value from memory address |
| 41 | `0x7ae7f4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000395, 8)` | Load value from memory address |
| 42 | `0x7ae7f8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 43 | `0x7ae7f8` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ae7f8` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ae7f8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000027d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ae7f8` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 47 | `0x7ae800` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 48 | `0x7ae804` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100003dd, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 49 | `0x7ae804` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100003e9, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 50 | `0x7ae804` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x7ae804` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000039d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x7ae804` | **INT_RIGHT** | `(unique, 0x1000039d, 8)` | `(unique, 0x100003e1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x7ae804` | **CAST** | `(unique, 0x100003dd, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 54 | `0x7ae804` | **CAST** | `(unique, 0x100003e1, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 55 | `0x7ae804` | **CAST** | `(unique, 0x100003e9, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 56 | `0x7ae80c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 57 | `0x7ae80c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 58 | `0x7ae810` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x7ae810` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x7ae818` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 61 | `0x7ae820` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 62 | `0x7ae820` | **CBRANCH** | `` | `(ram, 0x7aea30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7ae828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100003ed, 8)` | Direct function call |
| 64 | `0x7ae828` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7ae828` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ae828` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ae828` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ae828` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ae828` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ae828` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7ae828` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ae828` | **CAST** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x7ae82c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x7ae82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ae830` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 76 | `0x7ae830` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x7ae830` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7ae838` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 79 | `0x7ae838` | **CBRANCH** | `` | `(ram, 0x7aea30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7ae83c` | **INT_AND** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 81 | `0x7ae88c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x7ae894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x7ae894` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7ae894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7ae894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7ae894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7ae894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7ae894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7ae894` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7ae894` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7ae894` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7ae894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ae89c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ae8a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 95 | `0x7ae8a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7ae8a4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ae8a8` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 98 | `0x7ae8a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7ae8a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7ae8a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7ae8a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7ae8a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7ae8a8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7ae8a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7ae8a8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7ae8ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x7ae8ac` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7ae8ac` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ae8ac` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ae8ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ae8b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ae8b4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 113 | `0x7ae8b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x7ae8b4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x7ae8b4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x7ae8b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7ae8b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ae8b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7ae8b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7ae8b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7ae8b4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ae8b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7ae8b4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7ae8bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x7ae8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ae8c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ae8cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x7ae8cc` | **PTRADD** | `(unique, 0x100001ad, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7ae8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ae8d4` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 131 | `0x7ae8d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7ae8d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7ae8d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7ae8d4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7ae8d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ae8d4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ae8d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ae8d4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ae8d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x7ae8d8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7ae8d8` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7ae8d8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7ae8d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7ae8dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7ae8e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 146 | `0x7ae8e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x7ae8e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x7ae8e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x7ae8e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ae8e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ae8e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ae8e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ae8e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7ae8e0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7ae8e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ae8e0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ae8e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x7ae8e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7ae8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7ae8f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x7ae8f8` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7ae8f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7ae904` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 164 | `0x7ae904` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ae904` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ae904` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ae904` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ae904` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ae904` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ae904` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7ae904` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7ae908` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x7ae908` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7ae908` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7ae908` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7ae908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000325, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7ae90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7ae910` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 179 | `0x7ae910` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x7ae910` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x7ae910` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x7ae910` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7ae910` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ae910` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7ae910` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7ae910` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7ae910` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7ae910` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7ae910` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7ae928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7ae938` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 192 | `0x7ae938` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ae938` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7ae938` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7ae938` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7ae938` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7ae938` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7ae938` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7ae938` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7ae940` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | Floating-point addition |
| 201 | `0x7ae944` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 202 | `0x7ae948` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 203 | `0x7ae948` | **CBRANCH** | `` | `(ram, 0x7aea24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7ae950` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x7ae954` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 206 | `0x7ae960` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 207 | `0x7ae96c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 208 | `0x7ae974` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 209 | `0x7ae980` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 210 | `0x7ae988` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 211 | `0x7ae98c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 212 | `0x7ae98c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7ae98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7ae98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7ae98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7ae98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7ae98c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7ae98c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7ae98c` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7ae98c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7ae98c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7ae98c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7ae98c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7ae990` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 230 | `0x7ae99c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 231 | `0x7ae99c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 232 | `0x7ae9a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 233 | `0x7ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7ae9a0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ae9a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7ae9a0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ae9b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 242 | `0x7ae9b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 243 | `0x7ae9b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 244 | `0x7ae9b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x7ae9c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 246 | `0x7ae9c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 247 | `0x7ae9c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7ae9cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 249 | `0x7ae9cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x7ae9d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 251 | `0x7ae9d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 252 | `0x7ae9d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7ae9dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7ae9e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 255 | `0x7ae9e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 256 | `0x7ae9f0` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 257 | `0x7ae9f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 258 | `0x7ae9f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 259 | `0x7ae9f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 260 | `0x7ae9f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x7aea14` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 262 | `0x7aea14` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x7aea14` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x7aea18` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06308, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 265 | `0x7aea18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7aea18` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7aea18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5020, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7aea18` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5040, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7aea18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7aea18` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7aea18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7aea18` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7aea1c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 274 | `0x7aea20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 275 | `0x7aea20` | **CBRANCH** | `` | `(ram, 0x7ae98c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 276 | `0x7aea24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 277 | `0x7aea24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7aea24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7aea24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7aea24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7aea24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7aea24` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7aea24` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7aea24` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7aea28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x7aea2c` | **CBRANCH** | `` | `(ram, 0x7ae894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x7aea30` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7aea30` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7aea30` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7aea58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 291 | `0x7aea58` | **COPY** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8)` | Direct copy/assignment of a value |
| 292 | `0x7aea58` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 293 | `0x7aea58` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 339 | 801 | 462 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 381 | 805 | 424 |
| uVar14 | (register, 0x5060, 8) | ? | — | 136 | 3022 | 2886 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 300 | 797 | 497 |
| uVar12 | (register, 0x5040, 4) | ? | — | 3008 | 3021 | 13 |
| uVar13 | (register, 0x5044, 4) | ? | — | 3009 | 3023 | 14 |
| fVar10 | (register, 0x5020, 4) | ? | — | 146 | 157 | 11 |
| fVar10 | (register, 0x5140, 4) | ? | — | 543 | 623 | 80 |
| this | (register, 0x4000, 8) | ? | — | 2921 | 3024 | 103 |
| fVar11 | (register, 0x5024, 4) | ? | — | 147 | 158 | 11 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2519 | 2519 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2519 | 2533 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2520 | 2533 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2520 | 2521 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2521 | 2522 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2522 | 2523 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2523 | 2524 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2524 | 2525 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2525 | 2526 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2526 | 2531 | 5 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2527 | 2528 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2527 | 2531 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2528 | 2528 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2529 | 3011 | 482 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2529 | 2531 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2530 | 2533 | 3 |
| local_f0 | (register, 0x5000, 4) | ? | — | 642 | 2589 | 1947 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2579 | 2579 | 0 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2579 | 2593 | 14 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2580 | 2593 | 13 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2580 | 2581 | 1 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2581 | 2582 | 1 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2582 | 2583 | 1 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2583 | 2584 | 1 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2584 | 2585 | 1 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2585 | 2586 | 1 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2586 | 2591 | 5 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2587 | 2588 | 1 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2587 | 2591 | 4 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2588 | 2588 | 0 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2589 | 2591 | 2 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 2590 | 2593 | 3 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 901 | 3004 | 2103 |
| pCVar1 | (unique, 0x100003b5, 8) | ? | — | 901 | 3016 | 2115 |
| pCVar1 | (unique, 0x100003bd, 8) | ? | — | 901 | 3017 | 2116 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 900 | 2931 | 2031 |
| pCVar2 | (unique, 0x100003a5, 8) | ? | — | 900 | 3014 | 2114 |
| pCVar2 | (unique, 0x100003ad, 8) | ? | — | 900 | 3015 | 2115 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 460 | 2306 | 1846 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 669 | 2306 | 1637 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 669 | 2306 | 1637 |
| fVar9 | (register, 0x5000, 4) | ? | — | 141 | 162 | 21 |
| fVar9 | (register, 0x5000, 4) | ? | — | 591 | 641 | 50 |
| this_00 | (register, 0x40a0, 8) | ? | — | 194 | 2950 | 2756 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 676 | 1220 | 544 |
| uVar7 | (register, 0x40a8, 8) | ? | — | 676 | 2953 | 2277 |
| uVar7 | (register, 0x40a8, 8) | ? | — | 265 | 1220 | 955 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 192 | 2933 | 2741 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 59 | 2928 | 2869 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 196 | 197 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 527 | 528 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 545 | 570 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7ae894 | INDIRECT@0x7ae8a8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7ae98c | INDIRECT@0x7ae98c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7aea24 | MULTIEQUAL@0x7ae894 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | 0x7ae894 | INDIRECT@0x7ae8a8 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | 0x7ae98c | INDIRECT@0x7ae98c |
| local_f0 | (stack, 0xffffffffffffff18, 4) | 0x7aea24 | MULTIEQUAL@0x7ae894 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7ae7dc | PTRSUB@0x7ae7ec, PTRSUB@0x7ae7f4, PTRSUB@0x7ae7f4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7ae7e8 | PTRSUB@0x7ae7f0, PTRSUB@0x7ae7f8 |
| iVar8 | (register, 0x40c8, 4) | 0x7ae98c | INT_ADD@0x7aea1c |
| uVar7 | (register, 0x40a8, 8) | 0x7ae894 | PTRADD@0x7ae8a4, PTRADD@0x7ae8cc, PTRADD@0x7ae8f8, INT_ADD@0x7aea24 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 158

## Decompiler AST

Nodes: 601 | Edges: 600

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ae78c | — |
| block_1 | BlockNode | B1 | 0x7ae7dc | — |
| block_2 | BlockNode | B2 | 0x7ae7dc | — |
| block_3 | BlockNode | B3 | 0x7ae7e8 | — |
| block_4 | BlockNode | B4 | 0x7ae7e8 | — |
| block_5 | BlockNode | B5 | 0x7ae824 | — |
| block_6 | BlockNode | B6 | 0x7ae83c | — |
| block_7 | BlockNode | B7 | 0x7ae894 | — |
| block_8 | BlockNode | B8 | 0x7ae94c | — |
| block_9 | BlockNode | B9 | 0x7ae98c | — |
| block_10 | BlockNode | B10 | 0x7aea24 | — |
| block_11 | BlockNode | B11 | 0x7aea30 | — |
| stmt_0 | StmtNode | load | 0x7ae7c4 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ae7c4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ae7c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ae7c4 | 3 |
| expr_7 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ae7c4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bd, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ae7c8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ae7c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ae7c8 | 7 |
| expr_15 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ae7c8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002cd, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ae7d0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ae7d0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ae7d0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ae7d4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ae7d8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7ae7dc | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ae7dc | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003b5, 8), (unique, 0x100003bd, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ae7dc | 16 |
| expr_33 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ae7dc | 17 |
| expr_35 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ae7dc | 18 |
| expr_37 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ae7e0 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ae7e4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7ae7e8 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ae7e8 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003a5, 8), (unique, 0x100003ad, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ae7e8 | 23 |
| expr_47 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ae7e8 | 24 |
| expr_49 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003cd, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ae7e8 | 25 |
| expr_51 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7ae7ec | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000345, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ae7ec | 27 |
| expr_55 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ae7ec | 28 |
| expr_57 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ae7ec | 29 |
| expr_59 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7ae7f0 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002e5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ae7f0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ae7f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ae7f0 | 33 |
| expr_67 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ae7f4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ae7f4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ae7f4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ae7f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000385, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ae7f4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ae7f4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7ae7f4 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000037d, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7ae7f4 | 41 |
| expr_83 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000395, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7ae7f8 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100003d5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ae7f8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ae7f8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ae7f8 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000027d, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ae7f8 | 46 |
| expr_93 | ExprNode | (unique, 0x100003d5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ae800 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ae804 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (unique, 0x100003dd, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ae804 | 49 |
| expr_99 | ExprNode | (register, 0x5024, 4) (unique, 0x100003e9, 4), (register, 0x5064, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ae804 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ae804 | 51 |
| expr_103 | ExprNode | (register, 0x5064, 4) (unique, 0x1000039d, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ae804 | 52 |
| expr_105 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100003e1, 8), (const, 0x20, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ae804 | 53 |
| expr_107 | ExprNode | (unique, 0x100003dd, 4) (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ae804 | 54 |
| expr_109 | ExprNode | (unique, 0x100003e1, 8) (register, 0x5060, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ae804 | 55 |
| expr_111 | ExprNode | (unique, 0x100003e9, 4) (register, 0x5044, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ae80c | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ae80c | 57 |
| expr_115 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ae810 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ae810 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ae818 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ae820 | 61 |
| expr_123 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x7ae820 | 62 |
| expr_125 | ExprNode | None (ram, 0x7aea30, 1), (unique, 0x2800, 1) | — | — |
| stmt_126 | StmtNode | call | 0x7ae828 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100003ed, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ae828 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xc0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ae828 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xc0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ae828 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xc0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ae828 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xc0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ae828 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xc0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ae828 | 69 |
| expr_139 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0xc0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ae828 | 70 |
| expr_141 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ae828 | 71 |
| expr_143 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xc0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ae828 | 72 |
| expr_145 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7ae82c | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ae82c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7ae830 | 75 |
| expr_151 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ae830 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ae830 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ae838 | 78 |
| expr_157 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x7ae838 | 79 |
| expr_159 | ExprNode | None (ram, 0x7aea30, 1), (unique, 0x2400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ae83c | 80 |
| expr_161 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ae88c | 81 |
| expr_163 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7ae894 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ae894 | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ae894 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x7ae894 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x7ae894 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x7ae894 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x7ae894 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x7ae894 | 89 |
| expr_179 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (ram, 0xb06308, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ae894 | 90 |
| expr_181 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ae894 | 91 |
| expr_183 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ae894 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ae89c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7ae8a4 | 94 |
| expr_189 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ae8a4 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x7ae8a4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000175, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x7ae8a8 | 97 |
| expr_195 | ExprNode | None (ram, 0x327740, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_196 | StmtNode | assignment | 0x7ae8a8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x121, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ae8a8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x121, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ae8a8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x121, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ae8a8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x121, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ae8a8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x121, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ae8a8 | 103 |
| expr_207 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x121, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ae8a8 | 104 |
| expr_209 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x121, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ae8a8 | 105 |
| expr_211 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x121, 4) | — | — |
| stmt_212 | StmtNode | load | 0x7ae8ac | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ae8ac | 107 |
| expr_215 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ae8ac | 108 |
| expr_217 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ae8ac | 109 |
| expr_219 | ExprNode | (unique, 0x10000305, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ae8ac | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000305, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ae8b0 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_224 | StmtNode | call | 0x7ae8b4 | 112 |
| expr_225 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_226 | StmtNode | assignment | 0x7ae8b4 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ae8b4 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ae8b4 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ae8b4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x12c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ae8b4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x12c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ae8b4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x12c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ae8b4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x12c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ae8b4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x12c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ae8b4 | 121 |
| expr_243 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x12c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ae8b4 | 122 |
| expr_245 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x12c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ae8b4 | 123 |
| expr_247 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x12c, 4) | — | — |
| stmt_248 | StmtNode | load | 0x7ae8bc | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ae8bc | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ae8c0 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7ae8cc | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ae8cc | 128 |
| expr_257 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_258 | StmtNode | assignment | 0x7ae8cc | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ad, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | call | 0x7ae8d4 | 130 |
| expr_261 | ExprNode | None (ram, 0x327740, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_262 | StmtNode | assignment | 0x7ae8d4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x148, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ae8d4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x148, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ae8d4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x148, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ae8d4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x148, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ae8d4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x148, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ae8d4 | 136 |
| expr_273 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x148, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ae8d4 | 137 |
| expr_275 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x148, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ae8d4 | 138 |
| expr_277 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x148, 4) | — | — |
| stmt_278 | StmtNode | load | 0x7ae8d8 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ae8d8 | 140 |
| expr_281 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ae8d8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ae8d8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ae8d8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000315, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ae8dc | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_290 | StmtNode | call | 0x7ae8e0 | 145 |
| expr_291 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_292 | StmtNode | assignment | 0x7ae8e0 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ae8e0 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ae8e0 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ae8e0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x153, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ae8e0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x153, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ae8e0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x153, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ae8e0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x153, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ae8e0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x153, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ae8e0 | 154 |
| expr_309 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x153, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ae8e0 | 155 |
| expr_311 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x153, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ae8e0 | 156 |
| expr_313 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x153, 4) | — | — |
| stmt_314 | StmtNode | load | 0x7ae8e4 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ae8e4 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ae8e8 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7ae8f8 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ae8f8 | 161 |
| expr_323 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_324 | StmtNode | assignment | 0x7ae8f8 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | call | 0x7ae904 | 163 |
| expr_327 | ExprNode | None (ram, 0x327740, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_328 | StmtNode | assignment | 0x7ae904 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x172, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ae904 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x172, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ae904 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x172, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ae904 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x172, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ae904 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x172, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ae904 | 169 |
| expr_339 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x172, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ae904 | 170 |
| expr_341 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x172, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ae904 | 171 |
| expr_343 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x172, 4) | — | — |
| stmt_344 | StmtNode | load | 0x7ae908 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ae908 | 173 |
| expr_347 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ae908 | 174 |
| expr_349 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ae908 | 175 |
| expr_351 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ae908 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000325, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ae90c | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_356 | StmtNode | call | 0x7ae910 | 178 |
| expr_357 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_358 | StmtNode | assignment | 0x7ae910 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ae910 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ae910 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ae910 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x17d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ae910 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x17d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ae910 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x17d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ae910 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x17d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ae910 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x17d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ae910 | 187 |
| expr_375 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x17d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ae910 | 188 |
| expr_377 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x17d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ae910 | 189 |
| expr_379 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x17d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ae928 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_382 | StmtNode | call | 0x7ae938 | 191 |
| expr_383 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (const... | — | — |
| stmt_384 | StmtNode | assignment | 0x7ae938 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x1b0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ae938 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x1b0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ae938 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x1b0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ae938 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x1b0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ae938 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1b0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ae938 | 197 |
| expr_395 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x1b0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ae938 | 198 |
| expr_397 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ae938 | 199 |
| expr_399 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1b0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ae940 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ae944 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ae948 | 202 |
| expr_405 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4040, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x7ae948 | 203 |
| expr_407 | ExprNode | None (ram, 0x7aea24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ae950 | 204 |
| expr_409 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ae954 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ae960 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ae96c | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ae974 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ae980 | 209 |
| expr_419 | ExprNode | (register, 0x51e0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ae988 | 210 |
| expr_421 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_422 | StmtNode | call | 0x7ae98c | 211 |
| expr_423 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ae98c | 212 |
| expr_425 | ExprNode | (register, 0x40c8, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ae98c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x20f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ae98c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x7ae98c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x20f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ae98c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x7ae98c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x20f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ae98c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x7ae98c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x20f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ae98c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x7ae98c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x20f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ae98c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x7ae98c | 223 |
| expr_447 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x20f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ae98c | 224 |
| expr_449 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (ram, 0xb06308, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ae98c | 225 |
| expr_451 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x20f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ae98c | 226 |
| expr_453 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ae98c | 227 |
| expr_455 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x20f, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ae98c | 228 |
| expr_457 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ae990 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ae99c | 230 |
| expr_461 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ae99c | 231 |
| expr_463 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | call | 0x7ae9a0 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ae9a0 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x221, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ae9a0 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x221, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ae9a0 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x221, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ae9a0 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x221, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ae9a0 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x221, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ae9a0 | 238 |
| expr_477 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x221, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ae9a0 | 239 |
| expr_479 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x221, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ae9a0 | 240 |
| expr_481 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x221, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ae9b0 | 241 |
| expr_483 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7ae9b4 | 242 |
| expr_485 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ae9b8 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ae7c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7ae7c4 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7ae7c4 | (unique, 0x10000235, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ae7c4 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7ae7c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bd, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7ae7c8 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7ae7c8 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7ae7c8 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7ae7c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002cd, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7ae7d0 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x7ae7d0 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7ae7d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7ae7d4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7ae7d8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 14 | 0x7ae7dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7ae7dc | (unique, 0x3b500, 8) = phi((unique, 0x100003b5, 8), (unique, 0x100003bd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b5, 8), (unique, 0x100003bd, 8) | inferred |
| 16 | 0x7ae7dc | (unique, 0x100003b5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003b5, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7ae7dc | (unique, 0x100003bd, 8) = copy((unique, 0x100003c5, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100003c5, 8) | inferred |
| 18 | 0x7ae7dc | (unique, 0x100003c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c5, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7ae7e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 20 | 0x7ae7e4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7ae7e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7ae7e8 | (unique, 0x3b500, 8) = phi((unique, 0x100003a5, 8), (unique, 0x100003ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003a5, 8), (unique, 0x100003ad, 8) | inferred |
| 23 | 0x7ae7e8 | (unique, 0x100003a5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003a5, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x7ae7e8 | (unique, 0x100003ad, 8) = copy((unique, 0x100003cd, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100003cd, 8) | inferred |
| 25 | 0x7ae7e8 | (unique, 0x100003cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003cd, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x7ae7ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000345, 8) | exact |
| 27 | 0x7ae7ec | (unique, 0x1000025d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7ae7ec | (unique, 0x100002dd, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7ae7ec | (unique, 0x10000345, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7ae7f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002e5, 8) | exact |
| 31 | 0x7ae7f0 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7ae7f0 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7ae7f0 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7ae7f4 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7ae7f4 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7ae7f4 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x4, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7ae7f4 | (unique, 0x10000385, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7ae7f4 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7ae7f4 | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x8, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7ae7f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000037d, 8) | exact |
| 41 | 0x7ae7f4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000395, 8) | exact |
| 42 | 0x7ae7f8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100003d5, 8) | exact |
| 43 | 0x7ae7f8 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7ae7f8 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7ae7f8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000027d, 8), (const, 0x4, 8) | inferred |
| 46 | 0x7ae7f8 | (unique, 0x100003d5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003d5, 8) | (unique, 0xcb00, 8) | inferred |
| 47 | 0x7ae800 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x7ae804 | (register, 0x5020, 4) = float_sub((unique, 0x100003dd, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x100003dd, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x7ae804 | (register, 0x5024, 4) = float_sub((unique, 0x100003e9, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100003e9, 4), (register, 0x5064, 4) | inferred |
| 50 | 0x7ae804 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 51 | 0x7ae804 | (register, 0x5064, 4) = subpiece((unique, 0x1000039d, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000039d, 8), (const, 0x0, 4) | inferred |
| 52 | 0x7ae804 | (unique, 0x1000039d, 8) = int_right((unique, 0x100003e1, 8), (const, 0x20, 4)) | (unique, 0x1000039d, 8) | (unique, 0x100003e1, 8), (const, 0x20, 4) | inferred |
| 53 | 0x7ae804 | (unique, 0x100003dd, 4) = cast((register, 0x5040, 4)) | (unique, 0x100003dd, 4) | (register, 0x5040, 4) | inferred |
| 54 | 0x7ae804 | (unique, 0x100003e1, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003e1, 8) | (register, 0x5060, 8) | inferred |
| 55 | 0x7ae804 | (unique, 0x100003e9, 4) = cast((register, 0x5044, 4)) | (unique, 0x100003e9, 4) | (register, 0x5044, 4) | inferred |
| 56 | 0x7ae80c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x7ae80c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 58 | 0x7ae810 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x7ae810 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x7ae818 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 61 | 0x7ae820 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 62 | 0x7ae820 | if ((unique, 0x2800, 1)) goto (ram, 0x7aea30, 1) |  | (ram, 0x7aea30, 1), (unique, 0x2800, 1) | inferred |
| 63 | 0x7ae828 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100003ed, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100003ed, 8) | inferred |
| 64 | 0x7ae828 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xc0, 4) | inferred |
| 65 | 0x7ae828 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xc0, 4) | inferred |
| 66 | 0x7ae828 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xc0, 4) | inferred |
| 67 | 0x7ae828 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xc0, 4) | inferred |
| 68 | 0x7ae828 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xc0, 4) | inferred |
| 69 | 0x7ae828 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0xc0, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0xc0, 4) | inferred |
| 70 | 0x7ae828 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc0, 4) | inferred |
| 71 | 0x7ae828 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xc0, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xc0, 4) | inferred |
| 72 | 0x7ae828 | (unique, 0x100003ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x7ae82c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x7ae82c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 75 | 0x7ae830 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 76 | 0x7ae830 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 77 | 0x7ae830 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 78 | 0x7ae838 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 79 | 0x7ae838 | if ((unique, 0x2400, 1)) goto (ram, 0x7aea30, 1) |  | (ram, 0x7aea30, 1), (unique, 0x2400, 1) | inferred |
| 80 | 0x7ae83c | (register, 0x40b0, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 81 | 0x7ae88c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x7ae894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x7ae894 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x7ae894 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 85 | 0x7ae894 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 86 | 0x7ae894 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 87 | 0x7ae894 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 88 | 0x7ae894 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 89 | 0x7ae894 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 90 | 0x7ae894 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 91 | 0x7ae894 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 92 | 0x7ae894 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 93 | 0x7ae89c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 94 | 0x7ae8a4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 95 | 0x7ae8a4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 96 | 0x7ae8a4 | (unique, 0x10000175, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7ae8a8 | (ram, 0x327740, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)) |  | (ram, 0x327740, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (u... | inferred |
| 98 | 0x7ae8a8 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x121, 4) | inferred |
| 99 | 0x7ae8a8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x121, 4) | inferred |
| 100 | 0x7ae8a8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x121, 4) | inferred |
| 101 | 0x7ae8a8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x121, 4) | inferred |
| 102 | 0x7ae8a8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x121, 4) | inferred |
| 103 | 0x7ae8a8 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x121, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x121, 4) | inferred |
| 104 | 0x7ae8a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x121, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x121, 4) | inferred |
| 105 | 0x7ae8a8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x121, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x121, 4) | inferred |
| 106 | 0x7ae8ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x7ae8ac | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7ae8ac | (unique, 0x1000028d, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7ae8ac | (unique, 0x10000305, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7ae8ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x18, 8) | inferred |
| 111 | 0x7ae8b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 112 | 0x7ae8b4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x7ae8b4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 114 | 0x7ae8b4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 115 | 0x7ae8b4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 116 | 0x7ae8b4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x12c, 4) | inferred |
| 117 | 0x7ae8b4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x12c, 4) | inferred |
| 118 | 0x7ae8b4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x12c, 4) | inferred |
| 119 | 0x7ae8b4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x12c, 4) | inferred |
| 120 | 0x7ae8b4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x12c, 4) | inferred |
| 121 | 0x7ae8b4 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x12c, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x12c, 4) | inferred |
| 122 | 0x7ae8b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12c, 4) | inferred |
| 123 | 0x7ae8b4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x12c, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x12c, 4) | inferred |
| 124 | 0x7ae8bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x7ae8bc | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 126 | 0x7ae8c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 127 | 0x7ae8cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x7ae8cc | (unique, 0x100001ad, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100001ad, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 129 | 0x7ae8cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ad, 8), (const, 0x4, 8) | inferred |
| 130 | 0x7ae8d4 | (ram, 0x327740, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327740, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (u... | inferred |
| 131 | 0x7ae8d4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x148, 4) | inferred |
| 132 | 0x7ae8d4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x148, 4) | inferred |
| 133 | 0x7ae8d4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x148, 4) | inferred |
| 134 | 0x7ae8d4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x148, 4) | inferred |
| 135 | 0x7ae8d4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x148, 4) | inferred |
| 136 | 0x7ae8d4 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x148, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x148, 4) | inferred |
| 137 | 0x7ae8d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x148, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x148, 4) | inferred |
| 138 | 0x7ae8d4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x148, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x148, 4) | inferred |
| 139 | 0x7ae8d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x7ae8d8 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7ae8d8 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7ae8d8 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7ae8d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8), (const, 0x18, 8) | inferred |
| 144 | 0x7ae8dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 145 | 0x7ae8e0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x7ae8e0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 147 | 0x7ae8e0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 148 | 0x7ae8e0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 149 | 0x7ae8e0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x153, 4) | inferred |
| 150 | 0x7ae8e0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x153, 4) | inferred |
| 151 | 0x7ae8e0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x153, 4) | inferred |
| 152 | 0x7ae8e0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x153, 4) | inferred |
| 153 | 0x7ae8e0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x153, 4) | inferred |
| 154 | 0x7ae8e0 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x153, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x153, 4) | inferred |
| 155 | 0x7ae8e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x153, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x153, 4) | inferred |
| 156 | 0x7ae8e0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x153, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x153, 4) | inferred |
| 157 | 0x7ae8e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x7ae8e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 159 | 0x7ae8e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 160 | 0x7ae8f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x7ae8f8 | (unique, 0x100001ed, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100001ed, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 162 | 0x7ae8f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x8, 8) | inferred |
| 163 | 0x7ae904 | (ram, 0x327740, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327740, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (u... | inferred |
| 164 | 0x7ae904 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x172, 4) | inferred |
| 165 | 0x7ae904 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x172, 4) | inferred |
| 166 | 0x7ae904 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x172, 4) | inferred |
| 167 | 0x7ae904 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x172, 4) | inferred |
| 168 | 0x7ae904 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x172, 4) | inferred |
| 169 | 0x7ae904 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x172, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x172, 4) | inferred |
| 170 | 0x7ae904 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x172, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x172, 4) | inferred |
| 171 | 0x7ae904 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x172, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x172, 4) | inferred |
| 172 | 0x7ae908 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x7ae908 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7ae908 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7ae908 | (unique, 0x10000325, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7ae908 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000325, 8), (const, 0x18, 8) | inferred |
| 177 | 0x7ae90c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 178 | 0x7ae910 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x7ae910 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 180 | 0x7ae910 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 181 | 0x7ae910 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 182 | 0x7ae910 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x17d, 4) | inferred |
| 183 | 0x7ae910 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x17d, 4) | inferred |
| 184 | 0x7ae910 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x17d, 4) | inferred |
| 185 | 0x7ae910 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x17d, 4) | inferred |
| 186 | 0x7ae910 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x17d, 4) | inferred |
| 187 | 0x7ae910 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x17d, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x17d, 4) | inferred |
| 188 | 0x7ae910 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17d, 4) | inferred |
| 189 | 0x7ae910 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x17d, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x17d, 4) | inferred |
| 190 | 0x7ae928 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 191 | 0x7ae938 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3eb33333, 4), (const, 0x3ca3d70a, 4), (const, 0x0, 4), (const, 0x3cf5c28f, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (... | inferred |
| 192 | 0x7ae938 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1b0, 4) | inferred |
| 193 | 0x7ae938 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1b0, 4) | inferred |
| 194 | 0x7ae938 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1b0, 4) | inferred |
| 195 | 0x7ae938 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1b0, 4) | inferred |
| 196 | 0x7ae938 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1b0, 4) | inferred |
| 197 | 0x7ae938 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x1b0, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x1b0, 4) | inferred |
| 198 | 0x7ae938 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b0, 4) | inferred |
| 199 | 0x7ae938 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1b0, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1b0, 4) | inferred |
| 200 | 0x7ae940 | (register, 0x5000, 4) = float_add((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (register, 0x5000, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 201 | 0x7ae944 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 202 | 0x7ae948 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4040, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4040, 4) | inferred |
| 203 | 0x7ae948 | if ((unique, 0x30c00, 1)) goto (ram, 0x7aea24, 1) |  | (ram, 0x7aea24, 1), (unique, 0x30c00, 1) | inferred |
| 204 | 0x7ae950 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 205 | 0x7ae954 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x7ae960 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 207 | 0x7ae96c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 208 | 0x7ae974 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x7ae980 | (register, 0x51e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x7ae988 | (register, 0x5100, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 211 | 0x7ae98c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 212 | 0x7ae98c | (register, 0x40c8, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c8, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 213 | 0x7ae98c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x20f, 4) | inferred |
| 214 | 0x7ae98c | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 215 | 0x7ae98c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x20f, 4) | inferred |
| 216 | 0x7ae98c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 217 | 0x7ae98c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x20f, 4) | inferred |
| 218 | 0x7ae98c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 219 | 0x7ae98c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x20f, 4) | inferred |
| 220 | 0x7ae98c | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 221 | 0x7ae98c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x20f, 4) | inferred |
| 222 | 0x7ae98c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 223 | 0x7ae98c | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x20f, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x20f, 4) | inferred |
| 224 | 0x7ae98c | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 225 | 0x7ae98c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x20f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x20f, 4) | inferred |
| 226 | 0x7ae98c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 227 | 0x7ae98c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x20f, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x20f, 4) | inferred |
| 228 | 0x7ae98c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 229 | 0x7ae990 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 230 | 0x7ae99c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 231 | 0x7ae99c | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 232 | 0x7ae9a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 233 | 0x7ae9a0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x221, 4) | inferred |
| 234 | 0x7ae9a0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x221, 4) | inferred |
| 235 | 0x7ae9a0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x221, 4) | inferred |
| 236 | 0x7ae9a0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x221, 4) | inferred |
| 237 | 0x7ae9a0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x221, 4) | inferred |
| 238 | 0x7ae9a0 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x221, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x221, 4) | inferred |
| 239 | 0x7ae9a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x221, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x221, 4) | inferred |
| 240 | 0x7ae9a0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x221, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x221, 4) | inferred |
| 241 | 0x7ae9b0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 242 | 0x7ae9b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 243 | 0x7ae9b8 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x7ae9b8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x7ae9c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 246 | 0x7ae9c4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 247 | 0x7ae9c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 248 | 0x7ae9cc | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x7ae9cc | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x7ae9d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 251 | 0x7ae9d4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 252 | 0x7ae9d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 253 | 0x7ae9dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 254 | 0x7ae9e0 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x7ae9e0 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 256 | 0x7ae9f0 | (stack, 0xffffffffffffff08, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff08, 4) | (const, 0x0, 4) | inferred |
| 257 | 0x7ae9f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 258 | 0x7ae9f4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 259 | 0x7ae9f8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 260 | 0x7ae9f8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x7aea14 | (stack, 0xffffffffffffff00, 8) = piece((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 262 | 0x7aea14 | (stack, 0xffffffffffffff00, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff00, 4) | (const, 0x0, 4) | inferred |
| 263 | 0x7aea14 | (stack, 0xffffffffffffff04, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff04, 4) | (const, 0x0, 4) | inferred |
| 264 | 0x7aea18 | (ram, 0x329450, 8)((ram, 0xb06308, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb06308, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 265 | 0x7aea18 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x29c, 4) | inferred |
| 266 | 0x7aea18 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x29c, 4) | inferred |
| 267 | 0x7aea18 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5020, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5020, 4), (const, 0x29c, 4) | inferred |
| 268 | 0x7aea18 | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5040, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5040, 4), (const, 0x29c, 4) | inferred |
| 269 | 0x7aea18 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5000, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5000, 4), (const, 0x29c, 4) | inferred |
| 270 | 0x7aea18 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x29c, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x29c, 4) | inferred |
| 271 | 0x7aea18 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x29c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x29c, 4) | inferred |
| 272 | 0x7aea18 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x29c, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x29c, 4) | inferred |
| 273 | 0x7aea1c | (unique, 0x78c00, 4) = (register, 0x40c8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0xffffffff, 4) | exact |
| 274 | 0x7aea20 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 275 | 0x7aea20 | if ((unique, 0x31300, 1)) goto (ram, 0x7ae98c, 1) |  | (ram, 0x7ae98c, 1), (unique, 0x31300, 1) | inferred |
| 276 | 0x7aea24 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 277 | 0x7aea24 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 278 | 0x7aea24 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 279 | 0x7aea24 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 280 | 0x7aea24 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 281 | 0x7aea24 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 282 | 0x7aea24 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 283 | 0x7aea24 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 284 | 0x7aea24 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 285 | 0x7aea28 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 286 | 0x7aea2c | if ((register, 0x108, 1)) goto (ram, 0x7ae894, 1) |  | (ram, 0x7ae894, 1), (register, 0x108, 1) | inferred |
| 287 | 0x7aea30 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 288 | 0x7aea30 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 289 | 0x7aea30 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 290 | 0x7aea58 | return  |  | (const, 0x0, 8) | inferred |
| 291 | 0x7aea58 | (ram, 0xb06308, 8) = copy((ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8) | inferred |
| 292 | 0x7aea58 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 293 | 0x7aea58 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae78c\n0x7ae7dc"]
    BB1["Block 1\n0x7ae7dc\n0x7ae7dc"]
    BB2["Block 2\n0x7ae7dc\n0x7ae7e8"]
    BB3["Block 3\n0x7ae7e8\n0x7ae7e8"]
    BB4["Block 4\n0x7ae7e8\n0x7ae820"]
    BB5["Block 5\n0x7ae824\n0x7ae838"]
    BB6["Block 6\n0x7ae83c\n0x7ae890"]
    BB7["Block 7\n0x7ae894\n0x7ae948"]
    BB8["Block 8\n0x7ae94c\n0x7ae988"]
    BB9["Block 9\n0x7ae98c\n0x7aea20"]
    BB10["Block 10\n0x7aea24\n0x7aea2c"]
    BB11["Block 11\n0x7aea30\n0x7aea58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ae78c | 0x7ae7dc | 0 | 2 |
| 1 | 0x7ae7dc | 0x7ae7dc | 1 | 1 |
| 2 | 0x7ae7dc | 0x7ae7e8 | 2 | 2 |
| 3 | 0x7ae7e8 | 0x7ae7e8 | 1 | 1 |
| 4 | 0x7ae7e8 | 0x7ae820 | 2 | 2 |
| 5 | 0x7ae824 | 0x7ae838 | 1 | 2 |
| 6 | 0x7ae83c | 0x7ae890 | 1 | 1 |
| 7 | 0x7ae894 | 0x7ae948 | 2 | 2 |
| 8 | 0x7ae94c | 0x7ae988 | 1 | 1 |
| 9 | 0x7ae98c | 0x7aea20 | 2 | 2 |
| 10 | 0x7aea24 | 0x7aea2c | 2 | 2 |
| 11 | 0x7aea30 | 0x7aea58 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae78c\n0x7ae823"]
    BB1["Block 1\n0x7ae824\n0x7ae83b"]
    BB2["Block 2\n0x7ae83c\n0x7ae893"]
    BB3["Block 3\n0x7ae894\n0x7ae94b"]
    BB4["Block 4\n0x7ae94c\n0x7ae98b"]
    BB5["Block 5\n0x7ae98c\n0x7aea23"]
    BB6["Block 6\n0x7aea24\n0x7aea2f"]
    BB7["Block 7\n0x7aea30\n0x7aea5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ae78c | 0x7ae823 | 38 |
| 1 | 0x7ae824 | 0x7ae83b | 6 |
| 2 | 0x7ae83c | 0x7ae893 | 22 |
| 3 | 0x7ae894 | 0x7ae94b | 46 |
| 4 | 0x7ae94c | 0x7ae98b | 16 |
| 5 | 0x7ae98c | 0x7aea23 | 38 |
| 6 | 0x7aea24 | 0x7aea2f | 3 |
| 7 | 0x7aea30 | 0x7aea5b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x327740, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x327740, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x327740, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWaterSplashParticles["AddWaterSplashParticles"]
    AddWaterSplashParticles_caller["AddWaterSplashParticles"]
    AddWaterSplashParticles_caller --> AddWaterSplashParticles
    GetColModel_callee["GetColModel"]
    AddWaterSplashParticles -->|"call"| GetColModel_callee
    GetTrianglePoint_callee["GetTrianglePoint"]
    AddWaterSplashParticles -->|"call"| GetTrianglePoint_callee
    operator__callee["operator*"]
    AddWaterSplashParticles -->|"call"| operator__callee
    GetTrianglePoint_callee["GetTrianglePoint"]
    AddWaterSplashParticles -->|"call"| GetTrianglePoint_callee
    operator__callee["operator*"]
    AddWaterSplashParticles -->|"call"| operator__callee
    GetTrianglePoint_callee["GetTrianglePoint"]
    AddWaterSplashParticles -->|"call"| GetTrianglePoint_callee
    operator__callee["operator*"]
    AddWaterSplashParticles -->|"call"| operator__callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddWaterSplashParticles -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    AddWaterSplashParticles -->|"call"| rand_callee
    rand_callee["rand"]
    AddWaterSplashParticles -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddWaterSplashParticles -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWaterSplashParticles` | `CVehicle` | `0x32e420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x7ae828` | No | Yes | GetColModel |
| `GetTrianglePoint` | `CCollisionData` | `0x327740` | `0x7ae8a8` | No | Yes | GetTrianglePoint |
| `operator*` | `—` | `0x3272a0` | `0x7ae8b4` | No | Yes | operator* |
| `GetTrianglePoint` | `CCollisionData` | `0x327740` | `0x7ae8d4` | No | Yes | GetTrianglePoint |
| `operator*` | `—` | `0x3272a0` | `0x7ae8e0` | No | Yes | operator* |
| `GetTrianglePoint` | `CCollisionData` | `0x327740` | `0x7ae904` | No | Yes | GetTrianglePoint |
| `operator*` | `—` | `0x3272a0` | `0x7ae910` | No | Yes | operator* |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7ae938` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ae98c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ae9a0` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7aea18` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9482c0` | — | — | DATA | No | Yes |
| `0x32e42c` | CVehicle::AddWaterSplashParticles | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a38` | — | — | INDIRECTION | No | Yes |
| `0x907218` | — | — | DATA | No | Yes |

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
