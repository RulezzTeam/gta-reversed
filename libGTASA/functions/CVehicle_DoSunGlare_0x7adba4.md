# Function: `DoSunGlare`

> **Qualified Name:** `CVehicle::DoSunGlare`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7adba4` |
| **Signature** | `void DoSunGlare(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 322 |
| **Body Range** | `0x7adba4` .. `0x7ae0ab` |

## Function Metadata

**Comment:**

Vehicle.cpp:5562
DWARF DIE: 11ca296
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoSunGlare(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7adba4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoSunGlare(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: CalculateTrianglePlanes @ 0x330b70 | CCollision
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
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
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined8 | undefined8
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: short | short
 * TYPE: CColModel * | CColModel
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CColTriangle * | CColTriangle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:5562
   DWARF DIE: 11ca296
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoSunGlare(CVehicle * this) */

void __thiscall CVehicle::DoSunGlare(CVehicle *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CColTriangle *pCVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint16 uVar8;
  uint16 uVar9;
  uint16 uVar10;
  CColModel *pCVar11;
  short sVar12;
  CMatrix *pCVar13;
  CollisionVector *pCVar14;
  int iVar15;
  ulong uVar16;
  CollisionVector *pCVar17;
  CollisionVector *pCVar18;
  CollisionVector *pCVar19;
  CCollisionData *pColData;
  long lVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 unaff_d10;
  undefined8 uVar40;
  CVector CVar41;
  CVector local_d0;
  CVector local_c0;
  CVector local_b0;
  
                    /* Begin: inline eVehicleAppearance GetVehicleAppearance(CVehicle * this) */
  if ((((((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 5 & 1) == 0) &&
       (pCVar13 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat, 0.0 <= pCVar13->zz)
       ) && (0.0 < CWeather::SunGlare)) && ((this->pHandling->mFlags & 0xf000000) == 0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 TranglesDone@[???]
                       Unresolved local var: float DistToCar@[???]
                       Unresolved local var: CVector SunCoors@[???]
                       Unresolved local var: float Strength@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: Int32[4] TriangleIndices@[???]
                       Unresolved local var: Int32 TestIndex@[???]
                       Unresolved local var: Int32 PointsNotShared@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: CVector CenterCoors@[???]
                       Unresolved local var: CVector ToSunVector@[???]
                       Unresolved local var: CVector ToCamVector@[???]
                       Unresolved local var: CVector[4] TriangleCoors@[???]
                       Unresolved local var: UInt8 ColourR@[???]
                       Unresolved local var: UInt8 ColourG@[???]
                       Unresolved local var: UInt8 ColourB@[???]
                       Unresolved local var: CVector2D Vec1@[???]
                       Unresolved local var: CVector2D Vec2@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    uVar16 = (ulong)CTimeCycle::m_CurrentStoredValue;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar13->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar30 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar24 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar37 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar39 = SQRT(fVar30 * fVar30 + fVar24 * fVar24 + fVar37 * fVar37);
    fVar22 = 2.0 / fVar39;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar24 = fVar24 * fVar22;
    fVar30 = fVar30 * fVar22;
    fVar31 = CTimeCycle::m_VectorToSun[uVar16].super_RwV3d.y + fVar30;
    fVar25 = CTimeCycle::m_VectorToSun[uVar16].super_RwV3d.x + fVar24;
    fVar34 = CTimeCycle::m_VectorToSun[uVar16].super_RwV3d.z + fVar37 * fVar22;
    local_c0.super_RwV3d.x = pCVar13->yx * fVar31 + fVar25 * pCVar13->xx + pCVar13->zx * fVar34;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    local_c0.super_RwV3d.z = 0.0;
    local_c0.super_RwV3d.y = fVar31 * pCVar13->yy + pCVar13->xy * fVar25 + pCVar13->zy * fVar34;
    CVector::Normalise(&local_c0);
    fVar31 = CWeather::SunGlare;
    uVar10 = CTimeCycle::m_CurrentColours.m_nSunCoreBlue;
    uVar9 = CTimeCycle::m_CurrentColours.m_nSunCoreGreen;
    uVar8 = CTimeCycle::m_CurrentColours.m_nSunCoreRed;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar13 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar38 = 1.0;
    fVar25 = pCVar13->yy;
    fVar23 = pCVar13->xy;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
    fVar26 = fVar25 * fVar25 + fVar23 * fVar23;
    fVar34 = fVar38;
    if (0.0 < fVar26) {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
      fVar34 = 1.0 / SQRT(fVar26);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
      fVar25 = fVar34 * fVar25;
      fVar34 = fVar23 * fVar34;
    }
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
    fVar27 = fVar30 * fVar30 + fVar24 * fVar24;
    fVar23 = fVar30;
    fVar26 = fVar38;
    if (0.0 < fVar27) {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
      fVar23 = 1.0 / SQRT(fVar27);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
      fVar26 = fVar24 * fVar23;
      fVar23 = fVar30 * fVar23;
    }
    fVar25 = ABS(fVar23 * fVar25 + fVar26 * fVar34);
    if (fVar25 <= 0.995) {
      if (fVar25 <= 0.99) {
        return;
      }
      fVar38 = (fVar25 + -0.99) * 200.0;
    }
    if (fVar39 <= 30.0) {
      if (fVar39 <= 13.0) {
        return;
      }
      fVar38 = ((fVar39 + -13.0) / 17.0) * fVar38;
    }
                    /* Begin: inline uint16 GetSunCoreRed(void) */
    pCVar11 = CEntity::GetColModel((CEntity *)this);
    pColData = pCVar11->m_pColData;
    CCollision::CalculateTrianglePlanes(pColData);
    sVar12 = pColData->m_nNoOfTriangles;
    if (1 < sVar12) {
      fVar25 = fVar38 * 0.8 * fVar31;
      lVar20 = 0;
      lVar21 = 0;
      uVar40 = NEON_fmov(0x3e800000,4);
      do {
        pCVar14 = pColData->m_pTriCompressedVectorArray;
        pCVar3 = pColData->m_pTriangleArray;
        iVar7 = *(int *)((long)&pCVar3->m_nIndex1 + lVar20);
        pCVar17 = pCVar14 + iVar7;
        fVar34 = (pCVar17->super_RwV3d).z;
        if (0.0 < fVar34) {
          iVar4 = *(int *)((long)&pCVar3->m_nIndex2 + lVar20);
          iVar5 = *(int *)((long)&pCVar3->m_nIndex3 + lVar20);
          uVar28 = (pCVar17->super_RwV3d).x;
          uVar29 = (pCVar17->super_RwV3d).y;
          iVar6 = *(int *)((long)&pCVar3[1].m_nIndex1 + lVar20);
          pCVar17 = pCVar14 + iVar4;
          pCVar19 = pCVar14 + iVar5;
          uVar32 = (pCVar17->super_RwV3d).x;
          uVar33 = (pCVar17->super_RwV3d).y;
          uVar35 = (pCVar19->super_RwV3d).x;
          uVar36 = (pCVar19->super_RwV3d).y;
          iVar15 = 0;
          if (((iVar6 != iVar5) && (iVar6 != iVar7)) && (iVar6 != iVar4)) {
            pCVar18 = pCVar14 + iVar6;
            unaff_d10._0_4_ = (pCVar18->super_RwV3d).x;
            unaff_d10._4_4_ = (pCVar18->super_RwV3d).y;
            fVar31 = (pCVar18->super_RwV3d).z;
            iVar15 = 1;
          }
          iVar6 = *(int *)((long)&pCVar3[1].m_nIndex2 + lVar20);
          if (((iVar6 != iVar5) && (iVar6 != iVar7)) && (iVar6 != iVar4)) {
            pCVar18 = pCVar14 + iVar6;
            unaff_d10._0_4_ = (pCVar18->super_RwV3d).x;
            unaff_d10._4_4_ = (pCVar18->super_RwV3d).y;
            fVar31 = (pCVar18->super_RwV3d).z;
            iVar15 = iVar15 + 1;
          }
          iVar6 = *(int *)((long)&pCVar3[1].m_nIndex3 + lVar20);
          if (((iVar6 != iVar5) && (iVar6 != iVar7)) && (iVar6 != iVar4)) {
            pCVar14 = pCVar14 + iVar6;
            unaff_d10._0_4_ = (pCVar14->super_RwV3d).x;
            unaff_d10._4_4_ = (pCVar14->super_RwV3d).y;
            fVar31 = (pCVar14->super_RwV3d).z;
            iVar15 = iVar15 + 1;
          }
          if (iVar15 == 1) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            local_d0.super_RwV3d.x =
                 ((float)uVar28 + (float)uVar32 + (float)uVar35 + (float)unaff_d10) * (float)uVar40;
            local_d0.super_RwV3d.y =
                 ((float)uVar29 + (float)uVar33 + (float)uVar36 + (float)((ulong)unaff_d10 >> 0x20))
                 * (float)((ulong)uVar40 >> 0x20);
            fVar23 = local_d0.super_RwV3d.x - (float)uVar28;
            fVar26 = local_d0.super_RwV3d.y - (float)uVar29;
            uVar16 = CONCAT44(fVar26,fVar23) ^
                     (CONCAT44(fVar26,fVar23) ^ CONCAT44(-fVar26,-fVar23)) &
                     CONCAT44(-(uint)(fVar26 < 0.0),-(uint)(fVar23 < 0.0));
            fVar23 = (float)NEON_fminnm((int)uVar16,(int)(uVar16 >> 0x20));
            fVar23 = fVar23 * 1.4;
            if (0.6 < fVar23) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
              local_d0.super_RwV3d.x = local_d0.super_RwV3d.x + local_c0.super_RwV3d.x * fVar23;
              local_d0.super_RwV3d.y = local_d0.super_RwV3d.y + local_c0.super_RwV3d.y * fVar23;
              local_d0.super_RwV3d.z =
                   fVar23 * local_c0.super_RwV3d.z +
                   (fVar34 + (pCVar17->super_RwV3d).z + (pCVar19->super_RwV3d).z + fVar31) * 0.25;
              CVar41 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                                 &local_d0);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              local_b0.super_RwV3d.x = fVar24 + CVar41.super_RwV3d.x;
              local_b0.super_RwV3d.y = fVar30 + CVar41.super_RwV3d.y;
              local_b0.super_RwV3d.z = fVar37 * fVar22 + CVar41.super_RwV3d.z;
              CCoronas::RegisterCorona
                        ((long)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat +
                         lVar21 + 3,(CEntity *)0x0,
                         (UInt8)(int)((fVar25 * (float)(uVar8 + 0x1fe)) / 3.0),
                         (UInt8)(int)((fVar25 * (float)(uVar9 + 0x1fe)) / 3.0),
                         (UInt8)(int)((fVar25 * (float)(uVar10 + 0x1fe)) / 3.0),0xff,&local_b0,
                         CWeather::SunGlare * 0.9,90.0,'\0','\0','\0','\0','\0',0.0,false,1.5,false,
                         15.0,false,false);
              sVar12 = pColData->m_nNoOfTriangles;
            }
          }
        }
        lVar21 = lVar21 + 2;
        lVar20 = lVar20 + 0x20;
      } while (lVar21 <= (long)sVar12 + -2);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7adbd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7adbd8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7adbd8` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000017c, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7adbd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7adbdc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000116, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x7adbdc` | **CBRANCH** | `` | `(ram, 0x7adbf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7adbdc` | **INT_RIGHT** | `(unique, 0x10000115, 1)` | `(unique, 0x100007a6, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7adbdc` | **INT_AND** | `(unique, 0x10000116, 1)` | `(unique, 0x10000115, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x7adbdc` | **CAST** | `(unique, 0x100007a6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x7adbe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7adbe0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7adbe0` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7adbe0` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7adbe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7adbe4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x7adbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7adbe8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 17 | `0x7adbec` | **CBRANCH** | `` | `(ram, 0x7adc20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7adbf0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7adbf0` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7adbf0` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7adbf0` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7adbf0` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7adbf0` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7adc1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x7adc1c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 26 | `0x7adc1c` | **COPY** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2)` | Direct copy/assignment of a value |
| 27 | `0x7adc1c` | **COPY** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2)` | Direct copy/assignment of a value |
| 28 | `0x7adc1c` | **COPY** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2)` | Direct copy/assignment of a value |
| 29 | `0x7adc1c` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 30 | `0x7adc1c` | **COPY** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4)` | Direct copy/assignment of a value |
| 31 | `0x7adc1c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 32 | `0x7adc1c` | **COPY** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2)` | Direct copy/assignment of a value |
| 33 | `0x7adc1c` | **COPY** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2)` | Direct copy/assignment of a value |
| 34 | `0x7adc1c` | **COPY** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2)` | Direct copy/assignment of a value |
| 35 | `0x7adc1c` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7adc1c` | **COPY** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4)` | Direct copy/assignment of a value |
| 37 | `0x7adc1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x7adc1c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 39 | `0x7adc1c` | **COPY** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2)` | Direct copy/assignment of a value |
| 40 | `0x7adc1c` | **COPY** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2)` | Direct copy/assignment of a value |
| 41 | `0x7adc1c` | **COPY** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2)` | Direct copy/assignment of a value |
| 42 | `0x7adc1c` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7adc1c` | **COPY** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4)` | Direct copy/assignment of a value |
| 44 | `0x7adc1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x7adc30` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xe21744, 4)` | Floating-point less-than |
| 46 | `0x7adc30` | **CBRANCH** | `` | `(ram, 0x7adbf0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7adc34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7adc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7adc38` | **LOAD** | `(unique, 0x10000694, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 50 | `0x7adc38` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4048, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7adc3c` | **INT_AND** | `(unique, 0x1000011f, 1)` | `(unique, 0x10000694, 4), (const, 0xf000000, 4)` | Bitwise AND |
| 52 | `0x7adc40` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000011f, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x7adc40` | **CBRANCH** | `` | `(ram, 0x7adbf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7adc60` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x7adc6c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7adc6c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7adc6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7adc70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 59 | `0x7adc70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 60 | `0x7adc70` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7adc70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7adc78` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7adc78` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000154, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7adc7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x7adc80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7adc84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7adc88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7adc88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000078a, 8), (unique, 0x10000792, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7adc88` | **COPY** | `(unique, 0x1000078a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 70 | `0x7adc88` | **COPY** | `(unique, 0x10000792, 8)` | `(unique, 0x100007a7, 8)` | Direct copy/assignment of a value |
| 71 | `0x7adc88` | **CAST** | `(unique, 0x100007a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x7adc8c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7adc8c` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7adc8c` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7adc8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7adc90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x7adc94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7adc94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000077a, 8), (unique, 0x10000782, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7adc94` | **COPY** | `(unique, 0x1000077a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x7adc94` | **COPY** | `(unique, 0x10000782, 8)` | `(unique, 0x100007af, 8)` | Direct copy/assignment of a value |
| 81 | `0x7adc94` | **CAST** | `(unique, 0x100007af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x7adc98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000654, 8)` | Load value from memory address |
| 83 | `0x7adc98` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x7adc98` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7adc98` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7adc98` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7adc98` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7adc98` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x100005cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7adc98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7adc9c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8)` | Load value from memory address |
| 91 | `0x7adc9c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x7adc9c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7adc9c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7adc9c` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7adc9c` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7adc9c` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7adc9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7adca0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x7adca0` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7adca0` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7adca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7adca4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x7adca4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7adca4` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7adca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7adca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7adcac` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 108 | `0x7adcb0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 109 | `0x7adcb4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 110 | `0x7adcb8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 111 | `0x7adcbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 112 | `0x7adcbc` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x7adcc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8)` | Load value from memory address |
| 114 | `0x7adcc0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x7adcc0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7adcc0` | **PTRADD** | `(unique, 0x10000474, 8)` | `(unique, 0x1000015c, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7adcc0` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7adcc0` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7adcc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000047c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7adcc0` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7adcc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 122 | `0x7adcc4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x7adcc8` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5200, 4)` | Floating-point square root |
| 124 | `0x7adccc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x7adccc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7adccc` | **PTRADD** | `(unique, 0x1000048c, 8)` | `(unique, 0x1000016c, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7adccc` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7adccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000494, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7adcd0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4), (register, 0x5120, 4)` | Floating-point division |
| 130 | `0x7adcd4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 131 | `0x7adcd8` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 132 | `0x7adcdc` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 133 | `0x7adce0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x7adce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7adce4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5220, 4), (register, 0x5180, 4)` | Floating-point addition |
| 136 | `0x7adce8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5160, 4)` | Floating-point addition |
| 137 | `0x7adcec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 138 | `0x7adcf0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 139 | `0x7adcf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 140 | `0x7adcf4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x7adcf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 142 | `0x7adcf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x7add00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 144 | `0x7add00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 145 | `0x7add00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7add00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7add04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x7add04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7add08` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x7add0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 151 | `0x7add10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 152 | `0x7add10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x7add14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 154 | `0x7add14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x7add1c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 156 | `0x7add1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7add1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7add1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7add1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7add1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7add1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7add1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7add1c` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7add1c` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7add1c` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7add1c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7add1c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7add1c` | **COPY** | `(unique, 0x10000770, 2)` | `(ram, 0xcd75f8, 2)` | Direct copy/assignment of a value |
| 169 | `0x7add1c` | **COPY** | `(unique, 0x10000772, 2)` | `(ram, 0xcd75fa, 2)` | Direct copy/assignment of a value |
| 170 | `0x7add1c` | **COPY** | `(unique, 0x10000774, 2)` | `(ram, 0xcd75fc, 2)` | Direct copy/assignment of a value |
| 171 | `0x7add1c` | **COPY** | `(unique, 0x10000776, 4)` | `(ram, 0xe21744, 4)` | Direct copy/assignment of a value |
| 172 | `0x7add20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x7add20` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7add20` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7add20` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7add20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000614, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7add24` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 178 | `0x7add28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x7add28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7add2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x7add2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7add34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 183 | `0x7add38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 184 | `0x7add38` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x7add44` | **CBRANCH** | `` | `(ram, 0x7add60, 1), (unique, 0x10000124, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7add44` | **FLOAT_LESS** | `(unique, 0x10000124, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 187 | `0x7add44` | **COPY** | `(unique, 0x100007a2, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 188 | `0x7add48` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 189 | `0x7add50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 190 | `0x7add54` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 191 | `0x7add58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 192 | `0x7add60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 193 | `0x7add60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100007a2, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7add60` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7add64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 196 | `0x7add64` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x7add74` | **CBRANCH** | `` | `(ram, 0x7add8c, 1), (unique, 0x10000125, 1)` | Conditional branch based on boolean condition |
| 198 | `0x7add74` | **FLOAT_LESS** | `(unique, 0x10000125, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 199 | `0x7add74` | **COPY** | `(unique, 0x1000079a, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 200 | `0x7add74` | **COPY** | `(unique, 0x1000079e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 201 | `0x7add78` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 202 | `0x7add80` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 203 | `0x7add84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 204 | `0x7add88` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 205 | `0x7add8c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000079a, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7add8c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000079e, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7add98` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4040, 4)` | Floating-point multiplication |
| 208 | `0x7add9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 209 | `0x7add9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x7adda0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 211 | `0x7adda8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f7eb852, 4)` | Floating-point less-than-or-equal |
| 212 | `0x7adda8` | **CBRANCH** | `` | `(ram, 0x7addd4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7addb8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 214 | `0x7addb8` | **CBRANCH** | `` | `(ram, 0x7adbf0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7addcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf7d70a4, 4)` | Floating-point addition |
| 216 | `0x7addd0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 217 | `0x7addd4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7adddc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (const, 0x41f00000, 4)` | Floating-point less-than-or-equal |
| 219 | `0x7adddc` | **CBRANCH** | `` | `(ram, 0x7ade00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 220 | `0x7adde8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x41500000, 4)` | Floating-point less-than-or-equal |
| 221 | `0x7adde8` | **CBRANCH** | `` | `(ram, 0x7adbf0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7addf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0xc1500000, 4)` | Floating-point addition |
| 223 | `0x7addf8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41880000, 4)` | Floating-point division |
| 224 | `0x7addfc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 225 | `0x7ade00` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7ade1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100007b7, 8)` | Direct function call |
| 227 | `0x7ade1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7ade1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7ade1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7ade1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7ade1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7ade1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7ade1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7ade1c` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7ade1c` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7ade1c` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7ade1c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7ade1c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ade1c` | **CAST** | `(unique, 0x100007b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 240 | `0x7ade20` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x7ade20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7ade28` | **CALL** | `` | `(ram, 0x330b70, 8), (register, 0x40a0, 8)` | Direct function call |
| 243 | `0x7ade28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7ade28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7ade28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7ade28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7ade28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7ade28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7ade28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7ade28` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7ade28` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7ade28` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ade28` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7ade28` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ade2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 256 | `0x7ade2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7ade34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 258 | `0x7ade34` | **CBRANCH** | `` | `(ram, 0x7adbf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7ade40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1fe, 4)` | Integer addition |
| 260 | `0x7ade40` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x10000770, 2)` | Zero-extend integer to a larger bit-width |
| 261 | `0x7ade44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1fe, 4)` | Integer addition |
| 262 | `0x7ade44` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x10000772, 2)` | Zero-extend integer to a larger bit-width |
| 263 | `0x7ade48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1fe, 4)` | Integer addition |
| 264 | `0x7ade48` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x10000774, 2)` | Zero-extend integer to a larger bit-width |
| 265 | `0x7ade4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 266 | `0x7ade50` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 267 | `0x7ade58` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 268 | `0x7ade5c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 269 | `0x7ade60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000776, 4)` | Floating-point multiplication |
| 270 | `0x7ade78` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 271 | `0x7ade7c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 272 | `0x7ade80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 273 | `0x7ade8c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point division |
| 274 | `0x7ade90` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40400000, 4)` | Floating-point division |
| 275 | `0x7ade94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point division |
| 276 | `0x7ade9c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 277 | `0x7adea0` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 278 | `0x7adeac` | **CALLOTHER** | `(register, 0x51c0, 8)` | `(const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 279 | `0x7adeb0` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 280 | `0x7adeb4` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 281 | `0x7adeb8` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 282 | `0x7adec4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 283 | `0x7adec4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 284 | `0x7adec4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7adec4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7adec4` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7adec4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000776, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7adec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7adec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7adec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7adec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7adec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7adec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7adec4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7adec4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7adec4` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7adec4` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7adec4` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7adec4` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7adec4` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7adec4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7adec4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7adec8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 304 | `0x7adec8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 305 | `0x7adec8` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7adec8` | **INT_ADD** | `(unique, 0x100007c7, 8)` | `(unique, 0x100007bf, 8), (register, 0x40c8, 8)` | Integer addition |
| 307 | `0x7adec8` | **CAST** | `(unique, 0x100007bf, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 308 | `0x7adec8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007c7, 8)` | Type cast without changing bit representation |
| 309 | `0x7aded0` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x48400, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x7aded4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 311 | `0x7aded4` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7aded4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7adedc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 314 | `0x7adedc` | **CBRANCH** | `` | `(ram, 0x7ae090, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x7adee4` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 316 | `0x7adee4` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 317 | `0x7adee4` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 318 | `0x7adee4` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 319 | `0x7adee4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x48700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7adee4` | **INT_ADD** | `(unique, 0x100007d7, 8)` | `(unique, 0x100007cf, 8), (register, 0x40c8, 8)` | Integer addition |
| 321 | `0x7adee4` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7adee4` | **INT_ADD** | `(unique, 0x100007e7, 8)` | `(unique, 0x100007df, 8), (register, 0x40c8, 8)` | Integer addition |
| 323 | `0x7adee4` | **CAST** | `(unique, 0x100007cf, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 324 | `0x7adee4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100007d7, 8)` | Type cast without changing bit representation |
| 325 | `0x7adee4` | **CAST** | `(unique, 0x100007df, 8)` | `(unique, 0x10000324, 8)` | Type cast without changing bit representation |
| 326 | `0x7adee4` | **CAST** | `(unique, 0x48b00, 8)` | `(unique, 0x100007e7, 8)` | Type cast without changing bit representation |
| 327 | `0x7adee8` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7adee8` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7adee8` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7adee8` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7adee8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a0, 8)` | Load value from memory address |
| 332 | `0x7adee8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8)` | Load value from memory address |
| 333 | `0x7adeec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x7adeec` | **PTRADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x7adeec` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7adeec` | **INT_ADD** | `(unique, 0x100007f7, 8)` | `(unique, 0x100007ef, 8), (register, 0x40c8, 8)` | Integer addition |
| 337 | `0x7adeec` | **CAST** | `(unique, 0x100007ef, 8)` | `(unique, 0x10000344, 8)` | Type cast without changing bit representation |
| 338 | `0x7adeec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007f7, 8)` | Type cast without changing bit representation |
| 339 | `0x7adef4` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x48400, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x7adef8` | **PTRADD** | `(register, 0x4088, 8)` | `(unique, 0x48400, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x7adefc` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7adefc` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7adefc` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7adefc` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7adefc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c0, 8)` | Load value from memory address |
| 346 | `0x7adefc` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8)` | Load value from memory address |
| 347 | `0x7adf00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x7adf00` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7adf00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7adf04` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7adf04` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7adf04` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7adf04` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7adf04` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8)` | Load value from memory address |
| 355 | `0x7adf04` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8)` | Load value from memory address |
| 356 | `0x7adf08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 357 | `0x7adf08` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7adf08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000384, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7adf0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48c00, 4)` | Integer inequality comparison (!=) |
| 360 | `0x7adf10` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x7adf14` | **CBRANCH** | `` | `(ram, 0x7adf3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 362 | `0x7adf18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x4d100, 4)` | Integer inequality comparison (!=) |
| 363 | `0x7adf1c` | **CBRANCH** | `` | `(ram, 0x7adf3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 364 | `0x7adf20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48800, 4)` | Integer inequality comparison (!=) |
| 365 | `0x7adf24` | **CBRANCH** | `` | `(ram, 0x7adf3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 366 | `0x7adf28` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 367 | `0x7adf2c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x48400, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x7adf30` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7adf30` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7adf30` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7adf30` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000708, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7adf30` | **PIECE** | `(register, 0x5140, 8)` | `(register, 0x5144, 4), (register, 0x5140, 4)` | Concatenate two values into a larger one |
| 373 | `0x7adf30` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000700, 8)` | Load value from memory address |
| 374 | `0x7adf30` | **LOAD** | `(register, 0x5144, 4)` | `(const, 0x1b1, 4), (unique, 0x10000710, 8)` | Load value from memory address |
| 375 | `0x7adf34` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 376 | `0x7adf34` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7adf34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7adf38` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 379 | `0x7adf3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x7adf3c` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7adf3c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7adf3c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7adf3c` | **PTRADD** | `(unique, 0x100003bc, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x7adf3c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7adf3c` | **INT_ADD** | `(unique, 0x10000807, 8)` | `(unique, 0x100007ff, 8), (register, 0x40c8, 8)` | Integer addition |
| 386 | `0x7adf3c` | **CAST** | `(unique, 0x100007ff, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 387 | `0x7adf3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000807, 8)` | Type cast without changing bit representation |
| 388 | `0x7adf40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48c00, 4)` | Integer inequality comparison (!=) |
| 389 | `0x7adf44` | **CBRANCH** | `` | `(ram, 0x7adf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x7adf48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x4d100, 4)` | Integer inequality comparison (!=) |
| 391 | `0x7adf4c` | **CBRANCH** | `` | `(ram, 0x7adf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x7adf50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48800, 4)` | Integer inequality comparison (!=) |
| 393 | `0x7adf54` | **CBRANCH** | `` | `(ram, 0x7adf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x7adf58` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 395 | `0x7adf5c` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x48400, 8), (register, 0x4078, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x7adf60` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7adf60` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x10000718, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7adf60` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7adf60` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7adf60` | **PIECE** | `(register, 0x5140, 8)` | `(register, 0x5144, 4), (register, 0x5140, 4)` | Concatenate two values into a larger one |
| 401 | `0x7adf60` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000720, 8)` | Load value from memory address |
| 402 | `0x7adf60` | **LOAD** | `(register, 0x5144, 4)` | `(const, 0x1b1, 4), (unique, 0x10000730, 8)` | Load value from memory address |
| 403 | `0x7adf64` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 404 | `0x7adf64` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7adf64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7adf68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 407 | `0x7adf6c` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7adf6c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7adf6c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7adf70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 411 | `0x7adf70` | **PTRADD** | `(unique, 0x10000404, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x7adf70` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000404, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7adf70` | **INT_ADD** | `(unique, 0x10000817, 8)` | `(unique, 0x1000080f, 8), (register, 0x40c8, 8)` | Integer addition |
| 414 | `0x7adf70` | **CAST** | `(unique, 0x1000080f, 8)` | `(unique, 0x1000040c, 8)` | Type cast without changing bit representation |
| 415 | `0x7adf70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000817, 8)` | Type cast without changing bit representation |
| 416 | `0x7adf74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48c00, 4)` | Integer inequality comparison (!=) |
| 417 | `0x7adf78` | **CBRANCH** | `` | `(ram, 0x7adfa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x7adf7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x4d100, 4)` | Integer inequality comparison (!=) |
| 419 | `0x7adf80` | **CBRANCH** | `` | `(ram, 0x7adfa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x7adf84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48800, 4)` | Integer inequality comparison (!=) |
| 421 | `0x7adf88` | **CBRANCH** | `` | `(ram, 0x7adfa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x7adf8c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x7adf90` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x7adf94` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7adf94` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7adf94` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7adf94` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000748, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7adf94` | **PIECE** | `(register, 0x5140, 8)` | `(register, 0x5144, 4), (register, 0x5140, 4)` | Concatenate two values into a larger one |
| 429 | `0x7adf94` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000740, 8)` | Load value from memory address |
| 430 | `0x7adf94` | **LOAD** | `(register, 0x5144, 4)` | `(const, 0x1b1, 4), (unique, 0x10000750, 8)` | Load value from memory address |
| 431 | `0x7adf98` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 432 | `0x7adf98` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7adf98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7adf9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 435 | `0x7adfa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 436 | `0x7adfa0` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7adfa0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7adfa0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7adfa4` | **CBRANCH** | `` | `(ram, 0x7ae090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 440 | `0x7adfa8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x1000081f, 4), (unique, 0x10000823, 4)` | Floating-point addition |
| 441 | `0x7adfa8` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(unique, 0x10000827, 4), (unique, 0x1000082b, 4)` | Floating-point addition |
| 442 | `0x7adfa8` | **CAST** | `(unique, 0x1000081f, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 443 | `0x7adfa8` | **CAST** | `(unique, 0x10000823, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 444 | `0x7adfa8` | **CAST** | `(unique, 0x10000827, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 445 | `0x7adfa8` | **CAST** | `(unique, 0x1000082b, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 446 | `0x7adfac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x1000082f, 4)` | Floating-point addition |
| 447 | `0x7adfac` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (unique, 0x10000833, 4)` | Floating-point addition |
| 448 | `0x7adfac` | **CAST** | `(unique, 0x1000082f, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 449 | `0x7adfac` | **CAST** | `(unique, 0x10000833, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 450 | `0x7adfb0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point addition |
| 451 | `0x7adfb0` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5144, 4)` | Floating-point addition |
| 452 | `0x7adfb0` | **SUBPIECE** | `(register, 0x5140, 4)` | `(register, 0x5140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x7adfb0` | **SUBPIECE** | `(register, 0x5144, 4)` | `(unique, 0x10000758, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x7adfb0` | **INT_RIGHT** | `(unique, 0x10000758, 8)` | `(unique, 0x10000837, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 455 | `0x7adfb0` | **CAST** | `(unique, 0x10000837, 8)` | `(register, 0x5140, 8)` | Type cast without changing bit representation |
| 456 | `0x7adfb4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 457 | `0x7adfb4` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x51c4, 4)` | Floating-point multiplication |
| 458 | `0x7adfb4` | **SUBPIECE** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x7adfb4` | **SUBPIECE** | `(register, 0x51c4, 4)` | `(unique, 0x10000760, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x7adfb4` | **INT_RIGHT** | `(unique, 0x10000760, 8)` | `(unique, 0x1000083f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 461 | `0x7adfb4` | **CAST** | `(unique, 0x1000083f, 8)` | `(register, 0x51c0, 8)` | Type cast without changing bit representation |
| 462 | `0x7adfb8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x10000847, 4)` | Floating-point subtraction |
| 463 | `0x7adfb8` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5084, 4), (unique, 0x1000084b, 4)` | Floating-point subtraction |
| 464 | `0x7adfb8` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 465 | `0x7adfb8` | **CAST** | `(unique, 0x10000847, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 466 | `0x7adfb8` | **CAST** | `(unique, 0x1000084b, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 467 | `0x7adfbc` | **FLOAT_LESS** | `(unique, 0x164200, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 468 | `0x7adfbc` | **INT_ZEXT** | `(unique, 0x164300, 4)` | `(unique, 0x164200, 1)` | Zero-extend integer to a larger bit-width |
| 469 | `0x7adfbc` | **INT_2COMP** | `(register, 0x50a0, 4)` | `(unique, 0x164300, 4)` | Two's complement negation (unary minus) |
| 470 | `0x7adfbc` | **FLOAT_LESS** | `(unique, 0x164500, 1)` | `(register, 0x5064, 4), (const, 0x0, 4)` | Floating-point less-than |
| 471 | `0x7adfbc` | **INT_ZEXT** | `(unique, 0x164600, 4)` | `(unique, 0x164500, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x7adfbc` | **INT_2COMP** | `(register, 0x50a4, 4)` | `(unique, 0x164600, 4)` | Two's complement negation (unary minus) |
| 473 | `0x7adfbc` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a4, 4), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 474 | `0x7adfc0` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 475 | `0x7adfc0` | **FLOAT_NEG** | `(register, 0x50c4, 4)` | `(register, 0x5064, 4)` | Floating-point negation (unary minus) |
| 476 | `0x7adfc4` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(register, 0x5060, 8), (unique, 0x10000074, 8)` | Bitwise exclusive OR |
| 477 | `0x7adfc4` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (register, 0x50a0, 8)` | Bitwise AND |
| 478 | `0x7adfc4` | **INT_XOR** | `(register, 0x50a0, 8)` | `(register, 0x5060, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 479 | `0x7adfc4` | **PIECE** | `(unique, 0x10000074, 8)` | `(register, 0x50c4, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 480 | `0x7adfc8` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000768, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 481 | `0x7adfc8` | **INT_RIGHT** | `(unique, 0x10000768, 8)` | `(register, 0x50a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 482 | `0x7adfcc` | **CALLOTHER** | `(unique, 0x1000084f, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x50a4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 483 | `0x7adfcc` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 484 | `0x7adfcc` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000084f, 4)` | Type cast without changing bit representation |
| 485 | `0x7adfd0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 486 | `0x7adfd8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f19999a, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 487 | `0x7adfd8` | **CBRANCH** | `` | `(ram, 0x7ae090, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 488 | `0x7adfdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 489 | `0x7adfe8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 490 | `0x7adfe8` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7adfe8` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7adfe8` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7adfe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000624, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7adfec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 495 | `0x7adff4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 496 | `0x7adff8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 497 | `0x7adffc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 498 | `0x7adffc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 499 | `0x7ae004` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 500 | `0x7ae004` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5084, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 501 | `0x7ae008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 502 | `0x7ae008` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 503 | `0x7ae00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7ae018` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 505 | `0x7ae018` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 506 | `0x7ae018` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 507 | `0x7ae018` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 508 | `0x7ae018` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7ae018` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5060, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7ae018` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7ae018` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7ae018` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7ae018` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7ae018` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7ae018` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7ae018` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7ae018` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7ae018` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7ae018` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7ae018` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7ae018` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7ae018` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7ae01c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 524 | `0x7ae020` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point addition |
| 525 | `0x7ae028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 526 | `0x7ae038` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7ae038` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7ae038` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7ae038` | **INT_ADD** | `(unique, 0x1000067c, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer addition |
| 530 | `0x7ae038` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x10000634, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7ae038` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000853, 8), (unique, 0x1000067c, 8)` | Integer addition |
| 532 | `0x7ae038` | **CAST** | `(unique, 0x10000853, 8)` | `(unique, 0x10000684, 8)` | Type cast without changing bit representation |
| 533 | `0x7ae040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7ae044` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21744, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 535 | `0x7ae088` | **CALL** | `` | `(ram, 0x32ba80, 8), (unique, 0x24100, 8), (const, 0x0, 8), (register,...` | Direct function call |
| 536 | `0x7ae088` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x7ae088` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x7ae088` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 539 | `0x7ae088` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7ae088` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7ae088` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7ae088` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7ae088` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7ae088` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7ae088` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7ae088` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7ae088` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7ae088` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7ae088` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7ae088` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7ae088` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7ae088` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7ae088` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7ae08c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 555 | `0x7ae08c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7ae090` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 557 | `0x7ae090` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7ae090` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7ae090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7ae090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7ae090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7ae090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7ae090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7ae090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7ae090` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7ae090` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7ae090` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7ae090` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7ae090` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7ae090` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7ae090` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7ae094` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8)` | Integer addition |
| 573 | `0x7ae098` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 574 | `0x7ae0a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Integer addition |
| 575 | `0x7ae0a4` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than-or-equal (<=) |
| 576 | `0x7ae0a4` | **CBRANCH** | `` | `(ram, 0x7adec4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ABS | Floating-point absolute value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b0 | (register, 0x5000, 4) | ? | — | 1342 | 3957 | 2615 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3953 | 3953 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3953 | 3954 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3954 | 3955 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3955 | 3959 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3956 | 3959 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3956 | 3956 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3957 | 3958 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3958 | 3959 | 1 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 1341 | 1519 | 178 |
| uVar33 | (register, 0x5084, 4) | ? | — | 4441 | 4503 | 62 |
| uVar32 | (register, 0x5080, 4) | ? | — | 4440 | 4501 | 61 |
| fVar31 | (unique, 0x10000776, 4) | ? | — | 849 | 4476 | 3627 |
| fVar31 | (register, 0x5080, 4) | ? | — | 419 | 466 | 47 |
| fVar31 | (register, 0x5120, 4) | ? | — | 1306 | 3662 | 2356 |
| fVar31 | (register, 0x5120, 4) | ? | — | 3657 | 3658 | 1 |
| fVar31 | (register, 0x5120, 4) | ? | — | 3656 | 3657 | 1 |
| fVar31 | (register, 0x5120, 4) | ? | — | 3655 | 3662 | 7 |
| fVar31 | (register, 0x5120, 4) | ? | — | 3655 | 3662 | 7 |
| fVar31 | (register, 0x5120, 4) | ? | — | 1068 | 3656 | 2588 |
| fVar31 | (register, 0x5120, 4) | ? | — | 1116 | 3657 | 2541 |
| fVar31 | (register, 0x5120, 4) | ? | — | 1177 | 3658 | 2481 |
| fVar30 | (register, 0x5080, 4) | ? | — | 346 | 403 | 57 |
| fVar30 | (register, 0x5180, 4) | ? | — | 403 | 4481 | 4078 |
| uVar29 | (register, 0x5064, 4) | ? | — | 4434 | 4509 | 75 |
| uVar28 | (register, 0x5060, 4) | ? | — | 4433 | 4508 | 75 |
| fVar27 | (register, 0x5060, 4) | ? | — | 559 | 3824 | 3265 |
| fVar26 | (unique, 0x1000079e, 4) | ? | — | 3539 | 4482 | 943 |
| fVar26 | (register, 0x5020, 4) | ? | — | 624 | 3539 | 2915 |
| fVar26 | (register, 0x5020, 4) | ? | — | 597 | 3539 | 2942 |
| fVar26 | (register, 0x5060, 4) | ? | — | 506 | 3823 | 3317 |
| fVar26 | (register, 0x5064, 4) | ? | — | 1222 | 2764 | 1542 |
| this | (register, 0x4000, 8) | ? | — | 4239 | 4487 | 248 |
| uVar40 | (register, 0x51c0, 8) | ? | — | 931 | 4507 | 3576 |
| unaff_d10 | (register, 0x5140, 8) | ? | — | 3187 | 3189 | 2 |
| unaff_d10 | (register, 0x5140, 8) | ? | — | 3187 | 3189 | 2 |
| unaff_d10 | (register, 0x5140, 8) | ? | — | 3183 | 4506 | 1323 |
| unaff_d10 | (register, 0x5140, 8) | ? | — | 3185 | 3186 | 1 |
| unaff_d10 | (register, 0x5140, 8) | ? | — | 3185 | 4467 | 1282 |
| unaff_d10 | (register, 0x5140, 8) | ? | — | 3186 | 3188 | 2 |
| unaff_d10 | (register, 0x5140, 8) | ? | — | 3186 | 4460 | 1274 |
| unaff_d10 | (register, 0x5140, 8) | ? | — | 3188 | 4453 | 1265 |
| unaff_d10 | (register, 0x5140, 8) | ? | — | 3189 | 3189 | 0 |
| fVar39 | (register, 0x5120, 4) | ? | — | 382 | 739 | 357 |
| fVar38 | (register, 0x5100, 4) | ? | — | 828 | 3536 | 2708 |
| fVar38 | (register, 0x5100, 4) | ? | — | 754 | 3536 | 2782 |
| fVar38 | (register, 0x5100, 4) | ? | — | 3071 | 4483 | 1412 |
| fVar38 | (register, 0x5100, 4) | ? | — | 688 | 3535 | 2847 |
| fVar38 | (register, 0x5100, 4) | ? | — | 754 | 3536 | 2782 |
| fVar37 | (register, 0x50c0, 4) | ? | — | 356 | 408 | 52 |
| uVar36 | (register, 0x50a4, 4) | ? | — | 4448 | 4505 | 57 |
| uVar35 | (register, 0x50a0, 4) | ? | — | 4447 | 4504 | 57 |
| fVar34 | (unique, 0x100007a2, 4) | ? | — | 3541 | 4483 | 942 |
| fVar34 | (register, 0x5000, 4) | ? | — | 624 | 3541 | 2917 |
| fVar34 | (register, 0x5000, 4) | ? | — | 546 | 3541 | 2995 |
| fVar34 | (register, 0x5000, 4) | ? | — | 536 | 546 | 10 |
| fVar34 | (register, 0x5000, 4) | ? | — | 957 | 1271 | 314 |
| fVar34 | (register, 0x50a0, 4) | ? | — | 434 | 473 | 39 |
| pCVar18 | (register, 0x4050, 8) | ? | — | 4306 | 4451 | 145 |
| pCVar18 | (register, 0x4078, 8) | ? | — | 4314 | 4458 | 144 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 4281 | 4430 | 149 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 4298 | 4437 | 139 |
| uVar16 | (register, 0x4050, 8) | ? | — | 228 | 4337 | 4109 |
| uVar16 | (register, 0x50a0, 8) | ? | — | 1244 | 4472 | 3228 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 1124 | 3724 | 2600 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 1185 | 3725 | 2540 |
| iVar15 | (register, 0x4050, 4) | ? | — | 1194 | 3725 | 2531 |
| iVar15 | (register, 0x4050, 4) | ? | — | 1185 | 3725 | 2540 |
| iVar15 | (register, 0x4050, 4) | ? | — | 1124 | 3724 | 2600 |
| iVar15 | (register, 0x4050, 4) | ? | — | 3722 | 3723 | 1 |
| iVar15 | (register, 0x4050, 4) | ? | — | 3723 | 3728 | 5 |
| pCVar14 | (unique, 0x48400, 8) | ? | — | 943 | 4323 | 3380 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 4323 | 4465 | 142 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 70 | 4269 | 4199 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 480 | 4273 | 3793 |
| sVar12 | (unique, 0x4a500, 2) | ? | — | 1460 | 4176 | 2716 |
| sVar12 | (unique, 0x4bb00, 2) | ? | — | 786 | 4177 | 3391 |
| sVar12 | (register, 0x4040, 2) | ? | — | 1463 | 4177 | 2714 |
| sVar12 | (register, 0x4040, 2) | ? | — | 4176 | 4177 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 779 | 4274 | 3495 |
| fVar25 | (unique, 0x48f00, 4) | ? | — | 487 | 3544 | 3057 |
| fVar25 | (register, 0x4040, 4) | ? | — | 619 | 3544 | 2925 |
| fVar25 | (register, 0x5000, 4) | ? | — | 626 | 683 | 57 |
| fVar25 | (register, 0x5020, 4) | ? | — | 849 | 878 | 29 |
| fVar25 | (register, 0x5040, 4) | ? | — | 541 | 3544 | 3003 |
| fVar25 | (register, 0x5060, 4) | ? | — | 424 | 471 | 47 |
| fVar24 | (register, 0x5060, 4) | ? | — | 351 | 398 | 47 |
| fVar24 | (register, 0x5160, 4) | ? | — | 398 | 1342 | 944 |
| fVar23 | (unique, 0x1000079a, 4) | ? | — | 3506 | 4481 | 975 |
| fVar23 | (register, 0x5020, 4) | ? | — | 490 | 546 | 56 |
| fVar23 | (register, 0x5040, 4) | ? | — | 619 | 3506 | 2887 |
| fVar23 | (register, 0x5040, 4) | ? | — | 602 | 3506 | 2904 |
| fVar23 | (register, 0x5040, 4) | ? | — | 592 | 602 | 10 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1221 | 2764 | 1543 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1251 | 1323 | 72 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1251 | 4510 | 3259 |
| fVar22 | (register, 0x5000, 4) | ? | — | 393 | 408 | 15 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1467 | 2154 | 687 |
| lVar21 | (register, 0x40d0, 8) | ? | — | 1467 | 4399 | 2932 |
| lVar21 | (register, 0x40d0, 8) | ? | — | 917 | 2154 | 1237 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 1484 | 2152 | 668 |
| lVar20 | (register, 0x40c8, 8) | ? | — | 1484 | 4322 | 2838 |
| lVar20 | (register, 0x40c8, 8) | ? | — | 916 | 2152 | 1236 |
| pColData | (register, 0x40a0, 8) | ? | — | 781 | 4333 | 3552 |
| pCVar19 | (register, 0x4088, 8) | ? | — | 4299 | 4444 | 145 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1651 | 4261 | 2610 |
| pCVar2 | (unique, 0x1000077a, 8) | ? | — | 1651 | 4477 | 2826 |
| pCVar2 | (unique, 0x10000782, 8) | ? | — | 1651 | 4478 | 2827 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1653 | 4353 | 2700 |
| pCVar1 | (unique, 0x1000078a, 8) | ? | — | 1653 | 4479 | 2826 |
| pCVar1 | (unique, 0x10000792, 8) | ? | — | 1653 | 4480 | 2827 |
| uVar10 | (unique, 0x10000774, 2) | ? | — | 2126 | 4475 | 2349 |
| uVar9 | (unique, 0x10000772, 2) | ? | — | 2135 | 4474 | 2339 |
| uVar8 | (unique, 0x10000770, 2) | ? | — | 2144 | 4473 | 2329 |
| iVar7 | (unique, 0x4d100, 4) | ? | — | 952 | 1152 | 200 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 999 | 1059 | 60 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 1075 | 1107 | 32 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 1136 | 1168 | 32 |
| iVar5 | (unique, 0x48c00, 4) | ? | — | 989 | 1142 | 153 |
| local_c0 | (register, 0x5000, 4) | ? | — | 442 | 3929 | 3487 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3929 | 3930 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3930 | 3931 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3931 | 3935 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1316 | 3935 | 2619 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3932 | 3933 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3933 | 3934 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3934 | 3935 | 1 |
| iVar4 | (unique, 0x48800, 4) | ? | — | 986 | 1162 | 176 |
| local_d0 | (register, 0x5000, 4) | ? | — | 1326 | 3924 | 2598 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3924 | 3925 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3925 | 3925 | 0 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 945 | 4320 | 3375 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7adec4 | INDIRECT@0x7ae018, MULTIEQUAL@0x7ae090, MULTIEQUAL@0x7ae090, MULTIEQUAL@0x7ae090 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ae090 | MULTIEQUAL@0x7adec4 |
| fVar31 | (register, 0x5120, 4) | 0x7adfa0 | FLOAT_ADD@0x7adff4, MULTIEQUAL@0x7ae090, MULTIEQUAL@0x7ae090, MULTIEQUAL@0x7ae090 |
| fVar31 | (register, 0x5120, 4) | 0x7adf6c | MULTIEQUAL@0x7adfa0, MULTIEQUAL@0x7adfa0, MULTIEQUAL@0x7adfa0 |
| fVar31 | (register, 0x5120, 4) | 0x7adf3c | MULTIEQUAL@0x7adf6c, MULTIEQUAL@0x7adf6c, MULTIEQUAL@0x7adf6c |
| fVar31 | (register, 0x5120, 4) | 0x7adec4 | MULTIEQUAL@0x7adf3c, MULTIEQUAL@0x7adf3c, MULTIEQUAL@0x7adf3c, MULTIEQUAL@0x7ae090 |
| fVar31 | (register, 0x5120, 4) | 0x7ae090 | MULTIEQUAL@0x7adec4 |
| fVar26 | (register, 0x5020, 4) | 0x7add8c | FLOAT_MULT@0x7add9c |
| unaff_d10 | (register, 0x5140, 8) | 0x7ae090 | MULTIEQUAL@0x7adec4 |
| unaff_d10 | (register, 0x5140, 8) | 0x7adec4 | MULTIEQUAL@0x7adf3c, MULTIEQUAL@0x7adf3c, MULTIEQUAL@0x7adf3c, MULTIEQUAL@0x7ae090 |
| unaff_d10 | (register, 0x5140, 8) | 0x7adfa0 | SUBPIECE@0x7adfb0, CAST@0x7adfb0, MULTIEQUAL@0x7ae090, MULTIEQUAL@0x7ae090, MULTIEQUAL@... |
| unaff_d10 | (register, 0x5140, 8) | 0x7adf6c | MULTIEQUAL@0x7adfa0, MULTIEQUAL@0x7adfa0, MULTIEQUAL@0x7adfa0 |
| unaff_d10 | (register, 0x5140, 8) | 0x7adf3c | MULTIEQUAL@0x7adf6c, MULTIEQUAL@0x7adf6c, MULTIEQUAL@0x7adf6c |
| fVar38 | (register, 0x5100, 4) | 0x7ade00 | FLOAT_MULT@0x7ade4c |
| fVar38 | (register, 0x5100, 4) | 0x7addd4 | FLOAT_MULT@0x7addfc, MULTIEQUAL@0x7ade00 |
| fVar34 | (register, 0x5000, 4) | 0x7add60 | FLOAT_MULT@0x7add9c |
| iVar15 | (register, 0x4050, 4) | 0x7adfa0 | INT_EQUAL@0x7adfa0 |
| iVar15 | (register, 0x4050, 4) | 0x7adf6c | INT_ADD@0x7adf9c, MULTIEQUAL@0x7adfa0, MULTIEQUAL@0x7adfa0, MULTIEQUAL@0x7adfa0 |
| iVar15 | (register, 0x4050, 4) | 0x7adf3c | INT_ADD@0x7adf68, MULTIEQUAL@0x7adf6c, MULTIEQUAL@0x7adf6c, MULTIEQUAL@0x7adf6c |
| sVar12 | (register, 0x4040, 2) | 0x7ae090 | MULTIEQUAL@0x7adec4, INT_SEXT@0x7ae090 |
| sVar12 | (register, 0x4040, 2) | 0x7adec4 | MULTIEQUAL@0x7ae090, MULTIEQUAL@0x7ae090, MULTIEQUAL@0x7ae090 |
| fVar25 | (register, 0x4040, 4) | 0x7add60 | FLOAT_MULT@0x7add98 |
| fVar23 | (register, 0x5040, 4) | 0x7add8c | FLOAT_MULT@0x7add98 |
| lVar21 | (register, 0x40d0, 8) | 0x7adec4 | INT_ADD@0x7ae038, INT_ADD@0x7ae094 |
| lVar20 | (register, 0x40c8, 8) | 0x7adec4 | INT_ADD@0x7adec8, INT_ADD@0x7adee4, INT_ADD@0x7adee4, INT_ADD@0x7adeec, INT_ADD@0x7adf3... |
| pCVar2 | (unique, 0x3b500, 8) | 0x7adc94 | PTRSUB@0x7adc9c, PTRSUB@0x7adc9c, PTRSUB@0x7adca4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7adc88 | PTRSUB@0x7adc98, PTRSUB@0x7adc98, PTRSUB@0x7adca0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7adec4 | FLOAT_MULT@0x7adffc, INDIRECT@0x7ae018, MULTIEQUAL@0x7ae090, MULTIEQUAL@0x7ae090, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7ae090 | MULTIEQUAL@0x7adec4 |

### SSA Def-Use Graph

Nodes: 132 | Edges: 427

## Decompiler AST

Nodes: 1195 | Edges: 1194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7adba4 | — |
| block_1 | BlockNode | B1 | 0x7adbe0 | — |
| block_2 | BlockNode | B2 | 0x7adc20 | — |
| block_3 | BlockNode | B3 | 0x7adc34 | — |
| block_4 | BlockNode | B4 | 0x7adc44 | — |
| block_5 | BlockNode | B5 | 0x7adc88 | — |
| block_6 | BlockNode | B6 | 0x7adc88 | — |
| block_7 | BlockNode | B7 | 0x7adc94 | — |
| block_8 | BlockNode | B8 | 0x7adc94 | — |
| block_9 | BlockNode | B9 | 0x7add48 | — |
| block_10 | BlockNode | B10 | 0x7add60 | — |
| block_11 | BlockNode | B11 | 0x7add78 | — |
| block_12 | BlockNode | B12 | 0x7add8c | — |
| block_13 | BlockNode | B13 | 0x7addac | — |
| block_14 | BlockNode | B14 | 0x7adbf0 | — |
| block_15 | BlockNode | B15 | 0x7addbc | — |
| block_16 | BlockNode | B16 | 0x7addd4 | — |
| block_17 | BlockNode | B17 | 0x7adde0 | — |
| block_18 | BlockNode | B18 | 0x7adbf0 | — |
| block_19 | BlockNode | B19 | 0x7addec | — |
| block_20 | BlockNode | B20 | 0x7ade00 | — |
| block_21 | BlockNode | B21 | 0x7ade38 | — |
| block_22 | BlockNode | B22 | 0x7adec4 | — |
| block_23 | BlockNode | B23 | 0x7adee0 | — |
| block_24 | BlockNode | B24 | 0x7adf18 | — |
| block_25 | BlockNode | B25 | 0x7adf20 | — |
| block_26 | BlockNode | B26 | 0x7adf28 | — |
| block_27 | BlockNode | B27 | 0x7adf3c | — |
| block_28 | BlockNode | B28 | 0x7adf48 | — |
| block_29 | BlockNode | B29 | 0x7adf50 | — |
| block_30 | BlockNode | B30 | 0x7adf58 | — |
| block_31 | BlockNode | B31 | 0x7adf6c | — |
| block_32 | BlockNode | B32 | 0x7adf7c | — |
| block_33 | BlockNode | B33 | 0x7adf84 | — |
| block_34 | BlockNode | B34 | 0x7adf8c | — |
| block_35 | BlockNode | B35 | 0x7adfa0 | — |
| block_36 | BlockNode | B36 | 0x7adfa8 | — |
| block_37 | BlockNode | B37 | 0x7adfdc | — |
| block_38 | BlockNode | B38 | 0x7ae090 | — |
| block_39 | BlockNode | B39 | 0x7adbf0 | — |
| stmt_0 | StmtNode | load | 0x7adbd8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7adbd8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7adbd8 | 2 |
| expr_5 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x1000017c, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7adbd8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a4, 8), (const, 0x3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7adbdc | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000116, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7adbdc | 5 |
| expr_11 | ExprNode | None (ram, 0x7adbf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7adbdc | 6 |
| expr_13 | ExprNode | (unique, 0x10000115, 1) (unique, 0x100007a6, 1), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7adbdc | 7 |
| expr_15 | ExprNode | (unique, 0x10000116, 1) (unique, 0x10000115, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7adbdc | 8 |
| expr_17 | ExprNode | (unique, 0x100007a6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7adbe0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7adbe0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7adbe0 | 11 |
| expr_23 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7adbe0 | 12 |
| expr_25 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x100004b4, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7adbe0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005ac, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7adbe4 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7adbe4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7adbe8 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7adbec | 17 |
| expr_35 | ExprNode | None (ram, 0x7adc20, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7adbf0 | 18 |
| expr_37 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_38 | StmtNode | assignment | 0x7adbf0 | 19 |
| expr_39 | ExprNode | (ram, 0xcd75f8, 2) (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)... | — | — |
| stmt_40 | StmtNode | assignment | 0x7adbf0 | 20 |
| expr_41 | ExprNode | (ram, 0xcd75fa, 2) (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)... | — | — |
| stmt_42 | StmtNode | assignment | 0x7adbf0 | 21 |
| expr_43 | ExprNode | (ram, 0xcd75fc, 2) (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)... | — | — |
| stmt_44 | StmtNode | assignment | 0x7adbf0 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)... | — | — |
| stmt_46 | StmtNode | assignment | 0x7adbf0 | 23 |
| expr_47 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4)... | — | — |
| stmt_48 | StmtNode | return | 0x7adc1c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7adc1c | 25 |
| expr_51 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7adc1c | 26 |
| expr_53 | ExprNode | (ram, 0xcd75f8, 2) (ram, 0xcd75f8, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x7adc1c | 27 |
| expr_55 | ExprNode | (ram, 0xcd75fa, 2) (ram, 0xcd75fa, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x7adc1c | 28 |
| expr_57 | ExprNode | (ram, 0xcd75fc, 2) (ram, 0xcd75fc, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7adc1c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7adc1c | 30 |
| expr_61 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7adc1c | 31 |
| expr_63 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7adc1c | 32 |
| expr_65 | ExprNode | (ram, 0xcd75f8, 2) (ram, 0xcd75f8, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x7adc1c | 33 |
| expr_67 | ExprNode | (ram, 0xcd75fa, 2) (ram, 0xcd75fa, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x7adc1c | 34 |
| expr_69 | ExprNode | (ram, 0xcd75fc, 2) (ram, 0xcd75fc, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x7adc1c | 35 |
| expr_71 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7adc1c | 36 |
| expr_73 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4) | — | — |
| stmt_74 | StmtNode | return | 0x7adc1c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7adc1c | 38 |
| expr_77 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7adc1c | 39 |
| expr_79 | ExprNode | (ram, 0xcd75f8, 2) (ram, 0xcd75f8, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7adc1c | 40 |
| expr_81 | ExprNode | (ram, 0xcd75fa, 2) (ram, 0xcd75fa, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x7adc1c | 41 |
| expr_83 | ExprNode | (ram, 0xcd75fc, 2) (ram, 0xcd75fc, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7adc1c | 42 |
| expr_85 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7adc1c | 43 |
| expr_87 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4) | — | — |
| stmt_88 | StmtNode | return | 0x7adc1c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7adc30 | 45 |
| expr_91 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xe21744, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7adc30 | 46 |
| expr_93 | ExprNode | None (ram, 0x7adbf0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_94 | StmtNode | load | 0x7adc34 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7adc34 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7adc38 | 49 |
| expr_99 | ExprNode | (unique, 0x10000694, 4) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7adc38 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4048, 8), (const, 0xcc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7adc3c | 51 |
| expr_103 | ExprNode | (unique, 0x1000011f, 1) (unique, 0x10000694, 4), (const, 0xf000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7adc40 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000011f, 1), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7adc40 | 53 |
| expr_107 | ExprNode | None (ram, 0x7adbf0, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7adc60 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (ram, 0xcdc2d0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7adc6c | 55 |
| expr_111 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7adc6c | 56 |
| expr_113 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7adc6c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bc, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7adc70 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7adc70 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7adc70 | 60 |
| expr_121 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7adc70 | 61 |
| expr_123 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7adc78 | 62 |
| expr_125 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7adc78 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (unique, 0x10000154, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x7adc7c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7adc80 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7adc84 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7adc88 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7adc88 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000078a, 8), (unique, 0x10000792, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7adc88 | 69 |
| expr_139 | ExprNode | (unique, 0x1000078a, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7adc88 | 70 |
| expr_141 | ExprNode | (unique, 0x10000792, 8) (unique, 0x100007a7, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7adc88 | 71 |
| expr_143 | ExprNode | (unique, 0x100007a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7adc8c | 72 |
| expr_145 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7adc8c | 73 |
| expr_147 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7adc8c | 74 |
| expr_149 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x100004cc, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7adc8c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005bc, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7adc90 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x7adc94 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7adc94 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000077a, 8), (unique, 0x10000782, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7adc94 | 79 |
| expr_159 | ExprNode | (unique, 0x1000077a, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7adc94 | 80 |
| expr_161 | ExprNode | (unique, 0x10000782, 8) (unique, 0x100007af, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7adc94 | 81 |
| expr_163 | ExprNode | (unique, 0x100007af, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7adc98 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000654, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7adc98 | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7adc98 | 84 |
| expr_169 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7adc98 | 85 |
| expr_171 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7adc98 | 86 |
| expr_173 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100004dc, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7adc98 | 87 |
| expr_175 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x100004e4, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7adc98 | 88 |
| expr_177 | ExprNode | (unique, 0x10000654, 8) (unique, 0x100005cc, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7adc98 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005d4, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7adc9c | 90 |
| expr_181 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100005e4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7adc9c | 91 |
| expr_183 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7adc9c | 92 |
| expr_185 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7adc9c | 93 |
| expr_187 | ExprNode | (unique, 0x10000214, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7adc9c | 94 |
| expr_189 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7adc9c | 95 |
| expr_191 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7adc9c | 96 |
| expr_193 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x100004f4, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7adc9c | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004fc, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7adca0 | 98 |
| expr_197 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7adca0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7adca0 | 100 |
| expr_201 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x1000050c, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7adca0 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f4, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7adca4 | 102 |
| expr_205 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7adca4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7adca4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7adca4 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051c, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7adca8 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7adcac | 107 |
| expr_215 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7adcb0 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7adcb4 | 109 |
| expr_219 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7adcb8 | 110 |
| expr_221 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7adcbc | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7adcbc | 112 |
| expr_225 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | load | 0x7adcc0 | 113 |
| expr_227 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000060c, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7adcc0 | 114 |
| expr_229 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7adcc0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7adcc0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000015c, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x7adcc0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000474, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7adcc0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000052c, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7adcc0 | 119 |
| expr_239 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000047c, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7adcc0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x1000052c, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7adcc4 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7adcc4 | 122 |
| expr_245 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7adcc8 | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (register, 0x5200, 4) | — | — |
| stmt_248 | StmtNode | load | 0x7adccc | 124 |
| expr_249 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7adccc | 125 |
| expr_251 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7adccc | 126 |
| expr_253 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x1000016c, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x7adccc | 127 |
| expr_255 | ExprNode | (unique, 0x10000494, 8) (unique, 0x1000048c, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7adccc | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000494, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7adcd0 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4), (register, 0x5120, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7adcd4 | 130 |
| expr_261 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7adcd8 | 131 |
| expr_263 | ExprNode | (register, 0x5180, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7adcdc | 132 |
| expr_265 | ExprNode | (register, 0x51a0, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | load | 0x7adce0 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7adce0 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7adce4 | 135 |
| expr_271 | ExprNode | (register, 0x5080, 4) (register, 0x5220, 4), (register, 0x5180, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7adce8 | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5160, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7adcec | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7adcf0 | 138 |
| expr_277 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x51a0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7adcf4 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7adcf4 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7adcf8 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7adcf8 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | load | 0x7add00 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7add00 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7add00 | 145 |
| expr_291 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7add00 | 146 |
| expr_293 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7add04 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7add04 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7add08 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7add0c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7add10 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7add10 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7add14 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7add14 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | call | 0x7add1c | 155 |
| expr_311 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7add1c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (const, 0x1de, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7add1c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5000, 4), (const, 0x1de, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7add1c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1de, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7add1c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1de, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7add1c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1de, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7add1c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1de, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7add1c | 162 |
| expr_325 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1de, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7add1c | 163 |
| expr_327 | ExprNode | (ram, 0xcd75f8, 2) (ram, 0xcd75f8, 2), (const, 0x1de, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7add1c | 164 |
| expr_329 | ExprNode | (ram, 0xcd75fa, 2) (ram, 0xcd75fa, 2), (const, 0x1de, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7add1c | 165 |
| expr_331 | ExprNode | (ram, 0xcd75fc, 2) (ram, 0xcd75fc, 2), (const, 0x1de, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7add1c | 166 |
| expr_333 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x1de, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7add1c | 167 |
| expr_335 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x1de, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7add1c | 168 |
| expr_337 | ExprNode | (unique, 0x10000770, 2) (ram, 0xcd75f8, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x7add1c | 169 |
| expr_339 | ExprNode | (unique, 0x10000772, 2) (ram, 0xcd75fa, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x7add1c | 170 |
| expr_341 | ExprNode | (unique, 0x10000774, 2) (ram, 0xcd75fc, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x7add1c | 171 |
| expr_343 | ExprNode | (unique, 0x10000776, 4) (ram, 0xe21744, 4) | — | — |
| stmt_344 | StmtNode | load | 0x7add20 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7add20 | 173 |
| expr_347 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7add20 | 174 |
| expr_349 | ExprNode | (unique, 0x10000544, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7add20 | 175 |
| expr_351 | ExprNode | (unique, 0x10000614, 8) (unique, 0x10000544, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7add20 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000614, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7add24 | 177 |
| expr_355 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_356 | StmtNode | load | 0x7add28 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7add28 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_360 | StmtNode | load | 0x7add2c | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7add2c | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7add34 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7add38 | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7add38 | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x7add44 | 185 |
| expr_371 | ExprNode | None (ram, 0x7add60, 1), (unique, 0x10000124, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7add44 | 186 |
| expr_373 | ExprNode | (unique, 0x10000124, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7add44 | 187 |
| expr_375 | ExprNode | (unique, 0x100007a2, 4) (register, 0x5100, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7add48 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7add50 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7add54 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7add58 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7add60 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7add60 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (unique, 0x100007a2, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7add60 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x5040, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7add64 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7add64 | 196 |
| expr_393 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x7add74 | 197 |
| expr_395 | ExprNode | None (ram, 0x7add8c, 1), (unique, 0x10000125, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7add74 | 198 |
| expr_397 | ExprNode | (unique, 0x10000125, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7add74 | 199 |
| expr_399 | ExprNode | (unique, 0x1000079a, 4) (register, 0x5180, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7add74 | 200 |
| expr_401 | ExprNode | (unique, 0x1000079e, 4) (register, 0x5100, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7add78 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7add80 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7add84 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7add88 | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (register, 0x5180, 4), (register, 0x5040, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7add8c | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (unique, 0x1000079a, 4), (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7add8c | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (unique, 0x1000079e, 4), (register, 0x5020, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7add98 | 207 |
| expr_415 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4040, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7add9c | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7add9c | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7adda0 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7adda8 | 211 |
| expr_423 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f7eb852, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x7adda8 | 212 |
| expr_425 | ExprNode | None (ram, 0x7addd4, 1), (unique, 0x2800, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7addb8 | 213 |
| expr_427 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f7d70a4, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x7addb8 | 214 |
| expr_429 | ExprNode | None (ram, 0x7adbf0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7addcc | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf7d70a4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7addd0 | 216 |
| expr_433 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x43480000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7addd4 | 217 |
| expr_435 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7adddc | 218 |
| expr_437 | ExprNode | (unique, 0x2800, 1) (register, 0x5120, 4), (const, 0x41f00000, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x7adddc | 219 |
| expr_439 | ExprNode | None (ram, 0x7ade00, 1), (unique, 0x2800, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7adde8 | 220 |
| expr_441 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x41500000, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x7adde8 | 221 |
| expr_443 | ExprNode | None (ram, 0x7adbf0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7addf0 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0xc1500000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7addf8 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41880000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7addfc | 224 |
| expr_449 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ade00 | 225 |
| expr_451 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_452 | StmtNode | call | 0x7ade1c | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100007b7, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ade1c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x30b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ade1c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x30b, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ade1c | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7adbd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7adbd8 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7adbd8 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x64, 8)) | (unique, 0x100004a4, 8) | (unique, 0x1000017c, 8), (const, 0x64, 8) | inferred |
| 3 | 0x7adbd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a4, 8), (const, 0x3, 8) | inferred |
| 4 | 0x7adbdc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000116, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000116, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7adbdc | if ((unique, 0x30c00, 1)) goto (ram, 0x7adbf0, 1) |  | (ram, 0x7adbf0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x7adbdc | (unique, 0x10000115, 1) = int_right((unique, 0x100007a6, 1), (const, 0x5, 4)) | (unique, 0x10000115, 1) | (unique, 0x100007a6, 1), (const, 0x5, 4) | inferred |
| 7 | 0x7adbdc | (unique, 0x10000116, 1) = int_and((unique, 0x10000115, 1), (const, 0x1, 1)) | (unique, 0x10000116, 1) | (unique, 0x10000115, 1), (const, 0x1, 1) | inferred |
| 8 | 0x7adbdc | (unique, 0x100007a6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007a6, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x7adbe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7adbe0 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7adbe0 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7adbe0 | (unique, 0x100005ac, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7adbe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ac, 8), (const, 0x18, 8) | inferred |
| 14 | 0x7adbe4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x7adbe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 16 | 0x7adbe8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x7adbec | if ((register, 0x100, 1)) goto (ram, 0x7adc20, 1) |  | (ram, 0x7adc20, 1), (register, 0x100, 1) | inferred |
| 18 | 0x7adbf0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 19 | 0x7adbf0 | (ram, 0xcd75f8, 2) = phi((ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0... | inferred |
| 20 | 0x7adbf0 | (ram, 0xcd75fa, 2) = phi((ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0... | inferred |
| 21 | 0x7adbf0 | (ram, 0xcd75fc, 2) = phi((ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0... | inferred |
| 22 | 0x7adbf0 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0... | inferred |
| 23 | 0x7adbf0 | (ram, 0xe21744, 4) = phi((ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0... | inferred |
| 24 | 0x7adc1c | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x7adc1c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 26 | 0x7adc1c | (ram, 0xcd75f8, 2) = copy((ram, 0xcd75f8, 2)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2) | inferred |
| 27 | 0x7adc1c | (ram, 0xcd75fa, 2) = copy((ram, 0xcd75fa, 2)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2) | inferred |
| 28 | 0x7adc1c | (ram, 0xcd75fc, 2) = copy((ram, 0xcd75fc, 2)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2) | inferred |
| 29 | 0x7adc1c | (ram, 0xcdc2d0, 4) = copy((ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4) | inferred |
| 30 | 0x7adc1c | (ram, 0xe21744, 4) = copy((ram, 0xe21744, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4) | inferred |
| 31 | 0x7adc1c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 32 | 0x7adc1c | (ram, 0xcd75f8, 2) = copy((ram, 0xcd75f8, 2)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2) | inferred |
| 33 | 0x7adc1c | (ram, 0xcd75fa, 2) = copy((ram, 0xcd75fa, 2)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2) | inferred |
| 34 | 0x7adc1c | (ram, 0xcd75fc, 2) = copy((ram, 0xcd75fc, 2)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2) | inferred |
| 35 | 0x7adc1c | (ram, 0xcdc2d0, 4) = copy((ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4) | inferred |
| 36 | 0x7adc1c | (ram, 0xe21744, 4) = copy((ram, 0xe21744, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4) | inferred |
| 37 | 0x7adc1c | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x7adc1c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 39 | 0x7adc1c | (ram, 0xcd75f8, 2) = copy((ram, 0xcd75f8, 2)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2) | inferred |
| 40 | 0x7adc1c | (ram, 0xcd75fa, 2) = copy((ram, 0xcd75fa, 2)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2) | inferred |
| 41 | 0x7adc1c | (ram, 0xcd75fc, 2) = copy((ram, 0xcd75fc, 2)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2) | inferred |
| 42 | 0x7adc1c | (ram, 0xcdc2d0, 4) = copy((ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4) | inferred |
| 43 | 0x7adc1c | (ram, 0xe21744, 4) = copy((ram, 0xe21744, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4) | inferred |
| 44 | 0x7adc1c | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x7adc30 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xe21744, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xe21744, 4) | inferred |
| 46 | 0x7adc30 | if ((unique, 0x2b00, 1)) goto (ram, 0x7adbf0, 1) |  | (ram, 0x7adbf0, 1), (unique, 0x2b00, 1) | inferred |
| 47 | 0x7adc34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7adc34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 49 | 0x7adc38 | (unique, 0x10000694, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000694, 4) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 50 | 0x7adc38 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4048, 8), (const, 0xcc, 8)) | (unique, 0x100001ac, 8) | (register, 0x4048, 8), (const, 0xcc, 8) | inferred |
| 51 | 0x7adc3c | (unique, 0x1000011f, 1) = int_and((unique, 0x10000694, 4), (const, 0xf000000, 4)) | (unique, 0x1000011f, 1) | (unique, 0x10000694, 4), (const, 0xf000000, 4) | inferred |
| 52 | 0x7adc40 | (unique, 0x31300, 1) = int_equal((unique, 0x1000011f, 1), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x1000011f, 1), (const, 0x0, 4) | inferred |
| 53 | 0x7adc40 | if ((unique, 0x31300, 1)) goto (ram, 0x7adbf0, 1) |  | (ram, 0x7adbf0, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x7adc60 | (register, 0x4050, 8) = int_zext((ram, 0xcdc2d0, 4)) | (register, 0x4050, 8) | (ram, 0xcdc2d0, 4) | inferred |
| 55 | 0x7adc6c | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 56 | 0x7adc6c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7adc6c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bc, 8), (const, 0x8, 8) | inferred |
| 58 | 0x7adc70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 59 | 0x7adc70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 60 | 0x7adc70 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7adc70 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 62 | 0x7adc78 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 63 | 0x7adc78 | (register, 0x4050, 8) = ptradd((unique, 0x10000154, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x10000154, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 64 | 0x7adc7c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7adc80 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 66 | 0x7adc84 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 67 | 0x7adc88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x7adc88 | (unique, 0x3b500, 8) = phi((unique, 0x1000078a, 8), (unique, 0x10000792, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000078a, 8), (unique, 0x10000792, 8) | inferred |
| 69 | 0x7adc88 | (unique, 0x1000078a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000078a, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x7adc88 | (unique, 0x10000792, 8) = copy((unique, 0x100007a7, 8)) | (unique, 0x10000792, 8) | (unique, 0x100007a7, 8) | inferred |
| 71 | 0x7adc88 | (unique, 0x100007a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007a7, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x7adc8c | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7adc8c | (unique, 0x100004cc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7adc8c | (unique, 0x100005bc, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7adc8c | (unique, 0x23700, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005bc, 8), (const, 0x8, 8) | inferred |
| 76 | 0x7adc90 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7adc94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x7adc94 | (unique, 0x3b500, 8) = phi((unique, 0x1000077a, 8), (unique, 0x10000782, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000077a, 8), (unique, 0x10000782, 8) | inferred |
| 79 | 0x7adc94 | (unique, 0x1000077a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000077a, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x7adc94 | (unique, 0x10000782, 8) = copy((unique, 0x100007af, 8)) | (unique, 0x10000782, 8) | (unique, 0x100007af, 8) | inferred |
| 81 | 0x7adc94 | (unique, 0x100007af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007af, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x7adc98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000654, 8) | exact |
| 83 | 0x7adc98 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x7adc98 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7adc98 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7adc98 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7adc98 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7adc98 | (unique, 0x10000654, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0x100005cc, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7adc98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005d4, 8), (const, 0x4, 8) | inferred |
| 90 | 0x7adc9c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100005e4, 8) | exact |
| 91 | 0x7adc9c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x7adc9c | (unique, 0x1000020c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7adc9c | (unique, 0x10000214, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7adc9c | (unique, 0x100004f4, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7adc9c | (unique, 0x100004fc, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7adc9c | (unique, 0x100005e4, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7adc9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004fc, 8), (const, 0x4, 8) | inferred |
| 98 | 0x7adca0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x7adca0 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7adca0 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7adca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f4, 8), (const, 0x8, 8) | inferred |
| 102 | 0x7adca4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x7adca4 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7adca4 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7adca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051c, 8), (const, 0x8, 8) | inferred |
| 106 | 0x7adca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 107 | 0x7adcac | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 108 | 0x7adcb0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 109 | 0x7adcb4 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 110 | 0x7adcb8 | (register, 0x5200, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 111 | 0x7adcbc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 112 | 0x7adcbc | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x7adcc0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000060c, 8) | exact |
| 114 | 0x7adcc0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x7adcc0 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 116 | 0x7adcc0 | (unique, 0x10000474, 8) = ptradd((unique, 0x1000015c, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x10000474, 8) | (unique, 0x1000015c, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 117 | 0x7adcc0 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7adcc0 | (unique, 0x1000052c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7adcc0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000047c, 8), (const, 0x4, 8) | inferred |
| 120 | 0x7adcc0 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x1000052c, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7adcc4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 122 | 0x7adcc4 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x7adcc8 | (register, 0x5120, 4) = float_sqrt((register, 0x5200, 4)) | (register, 0x5120, 4) | (register, 0x5200, 4) | inferred |
| 124 | 0x7adccc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x7adccc | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 126 | 0x7adccc | (unique, 0x1000048c, 8) = ptradd((unique, 0x1000016c, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x1000048c, 8) | (unique, 0x1000016c, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 127 | 0x7adccc | (unique, 0x10000494, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7adccc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000494, 8), (const, 0x8, 8) | inferred |
| 129 | 0x7adcd0 | (register, 0x5000, 4) = float_div((const, 0x40000000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4), (register, 0x5120, 4) | inferred |
| 130 | 0x7adcd4 | (register, 0x5160, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x7adcd8 | (register, 0x5180, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x7adcdc | (register, 0x51a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x7adce0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x7adce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 135 | 0x7adce4 | (register, 0x5080, 4) = float_add((register, 0x5220, 4), (register, 0x5180, 4)) | (register, 0x5080, 4) | (register, 0x5220, 4), (register, 0x5180, 4) | inferred |
| 136 | 0x7adce8 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5160, 4) | inferred |
| 137 | 0x7adcec | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 138 | 0x7adcf0 | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (register, 0x51a0, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x51a0, 4) | inferred |
| 139 | 0x7adcf4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x7adcf4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x7adcf8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 142 | 0x7adcf8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x7add00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 144 | 0x7add00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 145 | 0x7add00 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 146 | 0x7add00 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 147 | 0x7add04 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x7add04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 149 | 0x7add08 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x7add0c | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x7add10 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 152 | 0x7add10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x7add14 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 154 | 0x7add14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x7add1c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x7add1c | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x1de, 4) | inferred |
| 157 | 0x7add1c | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5000, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5000, 4), (const, 0x1de, 4) | inferred |
| 158 | 0x7add1c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1de, 4) | inferred |
| 159 | 0x7add1c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1de, 4) | inferred |
| 160 | 0x7add1c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1de, 4) | inferred |
| 161 | 0x7add1c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1de, 4) | inferred |
| 162 | 0x7add1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1de, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1de, 4) | inferred |
| 163 | 0x7add1c | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x1de, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x1de, 4) | inferred |
| 164 | 0x7add1c | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x1de, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x1de, 4) | inferred |
| 165 | 0x7add1c | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x1de, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x1de, 4) | inferred |
| 166 | 0x7add1c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1de, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1de, 4) | inferred |
| 167 | 0x7add1c | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x1de, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x1de, 4) | inferred |
| 168 | 0x7add1c | (unique, 0x10000770, 2) = copy((ram, 0xcd75f8, 2)) | (unique, 0x10000770, 2) | (ram, 0xcd75f8, 2) | inferred |
| 169 | 0x7add1c | (unique, 0x10000772, 2) = copy((ram, 0xcd75fa, 2)) | (unique, 0x10000772, 2) | (ram, 0xcd75fa, 2) | inferred |
| 170 | 0x7add1c | (unique, 0x10000774, 2) = copy((ram, 0xcd75fc, 2)) | (unique, 0x10000774, 2) | (ram, 0xcd75fc, 2) | inferred |
| 171 | 0x7add1c | (unique, 0x10000776, 4) = copy((ram, 0xe21744, 4)) | (unique, 0x10000776, 4) | (ram, 0xe21744, 4) | inferred |
| 172 | 0x7add20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x7add20 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7add20 | (unique, 0x10000544, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7add20 | (unique, 0x10000614, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7add20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000614, 8), (const, 0x18, 8) | inferred |
| 177 | 0x7add24 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 178 | 0x7add28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x7add28 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 180 | 0x7add2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x7add2c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 182 | 0x7add34 | (register, 0x5000, 4) = float_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 183 | 0x7add38 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x7add38 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x7add44 | if ((unique, 0x10000124, 1)) goto (ram, 0x7add60, 1) |  | (ram, 0x7add60, 1), (unique, 0x10000124, 1) | inferred |
| 186 | 0x7add44 | (unique, 0x10000124, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x10000124, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 187 | 0x7add44 | (unique, 0x100007a2, 4) = copy((register, 0x5100, 4)) | (unique, 0x100007a2, 4) | (register, 0x5100, 4) | inferred |
| 188 | 0x7add48 | (register, 0x5000, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4) | inferred |
| 189 | 0x7add50 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x7add54 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (unique, 0x48f00, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 191 | 0x7add58 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x7add60 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 193 | 0x7add60 | (register, 0x5000, 4) = phi((unique, 0x100007a2, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100007a2, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x7add60 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x5040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x5040, 4) | inferred |
| 195 | 0x7add64 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 196 | 0x7add64 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x7add74 | if ((unique, 0x10000125, 1)) goto (ram, 0x7add8c, 1) |  | (ram, 0x7add8c, 1), (unique, 0x10000125, 1) | inferred |
| 198 | 0x7add74 | (unique, 0x10000125, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x10000125, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 199 | 0x7add74 | (unique, 0x1000079a, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000079a, 4) | (register, 0x5180, 4) | inferred |
| 200 | 0x7add74 | (unique, 0x1000079e, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000079e, 4) | (register, 0x5100, 4) | inferred |
| 201 | 0x7add78 | (register, 0x5020, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 202 | 0x7add80 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 203 | 0x7add84 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 204 | 0x7add88 | (register, 0x5040, 4) = float_mult((register, 0x5180, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (register, 0x5040, 4) | inferred |
| 205 | 0x7add8c | (register, 0x5040, 4) = phi((unique, 0x1000079a, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x1000079a, 4), (register, 0x5040, 4) | inferred |
| 206 | 0x7add8c | (register, 0x5020, 4) = phi((unique, 0x1000079e, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000079e, 4), (register, 0x5020, 4) | inferred |
| 207 | 0x7add98 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4040, 4) | inferred |
| 208 | 0x7add9c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x7add9c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x7adda0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 211 | 0x7adda8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f7eb852, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f7eb852, 4) | inferred |
| 212 | 0x7adda8 | if ((unique, 0x2800, 1)) goto (ram, 0x7addd4, 1) |  | (ram, 0x7addd4, 1), (unique, 0x2800, 1) | inferred |
| 213 | 0x7addb8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f7d70a4, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f7d70a4, 4) | inferred |
| 214 | 0x7addb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7adbf0, 1) |  | (ram, 0x7adbf0, 1), (unique, 0x2b00, 1) | inferred |
| 215 | 0x7addcc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf7d70a4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf7d70a4, 4) | inferred |
| 216 | 0x7addd0 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x43480000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 217 | 0x7addd4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 218 | 0x7adddc | (unique, 0x2800, 1) = float_lessequal((register, 0x5120, 4), (const, 0x41f00000, 4)) | (unique, 0x2800, 1) | (register, 0x5120, 4), (const, 0x41f00000, 4) | inferred |
| 219 | 0x7adddc | if ((unique, 0x2800, 1)) goto (ram, 0x7ade00, 1) |  | (ram, 0x7ade00, 1), (unique, 0x2800, 1) | inferred |
| 220 | 0x7adde8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x41500000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x41500000, 4) | inferred |
| 221 | 0x7adde8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7adbf0, 1) |  | (ram, 0x7adbf0, 1), (unique, 0x2b00, 1) | inferred |
| 222 | 0x7addf0 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (const, 0xc1500000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0xc1500000, 4) | inferred |
| 223 | 0x7addf8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41880000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41880000, 4) | inferred |
| 224 | 0x7addfc | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 225 | 0x7ade00 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 226 | 0x7ade1c | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100007b7, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100007b7, 8) | inferred |
| 227 | 0x7ade1c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x30b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x30b, 4) | inferred |
| 228 | 0x7ade1c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x30b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x30b, 4) | inferred |
| 229 | 0x7ade1c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x30b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x30b, 4) | inferred |
| 230 | 0x7ade1c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x30b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x30b, 4) | inferred |
| 231 | 0x7ade1c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x30b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x30b, 4) | inferred |
| 232 | 0x7ade1c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x30b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x30b, 4) | inferred |
| 233 | 0x7ade1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x30b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x30b, 4) | inferred |
| 234 | 0x7ade1c | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x30b, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x30b, 4) | inferred |
| 235 | 0x7ade1c | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x30b, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x30b, 4) | inferred |
| 236 | 0x7ade1c | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x30b, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x30b, 4) | inferred |
| 237 | 0x7ade1c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x30b, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x30b, 4) | inferred |
| 238 | 0x7ade1c | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x30b, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x30b, 4) | inferred |
| 239 | 0x7ade1c | (unique, 0x100007b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007b7, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x7ade20 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x7ade20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 242 | 0x7ade28 | (ram, 0x330b70, 8)((register, 0x40a0, 8)) |  | (ram, 0x330b70, 8), (register, 0x40a0, 8) | inferred |
| 243 | 0x7ade28 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x310, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x310, 4) | inferred |
| 244 | 0x7ade28 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x310, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x310, 4) | inferred |
| 245 | 0x7ade28 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x310, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x310, 4) | inferred |
| 246 | 0x7ade28 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x310, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x310, 4) | inferred |
| 247 | 0x7ade28 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x310, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x310, 4) | inferred |
| 248 | 0x7ade28 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x310, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x310, 4) | inferred |
| 249 | 0x7ade28 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x310, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x310, 4) | inferred |
| 250 | 0x7ade28 | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x310, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x310, 4) | inferred |
| 251 | 0x7ade28 | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x310, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x310, 4) | inferred |
| 252 | 0x7ade28 | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x310, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x310, 4) | inferred |
| 253 | 0x7ade28 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x310, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x310, 4) | inferred |
| 254 | 0x7ade28 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x310, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x310, 4) | inferred |
| 255 | 0x7ade2c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 256 | 0x7ade2c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 257 | 0x7ade34 | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 258 | 0x7ade34 | if ((unique, 0x2400, 1)) goto (ram, 0x7adbf0, 1) |  | (ram, 0x7adbf0, 1), (unique, 0x2400, 1) | inferred |
| 259 | 0x7ade40 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1fe, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1fe, 4) | exact |
| 260 | 0x7ade40 | (register, 0x40b8, 4) = int_zext((unique, 0x10000770, 2)) | (register, 0x40b8, 4) | (unique, 0x10000770, 2) | inferred |
| 261 | 0x7ade44 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1fe, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1fe, 4) | exact |
| 262 | 0x7ade44 | (register, 0x40b0, 4) = int_zext((unique, 0x10000772, 2)) | (register, 0x40b0, 4) | (unique, 0x10000772, 2) | inferred |
| 263 | 0x7ade48 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1fe, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1fe, 4) | exact |
| 264 | 0x7ade48 | (register, 0x40a8, 4) = int_zext((unique, 0x10000774, 2)) | (register, 0x40a8, 4) | (unique, 0x10000774, 2) | inferred |
| 265 | 0x7ade4c | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x3f4ccccd, 4) | inferred |
| 266 | 0x7ade50 | (register, 0x5040, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5040, 4) | (unique, 0x22f00, 4) | inferred |
| 267 | 0x7ade58 | (register, 0x5060, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5060, 4) | (unique, 0x22f00, 4) | inferred |
| 268 | 0x7ade5c | (register, 0x5080, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5080, 4) | (unique, 0x22f00, 4) | inferred |
| 269 | 0x7ade60 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000776, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000776, 4) | inferred |
| 270 | 0x7ade78 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 271 | 0x7ade7c | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 272 | 0x7ade80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 273 | 0x7ade8c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x40400000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40400000, 4) | inferred |
| 274 | 0x7ade90 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x40400000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40400000, 4) | inferred |
| 275 | 0x7ade94 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40400000, 4) | inferred |
| 276 | 0x7ade9c | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 277 | 0x7adea0 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 278 | 0x7adeac | (register, 0x51c0, 8) = (const, 0xae, 4)((const, 0x3e800000, 4), (const, 0x4, 1)) | (register, 0x51c0, 8) | (const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1) | inferred |
| 279 | 0x7adeb0 | (register, 0x40a8, 4) = trunc((register, 0x5040, 4)) | (register, 0x40a8, 4) | (register, 0x5040, 4) | inferred |
| 280 | 0x7adeb4 | (register, 0x40b0, 4) = trunc((register, 0x5060, 4)) | (register, 0x40b0, 4) | (register, 0x5060, 4) | inferred |
| 281 | 0x7adeb8 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 282 | 0x7adec4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 283 | 0x7adec4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 284 | 0x7adec4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 285 | 0x7adec4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 286 | 0x7adec4 | (register, 0x5140, 8) = phi((register, 0x5140, 8), (register, 0x5140, 8)) | (register, 0x5140, 8) | (register, 0x5140, 8), (register, 0x5140, 8) | inferred |
| 287 | 0x7adec4 | (register, 0x5120, 4) = phi((unique, 0x10000776, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x10000776, 4), (register, 0x5120, 4) | inferred |
| 288 | 0x7adec4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 289 | 0x7adec4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 290 | 0x7adec4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 291 | 0x7adec4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 292 | 0x7adec4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 293 | 0x7adec4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 294 | 0x7adec4 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (register, 0x4040, 2) | inferred |
| 295 | 0x7adec4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 296 | 0x7adec4 | (ram, 0xcd75f8, 2) = phi((ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2) | inferred |
| 297 | 0x7adec4 | (ram, 0xcd75fa, 2) = phi((ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2) | inferred |
| 298 | 0x7adec4 | (ram, 0xcd75fc, 2) = phi((ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2) | inferred |
| 299 | 0x7adec4 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 300 | 0x7adec4 | (ram, 0xe21744, 4) = phi((ram, 0xe21744, 4), (ram, 0xe21744, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (ram, 0xe21744, 4) | inferred |
| 301 | 0x7adec4 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 302 | 0x7adec4 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 303 | 0x7adec8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 304 | 0x7adec8 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 305 | 0x7adec8 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7adec8 | (unique, 0x100007c7, 8) = (unique, 0x100007bf, 8) + (register, 0x40c8, 8) | (unique, 0x100007c7, 8) | (unique, 0x100007bf, 8), (register, 0x40c8, 8) | exact |
| 307 | 0x7adec8 | (unique, 0x100007bf, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0x100007bf, 8) | (unique, 0x100002bc, 8) | inferred |
| 308 | 0x7adec8 | (unique, 0xe300, 8) = cast((unique, 0x100007c7, 8)) | (unique, 0xe300, 8) | (unique, 0x100007c7, 8) | inferred |
| 309 | 0x7aded0 | (register, 0x4050, 8) = ptradd((unique, 0x48400, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x48400, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 310 | 0x7aded4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 311 | 0x7aded4 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 312 | 0x7aded4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d4, 8), (const, 0x8, 8) | inferred |
| 313 | 0x7adedc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x7adedc | if ((unique, 0x2b00, 1)) goto (ram, 0x7ae090, 1) |  | (ram, 0x7ae090, 1), (unique, 0x2b00, 1) | inferred |
| 315 | 0x7adee4 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 316 | 0x7adee4 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 317 | 0x7adee4 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 318 | 0x7adee4 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 319 | 0x7adee4 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x48700, 8), (const, 0x4, 8)) | (unique, 0x1000030c, 8) | (unique, 0x48700, 8), (const, 0x4, 8) | inferred |
| 320 | 0x7adee4 | (unique, 0x100007d7, 8) = (unique, 0x100007cf, 8) + (register, 0x40c8, 8) | (unique, 0x100007d7, 8) | (unique, 0x100007cf, 8), (register, 0x40c8, 8) | exact |
| 321 | 0x7adee4 | (unique, 0x10000324, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0x10000324, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 322 | 0x7adee4 | (unique, 0x100007e7, 8) = (unique, 0x100007df, 8) + (register, 0x40c8, 8) | (unique, 0x100007e7, 8) | (unique, 0x100007df, 8), (register, 0x40c8, 8) | exact |
| 323 | 0x7adee4 | (unique, 0x100007cf, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0x100007cf, 8) | (unique, 0x1000030c, 8) | inferred |
| 324 | 0x7adee4 | (unique, 0xef00, 8) = cast((unique, 0x100007d7, 8)) | (unique, 0xef00, 8) | (unique, 0x100007d7, 8) | inferred |
| 325 | 0x7adee4 | (unique, 0x100007df, 8) = cast((unique, 0x10000324, 8)) | (unique, 0x100007df, 8) | (unique, 0x10000324, 8) | inferred |
| 326 | 0x7adee4 | (unique, 0x48b00, 8) = cast((unique, 0x100007e7, 8)) | (unique, 0x48b00, 8) | (unique, 0x100007e7, 8) | inferred |
| 327 | 0x7adee8 | (unique, 0x10000698, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 328 | 0x7adee8 | (unique, 0x100006a0, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000698, 8), (const, 0x0, 8) | inferred |
| 329 | 0x7adee8 | (unique, 0x100006a8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 330 | 0x7adee8 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x4, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100006a8, 8), (const, 0x4, 8) | inferred |
| 331 | 0x7adee8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006a0, 8) | exact |
| 332 | 0x7adee8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100006b0, 8) | exact |
| 333 | 0x7adeec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x7adeec | (unique, 0x1000033c, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000033c, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 335 | 0x7adeec | (unique, 0x10000344, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 336 | 0x7adeec | (unique, 0x100007f7, 8) = (unique, 0x100007ef, 8) + (register, 0x40c8, 8) | (unique, 0x100007f7, 8) | (unique, 0x100007ef, 8), (register, 0x40c8, 8) | exact |
| 337 | 0x7adeec | (unique, 0x100007ef, 8) = cast((unique, 0x10000344, 8)) | (unique, 0x100007ef, 8) | (unique, 0x10000344, 8) | inferred |
| 338 | 0x7adeec | (unique, 0xc000, 8) = cast((unique, 0x100007f7, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f7, 8) | inferred |
| 339 | 0x7adef4 | (register, 0x4050, 8) = ptradd((unique, 0x48400, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x48400, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 340 | 0x7adef8 | (register, 0x4088, 8) = ptradd((unique, 0x48400, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4088, 8) | (unique, 0x48400, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 341 | 0x7adefc | (unique, 0x100006b8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 342 | 0x7adefc | (unique, 0x100006c0, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 343 | 0x7adefc | (unique, 0x100006c8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 344 | 0x7adefc | (unique, 0x100006d0, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x4, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (const, 0x4, 8) | inferred |
| 345 | 0x7adefc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100006c0, 8) | exact |
| 346 | 0x7adefc | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100006d0, 8) | exact |
| 347 | 0x7adf00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x7adf00 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 349 | 0x7adf00 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036c, 8), (const, 0x8, 8) | inferred |
| 350 | 0x7adf04 | (unique, 0x100006d8, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7adf04 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100006d8, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7adf04 | (unique, 0x100006e8, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7adf04 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x4, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x4, 8) | inferred |
| 354 | 0x7adf04 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100006e0, 8) | exact |
| 355 | 0x7adf04 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x100006f0, 8) | exact |
| 356 | 0x7adf08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 357 | 0x7adf08 | (unique, 0x10000384, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 358 | 0x7adf08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000384, 8), (const, 0x8, 8) | inferred |
| 359 | 0x7adf0c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48c00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48c00, 4) | inferred |
| 360 | 0x7adf10 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 361 | 0x7adf14 | if ((register, 0x108, 1)) goto (ram, 0x7adf3c, 1) |  | (ram, 0x7adf3c, 1), (register, 0x108, 1) | inferred |
| 362 | 0x7adf18 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x4d100, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x4d100, 4) | inferred |
| 363 | 0x7adf1c | if ((register, 0x108, 1)) goto (ram, 0x7adf3c, 1) |  | (ram, 0x7adf3c, 1), (register, 0x108, 1) | inferred |
| 364 | 0x7adf20 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48800, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48800, 4) | inferred |
| 365 | 0x7adf24 | if ((register, 0x108, 1)) goto (ram, 0x7adf3c, 1) |  | (ram, 0x7adf3c, 1), (register, 0x108, 1) | inferred |
| 366 | 0x7adf28 | (register, 0x4050, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 367 | 0x7adf2c | (register, 0x4050, 8) = ptradd((unique, 0x48400, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x48400, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 368 | 0x7adf30 | (unique, 0x100006f8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 369 | 0x7adf30 | (unique, 0x10000700, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (unique, 0x100006f8, 8), (const, 0x0, 8) | inferred |
| 370 | 0x7adf30 | (unique, 0x10000708, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000708, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 371 | 0x7adf30 | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x4, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000708, 8), (const, 0x4, 8) | inferred |
| 372 | 0x7adf30 | (register, 0x5140, 8) = piece((register, 0x5144, 4), (register, 0x5140, 4)) | (register, 0x5140, 8) | (register, 0x5144, 4), (register, 0x5140, 4) | inferred |
| 373 | 0x7adf30 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000700, 8) | exact |
| 374 | 0x7adf30 | (register, 0x5144, 4) = *((const, 0x1b1, 4)) | (register, 0x5144, 4) | (const, 0x1b1, 4), (unique, 0x10000710, 8) | exact |
| 375 | 0x7adf34 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 376 | 0x7adf34 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 377 | 0x7adf34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a4, 8), (const, 0x8, 8) | inferred |
| 378 | 0x7adf38 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 379 | 0x7adf3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x7adf3c | (register, 0x5140, 8) = phi((register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8)) | (register, 0x5140, 8) | (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8)... | inferred |
| 381 | 0x7adf3c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 382 | 0x7adf3c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 383 | 0x7adf3c | (unique, 0x100003bc, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003bc, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 384 | 0x7adf3c | (unique, 0x100003c4, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x4, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100003bc, 8), (const, 0x4, 8) | inferred |
| 385 | 0x7adf3c | (unique, 0x10000807, 8) = (unique, 0x100007ff, 8) + (register, 0x40c8, 8) | (unique, 0x10000807, 8) | (unique, 0x100007ff, 8), (register, 0x40c8, 8) | exact |
| 386 | 0x7adf3c | (unique, 0x100007ff, 8) = cast((unique, 0x100003c4, 8)) | (unique, 0x100007ff, 8) | (unique, 0x100003c4, 8) | inferred |
| 387 | 0x7adf3c | (unique, 0xc000, 8) = cast((unique, 0x10000807, 8)) | (unique, 0xc000, 8) | (unique, 0x10000807, 8) | inferred |
| 388 | 0x7adf40 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48c00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48c00, 4) | inferred |
| 389 | 0x7adf44 | if ((register, 0x108, 1)) goto (ram, 0x7adf6c, 1) |  | (ram, 0x7adf6c, 1), (register, 0x108, 1) | inferred |
| 390 | 0x7adf48 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x4d100, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x4d100, 4) | inferred |
| 391 | 0x7adf4c | if ((register, 0x108, 1)) goto (ram, 0x7adf6c, 1) |  | (ram, 0x7adf6c, 1), (register, 0x108, 1) | inferred |
| 392 | 0x7adf50 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48800, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48800, 4) | inferred |
| 393 | 0x7adf54 | if ((register, 0x108, 1)) goto (ram, 0x7adf6c, 1) |  | (ram, 0x7adf6c, 1), (register, 0x108, 1) | inferred |
| 394 | 0x7adf58 | (register, 0x4078, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 395 | 0x7adf5c | (register, 0x4078, 8) = ptradd((unique, 0x48400, 8), (register, 0x4078, 8), (const, 0xc, 8)) | (register, 0x4078, 8) | (unique, 0x48400, 8), (register, 0x4078, 8), (const, 0xc, 8) | inferred |
| 396 | 0x7adf60 | (unique, 0x10000718, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7adf60 | (unique, 0x10000720, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x10000718, 8), (const, 0x0, 8) | inferred |
| 398 | 0x7adf60 | (unique, 0x10000728, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 399 | 0x7adf60 | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x4, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x4, 8) | inferred |
| 400 | 0x7adf60 | (register, 0x5140, 8) = piece((register, 0x5144, 4), (register, 0x5140, 4)) | (register, 0x5140, 8) | (register, 0x5144, 4), (register, 0x5140, 4) | inferred |
| 401 | 0x7adf60 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000720, 8) | exact |
| 402 | 0x7adf60 | (register, 0x5144, 4) = *((const, 0x1b1, 4)) | (register, 0x5144, 4) | (const, 0x1b1, 4), (unique, 0x10000730, 8) | exact |
| 403 | 0x7adf64 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 404 | 0x7adf64 | (unique, 0x100003e4, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7adf64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e4, 8), (const, 0x8, 8) | inferred |
| 406 | 0x7adf68 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 407 | 0x7adf6c | (register, 0x5140, 8) = phi((register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8)) | (register, 0x5140, 8) | (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8)... | inferred |
| 408 | 0x7adf6c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 409 | 0x7adf6c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 410 | 0x7adf70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 411 | 0x7adf70 | (unique, 0x10000404, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000404, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 412 | 0x7adf70 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x8, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000404, 8), (const, 0x8, 8) | inferred |
| 413 | 0x7adf70 | (unique, 0x10000817, 8) = (unique, 0x1000080f, 8) + (register, 0x40c8, 8) | (unique, 0x10000817, 8) | (unique, 0x1000080f, 8), (register, 0x40c8, 8) | exact |
| 414 | 0x7adf70 | (unique, 0x1000080f, 8) = cast((unique, 0x1000040c, 8)) | (unique, 0x1000080f, 8) | (unique, 0x1000040c, 8) | inferred |
| 415 | 0x7adf70 | (unique, 0xc000, 8) = cast((unique, 0x10000817, 8)) | (unique, 0xc000, 8) | (unique, 0x10000817, 8) | inferred |
| 416 | 0x7adf74 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48c00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48c00, 4) | inferred |
| 417 | 0x7adf78 | if ((register, 0x108, 1)) goto (ram, 0x7adfa0, 1) |  | (ram, 0x7adfa0, 1), (register, 0x108, 1) | inferred |
| 418 | 0x7adf7c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x4d100, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x4d100, 4) | inferred |
| 419 | 0x7adf80 | if ((register, 0x108, 1)) goto (ram, 0x7adfa0, 1) |  | (ram, 0x7adfa0, 1), (register, 0x108, 1) | inferred |
| 420 | 0x7adf84 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48800, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48800, 4) | inferred |
| 421 | 0x7adf88 | if ((register, 0x108, 1)) goto (ram, 0x7adfa0, 1) |  | (ram, 0x7adfa0, 1), (register, 0x108, 1) | inferred |
| 422 | 0x7adf8c | (register, 0x4058, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 423 | 0x7adf90 | (register, 0x4048, 8) = ptradd((unique, 0x48400, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x48400, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 424 | 0x7adf94 | (unique, 0x10000738, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000738, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 425 | 0x7adf94 | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000738, 8), (const, 0x0, 8) | inferred |
| 426 | 0x7adf94 | (unique, 0x10000748, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000748, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7adf94 | (unique, 0x10000750, 8) = ptrsub((unique, 0x10000748, 8), (const, 0x4, 8)) | (unique, 0x10000750, 8) | (unique, 0x10000748, 8), (const, 0x4, 8) | inferred |
| 428 | 0x7adf94 | (register, 0x5140, 8) = piece((register, 0x5144, 4), (register, 0x5140, 4)) | (register, 0x5140, 8) | (register, 0x5144, 4), (register, 0x5140, 4) | inferred |
| 429 | 0x7adf94 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000740, 8) | exact |
| 430 | 0x7adf94 | (register, 0x5144, 4) = *((const, 0x1b1, 4)) | (register, 0x5144, 4) | (const, 0x1b1, 4), (unique, 0x10000750, 8) | exact |
| 431 | 0x7adf98 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 432 | 0x7adf98 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 433 | 0x7adf98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042c, 8), (const, 0x8, 8) | inferred |
| 434 | 0x7adf9c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 435 | 0x7adfa0 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 436 | 0x7adfa0 | (register, 0x5140, 8) = phi((register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8)) | (register, 0x5140, 8) | (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8)... | inferred |
| 437 | 0x7adfa0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 438 | 0x7adfa0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 439 | 0x7adfa4 | if ((register, 0x108, 1)) goto (ram, 0x7ae090, 1) |  | (ram, 0x7ae090, 1), (register, 0x108, 1) | inferred |
| 440 | 0x7adfa8 | (register, 0x5080, 4) = float_add((unique, 0x1000081f, 4), (unique, 0x10000823, 4)) | (register, 0x5080, 4) | (unique, 0x1000081f, 4), (unique, 0x10000823, 4) | inferred |
| 441 | 0x7adfa8 | (register, 0x5084, 4) = float_add((unique, 0x10000827, 4), (unique, 0x1000082b, 4)) | (register, 0x5084, 4) | (unique, 0x10000827, 4), (unique, 0x1000082b, 4) | inferred |
| 442 | 0x7adfa8 | (unique, 0x1000081f, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000081f, 4) | (register, 0x5060, 4) | inferred |
| 443 | 0x7adfa8 | (unique, 0x10000823, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000823, 4) | (register, 0x5080, 4) | inferred |
| 444 | 0x7adfa8 | (unique, 0x10000827, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000827, 4) | (register, 0x5064, 4) | inferred |
| 445 | 0x7adfa8 | (unique, 0x1000082b, 4) = cast((register, 0x5084, 4)) | (unique, 0x1000082b, 4) | (register, 0x5084, 4) | inferred |
| 446 | 0x7adfac | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x1000082f, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x1000082f, 4) | inferred |
| 447 | 0x7adfac | (register, 0x5084, 4) = float_add((register, 0x5084, 4), (unique, 0x10000833, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (unique, 0x10000833, 4) | inferred |
| 448 | 0x7adfac | (unique, 0x1000082f, 4) = cast((register, 0x50a0, 4)) | (unique, 0x1000082f, 4) | (register, 0x50a0, 4) | inferred |
| 449 | 0x7adfac | (unique, 0x10000833, 4) = cast((register, 0x50a4, 4)) | (unique, 0x10000833, 4) | (register, 0x50a4, 4) | inferred |
| 450 | 0x7adfb0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5140, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5140, 4) | inferred |
| 451 | 0x7adfb0 | (register, 0x5084, 4) = float_add((register, 0x5084, 4), (register, 0x5144, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x5144, 4) | inferred |
| 452 | 0x7adfb0 | (register, 0x5140, 4) = subpiece((register, 0x5140, 8), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5140, 8), (const, 0x0, 4) | inferred |
| 453 | 0x7adfb0 | (register, 0x5144, 4) = subpiece((unique, 0x10000758, 8), (const, 0x0, 4)) | (register, 0x5144, 4) | (unique, 0x10000758, 8), (const, 0x0, 4) | inferred |
| 454 | 0x7adfb0 | (unique, 0x10000758, 8) = int_right((unique, 0x10000837, 8), (const, 0x20, 4)) | (unique, 0x10000758, 8) | (unique, 0x10000837, 8), (const, 0x20, 4) | inferred |
| 455 | 0x7adfb0 | (unique, 0x10000837, 8) = cast((register, 0x5140, 8)) | (unique, 0x10000837, 8) | (register, 0x5140, 8) | inferred |
| 456 | 0x7adfb4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x51c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x51c0, 4) | inferred |
| 457 | 0x7adfb4 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x51c4, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x51c4, 4) | inferred |
| 458 | 0x7adfb4 | (register, 0x51c0, 4) = subpiece((register, 0x51c0, 8), (const, 0x0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 8), (const, 0x0, 4) | inferred |
| 459 | 0x7adfb4 | (register, 0x51c4, 4) = subpiece((unique, 0x10000760, 8), (const, 0x0, 4)) | (register, 0x51c4, 4) | (unique, 0x10000760, 8), (const, 0x0, 4) | inferred |
| 460 | 0x7adfb4 | (unique, 0x10000760, 8) = int_right((unique, 0x1000083f, 8), (const, 0x20, 4)) | (unique, 0x10000760, 8) | (unique, 0x1000083f, 8), (const, 0x20, 4) | inferred |
| 461 | 0x7adfb4 | (unique, 0x1000083f, 8) = cast((register, 0x51c0, 8)) | (unique, 0x1000083f, 8) | (register, 0x51c0, 8) | inferred |
| 462 | 0x7adfb8 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (unique, 0x10000847, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x10000847, 4) | inferred |
| 463 | 0x7adfb8 | (register, 0x5064, 4) = float_sub((register, 0x5084, 4), (unique, 0x1000084b, 4)) | (register, 0x5064, 4) | (register, 0x5084, 4), (unique, 0x1000084b, 4) | inferred |
| 464 | 0x7adfb8 | (register, 0x5060, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 465 | 0x7adfb8 | (unique, 0x10000847, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000847, 4) | (register, 0x5060, 4) | inferred |
| 466 | 0x7adfb8 | (unique, 0x1000084b, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000084b, 4) | (register, 0x5064, 4) | inferred |
| 467 | 0x7adfbc | (unique, 0x164200, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x164200, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 468 | 0x7adfbc | (unique, 0x164300, 4) = int_zext((unique, 0x164200, 1)) | (unique, 0x164300, 4) | (unique, 0x164200, 1) | inferred |
| 469 | 0x7adfbc | (register, 0x50a0, 4) = int_2comp((unique, 0x164300, 4)) | (register, 0x50a0, 4) | (unique, 0x164300, 4) | inferred |
| 470 | 0x7adfbc | (unique, 0x164500, 1) = float_less((register, 0x5064, 4), (const, 0x0, 4)) | (unique, 0x164500, 1) | (register, 0x5064, 4), (const, 0x0, 4) | inferred |
| 471 | 0x7adfbc | (unique, 0x164600, 4) = int_zext((unique, 0x164500, 1)) | (unique, 0x164600, 4) | (unique, 0x164500, 1) | inferred |
| 472 | 0x7adfbc | (register, 0x50a4, 4) = int_2comp((unique, 0x164600, 4)) | (register, 0x50a4, 4) | (unique, 0x164600, 4) | inferred |
| 473 | 0x7adfbc | (register, 0x50a0, 8) = piece((register, 0x50a4, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 8) | (register, 0x50a4, 4), (register, 0x50a0, 4) | inferred |
| 474 | 0x7adfc0 | (register, 0x50c0, 4) = float_neg((register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4) | inferred |
| 475 | 0x7adfc0 | (register, 0x50c4, 4) = float_neg((register, 0x5064, 4)) | (register, 0x50c4, 4) | (register, 0x5064, 4) | inferred |
| 476 | 0x7adfc4 | (unique, 0xb8000, 8) = int_xor((register, 0x5060, 8), (unique, 0x10000074, 8)) | (unique, 0xb8000, 8) | (register, 0x5060, 8), (unique, 0x10000074, 8) | inferred |
| 477 | 0x7adfc4 | (unique, 0xb8100, 8) = int_and((unique, 0xb8000, 8), (register, 0x50a0, 8)) | (unique, 0xb8100, 8) | (unique, 0xb8000, 8), (register, 0x50a0, 8) | inferred |
| 478 | 0x7adfc4 | (register, 0x50a0, 8) = int_xor((register, 0x5060, 8), (unique, 0xb8100, 8)) | (register, 0x50a0, 8) | (register, 0x5060, 8), (unique, 0xb8100, 8) | inferred |
| 479 | 0x7adfc4 | (unique, 0x10000074, 8) = piece((register, 0x50c4, 4), (register, 0x50c0, 4)) | (unique, 0x10000074, 8) | (register, 0x50c4, 4), (register, 0x50c0, 4) | inferred |
| 480 | 0x7adfc8 | (register, 0x50a4, 4) = subpiece((unique, 0x10000768, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000768, 8), (const, 0x0, 4) | inferred |
| 481 | 0x7adfc8 | (unique, 0x10000768, 8) = int_right((register, 0x50a0, 8), (const, 0x20, 4)) | (unique, 0x10000768, 8) | (register, 0x50a0, 8), (const, 0x20, 4) | inferred |
| 482 | 0x7adfcc | (unique, 0x1000084f, 4) = (const, 0xa9, 4)((register, 0x50a0, 4), (register, 0x50a4, 4)) | (unique, 0x1000084f, 4) | (const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x50a4, 4) | inferred |
| 483 | 0x7adfcc | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 484 | 0x7adfcc | (register, 0x5060, 4) = cast((unique, 0x1000084f, 4)) | (register, 0x5060, 4) | (unique, 0x1000084f, 4) | inferred |
| 485 | 0x7adfd0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3fb33333, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3fb33333, 4) | inferred |
| 486 | 0x7adfd8 | (unique, 0x2b00, 1) = float_less((const, 0x3f19999a, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3f19999a, 4), (register, 0x5060, 4) | inferred |
| 487 | 0x7adfd8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ae090, 1) |  | (ram, 0x7ae090, 1), (unique, 0x2b00, 1) | inferred |
| 488 | 0x7adfdc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 489 | 0x7adfe8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 490 | 0x7adfe8 | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 491 | 0x7adfe8 | (unique, 0x10000584, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 492 | 0x7adfe8 | (unique, 0x10000624, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0x10000584, 8), (const, 0x0, 8) | inferred |
| 493 | 0x7adfe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000624, 8), (const, 0x18, 8) | inferred |
| 494 | 0x7adfec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 495 | 0x7adff4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 496 | 0x7adff8 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 497 | 0x7adffc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff40, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x5060, 4) | inferred |
| 498 | 0x7adffc | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 499 | 0x7ae004 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff44, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff44, 4), (register, 0x5060, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined1 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined1 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 40 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x7adba4\n0x7adbdc"]
    BB1["Block 1\n0x7adbe0\n0x7adbec"]
    BB2["Block 2\n0x7adc20\n0x7adc30"]
    BB3["Block 3\n0x7adc34\n0x7adc40"]
    BB4["Block 4\n0x7adc44\n0x7adc88"]
    BB5["Block 5\n0x7adc88\n0x7adc88"]
    BB6["Block 6\n0x7adc88\n0x7adc94"]
    BB7["Block 7\n0x7adc94\n0x7adc94"]
    BB8["Block 8\n0x7adc94\n0x7add44"]
    BB9["Block 9\n0x7add48\n0x7add5c"]
    BB10["Block 10\n0x7add60\n0x7add74"]
    BB11["Block 11\n0x7add78\n0x7add88"]
    BB12["Block 12\n0x7add8c\n0x7adda8"]
    BB13["Block 13\n0x7addac\n0x7addb8"]
    BB14["Block 14\n0x7adbf0\n0x7adc1c"]
    BB15["Block 15\n0x7addbc\n0x7addd0"]
    BB16["Block 16\n0x7addd4\n0x7adddc"]
    BB17["Block 17\n0x7adde0\n0x7adde8"]
    BB18["Block 18\n0x7adbf0\n0x7adc1c"]
    BB19["Block 19\n0x7addec\n0x7addfc"]
    BB20["Block 20\n0x7ade00\n0x7ade34"]
    BB21["Block 21\n0x7ade38\n0x7adec0"]
    BB22["Block 22\n0x7adec4\n0x7adedc"]
    BB23["Block 23\n0x7adee0\n0x7adf14"]
    BB24["Block 24\n0x7adf18\n0x7adf1c"]
    BB25["Block 25\n0x7adf20\n0x7adf24"]
    BB26["Block 26\n0x7adf28\n0x7adf38"]
    BB27["Block 27\n0x7adf3c\n0x7adf44"]
    BB28["Block 28\n0x7adf48\n0x7adf4c"]
    BB29["Block 29\n0x7adf50\n0x7adf54"]
    BB30["Block 30\n0x7adf58\n0x7adf68"]
    BB31["Block 31\n0x7adf6c\n0x7adf78"]
    BB32["Block 32\n0x7adf7c\n0x7adf80"]
    BB33["Block 33\n0x7adf84\n0x7adf88"]
    BB34["Block 34\n0x7adf8c\n0x7adf9c"]
    BB35["Block 35\n0x7adfa0\n0x7adfa4"]
    BB36["Block 36\n0x7adfa8\n0x7adfd8"]
    BB37["Block 37\n0x7adfdc\n0x7ae08c"]
    BB38["Block 38\n0x7ae090\n0x7ae0a4"]
    BB39["Block 39\n0x7adbf0\n0x7adc1c"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB39
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB39
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB39
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB39
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB39
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB39
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB38
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7adba4 | 0x7adbdc | 0 | 2 |
| 1 | 0x7adbe0 | 0x7adbec | 1 | 2 |
| 2 | 0x7adc20 | 0x7adc30 | 1 | 2 |
| 3 | 0x7adc34 | 0x7adc40 | 1 | 2 |
| 4 | 0x7adc44 | 0x7adc88 | 1 | 2 |
| 5 | 0x7adc88 | 0x7adc88 | 1 | 1 |
| 6 | 0x7adc88 | 0x7adc94 | 2 | 2 |
| 7 | 0x7adc94 | 0x7adc94 | 1 | 1 |
| 8 | 0x7adc94 | 0x7add44 | 2 | 2 |
| 9 | 0x7add48 | 0x7add5c | 1 | 1 |
| 10 | 0x7add60 | 0x7add74 | 2 | 2 |
| 11 | 0x7add78 | 0x7add88 | 1 | 1 |
| 12 | 0x7add8c | 0x7adda8 | 2 | 2 |
| 13 | 0x7addac | 0x7addb8 | 1 | 2 |
| 14 | 0x7adbf0 | 0x7adc1c | 1 | 0 |
| 15 | 0x7addbc | 0x7addd0 | 1 | 1 |
| 16 | 0x7addd4 | 0x7adddc | 2 | 2 |
| 17 | 0x7adde0 | 0x7adde8 | 1 | 2 |
| 18 | 0x7adbf0 | 0x7adc1c | 1 | 0 |
| 19 | 0x7addec | 0x7addfc | 1 | 1 |
| 20 | 0x7ade00 | 0x7ade34 | 2 | 2 |
| 21 | 0x7ade38 | 0x7adec0 | 1 | 1 |
| 22 | 0x7adec4 | 0x7adedc | 2 | 2 |
| 23 | 0x7adee0 | 0x7adf14 | 1 | 2 |
| 24 | 0x7adf18 | 0x7adf1c | 1 | 2 |
| 25 | 0x7adf20 | 0x7adf24 | 1 | 2 |
| 26 | 0x7adf28 | 0x7adf38 | 1 | 1 |
| 27 | 0x7adf3c | 0x7adf44 | 4 | 2 |
| 28 | 0x7adf48 | 0x7adf4c | 1 | 2 |
| 29 | 0x7adf50 | 0x7adf54 | 1 | 2 |
| 30 | 0x7adf58 | 0x7adf68 | 1 | 1 |
| 31 | 0x7adf6c | 0x7adf78 | 4 | 2 |
| 32 | 0x7adf7c | 0x7adf80 | 1 | 2 |
| 33 | 0x7adf84 | 0x7adf88 | 1 | 2 |
| 34 | 0x7adf8c | 0x7adf9c | 1 | 1 |
| 35 | 0x7adfa0 | 0x7adfa4 | 4 | 2 |
| 36 | 0x7adfa8 | 0x7adfd8 | 1 | 2 |
| 37 | 0x7adfdc | 0x7ae08c | 1 | 1 |
| 38 | 0x7ae090 | 0x7ae0a4 | 4 | 2 |
| 39 | 0x7adbf0 | 0x7adc1c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x7adba4\n0x7adbdf"]
    BB1["Block 1\n0x7adbe0\n0x7adbef"]
    BB2["Block 2\n0x7adbf0\n0x7adc1f"]
    BB3["Block 3\n0x7adc20\n0x7adc33"]
    BB4["Block 4\n0x7adc34\n0x7adc43"]
    BB5["Block 5\n0x7adc44\n0x7add47"]
    BB6["Block 6\n0x7add48\n0x7add5f"]
    BB7["Block 7\n0x7add60\n0x7add77"]
    BB8["Block 8\n0x7add78\n0x7add8b"]
    BB9["Block 9\n0x7add8c\n0x7addab"]
    BB10["Block 10\n0x7addac\n0x7addbb"]
    BB11["Block 11\n0x7addbc\n0x7addd3"]
    BB12["Block 12\n0x7addd4\n0x7adddf"]
    BB13["Block 13\n0x7adde0\n0x7addeb"]
    BB14["Block 14\n0x7addec\n0x7addff"]
    BB15["Block 15\n0x7ade00\n0x7ade37"]
    BB16["Block 16\n0x7ade38\n0x7adec3"]
    BB17["Block 17\n0x7adec4\n0x7adedf"]
    BB18["Block 18\n0x7adee0\n0x7adf17"]
    BB19["Block 19\n0x7adf18\n0x7adf1f"]
    BB20["Block 20\n0x7adf20\n0x7adf27"]
    BB21["Block 21\n0x7adf28\n0x7adf3b"]
    BB22["Block 22\n0x7adf3c\n0x7adf47"]
    BB23["Block 23\n0x7adf48\n0x7adf4f"]
    BB24["Block 24\n0x7adf50\n0x7adf57"]
    BB25["Block 25\n0x7adf58\n0x7adf6b"]
    BB26["Block 26\n0x7adf6c\n0x7adf7b"]
    BB27["Block 27\n0x7adf7c\n0x7adf83"]
    BB28["Block 28\n0x7adf84\n0x7adf8b"]
    BB29["Block 29\n0x7adf8c\n0x7adf9f"]
    BB30["Block 30\n0x7adfa0\n0x7adfa7"]
    BB31["Block 31\n0x7adfa8\n0x7adfdb"]
    BB32["Block 32\n0x7adfdc\n0x7ae08f"]
    BB33["Block 33\n0x7ae090\n0x7ae0a7"]
    BB34["Block 34\n0x7ae0a8\n0x7ae0ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB17
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7adba4 | 0x7adbdf | 15 |
| 1 | 0x7adbe0 | 0x7adbef | 4 |
| 2 | 0x7adbf0 | 0x7adc1f | 12 |
| 3 | 0x7adc20 | 0x7adc33 | 5 |
| 4 | 0x7adc34 | 0x7adc43 | 4 |
| 5 | 0x7adc44 | 0x7add47 | 65 |
| 6 | 0x7add48 | 0x7add5f | 6 |
| 7 | 0x7add60 | 0x7add77 | 6 |
| 8 | 0x7add78 | 0x7add8b | 5 |
| 9 | 0x7add8c | 0x7addab | 8 |
| 10 | 0x7addac | 0x7addbb | 4 |
| 11 | 0x7addbc | 0x7addd3 | 6 |
| 12 | 0x7addd4 | 0x7adddf | 3 |
| 13 | 0x7adde0 | 0x7addeb | 3 |
| 14 | 0x7addec | 0x7addff | 5 |
| 15 | 0x7ade00 | 0x7ade37 | 14 |
| 16 | 0x7ade38 | 0x7adec3 | 35 |
| 17 | 0x7adec4 | 0x7adedf | 7 |
| 18 | 0x7adee0 | 0x7adf17 | 14 |
| 19 | 0x7adf18 | 0x7adf1f | 2 |
| 20 | 0x7adf20 | 0x7adf27 | 2 |
| 21 | 0x7adf28 | 0x7adf3b | 5 |
| 22 | 0x7adf3c | 0x7adf47 | 3 |
| 23 | 0x7adf48 | 0x7adf4f | 2 |
| 24 | 0x7adf50 | 0x7adf57 | 2 |
| 25 | 0x7adf58 | 0x7adf6b | 5 |
| 26 | 0x7adf6c | 0x7adf7b | 4 |
| 27 | 0x7adf7c | 0x7adf83 | 2 |
| 28 | 0x7adf84 | 0x7adf8b | 2 |
| 29 | 0x7adf8c | 0x7adf9f | 5 |
| 30 | 0x7adfa0 | 0x7adfa7 | 2 |
| 31 | 0x7adfa8 | 0x7adfdb | 13 |
| 32 | 0x7adfdc | 0x7ae08f | 45 |
| 33 | 0x7ae090 | 0x7ae0a7 | 6 |
| 34 | 0x7ae0a8 | 0x7ae0ab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 23 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 27 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |
| 22 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x330b70, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32ba80, 8) |

## Call Graph

```mermaid
flowchart LR
    DoSunGlare["DoSunGlare"]
    Normalise_callee["Normalise"]
    DoSunGlare -->|"call"| Normalise_callee
    GetColModel_callee["GetColModel"]
    DoSunGlare -->|"call"| GetColModel_callee
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    DoSunGlare -->|"call"| CalculateTrianglePlanes_callee
    None_callee[""]
    DoSunGlare -->|"call"| None_callee
    None_callee[""]
    DoSunGlare -->|"call"| None_callee
    operator__callee["operator*"]
    DoSunGlare -->|"call"| operator__callee
    RegisterCorona_callee["RegisterCorona"]
    DoSunGlare -->|"call"| RegisterCorona_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7add1c` | No | Yes | Normalise |
| `GetColModel` | `CEntity` | `0x324040` | `0x7ade1c` | No | Yes | GetColModel |
| `CalculateTrianglePlanes` | `CCollision` | `0x330b70` | `0x7ade28` | No | Yes | CalculateTrianglePlanes |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x7adeac` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7adfcc` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x7ae018` | No | Yes | operator* |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x7ae088` | No | Yes | RegisterCorona |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885a08` | — | — | INDIRECTION | No | Yes |
| `0x907130` | — | — | DATA | No | Yes |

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
