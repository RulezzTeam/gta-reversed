# Function: `DoDriveByAutoAiming`

> **Qualified Name:** `CWeapon::DoDriveByAutoAiming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804eec` |
| **Signature** | `void DoDriveByAutoAiming(CEntity * pEntity, CVehicle * pVehicle, CVector * pShotOrigin, CVector * pShotTarget, bool bDoVehicles)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 233 |
| **Body Range** | `0x804eec` .. `0x80528f` |

## Function Metadata

**Comment:**

Weapon.cpp:3102
DWARF DIE: 1329f2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x804eec
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void DoDriveByAutoAiming(CEntity * pEntity, CVehicle * pVehicle, CVector * pShotOrigin, CVector * pShotTarget, bool bDoVehicles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: DistToLine @ 0x319cd0 | CCollision
 * CALLEE: GetPlaneGunsAutoAimAngle @ 0x31f090 | CVehicle
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: ushort | ushort
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: ushort[2] | ushort[2
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:3102
   DWARF DIE: 1329f2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeapon::DoDriveByAutoAiming
               (CEntity *pEntity,CVehicle *pVehicle,CVector *pShotOrigin,CVector *pShotTarget,
               bool bDoVehicles)

{
  CSimpleTransform *pCVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  CEntity *pCVar5;
  uint uVar6;
  CMatrix *pCVar7;
  ushort uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CEntity *apCStackY_40180 [32764];
  CEntity *apCStack_180 [32];
  ushort local_78 [2];
  ushort local_74 [2];
  
                    /* Unresolved local var: CEntity *[32] ppResults@[DW_OP_breg31(sp): +32]
                       Unresolved local var: int16 nNumPeds@[???]
                       Unresolved local var: int16 nNumVehicles@[???]
                       Unresolved local var: float radius@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: float BestDist@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float fAutoAimAngle@[???]
                       Unresolved local var: float fDistanceLimit@[???]
                       Unresolved local var: float ShotLength@[???]
                       Unresolved local var: float LengthToTarget@[???]
                       Unresolved local var: int16 nNum@[???]
                       Unresolved local var: int16 BestOne@[???] */
  uVar2 = (ushort)bDoVehicles;
  local_74[0] = 0;
  local_78[0] = 0;
  if (pEntity != (CEntity *)0x0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar10 = (pShotTarget->super_RwV3d).y - (pShotOrigin->super_RwV3d).y;
    fVar9 = (pShotTarget->super_RwV3d).x - (pShotOrigin->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar11 = (pShotTarget->super_RwV3d).z - (pShotOrigin->super_RwV3d).z;
    fVar9 = SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11);
    CWorld::FindObjectsInRange
              (pShotOrigin,fVar9,true,(Int16 *)local_74,0x10,apCStack_180,false,false,true,false,
               false);
    uVar4 = 0;
    if (bDoVehicles) {
      CWorld::FindObjectsInRange
                (pShotOrigin,fVar9,true,(Int16 *)local_78,0x10,apCStack_180 + (short)local_74[0],
                 false,true,false,false,false);
      uVar4 = (uint)local_78[0];
    }
    uVar6 = (uint)local_74[0];
    if ((int)((uVar4 + uVar6) * 0x10000) < 1) {
      fVar9 = 10000.0;
    }
    else {
      fVar9 = 10000.0;
      uVar3 = 0;
      uVar8 = (ushort)bDoVehicles;
      do {
        pCVar5 = apCStack_180[(short)uVar3];
        fVar10 = fVar9;
        uVar2 = uVar8;
                    /* Begin: inline int32 GetType(CEntity * this) */
        if ((pCVar5 != pEntity) &&
           ((((byte)pCVar5->m_info & 7) != 3 ||
            ((((uint)pCVar5[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.y & 0xfffffffe
              ) != 0x36 && (*(CVehicle **)&pCVar5[3].RandomSeed != pVehicle)))))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar7 = (pCVar5->super_CPlaceable).m_pMat;
          pCVar1 = &(pCVar5->super_CPlaceable).m_transform;
          if (pCVar7 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar7->tx;
          }
          fVar10 = CCollision::DistToLine(pShotOrigin,pShotTarget,&pCVar1->m_translate);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar7 = (apCStack_180[(short)uVar3]->super_CPlaceable).m_pMat;
          pCVar1 = &(apCStack_180[(short)uVar3]->super_CPlaceable).m_transform;
          if (pCVar7 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar7->tx;
          }
          if (pVehicle->m_vehicleType - 3U < 2) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar11 = (pCVar1->m_translate).super_RwV3d.x;
            fVar12 = (pCVar1->m_translate).super_RwV3d.y;
            fVar13 = (pCVar1->m_translate).super_RwV3d.z;
            pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar7 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar7->tx;
            }
            fVar15 = fVar12 - (pCVar1->m_translate).super_RwV3d.y;
            fVar14 = fVar11 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar16 = fVar13 - (pCVar1->m_translate).super_RwV3d.z;
            fVar14 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16);
            if (5.0 <= fVar14) {
              fVar10 = fVar10 / fVar14;
            }
            else {
              fVar10 = fVar10 / 5.0;
            }
          }
          else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar7 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar11 = (pCVar1->m_translate).super_RwV3d.x;
            fVar12 = (pCVar1->m_translate).super_RwV3d.y;
            fVar13 = (pCVar1->m_translate).super_RwV3d.z;
            pCVar1 = &(pEntity->super_CPlaceable).m_transform;
            if (pCVar7 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar7->tx;
            }
            fVar15 = fVar12 - (pCVar1->m_translate).super_RwV3d.y;
            fVar14 = fVar11 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar16 = fVar13 - (pCVar1->m_translate).super_RwV3d.z;
            fVar10 = fVar10 + SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16) * 0.15;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar14 = (pShotOrigin->super_RwV3d).x;
          fVar15 = (pShotOrigin->super_RwV3d).y;
          fVar16 = (pShotOrigin->super_RwV3d).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          uVar2 = uVar3;
          if (fVar9 <= fVar10 ||
              ((pShotTarget->super_RwV3d).y - fVar15) * (fVar12 - fVar15) +
              (fVar11 - fVar14) * ((pShotTarget->super_RwV3d).x - fVar14) +
              (fVar13 - fVar16) * ((pShotTarget->super_RwV3d).z - fVar16) <= 0.0) {
            fVar10 = fVar9;
            uVar2 = uVar8;
          }
        }
        fVar9 = fVar10;
        uVar3 = uVar3 + 1;
        uVar8 = uVar2;
      } while ((short)uVar3 < (short)(uVar4 + uVar6));
    }
    fVar10 = CVehicle::GetPlaneGunsAutoAimAngle(pVehicle);
    if (fVar10 <= 0.5) {
      if (2.5 <= fVar9) {
        return;
      }
    }
    else {
      fVar10 = tanf((fVar10 * 3.1415927) / 180.0);
      if (fVar10 <= fVar9) {
        return;
      }
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = (pShotOrigin->super_RwV3d).x;
    fVar10 = (pShotOrigin->super_RwV3d).y;
    fVar13 = (pShotOrigin->super_RwV3d).z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (apCStack_180[(short)uVar2]->super_CPlaceable).m_pMat;
    fVar12 = fVar10 - (pShotTarget->super_RwV3d).y;
    fVar11 = fVar9 - (pShotTarget->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = fVar13 - (pShotTarget->super_RwV3d).z;
    pCVar1 = &(apCStack_180[(short)uVar2]->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar15 = (pCVar1->m_translate).super_RwV3d.x;
    fVar16 = (pCVar1->m_translate).super_RwV3d.y;
    fVar17 = (pCVar1->m_translate).super_RwV3d.z;
    fVar19 = fVar10 - fVar16;
    fVar18 = fVar9 - fVar15;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar20 = fVar13 - fVar17;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar11 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar14 * fVar14) /
             SQRT(fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    (pShotTarget->super_RwV3d).x = fVar9 + fVar11 * (fVar15 - fVar9);
    (pShotTarget->super_RwV3d).y = fVar10 + fVar11 * (fVar16 - fVar10);
    (pShotTarget->super_RwV3d).z = fVar13 + fVar11 * (fVar17 - fVar13);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x804eec` | **INT_ZEXT** | `(register, 0x4020, 2)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x804eec` | **INT_ZEXT** | `(register, 0x4020, 2)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x804f28` | **COPY** | `(stack, 0xffffffffffffff8c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x804f2c` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x804f30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x804f30` | **CBRANCH** | `` | `(ram, 0x805268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x804f34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8)` | Load value from memory address |
| 7 | `0x804f34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x804f34` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x804f34` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x804f34` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x804f34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x804f38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 13 | `0x804f38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x804f38` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x804f38` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x804f38` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x804f38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000111, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x804f3c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x804f3c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x804f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x804f40` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x804f40` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x804f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x804f48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 25 | `0x804f4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 26 | `0x804f50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 27 | `0x804f54` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 28 | `0x804f58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x804f58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x804f5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 31 | `0x804f5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x804f60` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 33 | `0x804f64` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x804f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x804f90` | **CALL** | `` | `(ram, 0x32d380, 8), (register, 0x4010, 8), (register, 0x5100, 4), (co...` | Direct function call |
| 36 | `0x804f90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x804f90` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x804f90` | **CAST** | `(unique, 0x100007df, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 39 | `0x804f94` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x804f98` | **CBRANCH** | `` | `(ram, 0x804fd4, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 41 | `0x804f9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007e7, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x804f9c` | **CAST** | `(unique, 0x100007e7, 2)` | `(stack, 0xffffffffffffff8c, 2)` | Type cast without changing bit representation |
| 43 | `0x804fa4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x804fac` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x804fac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000169, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x804fcc` | **CALL** | `` | `(ram, 0x32d380, 8), (register, 0x4010, 8), (register, 0x5100, 4), (co...` | Direct function call |
| 47 | `0x804fcc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x804fcc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x804fcc` | **CAST** | `(unique, 0x100007e9, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 50 | `0x804fd0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff88, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x804fd4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x804fd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x804fd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x804fd8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 55 | `0x804fd8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff8c, 2)` | Zero-extend integer to a larger bit-width |
| 56 | `0x804fdc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 57 | `0x804fe8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100007f1, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 58 | `0x804fe8` | **CBRANCH** | `` | `(ram, 0x805188, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x804fe8` | **CAST** | `(unique, 0x100007f1, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 60 | `0x804fec` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 61 | `0x804ff8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 62 | `0x804ffc` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x805000` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x805000` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x805000` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x805000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000539, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x805004` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x805004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x80500c` | **COPY** | `(unique, 0x100007db, 2)` | `(register, 0x4020, 2)` | Direct copy/assignment of a value |
| 70 | `0x805010` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x805010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x805010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x805010` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x805010` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x100007db, 2), (unique, 0x100007dd, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x805010` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x100007f5, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x805010` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000814, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x805010` | **CAST** | `(unique, 0x100007f5, 2)` | `(register, 0x4040, 2)` | Type cast without changing bit representation |
| 78 | `0x805010` | **CAST** | `(unique, 0x10000814, 2)` | `(register, 0x4040, 2)` | Type cast without changing bit representation |
| 79 | `0x805014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x805014` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x805014` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b1, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x805018` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 83 | `0x80501c` | **CBRANCH** | `` | `(ram, 0x805178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x80501c` | **COPY** | `(unique, 0x100007b9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 85 | `0x80501c` | **COPY** | `(unique, 0x100007d1, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 86 | `0x805020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x805020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x805024` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100007f7, 1), (const, 0x7, 1)` | Bitwise AND |
| 89 | `0x805024` | **CAST** | `(unique, 0x100007f7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 90 | `0x805028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 91 | `0x80502c` | **CBRANCH** | `` | `(ram, 0x80504c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x805030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x805030` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x805030` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x805030` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x805030` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x805030` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x805030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000669, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x805034` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100007f8, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 100 | `0x805034` | **CAST** | `(unique, 0x100007f8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 101 | `0x805038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 102 | `0x80503c` | **CBRANCH** | `` | `(ram, 0x805178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x805040` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007fc, 8)` | Load value from memory address |
| 104 | `0x805040` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x805040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x805040` | **CAST** | `(unique, 0x100007fc, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 107 | `0x805044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 108 | `0x805048` | **CBRANCH** | `` | `(ram, 0x805178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x80504c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x80504c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x80504c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x805050` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x805050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000201, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x80505c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x805060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x805064` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x805064` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000799, 8), (unique, 0x100007a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x805064` | **COPY** | `(unique, 0x10000799, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 119 | `0x805064` | **COPY** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000804, 8)` | Direct copy/assignment of a value |
| 120 | `0x805064` | **CAST** | `(unique, 0x10000804, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 121 | `0x805068` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319cd0, 8), (register, 0x4010, 8), (register, 0x4018, 8), (un...` | Direct function call |
| 122 | `0x805068` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x805068` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x805068` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x80506c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 126 | `0x80506c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x80506c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000221, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x805070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x805070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x805074` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x805074` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x805074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000559, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x805078` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 134 | `0x80507c` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x80507c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000569, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x805080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x805084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x805088` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x805088` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000789, 8), (unique, 0x10000791, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x805088` | **COPY** | `(unique, 0x10000789, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x805088` | **COPY** | `(unique, 0x10000791, 8)` | `(unique, 0x10000816, 8)` | Direct copy/assignment of a value |
| 142 | `0x805088` | **CAST** | `(unique, 0x10000816, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x805090` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 144 | `0x805090` | **CBRANCH** | `` | `(ram, 0x8050e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x805094` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x805094` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x805094` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x805094` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x805094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000581, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x805098` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000721, 8)` | Load value from memory address |
| 151 | `0x805098` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 152 | `0x805098` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x805098` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x805098` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x805098` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x805098` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x805098` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000699, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x80509c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x80509c` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x80509c` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x80509c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x8050a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x8050a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x8050a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x8050a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000779, 8), (unique, 0x10000781, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x8050a8` | **COPY** | `(unique, 0x10000779, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 167 | `0x8050a8` | **COPY** | `(unique, 0x10000781, 8)` | `(unique, 0x10000826, 8)` | Direct copy/assignment of a value |
| 168 | `0x8050a8` | **CAST** | `(unique, 0x10000826, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 169 | `0x8050ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8)` | Load value from memory address |
| 170 | `0x8050ac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 171 | `0x8050ac` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x8050ac` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x8050ac` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x8050ac` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x8050ac` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x8050ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000469, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x8050b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x8050b0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x8050b0` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x8050b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000479, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x8050b4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 182 | `0x8050b8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 183 | `0x8050bc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 184 | `0x8050c0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 185 | `0x8050c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 186 | `0x8050c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x8050c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 188 | `0x8050c8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x8050cc` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 190 | `0x8050d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40a00000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 191 | `0x8050d4` | **CBRANCH** | `` | `(ram, 0x805124, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 192 | `0x8050d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 193 | `0x8050dc` | **BRANCH** | `` | `(ram, 0x805128, 1)` | Unconditional jump to target address |
| 194 | `0x8050e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x8050e0` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x8050e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000289, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x8050e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000739, 8)` | Load value from memory address |
| 198 | `0x8050e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 199 | `0x8050e4` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x8050e4` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x8050e4` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x100005d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x8050e4` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x8050e4` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x100006b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x8050e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x8050e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x8050e8` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x8050e8` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x8050e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x8050ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x8050f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x8050f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x8050f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000769, 8), (unique, 0x10000771, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x8050f4` | **COPY** | `(unique, 0x10000769, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 214 | `0x8050f4` | **COPY** | `(unique, 0x10000771, 8)` | `(unique, 0x1000081e, 8)` | Direct copy/assignment of a value |
| 215 | `0x8050f4` | **CAST** | `(unique, 0x1000081e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x8050f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8)` | Load value from memory address |
| 217 | `0x8050f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 218 | `0x8050f8` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x8050f8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x8050f8` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x8050f8` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x8050f8` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x8050f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000499, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x8050fc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x8050fc` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x8050fc` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x8050fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x805100` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 229 | `0x805104` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 230 | `0x805108` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 231 | `0x80510c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 232 | `0x805110` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 233 | `0x805110` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x805114` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 235 | `0x805114` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x805118` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 237 | `0x80511c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 238 | `0x80511c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x805120` | **BRANCH** | `` | `(ram, 0x805128, 1)` | Unconditional jump to target address |
| 240 | `0x805124` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point division |
| 241 | `0x805128` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8)` | Load value from memory address |
| 242 | `0x805128` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 243 | `0x805128` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x805128` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x805128` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x805128` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x805128` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x805128` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x805128` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x805128` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x80512c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8)` | Load value from memory address |
| 252 | `0x80512c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 253 | `0x80512c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x80512c` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x80512c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x80512c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x805130` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x805130` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x805130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000309, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x805134` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x805134` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x805134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x805138` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 264 | `0x80513c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 265 | `0x805140` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 266 | `0x805144` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 267 | `0x805148` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 268 | `0x80514c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 269 | `0x805150` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 270 | `0x805154` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 271 | `0x805154` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 272 | `0x805158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 273 | `0x805158` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 274 | `0x805160` | **FLOAT_LESSEQUAL** | `(unique, 0x5a00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 275 | `0x805164` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 276 | `0x805170` | **CBRANCH** | `` | `(ram, 0x805174, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 277 | `0x805170` | **BOOL_OR** | `(unique, 0x100000e0, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 278 | `0x805170` | **COPY** | `(unique, 0x100007c5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 279 | `0x805170` | **COPY** | `(unique, 0x100007d7, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 280 | `0x805174` | **COPY** | `(unique, 0x100007c9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 281 | `0x805174` | **COPY** | `(unique, 0x100007d9, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 282 | `0x805178` | **MULTIEQUAL** | `(unique, 0x100007cd, 4)` | `(unique, 0x100007b9, 4), (unique, 0x100007b9, 4), (unique, 0x100007b9...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x805178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x805178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x805178` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 286 | `0x805178` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x100007d1, 2), (unique, 0x100007d1, 2), (unique, 0x100007d1...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x805178` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x100007cd, 4)` | Direct copy/assignment of a value |
| 288 | `0x805180` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000082e, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 289 | `0x805180` | **CBRANCH** | `` | `(ram, 0x805010, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 290 | `0x805180` | **COPY** | `(unique, 0x100007dd, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 291 | `0x805180` | **CAST** | `(unique, 0x1000082e, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 292 | `0x805188` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 293 | `0x80518c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x80518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x80518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x80518c` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x4020, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x805190` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31f090, 8), (register, 0x4008, 8)` | Direct function call |
| 298 | `0x805190` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x805190` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x80519c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 301 | `0x80519c` | **CBRANCH** | `` | `(ram, 0x8051c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 302 | `0x8051b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 303 | `0x8051b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 304 | `0x8051b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 305 | `0x8051b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x8051b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x8051bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 308 | `0x8051c0` | **CBRANCH** | `` | `(ram, 0x8051d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 309 | `0x8051cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40200000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 310 | `0x8051d0` | **CBRANCH** | `` | `(ram, 0x805268, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 311 | `0x8051d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000830, 2)` | Sign-extend integer to a larger bit-width |
| 312 | `0x8051d4` | **CAST** | `(unique, 0x10000830, 2)` | `(register, 0x40b8, 2)` | Type cast without changing bit representation |
| 313 | `0x8051dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 314 | `0x8051dc` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x8051dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000339, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x8051e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 317 | `0x8051e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 318 | `0x8051e0` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x8051e0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x8051e0` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x8051e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000351, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x8051e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000501, 8)` | Load value from memory address |
| 323 | `0x8051e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 324 | `0x8051e4` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x8051e4` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x8051e4` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x8051e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000369, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x8051e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x8051e8` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x8051e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000379, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x8051ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x8051ec` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x8051ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000611, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x8051f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x8051f0` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x8051f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000389, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x8051f4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 338 | `0x8051f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 339 | `0x8051fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 340 | `0x805200` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x805200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000621, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x805204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x805208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 344 | `0x80520c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 345 | `0x805210` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 346 | `0x805210` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 347 | `0x805214` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 348 | `0x805214` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007a9, 8), (unique, 0x100007b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x805214` | **COPY** | `(unique, 0x100007a9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 350 | `0x805214` | **COPY** | `(unique, 0x100007b1, 8)` | `(unique, 0x10000832, 8)` | Direct copy/assignment of a value |
| 351 | `0x805214` | **CAST** | `(unique, 0x10000832, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 352 | `0x805218` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 353 | `0x805218` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 354 | `0x80521c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000751, 8)` | Load value from memory address |
| 355 | `0x80521c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 356 | `0x80521c` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x80521c` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x80521c` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x80521c` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x10000641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x80521c` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x100006f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x80521c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x805220` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x805220` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x805220` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x805220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000709, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x805224` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 367 | `0x805228` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 368 | `0x80522c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 369 | `0x805230` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 370 | `0x805234` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 371 | `0x805238` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 372 | `0x805238` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 373 | `0x80523c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 374 | `0x80523c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 375 | `0x805240` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 376 | `0x805244` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 377 | `0x805248` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 378 | `0x80524c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 379 | `0x805250` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point division |
| 380 | `0x805254` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 381 | `0x805254` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 382 | `0x805258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 383 | `0x805258` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 384 | `0x80525c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 385 | `0x80525c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 386 | `0x805260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000521, 8), (register, 0x5000, 4)` | Store value to memory address |
| 387 | `0x805260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 388 | `0x805260` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x805260` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x805260` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x805260` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x805264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 393 | `0x805264` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x805264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x80528c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 396 | `0x80528c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 397 | `0x80528c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | ? | — | 107 | 122 | 15 |
| fVar9 | (register, 0x5000, 4) | ? | — | 830 | 992 | 162 |
| fVar9 | (register, 0x5100, 4) | ? | — | 126 | 205 | 79 |
| fVar9 | (register, 0x5100, 4) | ? | — | 2583 | 2666 | 83 |
| fVar9 | (register, 0x5100, 4) | ? | — | 1119 | 2583 | 1464 |
| fVar9 | (register, 0x5100, 4) | ? | — | 2581 | 3215 | 634 |
| fVar9 | (register, 0x5100, 4) | ? | — | 235 | 2581 | 2346 |
| fVar9 | (register, 0x5100, 4) | ? | — | 2581 | 3216 | 635 |
| fVar10 | (unique, 0x100007b9, 4) | ? | — | 2582 | 3211 | 629 |
| fVar10 | (unique, 0x100007c5, 4) | ? | — | 2582 | 3214 | 632 |
| fVar10 | (unique, 0x100007c9, 4) | ? | — | 2582 | 3215 | 633 |
| fVar10 | (unique, 0x100007cd, 4) | ? | — | 2582 | 3216 | 634 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2616 | 3214 | 598 |
| fVar10 | (register, 0x5000, 4) | ? | — | 529 | 2616 | 2087 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1022 | 2616 | 1594 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1116 | 2616 | 1500 |
| fVar10 | (register, 0x5000, 4) | ? | — | 373 | 1116 | 743 |
| fVar10 | (register, 0x5000, 4) | ? | — | 693 | 728 | 35 |
| fVar10 | (register, 0x5000, 4) | ? | — | 739 | 2660 | 1921 |
| fVar10 | (register, 0x5020, 4) | ? | — | 102 | 112 | 10 |
| fVar10 | (register, 0x5020, 4) | ? | — | 836 | 994 | 158 |
| fVar11 | (register, 0x5020, 4) | ? | — | 586 | 1878 | 1292 |
| fVar11 | (register, 0x5020, 4) | ? | — | 430 | 1878 | 1448 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1030 | 1878 | 848 |
| fVar11 | (register, 0x5040, 4) | ? | — | 117 | 124 | 7 |
| fVar11 | (register, 0x5040, 4) | ? | — | 872 | 911 | 39 |
| fVar11 | (register, 0x5040, 4) | ? | — | 986 | 995 | 9 |
| fVar12 | (register, 0x5040, 4) | ? | — | 576 | 1938 | 1362 |
| fVar12 | (register, 0x5040, 4) | ? | — | 436 | 1938 | 1502 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1036 | 1938 | 902 |
| fVar12 | (register, 0x5060, 4) | ? | — | 867 | 877 | 10 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 284 | 3024 | 2740 |
| uVar6 | (register, 0x4048, 4) | ? | — | 215 | 1661 | 1446 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 341 | 3026 | 2685 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 1028 | 3045 | 2017 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 428 | 3035 | 2607 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 860 | 3158 | 2298 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 383 | 3135 | 2752 |
| uVar8 | (unique, 0x100007db, 2) | ? | — | 2960 | 3222 | 262 |
| uVar8 | (unique, 0x100007dd, 2) | ? | — | 2960 | 3223 | 263 |
| uVar8 | (register, 0x40b8, 2) | ? | — | 2960 | 3221 | 261 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1340 | 3233 | 1893 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1339 | 3149 | 1810 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1335 | 3049 | 1714 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1337 | 3039 | 1702 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1341 | 3162 | 1821 |
| pCVar1 | (unique, 0x10000769, 8) | ? | — | 1335 | 3201 | 1866 |
| pCVar1 | (unique, 0x10000771, 8) | ? | — | 1335 | 3202 | 1867 |
| pCVar1 | (unique, 0x10000779, 8) | ? | — | 1337 | 3203 | 1866 |
| pCVar1 | (unique, 0x10000781, 8) | ? | — | 1337 | 3204 | 1867 |
| pCVar1 | (unique, 0x10000789, 8) | ? | — | 1339 | 3205 | 1866 |
| pCVar1 | (unique, 0x10000791, 8) | ? | — | 1339 | 3206 | 1867 |
| pCVar1 | (unique, 0x10000799, 8) | ? | — | 1340 | 3207 | 1867 |
| pCVar1 | (unique, 0x100007a1, 8) | ? | — | 1340 | 3208 | 1868 |
| pCVar1 | (unique, 0x100007a9, 8) | ? | — | 1341 | 3209 | 1868 |
| pCVar1 | (unique, 0x100007b1, 8) | ? | — | 1341 | 3210 | 1869 |
| uVar2 | (unique, 0x100007d1, 2) | ? | — | 2958 | 3217 | 259 |
| uVar2 | (unique, 0x100007d7, 2) | ? | — | 2958 | 3220 | 262 |
| uVar2 | (unique, 0x100007d9, 2) | ? | — | 2958 | 3221 | 263 |
| uVar2 | (register, 0x4020, 2) | ? | — | 2670 | 2959 | 289 |
| uVar2 | (register, 0x40b8, 2) | ? | — | 2959 | 3239 | 280 |
| uVar2 | (register, 0x40b8, 2) | ? | — | 2958 | 3223 | 265 |
| uVar3 | (unique, 0x22f00, 2) | ? | — | 2954 | 3238 | 284 |
| uVar3 | (register, 0x4040, 2) | ? | — | 2954 | 3234 | 280 |
| uVar3 | (register, 0x4040, 2) | ? | — | 2954 | 2961 | 7 |
| uVar4 | (register, 0x4040, 4) | ? | — | 215 | 2571 | 2356 |
| uVar4 | (register, 0x4040, 4) | ? | — | 2570 | 2571 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 208 | 2571 | 2363 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 932 | 981 | 49 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 947 | 962 | 15 |
| fVar19 | (register, 0x5200, 4) | ? | — | 942 | 952 | 10 |
| fVar20 | (register, 0x5220, 4) | ? | — | 957 | 964 | 7 |
| fVar13 | (register, 0x5060, 4) | ? | — | 601 | 1998 | 1397 |
| fVar13 | (register, 0x5060, 4) | ? | — | 442 | 1998 | 1556 |
| fVar13 | (register, 0x5060, 4) | ? | — | 1042 | 1998 | 956 |
| fVar13 | (register, 0x5080, 4) | ? | — | 854 | 996 | 142 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1091 | 1106 | 15 |
| fVar14 | (register, 0x5080, 4) | ? | — | 491 | 506 | 15 |
| fVar14 | (register, 0x5080, 4) | ? | — | 510 | 2611 | 2101 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 906 | 917 | 11 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 548 | 586 | 38 |
| fVar15 | (register, 0x5060, 4) | ? | — | 920 | 971 | 51 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 1086 | 1096 | 10 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 486 | 496 | 10 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 554 | 576 | 22 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 926 | 976 | 50 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 1101 | 1108 | 7 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 501 | 508 | 7 |
| fVar16 | (register, 0x5220, 4) | ? | — | 566 | 601 | 35 |
| pVehicle | (register, 0x4008, 8) | ? | — | 334 | 3031 | 2697 |
| pEntity | (register, 0x4000, 8) | ? | — | 63 | 3041 | 2978 |
| pShotTarget | (register, 0x4018, 8) | ? | — | 373 | 3080 | 2707 |
| pShotOrigin | (register, 0x4010, 8) | ? | — | 165 | 3071 | 2906 |
| bDoVehicles | (register, 0x4020, 1) | ? | — | 172 | 2670 | 2498 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 62 | 2726 | 2664 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2726 | 2739 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 208 | 2739 | 2531 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2735 | 2739 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2728 | 2735 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2728 | 2734 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2734 | 2736 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2729 | 2736 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2729 | 2730 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2730 | 2730 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 58 | 2740 | 2682 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2740 | 3225 | 485 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2741 | 2753 | 12 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 1661 | 2753 | 1092 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2742 | 2749 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2742 | 2748 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2748 | 2750 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2743 | 2750 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2743 | 2744 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2744 | 2744 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pEntity | CEntity * | 1 |
| pShotTarget | CVector * | 1 |
| pShotOrigin | CVector * | 1 |
| bDoVehicles | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5100, 4) | 0x80518c | FLOAT_LESSEQUAL@0x8051cc, FLOAT_LESSEQUAL@0x8051bc |
| fVar9 | (register, 0x5100, 4) | 0x805010 | COPY@0x80501c, FLOAT_LESSEQUAL@0x805164, COPY@0x805174 |
| fVar10 | (unique, 0x100007cd, 4) | 0x805178 | COPY@0x805178 |
| fVar10 | (register, 0x5000, 4) | 0x805128 | FLOAT_LESSEQUAL@0x805164, COPY@0x805170 |
| fVar11 | (register, 0x5020, 4) | 0x805128 | FLOAT_SUB@0x805144 |
| fVar12 | (register, 0x5040, 4) | 0x805128 | FLOAT_SUB@0x80513c |
| uVar8 | (register, 0x40b8, 2) | 0x805010 | COPY@0x80501c, COPY@0x805174 |
| pCVar1 | (unique, 0x3b500, 8) | 0x805064 | PTRSUB@0x805068 |
| pCVar1 | (unique, 0x3b500, 8) | 0x805088 | PTRSUB@0x8050e4, PTRSUB@0x8050e4, PTRSUB@0x8050e8, PTRSUB@0x805098, PTRSUB@0x805098, PT... |
| pCVar1 | (unique, 0x3b500, 8) | 0x8050f4 | PTRSUB@0x8050f8, PTRSUB@0x8050f8, PTRSUB@0x8050fc |
| pCVar1 | (unique, 0x3b500, 8) | 0x8050a8 | PTRSUB@0x8050ac, PTRSUB@0x8050ac, PTRSUB@0x8050b0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x805214 | PTRSUB@0x80521c, PTRSUB@0x80521c, PTRSUB@0x805220 |
| uVar2 | (register, 0x40b8, 2) | 0x80518c | CAST@0x8051d4 |
| uVar2 | (register, 0x40b8, 2) | 0x805178 | COPY@0x805180, MULTIEQUAL@0x80518c |
| uVar3 | (register, 0x4040, 2) | 0x805010 | CAST@0x805010, CAST@0x805010, COPY@0x805170, INT_ADD@0x805178 |
| uVar4 | (register, 0x4040, 4) | 0x804fd4 | INT_ADD@0x804fd8 |
| fVar13 | (register, 0x5060, 4) | 0x805128 | FLOAT_SUB@0x805150 |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x804fd4 | MULTIEQUAL@0x805010, MULTIEQUAL@0x80518c |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x805010 | INDIRECT@0x805068, MULTIEQUAL@0x805178, MULTIEQUAL@0x805178, MULTIEQUAL@0x805178 |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x805178 | MULTIEQUAL@0x805010, MULTIEQUAL@0x80518c |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x80518c | INDIRECT@0x805190 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x804fd4 | INT_ZEXT@0x804fd8, MULTIEQUAL@0x805010, MULTIEQUAL@0x80518c |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x805010 | INDIRECT@0x805068, MULTIEQUAL@0x805178, MULTIEQUAL@0x805178, MULTIEQUAL@0x805178 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x805178 | MULTIEQUAL@0x805010, MULTIEQUAL@0x80518c |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x80518c | INDIRECT@0x805190 |

### SSA Def-Use Graph

Nodes: 114 | Edges: 352

## Decompiler AST

Nodes: 832 | Edges: 831

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x804eec | — |
| block_1 | BlockNode | B1 | 0x804f34 | — |
| block_2 | BlockNode | B2 | 0x804f9c | — |
| block_3 | BlockNode | B3 | 0x804fd4 | — |
| block_4 | BlockNode | B4 | 0x805188 | — |
| block_5 | BlockNode | B5 | 0x804fec | — |
| block_6 | BlockNode | B6 | 0x805010 | — |
| block_7 | BlockNode | B7 | 0x805020 | — |
| block_8 | BlockNode | B8 | 0x805030 | — |
| block_9 | BlockNode | B9 | 0x805040 | — |
| block_10 | BlockNode | B10 | 0x80504c | — |
| block_11 | BlockNode | B11 | 0x805064 | — |
| block_12 | BlockNode | B12 | 0x805064 | — |
| block_13 | BlockNode | B13 | 0x805088 | — |
| block_14 | BlockNode | B14 | 0x805088 | — |
| block_15 | BlockNode | B15 | 0x8050e0 | — |
| block_16 | BlockNode | B16 | 0x8050f4 | — |
| block_17 | BlockNode | B17 | 0x8050f4 | — |
| block_18 | BlockNode | B18 | 0x805094 | — |
| block_19 | BlockNode | B19 | 0x8050a8 | — |
| block_20 | BlockNode | B20 | 0x8050a8 | — |
| block_21 | BlockNode | B21 | 0x805124 | — |
| block_22 | BlockNode | B22 | 0x8050d8 | — |
| block_23 | BlockNode | B23 | 0x805128 | — |
| block_24 | BlockNode | B24 | 0x805170 | — |
| block_25 | BlockNode | B25 | 0x805178 | — |
| block_26 | BlockNode | B26 | 0x80518c | — |
| block_27 | BlockNode | B27 | 0x8051c8 | — |
| block_28 | BlockNode | B28 | 0x805268 | — |
| block_29 | BlockNode | B29 | 0x8051a0 | — |
| block_30 | BlockNode | B30 | 0x805268 | — |
| block_31 | BlockNode | B31 | 0x8051d4 | — |
| block_32 | BlockNode | B32 | 0x805214 | — |
| block_33 | BlockNode | B33 | 0x805214 | — |
| block_34 | BlockNode | B34 | 0x805268 | — |
| stmt_0 | StmtNode | assignment | 0x804eec | 0 |
| expr_1 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x804eec | 1 |
| expr_3 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x804f28 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff8c, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x804f2c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff88, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x804f30 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x804f30 | 5 |
| expr_11 | ExprNode | None (ram, 0x805268, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x804f34 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003d1, 8) | — | — |
| stmt_14 | StmtNode | load | 0x804f34 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x804f34 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x804f34 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x804f34 | 10 |
| expr_21 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x804f34 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f9, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x804f38 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003e1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x804f38 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x804f38 | 14 |
| expr_29 | ExprNode | (unique, 0x10000109, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x804f38 | 15 |
| expr_31 | ExprNode | (unique, 0x10000111, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x804f38 | 16 |
| expr_33 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x804f38 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000111, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x804f3c | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x804f3c | 19 |
| expr_39 | ExprNode | (unique, 0x10000121, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x804f3c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000121, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x804f40 | 21 |
| expr_43 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x804f40 | 22 |
| expr_45 | ExprNode | (unique, 0x10000131, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x804f40 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x804f48 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x804f4c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x804f50 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x804f54 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x804f58 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x804f58 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x804f5c | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x804f5c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x804f60 | 32 |
| expr_65 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x804f64 | 33 |
| expr_67 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x804f6c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_70 | StmtNode | call | 0x804f90 | 35 |
| expr_71 | ExprNode | None (ram, 0x32d380, 8), (register, 0x4010, 8), (register, 0x5100, 4), (const... | — | — |
| stmt_72 | StmtNode | assignment | 0x804f90 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0xa5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x804f90 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0xa5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x804f90 | 38 |
| expr_77 | ExprNode | (unique, 0x100007df, 8) (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x804f94 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x804f98 | 40 |
| expr_81 | ExprNode | None (ram, 0x804fd4, 1), (register, 0x4020, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x804f9c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x100007e7, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x804f9c | 42 |
| expr_85 | ExprNode | (unique, 0x100007e7, 2) (stack, 0xffffffffffffff8c, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x804fa4 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x804fac | 44 |
| expr_89 | ExprNode | (unique, 0x10000169, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x804fac | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000169, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_92 | StmtNode | call | 0x804fcc | 46 |
| expr_93 | ExprNode | None (ram, 0x32d380, 8), (register, 0x4010, 8), (register, 0x5100, 4), (const... | — | — |
| stmt_94 | StmtNode | assignment | 0x804fcc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0xcd, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x804fcc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0xcd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x804fcc | 49 |
| expr_99 | ExprNode | (unique, 0x100007e9, 8) (register, 0x4010, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x804fd0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff88, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x804fd4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x804fd4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x804fd4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x804fd8 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x804fd8 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffff8c, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x804fdc | 56 |
| expr_113 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x10000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x804fe8 | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (unique, 0x100007f1, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x804fe8 | 58 |
| expr_117 | ExprNode | None (ram, 0x805188, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x804fe8 | 59 |
| expr_119 | ExprNode | (unique, 0x100007f1, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x804fec | 60 |
| expr_121 | ExprNode | (register, 0x5100, 4) (const, 0x461c4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x804ff8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x804ffc | 62 |
| expr_125 | ExprNode | (unique, 0x7c800, 2) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x805000 | 63 |
| expr_127 | ExprNode | (unique, 0x10000179, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x805000 | 64 |
| expr_129 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x805000 | 65 |
| expr_131 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x805000 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000539, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x805004 | 67 |
| expr_135 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x805004 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000189, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x80500c | 69 |
| expr_139 | ExprNode | (unique, 0x100007db, 2) (register, 0x4020, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x805010 | 70 |
| expr_141 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x805010 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x805010 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x805010 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x22f00, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x805010 | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 2) (unique, 0x100007db, 2), (unique, 0x100007dd, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x805010 | 75 |
| expr_151 | ExprNode | (register, 0x40e0, 8) (unique, 0x100007f5, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x805010 | 76 |
| expr_153 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000814, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x805010 | 77 |
| expr_155 | ExprNode | (unique, 0x100007f5, 2) (register, 0x4040, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x805010 | 78 |
| expr_157 | ExprNode | (unique, 0x10000814, 2) (register, 0x4040, 2) | — | — |
| stmt_158 | StmtNode | load | 0x805014 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x805014 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b1, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x805014 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b1, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x805018 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x80501c | 83 |
| expr_167 | ExprNode | None (ram, 0x805178, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x80501c | 84 |
| expr_169 | ExprNode | (unique, 0x100007b9, 4) (register, 0x5100, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x80501c | 85 |
| expr_171 | ExprNode | (unique, 0x100007d1, 2) (register, 0x40b8, 2) | — | — |
| stmt_172 | StmtNode | load | 0x805020 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x805020 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x805024 | 88 |
| expr_177 | ExprNode | (unique, 0x24300, 1) (unique, 0x100007f7, 1), (const, 0x7, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x805024 | 89 |
| expr_179 | ExprNode | (unique, 0x100007f7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x805028 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x80502c | 91 |
| expr_183 | ExprNode | None (ram, 0x80504c, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | load | 0x805030 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x805030 | 93 |
| expr_187 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x805030 | 94 |
| expr_189 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x805030 | 95 |
| expr_191 | ExprNode | (unique, 0x10000429, 8) (unique, 0x100001d1, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x805030 | 96 |
| expr_193 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x805030 | 97 |
| expr_195 | ExprNode | (unique, 0x10000669, 8) (unique, 0x10000549, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x805030 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000669, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x805034 | 99 |
| expr_199 | ExprNode | (unique, 0x24300, 4) (unique, 0x100007f8, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x805034 | 100 |
| expr_201 | ExprNode | (unique, 0x100007f8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x805038 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x80503c | 102 |
| expr_205 | ExprNode | None (ram, 0x805178, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | load | 0x805040 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100007fc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x805040 | 104 |
| expr_209 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x805040 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e1, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x805040 | 106 |
| expr_213 | ExprNode | (unique, 0x100007fc, 8) (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x805044 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x805048 | 108 |
| expr_217 | ExprNode | None (ram, 0x805178, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | load | 0x80504c | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x80504c | 110 |
| expr_221 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x80504c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f1, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x805050 | 112 |
| expr_225 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x805050 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000201, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x80505c | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x805060 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x805064 | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x805064 | 117 |
| expr_235 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000799, 8), (unique, 0x100007a1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x805064 | 118 |
| expr_237 | ExprNode | (unique, 0x10000799, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x805064 | 119 |
| expr_239 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x10000804, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x805064 | 120 |
| expr_241 | ExprNode | (unique, 0x10000804, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | call | 0x805068 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (ram, 0x319cd0, 8), (register, 0x4010, 8), (register, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x805068 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x175, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x805068 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x175, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x805068 | 124 |
| expr_249 | ExprNode | (unique, 0x1000080c, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | load | 0x80506c | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x80506c | 126 |
| expr_253 | ExprNode | (unique, 0x10000221, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x80506c | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000221, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_256 | StmtNode | load | 0x805070 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x805070 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x738, 8) | — | — |
| stmt_260 | StmtNode | load | 0x805074 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x805074 | 131 |
| expr_263 | ExprNode | (unique, 0x10000559, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x805074 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000559, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x805078 | 133 |
| expr_267 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x80507c | 134 |
| expr_269 | ExprNode | (unique, 0x10000569, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x80507c | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000569, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x805080 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x805084 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x805088 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x805088 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000789, 8), (unique, 0x10000791, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x805088 | 140 |
| expr_281 | ExprNode | (unique, 0x10000789, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x805088 | 141 |
| expr_283 | ExprNode | (unique, 0x10000791, 8) (unique, 0x10000816, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x805088 | 142 |
| expr_285 | ExprNode | (unique, 0x10000816, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x805090 | 143 |
| expr_287 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x805090 | 144 |
| expr_289 | ExprNode | None (ram, 0x8050e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_290 | StmtNode | load | 0x805094 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x805094 | 146 |
| expr_293 | ExprNode | (unique, 0x10000239, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x805094 | 147 |
| expr_295 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x805094 | 148 |
| expr_297 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000451, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x805094 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000581, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | load | 0x805098 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000721, 8) | — | — |
| stmt_302 | StmtNode | load | 0x805098 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x805098 | 152 |
| expr_305 | ExprNode | (unique, 0x10000591, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x805098 | 153 |
| expr_307 | ExprNode | (unique, 0x10000599, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x805098 | 154 |
| expr_309 | ExprNode | (unique, 0x10000691, 8) (unique, 0x10000591, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x805098 | 155 |
| expr_311 | ExprNode | (unique, 0x10000699, 8) (unique, 0x10000599, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x805098 | 156 |
| expr_313 | ExprNode | (unique, 0x10000721, 8) (unique, 0x10000691, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x805098 | 157 |
| expr_315 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000699, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | load | 0x80509c | 158 |
| expr_317 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x80509c | 159 |
| expr_319 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x80509c | 160 |
| expr_321 | ExprNode | (unique, 0x100006a9, 8) (unique, 0x100005a9, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x80509c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a9, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x8050a0 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x8050a4 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x8050a8 | 164 |
| expr_329 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x8050a8 | 165 |
| expr_331 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000779, 8), (unique, 0x10000781, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x8050a8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000779, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x8050a8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000781, 8) (unique, 0x10000826, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x8050a8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000826, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | load | 0x8050ac | 169 |
| expr_339 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100005b9, 8) | — | — |
| stmt_340 | StmtNode | load | 0x8050ac | 170 |
| expr_341 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x8050ac | 171 |
| expr_343 | ExprNode | (unique, 0x10000261, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x8050ac | 172 |
| expr_345 | ExprNode | (unique, 0x10000269, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x8050ac | 173 |
| expr_347 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x8050ac | 174 |
| expr_349 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x8050ac | 175 |
| expr_351 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x10000461, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x8050ac | 176 |
| expr_353 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000469, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | load | 0x8050b0 | 177 |
| expr_355 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x8050b0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000279, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x8050b0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x8050b0 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000479, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x8050b4 | 181 |
| expr_363 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x8050b8 | 182 |
| expr_365 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x8050bc | 183 |
| expr_367 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x8050c0 | 184 |
| expr_369 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x8050c4 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x8050c4 | 186 |
| expr_373 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x8050c8 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x8050c8 | 188 |
| expr_377 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x8050cc | 189 |
| expr_379 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x8050d0 | 190 |
| expr_381 | ExprNode | (register, 0x100, 1) (const, 0x40a00000, 4), (register, 0x5080, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x8050d4 | 191 |
| expr_383 | ExprNode | None (ram, 0x805124, 1), (register, 0x100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x8050d8 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x8050dc | 193 |
| expr_387 | ExprNode | None (ram, 0x805128, 1) | — | — |
| stmt_388 | StmtNode | load | 0x8050e0 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x8050e0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x8050e0 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000289, 8), (const, 0x18, 8) | — | — |
| stmt_394 | StmtNode | load | 0x8050e4 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000739, 8) | — | — |
| stmt_396 | StmtNode | load | 0x8050e4 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x8050e4 | 199 |
| expr_399 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x8050e4 | 200 |
| expr_401 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x8050e4 | 201 |
| expr_403 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x100005d1, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x8050e4 | 202 |
| expr_405 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x100005d9, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x8050e4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000739, 8) (unique, 0x100006b9, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x8050e4 | 204 |
| expr_409 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006c1, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | load | 0x8050e8 | 205 |
| expr_411 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x8050e8 | 206 |
| expr_413 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x8050e8 | 207 |
| expr_415 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x100005e9, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x8050e8 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d1, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x8050ec | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x8050f0 | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x8050f4 | 211 |
| expr_423 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x8050f4 | 212 |
| expr_425 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000769, 8), (unique, 0x10000771, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x8050f4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000769, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x8050f4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000771, 8) (unique, 0x1000081e, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x8050f4 | 215 |
| expr_431 | ExprNode | (unique, 0x1000081e, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | load | 0x8050f8 | 216 |
| expr_433 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100005f9, 8) | — | — |
| stmt_434 | StmtNode | load | 0x8050f8 | 217 |
| expr_435 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x8050f8 | 218 |
| expr_437 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x8050f8 | 219 |
| expr_439 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x8050f8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000491, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x8050f8 | 221 |
| expr_443 | ExprNode | (unique, 0x10000499, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x8050f8 | 222 |
| expr_445 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x10000491, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x8050f8 | 223 |
| expr_447 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000499, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | load | 0x8050fc | 224 |
| expr_449 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x8050fc | 225 |
| expr_451 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x8050fc | 226 |
| expr_453 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x8050fc | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a9, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x805100 | 228 |
| expr_457 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x805104 | 229 |
| expr_459 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x805108 | 230 |
| expr_461 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x80510c | 231 |
| expr_463 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x804eec | (register, 0x4020, 2) = int_zext((register, 0x4020, 1)) | (register, 0x4020, 2) | (register, 0x4020, 1) | inferred |
| 1 | 0x804eec | (register, 0x4020, 2) = int_zext((register, 0x4020, 1)) | (register, 0x4020, 2) | (register, 0x4020, 1) | inferred |
| 2 | 0x804f28 | (stack, 0xffffffffffffff8c, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff8c, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x804f2c | (stack, 0xffffffffffffff88, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff88, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x804f30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x804f30 | if ((unique, 0x31600, 1)) goto (ram, 0x805268, 1) |  | (ram, 0x805268, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x804f34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003d1, 8) | exact |
| 7 | 0x804f34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x804f34 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x804f34 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x804f34 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 11 | 0x804f34 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f9, 8), (const, 0x4, 8) | inferred |
| 12 | 0x804f38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 13 | 0x804f38 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x804f38 | (unique, 0x10000109, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x804f38 | (unique, 0x10000111, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x804f38 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 17 | 0x804f38 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000111, 8), (const, 0x4, 8) | inferred |
| 18 | 0x804f3c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x804f3c | (unique, 0x10000121, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x804f3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000121, 8), (const, 0x8, 8) | inferred |
| 21 | 0x804f40 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x804f40 | (unique, 0x10000131, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x804f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 24 | 0x804f48 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x804f4c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x804f50 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x804f54 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 28 | 0x804f58 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x804f58 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x804f5c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x804f5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x804f60 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x804f64 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 34 | 0x804f6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 35 | 0x804f90 | (ram, 0x32d380, 8)((register, 0x4010, 8), (register, 0x5100, 4), (const, 0x1, 1), (unique, 0x100007df, 8), (const, 0x10, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (register, 0x4010, 8), (register, 0x5100, 4), (... | inferred |
| 36 | 0x804f90 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0xa5, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0xa5, 4) | inferred |
| 37 | 0x804f90 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0xa5, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0xa5, 4) | inferred |
| 38 | 0x804f90 | (unique, 0x100007df, 8) = cast((register, 0x4010, 8)) | (unique, 0x100007df, 8) | (register, 0x4010, 8) | inferred |
| 39 | 0x804f94 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x804f98 | if ((register, 0x4020, 1)) goto (ram, 0x804fd4, 1) |  | (ram, 0x804fd4, 1), (register, 0x4020, 1) | inferred |
| 41 | 0x804f9c | (register, 0x4040, 8) = int_sext((unique, 0x100007e7, 2)) | (register, 0x4040, 8) | (unique, 0x100007e7, 2) | inferred |
| 42 | 0x804f9c | (unique, 0x100007e7, 2) = cast((stack, 0xffffffffffffff8c, 2)) | (unique, 0x100007e7, 2) | (stack, 0xffffffffffffff8c, 2) | inferred |
| 43 | 0x804fa4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 44 | 0x804fac | (unique, 0x10000169, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x10000169, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 45 | 0x804fac | (unique, 0x24100, 8) = ptradd((unique, 0x10000169, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000169, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x804fcc | (ram, 0x32d380, 8)((register, 0x4010, 8), (register, 0x5100, 4), (const, 0x1, 1), (unique, 0x100007e9, 8), (const, 0x10, 2), (unique, 0x24100, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (register, 0x4010, 8), (register, 0x5100, 4), (... | inferred |
| 47 | 0x804fcc | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0xcd, 4) | inferred |
| 48 | 0x804fcc | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0xcd, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0xcd, 4) | inferred |
| 49 | 0x804fcc | (unique, 0x100007e9, 8) = cast((register, 0x4010, 8)) | (unique, 0x100007e9, 8) | (register, 0x4010, 8) | inferred |
| 50 | 0x804fd0 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff88, 2)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff88, 2) | inferred |
| 51 | 0x804fd4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 52 | 0x804fd4 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 53 | 0x804fd4 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 54 | 0x804fd8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 55 | 0x804fd8 | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffff8c, 2)) | (register, 0x4048, 4) | (stack, 0xffffffffffffff8c, 2) | inferred |
| 56 | 0x804fdc | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x10000, 4) | inferred |
| 57 | 0x804fe8 | (unique, 0x2400, 1) = int_sless((unique, 0x100007f1, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x100007f1, 4), (const, 0x1, 4) | inferred |
| 58 | 0x804fe8 | if ((unique, 0x2400, 1)) goto (ram, 0x805188, 1) |  | (ram, 0x805188, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x804fe8 | (unique, 0x100007f1, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100007f1, 4) | (unique, 0x4fd00, 4) | inferred |
| 60 | 0x804fec | (register, 0x5100, 4) = copy((const, 0x461c4000, 4)) | (register, 0x5100, 4) | (const, 0x461c4000, 4) | inferred |
| 61 | 0x804ff8 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 62 | 0x804ffc | (unique, 0x7c800, 2) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x805000 | (unique, 0x10000179, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x805000 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 65 | 0x805000 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 66 | 0x805000 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000539, 8), (const, 0x8, 8) | inferred |
| 67 | 0x805004 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x805004 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000189, 8), (const, 0x8, 8) | inferred |
| 69 | 0x80500c | (unique, 0x100007db, 2) = copy((register, 0x4020, 2)) | (unique, 0x100007db, 2) | (register, 0x4020, 2) | inferred |
| 70 | 0x805010 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 71 | 0x805010 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 72 | 0x805010 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 73 | 0x805010 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 74 | 0x805010 | (register, 0x40b8, 2) = phi((unique, 0x100007db, 2), (unique, 0x100007dd, 2)) | (register, 0x40b8, 2) | (unique, 0x100007db, 2), (unique, 0x100007dd, 2) | inferred |
| 75 | 0x805010 | (register, 0x40e0, 8) = int_sext((unique, 0x100007f5, 2)) | (register, 0x40e0, 8) | (unique, 0x100007f5, 2) | inferred |
| 76 | 0x805010 | (register, 0x40e0, 8) = int_sext((unique, 0x10000814, 2)) | (register, 0x40e0, 8) | (unique, 0x10000814, 2) | inferred |
| 77 | 0x805010 | (unique, 0x100007f5, 2) = cast((register, 0x4040, 2)) | (unique, 0x100007f5, 2) | (register, 0x4040, 2) | inferred |
| 78 | 0x805010 | (unique, 0x10000814, 2) = cast((register, 0x4040, 2)) | (unique, 0x10000814, 2) | (register, 0x4040, 2) | inferred |
| 79 | 0x805014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x805014 | (unique, 0x100001b1, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x100001b1, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 81 | 0x805014 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b1, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b1, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 82 | 0x805018 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x80501c | if ((register, 0x108, 1)) goto (ram, 0x805178, 1) |  | (ram, 0x805178, 1), (register, 0x108, 1) | inferred |
| 84 | 0x80501c | (unique, 0x100007b9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100007b9, 4) | (register, 0x5100, 4) | inferred |
| 85 | 0x80501c | (unique, 0x100007d1, 2) = copy((register, 0x40b8, 2)) | (unique, 0x100007d1, 2) | (register, 0x40b8, 2) | inferred |
| 86 | 0x805020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x805020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 88 | 0x805024 | (unique, 0x24300, 1) = int_and((unique, 0x100007f7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100007f7, 1), (const, 0x7, 1) | inferred |
| 89 | 0x805024 | (unique, 0x100007f7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007f7, 1) | (unique, 0x4a100, 1) | inferred |
| 90 | 0x805028 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 91 | 0x80502c | if ((register, 0x108, 1)) goto (ram, 0x80504c, 1) |  | (ram, 0x80504c, 1), (register, 0x108, 1) | inferred |
| 92 | 0x805030 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x805030 | (unique, 0x100001c9, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 94 | 0x805030 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 95 | 0x805030 | (unique, 0x10000429, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x8, 8)) | (unique, 0x10000429, 8) | (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 96 | 0x805030 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 97 | 0x805030 | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000549, 8), (const, 0x0, 8) | inferred |
| 98 | 0x805030 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000669, 8), (const, 0x4, 8) | inferred |
| 99 | 0x805034 | (unique, 0x24300, 4) = int_and((unique, 0x100007f8, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x100007f8, 4), (const, 0xfffffffe, 4) | inferred |
| 100 | 0x805034 | (unique, 0x100007f8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007f8, 4) | (unique, 0x48f00, 4) | inferred |
| 101 | 0x805038 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 102 | 0x80503c | if ((register, 0x108, 1)) goto (ram, 0x805178, 1) |  | (ram, 0x805178, 1), (register, 0x108, 1) | inferred |
| 103 | 0x805040 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100007fc, 8) | exact |
| 104 | 0x805040 | (unique, 0x100001e1, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 105 | 0x805040 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8), (const, 0x30, 8) | inferred |
| 106 | 0x805040 | (unique, 0x100007fc, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100007fc, 8) | (unique, 0xc200, 8) | inferred |
| 107 | 0x805044 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 108 | 0x805048 | if ((register, 0x108, 1)) goto (ram, 0x805178, 1) |  | (ram, 0x805178, 1), (register, 0x108, 1) | inferred |
| 109 | 0x80504c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x80504c | (unique, 0x100001f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x80504c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f1, 8), (const, 0x18, 8) | inferred |
| 112 | 0x805050 | (unique, 0x10000201, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x805050 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000201, 8), (const, 0x8, 8) | inferred |
| 114 | 0x80505c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 115 | 0x805060 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 116 | 0x805064 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 117 | 0x805064 | (unique, 0x3b500, 8) = phi((unique, 0x10000799, 8), (unique, 0x100007a1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000799, 8), (unique, 0x100007a1, 8) | inferred |
| 118 | 0x805064 | (unique, 0x10000799, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000799, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x805064 | (unique, 0x100007a1, 8) = copy((unique, 0x10000804, 8)) | (unique, 0x100007a1, 8) | (unique, 0x10000804, 8) | inferred |
| 120 | 0x805064 | (unique, 0x10000804, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000804, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x805068 | (register, 0x5000, 4) = (ram, 0x319cd0, 8)((register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x1000080c, 8)) | (register, 0x5000, 4) | (ram, 0x319cd0, 8), (register, 0x4010, 8), (register, 0x4018, 8), (... | inferred |
| 122 | 0x805068 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x175, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x175, 4) | inferred |
| 123 | 0x805068 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x175, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x175, 4) | inferred |
| 124 | 0x805068 | (unique, 0x1000080c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000080c, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 125 | 0x80506c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 126 | 0x80506c | (unique, 0x10000221, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x10000221, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 127 | 0x80506c | (unique, 0xe300, 8) = ptradd((unique, 0x10000221, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000221, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 128 | 0x805070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x805070 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x738, 8) | inferred |
| 130 | 0x805074 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x805074 | (unique, 0x10000559, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 132 | 0x805074 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000559, 8), (const, 0x18, 8) | inferred |
| 133 | 0x805078 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 134 | 0x80507c | (unique, 0x10000569, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x80507c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000569, 8), (const, 0x8, 8) | inferred |
| 136 | 0x805080 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 137 | 0x805084 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 138 | 0x805088 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x805088 | (unique, 0x3b500, 8) = phi((unique, 0x10000789, 8), (unique, 0x10000791, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000789, 8), (unique, 0x10000791, 8) | inferred |
| 140 | 0x805088 | (unique, 0x10000789, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000789, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x805088 | (unique, 0x10000791, 8) = copy((unique, 0x10000816, 8)) | (unique, 0x10000791, 8) | (unique, 0x10000816, 8) | inferred |
| 142 | 0x805088 | (unique, 0x10000816, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000816, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x805090 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 144 | 0x805090 | if ((unique, 0x1d00, 1)) goto (ram, 0x8050e0, 1) |  | (ram, 0x8050e0, 1), (unique, 0x1d00, 1) | inferred |
| 145 | 0x805094 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x805094 | (unique, 0x10000239, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 147 | 0x805094 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 148 | 0x805094 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 149 | 0x805094 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000581, 8), (const, 0x18, 8) | inferred |
| 150 | 0x805098 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000721, 8) | exact |
| 151 | 0x805098 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 152 | 0x805098 | (unique, 0x10000591, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x805098 | (unique, 0x10000599, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x805098 | (unique, 0x10000691, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x0, 8)) | (unique, 0x10000691, 8) | (unique, 0x10000591, 8), (const, 0x0, 8) | inferred |
| 155 | 0x805098 | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000599, 8), (const, 0x0, 8) | inferred |
| 156 | 0x805098 | (unique, 0x10000721, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000691, 8), (const, 0x0, 8) | inferred |
| 157 | 0x805098 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000699, 8), (const, 0x4, 8) | inferred |
| 158 | 0x80509c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x80509c | (unique, 0x100005a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 160 | 0x80509c | (unique, 0x100006a9, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 161 | 0x80509c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a9, 8), (const, 0x8, 8) | inferred |
| 162 | 0x8050a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 163 | 0x8050a4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 164 | 0x8050a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 165 | 0x8050a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000779, 8), (unique, 0x10000781, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000779, 8), (unique, 0x10000781, 8) | inferred |
| 166 | 0x8050a8 | (unique, 0x10000779, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000779, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x8050a8 | (unique, 0x10000781, 8) = copy((unique, 0x10000826, 8)) | (unique, 0x10000781, 8) | (unique, 0x10000826, 8) | inferred |
| 168 | 0x8050a8 | (unique, 0x10000826, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000826, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x8050ac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005b9, 8) | exact |
| 170 | 0x8050ac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 171 | 0x8050ac | (unique, 0x10000261, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x8050ac | (unique, 0x10000269, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 173 | 0x8050ac | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 174 | 0x8050ac | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 175 | 0x8050ac | (unique, 0x100005b9, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 176 | 0x8050ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000469, 8), (const, 0x4, 8) | inferred |
| 177 | 0x8050b0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x8050b0 | (unique, 0x10000279, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x8050b0 | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 180 | 0x8050b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000479, 8), (const, 0x8, 8) | inferred |
| 181 | 0x8050b4 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 182 | 0x8050b8 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 183 | 0x8050bc | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 184 | 0x8050c0 | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 185 | 0x8050c4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 186 | 0x8050c4 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x8050c8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 188 | 0x8050c8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x8050cc | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 190 | 0x8050d0 | (register, 0x100, 1) = float_lessequal((const, 0x40a00000, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x40a00000, 4), (register, 0x5080, 4) | inferred |
| 191 | 0x8050d4 | if ((register, 0x100, 1)) goto (ram, 0x805124, 1) |  | (ram, 0x805124, 1), (register, 0x100, 1) | inferred |
| 192 | 0x8050d8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 193 | 0x8050dc | branch((ram, 0x805128, 1)) |  | (ram, 0x805128, 1) | inferred |
| 194 | 0x8050e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x8050e0 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x8050e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000289, 8), (const, 0x18, 8) | inferred |
| 197 | 0x8050e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000739, 8) | exact |
| 198 | 0x8050e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 199 | 0x8050e4 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 200 | 0x8050e4 | (unique, 0x100005d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 201 | 0x8050e4 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x100005d1, 8), (const, 0x0, 8) | inferred |
| 202 | 0x8050e4 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x100005d9, 8), (const, 0x0, 8) | inferred |
| 203 | 0x8050e4 | (unique, 0x10000739, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x100006b9, 8), (const, 0x0, 8) | inferred |
| 204 | 0x8050e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006c1, 8), (const, 0x4, 8) | inferred |
| 205 | 0x8050e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x8050e8 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 207 | 0x8050e8 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 208 | 0x8050e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d1, 8), (const, 0x8, 8) | inferred |
| 209 | 0x8050ec | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 210 | 0x8050f0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 211 | 0x8050f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 212 | 0x8050f4 | (unique, 0x3b500, 8) = phi((unique, 0x10000769, 8), (unique, 0x10000771, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000769, 8), (unique, 0x10000771, 8) | inferred |
| 213 | 0x8050f4 | (unique, 0x10000769, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000769, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x8050f4 | (unique, 0x10000771, 8) = copy((unique, 0x1000081e, 8)) | (unique, 0x10000771, 8) | (unique, 0x1000081e, 8) | inferred |
| 215 | 0x8050f4 | (unique, 0x1000081e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000081e, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x8050f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005f9, 8) | exact |
| 217 | 0x8050f8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 218 | 0x8050f8 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 219 | 0x8050f8 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 220 | 0x8050f8 | (unique, 0x10000491, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 221 | 0x8050f8 | (unique, 0x10000499, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 222 | 0x8050f8 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 223 | 0x8050f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000499, 8), (const, 0x4, 8) | inferred |
| 224 | 0x8050fc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x8050fc | (unique, 0x100002c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 226 | 0x8050fc | (unique, 0x100004a9, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 227 | 0x8050fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a9, 8), (const, 0x8, 8) | inferred |
| 228 | 0x805100 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 229 | 0x805104 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 230 | 0x805108 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 231 | 0x80510c | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 232 | 0x805110 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 233 | 0x805110 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x805114 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 235 | 0x805114 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x805118 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 237 | 0x80511c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3e19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3e19999a, 4) | inferred |
| 238 | 0x80511c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x805120 | branch((ram, 0x805128, 1)) |  | (ram, 0x805128, 1) | inferred |
| 240 | 0x805124 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 241 | 0x805128 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004b9, 8) | exact |
| 242 | 0x805128 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 243 | 0x805128 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 244 | 0x805128 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x805128 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 246 | 0x805128 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x805128 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 248 | 0x805128 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 249 | 0x805128 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 250 | 0x805128 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e1, 8), (const, 0x4, 8) | inferred |
| 251 | 0x80512c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100004c9, 8) | exact |
| 252 | 0x80512c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 253 | 0x80512c | (unique, 0x100002f1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 254 | 0x80512c | (unique, 0x100002f9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 255 | 0x80512c | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 256 | 0x80512c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | inferred |
| 257 | 0x805130 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x805130 | (unique, 0x10000309, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 259 | 0x805130 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000309, 8), (const, 0x8, 8) | inferred |
| 260 | 0x805134 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x805134 | (unique, 0x10000319, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 262 | 0x805134 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 263 | 0x805138 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 264 | 0x80513c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 265 | 0x805140 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 266 | 0x805144 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 267 | 0x805148 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 268 | 0x80514c | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 269 | 0x805150 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5220, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5220, 4) | inferred |
| 270 | 0x805154 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 271 | 0x805154 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 272 | 0x805158 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 273 | 0x805158 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 274 | 0x805160 | (unique, 0x5a00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x5a00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 275 | 0x805164 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x805170 | if ((unique, 0x100000e0, 1)) goto (ram, 0x805174, 1) |  | (ram, 0x805174, 1), (unique, 0x100000e0, 1) | inferred |
| 277 | 0x805170 | (unique, 0x100000e0, 1) = bool_or((register, 0x100, 1), (unique, 0x5a00, 1)) | (unique, 0x100000e0, 1) | (register, 0x100, 1), (unique, 0x5a00, 1) | inferred |
| 278 | 0x805170 | (unique, 0x100007c5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007c5, 4) | (register, 0x5000, 4) | inferred |
| 279 | 0x805170 | (unique, 0x100007d7, 2) = copy((register, 0x4040, 2)) | (unique, 0x100007d7, 2) | (register, 0x4040, 2) | inferred |
| 280 | 0x805174 | (unique, 0x100007c9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100007c9, 4) | (register, 0x5100, 4) | inferred |
| 281 | 0x805174 | (unique, 0x100007d9, 2) = copy((register, 0x40b8, 2)) | (unique, 0x100007d9, 2) | (register, 0x40b8, 2) | inferred |
| 282 | 0x805178 | (unique, 0x100007cd, 4) = phi((unique, 0x100007b9, 4), (unique, 0x100007b9, 4), (unique, 0x100007b9, 4), (unique, 0x100007c5, 4), (unique, 0x100007c9, 4)) | (unique, 0x100007cd, 4) | (unique, 0x100007b9, 4), (unique, 0x100007b9, 4), (unique, 0x100007... | inferred |
| 283 | 0x805178 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (st... | inferred |
| 284 | 0x805178 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (st... | inferred |
| 285 | 0x805178 | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 286 | 0x805178 | (register, 0x40b8, 2) = phi((unique, 0x100007d1, 2), (unique, 0x100007d1, 2), (unique, 0x100007d1, 2), (unique, 0x100007d7, 2), (unique, 0x100007d9, 2)) | (register, 0x40b8, 2) | (unique, 0x100007d1, 2), (unique, 0x100007d1, 2), (unique, 0x100007... | inferred |
| 287 | 0x805178 | (register, 0x5100, 4) = copy((unique, 0x100007cd, 4)) | (register, 0x5100, 4) | (unique, 0x100007cd, 4) | inferred |
| 288 | 0x805180 | (unique, 0x2800, 1) = int_sless((unique, 0x1000082e, 2), (unique, 0x7c800, 2)) | (unique, 0x2800, 1) | (unique, 0x1000082e, 2), (unique, 0x7c800, 2) | inferred |
| 289 | 0x805180 | if ((unique, 0x2800, 1)) goto (ram, 0x805010, 1) |  | (ram, 0x805010, 1), (unique, 0x2800, 1) | inferred |
| 290 | 0x805180 | (unique, 0x100007dd, 2) = copy((register, 0x40b8, 2)) | (unique, 0x100007dd, 2) | (register, 0x40b8, 2) | inferred |
| 291 | 0x805180 | (unique, 0x1000082e, 2) = cast((unique, 0x22f00, 2)) | (unique, 0x1000082e, 2) | (unique, 0x22f00, 2) | inferred |
| 292 | 0x805188 | (register, 0x5100, 4) = copy((const, 0x461c4000, 4)) | (register, 0x5100, 4) | (const, 0x461c4000, 4) | inferred |
| 293 | 0x80518c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 294 | 0x80518c | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 295 | 0x80518c | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 296 | 0x80518c | (register, 0x40b8, 2) = phi((register, 0x4020, 2), (register, 0x40b8, 2)) | (register, 0x40b8, 2) | (register, 0x4020, 2), (register, 0x40b8, 2) | inferred |
| 297 | 0x805190 | (register, 0x5000, 4) = (ram, 0x31f090, 8)((register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x31f090, 8), (register, 0x4008, 8) | inferred |
| 298 | 0x805190 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x2b5, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x2b5, 4) | inferred |
| 299 | 0x805190 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x2b5, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x2b5, 4) | inferred |
| 300 | 0x80519c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 301 | 0x80519c | if ((unique, 0x2b00, 1)) goto (ram, 0x8051c8, 1) |  | (ram, 0x8051c8, 1), (unique, 0x2b00, 1) | inferred |
| 302 | 0x8051b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 303 | 0x8051b4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 304 | 0x8051b8 | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 305 | 0x8051b8 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x2e3, 4) | inferred |
| 306 | 0x8051b8 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x2e3, 4) | inferred |
| 307 | 0x8051bc | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 308 | 0x8051c0 | if ((register, 0x100, 1)) goto (ram, 0x8051d4, 1) |  | (ram, 0x8051d4, 1), (register, 0x100, 1) | inferred |
| 309 | 0x8051cc | (register, 0x100, 1) = float_lessequal((const, 0x40200000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x40200000, 4), (register, 0x5100, 4) | inferred |
| 310 | 0x8051d0 | if ((register, 0x100, 1)) goto (ram, 0x805268, 1) |  | (ram, 0x805268, 1), (register, 0x100, 1) | inferred |
| 311 | 0x8051d4 | (register, 0x4040, 8) = int_sext((unique, 0x10000830, 2)) | (register, 0x4040, 8) | (unique, 0x10000830, 2) | inferred |
| 312 | 0x8051d4 | (unique, 0x10000830, 2) = cast((register, 0x40b8, 2)) | (unique, 0x10000830, 2) | (register, 0x40b8, 2) | inferred |
| 313 | 0x8051dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 314 | 0x8051dc | (unique, 0x10000339, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x10000339, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 315 | 0x8051dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000339, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000339, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 316 | 0x8051e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004f1, 8) | exact |
| 317 | 0x8051e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 318 | 0x8051e0 | (unique, 0x10000349, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 319 | 0x8051e0 | (unique, 0x10000351, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 320 | 0x8051e0 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 321 | 0x8051e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000351, 8), (const, 0x4, 8) | inferred |
| 322 | 0x8051e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000501, 8) | exact |
| 323 | 0x8051e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 324 | 0x8051e4 | (unique, 0x10000361, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 325 | 0x8051e4 | (unique, 0x10000369, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 326 | 0x8051e4 | (unique, 0x10000501, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 327 | 0x8051e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000369, 8), (const, 0x4, 8) | inferred |
| 328 | 0x8051e8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x8051e8 | (unique, 0x10000379, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 330 | 0x8051e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000379, 8), (const, 0x8, 8) | inferred |
| 331 | 0x8051ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x8051ec | (unique, 0x10000611, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 333 | 0x8051ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000611, 8), (const, 0x18, 8) | inferred |
| 334 | 0x8051f0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x8051f0 | (unique, 0x10000389, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 336 | 0x8051f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000389, 8), (const, 0x8, 8) | inferred |
| 337 | 0x8051f4 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 338 | 0x8051f8 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 339 | 0x8051fc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 340 | 0x805200 | (unique, 0x10000621, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 341 | 0x805200 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000621, 8), (const, 0x8, 8) | inferred |
| 342 | 0x805204 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 343 | 0x805208 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 344 | 0x80520c | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 345 | 0x805210 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 346 | 0x805210 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 347 | 0x805214 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 348 | 0x805214 | (unique, 0x3b500, 8) = phi((unique, 0x100007a9, 8), (unique, 0x100007b1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007a9, 8), (unique, 0x100007b1, 8) | inferred |
| 349 | 0x805214 | (unique, 0x100007a9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007a9, 8) | (unique, 0x23700, 8) | inferred |
| 350 | 0x805214 | (unique, 0x100007b1, 8) = copy((unique, 0x10000832, 8)) | (unique, 0x100007b1, 8) | (unique, 0x10000832, 8) | inferred |
| 351 | 0x805214 | (unique, 0x10000832, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000832, 8) | (unique, 0x23700, 8) | inferred |
| 352 | 0x805218 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 353 | 0x805218 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 354 | 0x80521c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000751, 8) | exact |
| 355 | 0x80521c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 356 | 0x80521c | (unique, 0x10000639, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 357 | 0x80521c | (unique, 0x10000641, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 358 | 0x80521c | (unique, 0x100006f1, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x10000639, 8), (const, 0x0, 8) | inferred |
| 359 | 0x80521c | (unique, 0x100006f9, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x10000641, 8), (const, 0x0, 8) | inferred |
| 360 | 0x80521c | (unique, 0x10000751, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x0, 8)) | (unique, 0x10000751, 8) | (unique, 0x100006f1, 8), (const, 0x0, 8) | inferred |
| 361 | 0x80521c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006f9, 8), (const, 0x4, 8) | inferred |
| 362 | 0x805220 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x805220 | (unique, 0x10000651, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 364 | 0x805220 | (unique, 0x10000709, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x10000651, 8), (const, 0x0, 8) | inferred |
| 365 | 0x805220 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000709, 8), (const, 0x8, 8) | inferred |
| 366 | 0x805224 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 367 | 0x805228 | (register, 0x5200, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 368 | 0x80522c | (register, 0x50e0, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 369 | 0x805230 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 370 | 0x805234 | (register, 0x5220, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 371 | 0x805238 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 372 | 0x805238 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 373 | 0x80523c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 374 | 0x80523c | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 375 | 0x805240 | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 376 | 0x805244 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 377 | 0x805248 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 378 | 0x80524c | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 379 | 0x805250 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 380 | 0x805254 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 381 | 0x805254 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 382 | 0x805258 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 383 | 0x805258 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 384 | 0x80525c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 385 | 0x80525c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 386 | 0x805260 | *((unique, 0x10000521, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000521, 8), (register, 0x5000, 4) | exact |
| 387 | 0x805260 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 388 | 0x805260 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 389 | 0x805260 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 390 | 0x805260 | (unique, 0x10000521, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 391 | 0x805260 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003b1, 8), (const, 0x4, 8) | inferred |
| 392 | 0x805264 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 393 | 0x805264 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 394 | 0x805264 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c1, 8), (const, 0x8, 8) | inferred |
| 395 | 0x80528c | return  |  | (const, 0x0, 8) | inferred |
| 396 | 0x80528c | return  |  | (const, 0x0, 8) | inferred |
| 397 | 0x80528c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -416 | local_1a0 | undefined1 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined2 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined2 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x804eec\n0x804f30"]
    BB1["Block 1\n0x804f34\n0x804f98"]
    BB2["Block 2\n0x804f9c\n0x804fd0"]
    BB3["Block 3\n0x804fd4\n0x804fe8"]
    BB4["Block 4\n0x805188\n0x805188"]
    BB5["Block 5\n0x804fec\n0x80500c"]
    BB6["Block 6\n0x805010\n0x80501c"]
    BB7["Block 7\n0x805020\n0x80502c"]
    BB8["Block 8\n0x805030\n0x80503c"]
    BB9["Block 9\n0x805040\n0x805048"]
    BB10["Block 10\n0x80504c\n0x805064"]
    BB11["Block 11\n0x805064\n0x805064"]
    BB12["Block 12\n0x805064\n0x805088"]
    BB13["Block 13\n0x805088\n0x805088"]
    BB14["Block 14\n0x805088\n0x805090"]
    BB15["Block 15\n0x8050e0\n0x8050f4"]
    BB16["Block 16\n0x8050f4\n0x8050f4"]
    BB17["Block 17\n0x8050f4\n0x805120"]
    BB18["Block 18\n0x805094\n0x8050a8"]
    BB19["Block 19\n0x8050a8\n0x8050a8"]
    BB20["Block 20\n0x8050a8\n0x8050d4"]
    BB21["Block 21\n0x805124\n0x805124"]
    BB22["Block 22\n0x8050d8\n0x8050dc"]
    BB23["Block 23\n0x805128\n0x805170"]
    BB24["Block 24\n0x805170\n0x805174"]
    BB25["Block 25\n0x805178\n0x805180"]
    BB26["Block 26\n0x80518c\n0x80519c"]
    BB27["Block 27\n0x8051c8\n0x8051d0"]
    BB28["Block 28\n0x805268\n0x80528c"]
    BB29["Block 29\n0x8051a0\n0x8051c0"]
    BB30["Block 30\n0x805268\n0x80528c"]
    BB31["Block 31\n0x8051d4\n0x805214"]
    BB32["Block 32\n0x805214\n0x805214"]
    BB33["Block 33\n0x805214\n0x805264"]
    BB34["Block 34\n0x805268\n0x80528c"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB26
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB6
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804eec | 0x804f30 | 0 | 2 |
| 1 | 0x804f34 | 0x804f98 | 1 | 2 |
| 2 | 0x804f9c | 0x804fd0 | 1 | 1 |
| 3 | 0x804fd4 | 0x804fe8 | 2 | 2 |
| 4 | 0x805188 | 0x805188 | 1 | 1 |
| 5 | 0x804fec | 0x80500c | 1 | 1 |
| 6 | 0x805010 | 0x80501c | 2 | 2 |
| 7 | 0x805020 | 0x80502c | 1 | 2 |
| 8 | 0x805030 | 0x80503c | 1 | 2 |
| 9 | 0x805040 | 0x805048 | 1 | 2 |
| 10 | 0x80504c | 0x805064 | 2 | 2 |
| 11 | 0x805064 | 0x805064 | 1 | 1 |
| 12 | 0x805064 | 0x805088 | 2 | 2 |
| 13 | 0x805088 | 0x805088 | 1 | 1 |
| 14 | 0x805088 | 0x805090 | 2 | 2 |
| 15 | 0x8050e0 | 0x8050f4 | 1 | 2 |
| 16 | 0x8050f4 | 0x8050f4 | 1 | 1 |
| 17 | 0x8050f4 | 0x805120 | 2 | 1 |
| 18 | 0x805094 | 0x8050a8 | 1 | 2 |
| 19 | 0x8050a8 | 0x8050a8 | 1 | 1 |
| 20 | 0x8050a8 | 0x8050d4 | 2 | 2 |
| 21 | 0x805124 | 0x805124 | 1 | 1 |
| 22 | 0x8050d8 | 0x8050dc | 1 | 1 |
| 23 | 0x805128 | 0x805170 | 3 | 2 |
| 24 | 0x805170 | 0x805174 | 1 | 1 |
| 25 | 0x805178 | 0x805180 | 5 | 2 |
| 26 | 0x80518c | 0x80519c | 2 | 2 |
| 27 | 0x8051c8 | 0x8051d0 | 1 | 2 |
| 28 | 0x805268 | 0x80528c | 1 | 0 |
| 29 | 0x8051a0 | 0x8051c0 | 1 | 2 |
| 30 | 0x805268 | 0x80528c | 1 | 0 |
| 31 | 0x8051d4 | 0x805214 | 2 | 2 |
| 32 | 0x805214 | 0x805214 | 1 | 1 |
| 33 | 0x805214 | 0x805264 | 2 | 1 |
| 34 | 0x805268 | 0x80528c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x804eec\n0x804f33"]
    BB1["Block 1\n0x804f34\n0x804f9b"]
    BB2["Block 2\n0x804f9c\n0x804fd3"]
    BB3["Block 3\n0x804fd4\n0x804feb"]
    BB4["Block 4\n0x804fec\n0x80500f"]
    BB5["Block 5\n0x805010\n0x80501f"]
    BB6["Block 6\n0x805020\n0x80502f"]
    BB7["Block 7\n0x805030\n0x80503f"]
    BB8["Block 8\n0x805040\n0x80504b"]
    BB9["Block 9\n0x80504c\n0x805093"]
    BB10["Block 10\n0x805094\n0x8050d7"]
    BB11["Block 11\n0x8050d8\n0x8050df"]
    BB12["Block 12\n0x8050e0\n0x805123"]
    BB13["Block 13\n0x805124\n0x805127"]
    BB14["Block 14\n0x805128\n0x805177"]
    BB15["Block 15\n0x805178\n0x805183"]
    BB16["Block 16\n0x805184\n0x805187"]
    BB17["Block 17\n0x805188\n0x80518b"]
    BB18["Block 18\n0x80518c\n0x80519f"]
    BB19["Block 19\n0x8051a0\n0x8051c3"]
    BB20["Block 20\n0x8051c4\n0x8051c7"]
    BB21["Block 21\n0x8051c8\n0x8051d3"]
    BB22["Block 22\n0x8051d4\n0x805267"]
    BB23["Block 23\n0x805268\n0x80528f"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x804eec | 0x804f33 | 18 |
| 1 | 0x804f34 | 0x804f9b | 26 |
| 2 | 0x804f9c | 0x804fd3 | 14 |
| 3 | 0x804fd4 | 0x804feb | 6 |
| 4 | 0x804fec | 0x80500f | 9 |
| 5 | 0x805010 | 0x80501f | 4 |
| 6 | 0x805020 | 0x80502f | 4 |
| 7 | 0x805030 | 0x80503f | 4 |
| 8 | 0x805040 | 0x80504b | 3 |
| 9 | 0x80504c | 0x805093 | 18 |
| 10 | 0x805094 | 0x8050d7 | 17 |
| 11 | 0x8050d8 | 0x8050df | 2 |
| 12 | 0x8050e0 | 0x805123 | 17 |
| 13 | 0x805124 | 0x805127 | 1 |
| 14 | 0x805128 | 0x805177 | 20 |
| 15 | 0x805178 | 0x805183 | 3 |
| 16 | 0x805184 | 0x805187 | 1 |
| 17 | 0x805188 | 0x80518b | 1 |
| 18 | 0x80518c | 0x80519f | 5 |
| 19 | 0x8051a0 | 0x8051c3 | 9 |
| 20 | 0x8051c4 | 0x8051c7 | 1 |
| 21 | 0x8051c8 | 0x8051d3 | 3 |
| 22 | 0x8051d4 | 0x805267 | 37 |
| 23 | 0x805268 | 0x80528f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 14 | 15 |
| 14 | 18 |
| 20 | 21 |
| 20 | 22 |
| 23 | 24 |
| 26 | 27 |
| 26 | 29 |
| 26 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pEntity | CEntity * |
| parameter | pShotTarget | CVector * |
| parameter | pShotOrigin | CVector * |
| parameter | bDoVehicles | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (ram, 0x319cd0, 8) |
| call_arg | callee: (ram, 0x31f090, 8) |
| call_arg | callee: (ram, 0x322df0, 8) |
| global_write | addr: (unique, 0x10000521, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoDriveByAutoAiming["DoDriveByAutoAiming"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> DoDriveByAutoAiming
    FireInstantHitFromCar_caller["FireInstantHitFromCar"]
    FireInstantHitFromCar_caller --> DoDriveByAutoAiming
    FindObjectsInRange_callee["FindObjectsInRange"]
    DoDriveByAutoAiming -->|"call"| FindObjectsInRange_callee
    FindObjectsInRange_callee["FindObjectsInRange"]
    DoDriveByAutoAiming -->|"call"| FindObjectsInRange_callee
    DistToLine_callee["DistToLine"]
    DoDriveByAutoAiming -->|"call"| DistToLine_callee
    GetPlaneGunsAutoAimAngle_callee["GetPlaneGunsAutoAimAngle"]
    DoDriveByAutoAiming -->|"call"| GetPlaneGunsAutoAimAngle_callee
    tanf_callee["tanf"]
    DoDriveByAutoAiming -->|"call"| tanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `FireInstantHitFromCar` | `CWeapon` | `0x804418` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x804f90` | No | Yes | FindObjectsInRange |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x804fcc` | No | Yes | FindObjectsInRange |
| `DistToLine` | `CCollision` | `0x319cd0` | `0x805068` | No | Yes | DistToLine |
| `GetPlaneGunsAutoAimAngle` | `CVehicle` | `0x31f090` | `0x805190` | No | Yes | GetPlaneGunsAutoAimAngle |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x8051b8` | No | Yes | tanf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887b30` | — | — | INDIRECTION | No | Yes |
| `0x910220` | — | — | DATA | No | Yes |
| `0x801a30` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804620` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

