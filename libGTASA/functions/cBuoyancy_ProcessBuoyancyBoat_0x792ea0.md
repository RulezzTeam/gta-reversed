# Function: `ProcessBuoyancyBoat`

> **Qualified Name:** `cBuoyancy::ProcessBuoyancyBoat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792ea0` |
| **Signature** | `bool ProcessBuoyancyBoat(cBuoyancy * this, CVehicle * pVehicle, float fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce, bool bCollidingWithMap)` |
| **Return Type** | `bool` |
| **Namespace** | `cBuoyancy` |
| **Class** | `cBuoyancy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 238 |
| **Body Range** | `0x792ea0` .. `0x793257` |

## Function Metadata

**Comment:**

Floater.cpp:628
DWARF DIE: 112fcb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessBuoyancyBoat(cBuoyancy * this, CVehicle * pVehicle, float fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce, bool bCollidingWithMap)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x792ea0
 * Qualified namespace: cBuoyancy
 * Class / struct (namespace): cBuoyancy
 * Signature: bool ProcessBuoyancyBoat(cBuoyancy * this, CVehicle * pVehicle, float fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce, bool bCollidingWithMap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: PreCalcSetup @ 0x791f04 | cBuoyancy
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: SimpleSumBuoyancyData @ 0x792d38 | cBuoyancy
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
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
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CVector * | CVector
 * TYPE: float[3] * | float[3
 * TYPE: ulong | ulong
 * TYPE: cBuoyancy * | cBuoyancy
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Floater.cpp:628
   DWARF DIE: 112fcb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessBuoyancyBoat(cBuoyancy * this, CVehicle * pVehicle, float
   fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce, bool bCollidingWithMap) */

bool __thiscall
cBuoyancy::ProcessBuoyancyBoat
          (cBuoyancy *this,CVehicle *pVehicle,float fBouyConst,CVector *pCentreOfBuoyancy,
          CVector *pBuoyancyForce,bool bCollidingWithMap)

{
  CSimpleTransform *pCVar1;
  uint uVar2;
  bool bVar3;
  RwV3d *pNormal;
  int iVar4;
  CMatrix *pCVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  float (*pafVar9) [3];
  long lVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  CVector CVar18;
  CVector vecForce;
  CVector local_d0;
  RwV3d local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: float MellowNormal@[???]
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  bVar3 = CWaterLevel::GetWaterLevel
                    ((pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y,
                     (pCVar1->m_translate).super_RwV3d.z,&this->fWaterLevel,
                     (bool)(SUB41((pVehicle->super_CPhysical).m_nPhysicalFlags,3) >> 3 & 1),
                     (CVector *)0x0);
  if (bVar3) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fCurrentVolume@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: CVector vecWaterLoc@[???]
                       Unresolved local var: float fVolumeMult@[???]
                       Unresolved local var: int16 j@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: CVector vecWaterNorm@[???]
                       Unresolved local var: tWaterLevel WaterLevelStatus@[???] */
    pCVar5 = &this->mat;
    CMatrix::operator=(pCVar5,(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
    PreCalcSetup(this,&pVehicle->super_CPhysical,fBouyConst);
    fVar15 = (this->MinLimits).super_RwV3d.x;
    lVar10 = 0;
    lVar7 = 0;
    fVar17 = 1.0 / (((this->MaxLimits).super_RwV3d.z - (this->MinLimits).super_RwV3d.z) * 9.0);
    do {
      fVar16 = (this->MinLimits).super_RwV3d.y;
      lVar11 = 0;
      do {
                    /* Begin: inline void FindWaterLevelNorm(cBuoyancy * this, CVector * ShipPos,
                       CVector * pWaterLevelLocation, tWaterLevel * pWaterLevelStatus, CVector *
                       pVecNormal)
                       Unresolved local var: CVector vecGlobalPos@[???] */
        local_b0.super_RwV3d.z = 0.0;
        local_c0.x = 0.0;
        local_c0.y = 0.0;
        local_c0.z = 1.0;
        local_b0.super_RwV3d.x = fVar15;
        local_b0.super_RwV3d.y = fVar16;
        CVar18 = Multiply3x3(pCVar5,&local_b0);
        pNormal = &local_c0;
        CWaterLevel::GetWaterLevel
                  ((this->Pos).super_RwV3d.x + CVar18.super_RwV3d.x,
                   CVar18.super_RwV3d.y + (this->Pos).super_RwV3d.y,(this->Pos).super_RwV3d.z,
                   &local_b0.super_RwV3d.z,true,(CVector *)pNormal);
        fVar12 = local_b0.super_RwV3d.z - (CVar18.super_RwV3d.z + (this->ShipPos).super_RwV3d.z);
        local_b0.super_RwV3d.z = (this->MaxLimits).super_RwV3d.z;
        if (fVar12 <= local_b0.super_RwV3d.z) {
          local_b0.super_RwV3d.z = (this->MinLimits).super_RwV3d.z;
          if (fVar12 < local_b0.super_RwV3d.z) {
            iVar4 = 0;
          }
          else {
            iVar4 = 1;
            local_b0.super_RwV3d.z = fVar12;
          }
        }
        else {
          iVar4 = 2;
        }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_c0.x = (local_c0.x + 0.0) * 0.33333334;
        local_c0.y = (local_c0.y + 0.0) * 0.33333334;
        local_c0.z = (local_c0.z + 2.0) * 0.33333334;
        iVar6 = (int)(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
        uVar2 = iVar6 - 0x1be;
        uVar8 = (ulong)uVar2;
        if (uVar2 < 0x30) {
          if ((1L << (uVar8 & 0x3f) & 0x800000000041U) != 0) goto LAB_007930ac;
          pafVar9 = fBoatVolumeDistributionDinghy;
          if ((1L << (uVar8 & 0x3f) & 0xc000000U) == 0) {
            if (uVar8 != 0x26) goto LAB_007930a4;
            pafVar9 = fBoatVolumeDistributionSail;
          }
        }
        else {
LAB_007930a4:
          if (iVar6 == 0x253) {
LAB_007930ac:
            pafVar9 = fBoatVolumeDistributionSpeed;
          }
          else {
            pafVar9 = fBoatVolumeDistribution;
          }
        }
        fVolMultiplier = *(float *)((long)*pafVar9 + lVar11 + lVar10);
        if (iVar4 != 0) {
                    /* Begin: lexical_block_1_5
                       Unresolved local var: CVector vecPointSpeed@[???]
                       Unresolved local var: float fNormalSpeed@[???] */
          fVar12 = SimpleSumBuoyancyData(this,&local_b0,(tWaterLevel)pNormal);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_d0.super_RwV3d.z = 0.0;
          fVar13 = fVar17 * fVar12 * this->BuoyancyConstant * CTimer::ms_fTimeStep;
          local_d0.super_RwV3d.x = fVar15;
          local_d0.super_RwV3d.y = fVar16;
          CVar18 = Multiply3x3((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                               &local_d0);
          local_d0.super_RwV3d.z = CVar18.super_RwV3d.z;
          local_d0.super_RwV3d.y = CVar18.super_RwV3d.y;
          local_d0.super_RwV3d.x = CVar18.super_RwV3d.x;
          CVar18 = CPhysical::GetSpeed(&pVehicle->super_CPhysical,CVar18);
          local_d0.super_RwV3d.z = CVar18.super_RwV3d.z;
          local_d0.super_RwV3d.y = CVar18.super_RwV3d.y;
          local_d0.super_RwV3d.x = CVar18.super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar12 = 1.0 - (local_d0.super_RwV3d.y * local_c0.y + local_c0.x * local_d0.super_RwV3d.x
                         + local_c0.z * local_d0.super_RwV3d.z) *
                         pVehicle->pHandling->fSuspensionDamping;
          if (fVar12 <= 0.0) {
            fVar12 = 0.0;
          }
          fVar13 = fVar13 * fVar12;
          (pBuoyancyForce->super_RwV3d).z = (pBuoyancyForce->super_RwV3d).z + fVar13;
          if (!bCollidingWithMap) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
            fVar12 = fVar13 * local_c0.x;
            fVar14 = fVar13 * local_c0.y;
            fVar13 = fVar13 * local_c0.z;
            CVar18 = Multiply3x3(pCVar5,&local_b0);
            vecForce.super_RwV3d.y = fVar14;
            vecForce.super_RwV3d.x = fVar12;
            vecForce.super_RwV3d.z = fVar13;
            CPhysical::ApplyTurnForce(&pVehicle->super_CPhysical,vecForce,CVar18);
          }
        }
        lVar11 = lVar11 + 0xc;
        fVar16 = fVar16 + this->ystep;
      } while (lVar11 != 0x24);
      lVar10 = lVar10 + 4;
      lVar7 = lVar7 + 1;
      fVar15 = fVar15 + this->xstep;
    } while (lVar7 != 3);
    this->VolumeUnderWater = fVar17 * this->VolumeUnderWater;
    CVar18 = Multiply3x3(pCVar5,&this->CentreOfBuoyancy);
    (pCentreOfBuoyancy->super_RwV3d).x = CVar18.super_RwV3d.x;
    (pCentreOfBuoyancy->super_RwV3d).y = CVar18.super_RwV3d.y;
    (pCentreOfBuoyancy->super_RwV3d).z = CVar18.super_RwV3d.z;
    if (this->bIsBoat == false) {
      bVar3 = this->bBuoyancyCalcValid != false;
    }
    else {
      bVar3 = true;
    }
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x792ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x792ed4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x792ed4` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x792ed4` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x792ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000496, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x792ed8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x792ed8` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x792ed8` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x792ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x792edc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x792edc` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x792edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000156, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x792ee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x792ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x792eec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x792eec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000576, 8), (unique, 0x1000057e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x792eec` | **COPY** | `(unique, 0x10000576, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x792eec` | **COPY** | `(unique, 0x1000057e, 8)` | `(unique, 0x100005a2, 8)` | Direct copy/assignment of a value |
| 18 | `0x792eec` | **CAST** | `(unique, 0x100005a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x792ef0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8)` | Load value from memory address |
| 20 | `0x792ef0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x792ef0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x792ef0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x792ef0` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x792ef0` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x792ef0` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x792ef0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000036e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x792ef4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x792ef4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x792ef4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x792ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x792f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x792f04` | **INT_AND** | `(register, 0x4008, 1)` | `(unique, 0x10000122, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x792f14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 34 | `0x792f14` | **INT_RIGHT** | `(unique, 0x10000122, 1)` | `(unique, 0x10000124, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x792f14` | **SUBPIECE** | `(unique, 0x10000124, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x792f14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x792f14` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x792f14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x792f14` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x792f14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x792f14` | **CAST** | `(unique, 0x100005aa, 1)` | `(register, 0x4008, 1)` | Type cast without changing bit representation |
| 42 | `0x792f18` | **CBRANCH** | `` | `(ram, 0x793214, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x792f20` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x792f20` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x792f20` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x792f20` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x792f20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x792f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x792f2c` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 50 | `0x792f2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x792f2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x792f2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x792f2c` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x792f2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x792f3c` | **CALL** | `` | `(ram, 0x791f04, 8), (register, 0x4000, 8), (unique, 0x100005ab, 8), (...` | Direct function call |
| 56 | `0x792f3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x792f3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x792f3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x792f3c` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x792f3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x792f3c` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x792f40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x792f40` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x792f40` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x792f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x792f44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 67 | `0x792f44` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 68 | `0x792f44` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x792f44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x792f44` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x792f44` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x792f44` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x792f44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x792f5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 75 | `0x792f68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41100000, 4)` | Floating-point multiplication |
| 76 | `0x792f6c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x792f70` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x792f80` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x792f80` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x792f80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x792f84` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 82 | `0x792f8c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x792f8c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x792f8c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x792f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x792f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x792f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x792f8c` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x792f8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x792f90` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x792f90` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x792f90` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x792f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x792f94` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x792f98` | **BRANCH** | `` | `(ram, 0x792fa8, 1)` | Unconditional jump to target address |
| 96 | `0x792fa0` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x98cfcc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x792fa4` | **BRANCH** | `` | `(ram, 0x7930b4, 1)` | Unconditional jump to target address |
| 98 | `0x792fa8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x792fa8` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x792fa8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x792fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x792fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x792fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x792fa8` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x792fa8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x792fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x792fb8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x792fbc` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 109 | `0x792fbc` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x792fbc` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x792fc0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 112 | `0x792fc4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 113 | `0x792fc4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x792fc4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x792fc4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x792fc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x792fc4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x792fc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x792fc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x792fc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x792fc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000596, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x792fc4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000059a, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x792fc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x792fc4` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x792fc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x792fc4` | **COPY** | `(unique, 0x10000596, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 127 | `0x792fc4` | **COPY** | `(unique, 0x1000059a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 128 | `0x792fc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000506, 8)` | Load value from memory address |
| 129 | `0x792fc8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x792fc8` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x792fc8` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x792fc8` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x792fc8` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x792fc8` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x792fc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x792fd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x792fd0` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x792fd0` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x792fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x792fd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 141 | `0x792fdc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 142 | `0x792fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x792fe8` | **CALL** | `` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 144 | `0x792fe8` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x792fe8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x792fe8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x792fe8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x792fe8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x792fe8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x792fe8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x792fe8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x792fe8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x792fe8` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x792fe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x792fe8` | **CAST** | `(unique, 0x100005b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x792fec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x792fec` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x792fec` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x792fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x792ff4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 161 | `0x792ff8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 162 | `0x793000` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x793000` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x793000` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x793000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x793008` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 167 | `0x793008` | **CBRANCH** | `` | `(ram, 0x793014, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x79300c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 169 | `0x793010` | **BRANCH** | `` | `(ram, 0x793024, 1)` | Unconditional jump to target address |
| 170 | `0x793014` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x793014` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x793014` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x793014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x793018` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 175 | `0x79301c` | **CBRANCH** | `` | `(ram, 0x79302c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 176 | `0x793020` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x79302c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 178 | `0x79302c` | **COPY** | `(unique, 0x1000059e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 179 | `0x793030` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x793030` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x793030` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x793030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000059e, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x793038` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x0, 4)` | Floating-point addition |
| 184 | `0x79303c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x0, 4)` | Floating-point addition |
| 185 | `0x793040` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 186 | `0x793044` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 187 | `0x793048` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 188 | `0x79304c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 189 | `0x793058` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 190 | `0x793058` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x793058` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x793058` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000043e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x79305c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1be, 4)` | Integer subtraction |
| 194 | `0x79305c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x79305c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 196 | `0x793064` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x30, 4)` | Unsigned integer less-than (<) |
| 197 | `0x793064` | **CBRANCH** | `` | `(ram, 0x7930a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x79306c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 199 | `0x79306c` | **INT_LEFT** | `(register, 0x4058, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 200 | `0x793074` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x800000000041, 8)` | Bitwise AND |
| 201 | `0x793078` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x793078` | **CBRANCH** | `` | `(ram, 0x7930ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x79307c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 204 | `0x79307c` | **INT_LEFT** | `(register, 0x4058, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 205 | `0x793080` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0xc000000, 8)` | Bitwise AND |
| 206 | `0x793088` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x98d038, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x79308c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 208 | `0x79308c` | **CBRANCH** | `` | `(ram, 0x7930b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x793090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x26, 8)` | Integer inequality comparison (!=) |
| 210 | `0x793094` | **CBRANCH** | `` | `(ram, 0x7930a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x79309c` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x98d014, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7930a0` | **BRANCH** | `` | `(ram, 0x7930b4, 1)` | Unconditional jump to target address |
| 213 | `0x7930a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x253, 4)` | Integer equality comparison (==) |
| 214 | `0x7930a8` | **CBRANCH** | `` | `(ram, 0x792f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7930b0` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x98d05c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7930b4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7930b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 218 | `0x7930b8` | **INT_ADD** | `(unique, 0x10000276, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8)` | Integer addition |
| 219 | `0x7930b8` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7930b8` | **INT_ADD** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (unique, 0x10000276, 8)` | Integer addition |
| 221 | `0x7930b8` | **CAST** | `(unique, 0x100005bb, 8)` | `(unique, 0x1000044e, 8)` | Type cast without changing bit representation |
| 222 | `0x7930b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005c3, 8)` | Type cast without changing bit representation |
| 223 | `0x7930c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 224 | `0x7930c0` | **CBRANCH** | `` | `(ram, 0x7931b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7930c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7930cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x792d38, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 227 | `0x7930cc` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x7930cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7930cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7930cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7930cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7930cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7930cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7930cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7930cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7930cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7930cc` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(unique, 0x49a00, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7930cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7930d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x7930d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7930e0` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 242 | `0x7930e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x7930e4` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7930e4` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7930e4` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7930e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7930ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 248 | `0x7930f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 249 | `0x7930f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7930f8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 251 | `0x7930fc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 252 | `0x7930fc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x7930fc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x7930fc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x7930fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000058e, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7930fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000592, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7930fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7930fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7930fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7930fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7930fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7930fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7930fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7930fc` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7930fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7930fc` | **COPY** | `(unique, 0x1000058e, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 267 | `0x7930fc` | **COPY** | `(unique, 0x10000592, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 268 | `0x79310c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x100005cb, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 269 | `0x79310c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x79310c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x79310c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x79310c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x79310c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x79310c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x79310c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x79310c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x79310c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x79310c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x79310c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x79310c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x79310c` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x79310c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x79310c` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x793118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x793118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x793124` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x793124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x793128` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 289 | `0x79312c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 290 | `0x79312c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 291 | `0x793130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 292 | `0x793130` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 293 | `0x793134` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x793134` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x793134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x793138` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 297 | `0x793138` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 298 | `0x79313c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 299 | `0x79313c` | **CBRANCH** | `` | `(ram, 0x793140, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x79313c` | **COPY** | `(unique, 0x10000586, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 301 | `0x79313c` | **COPY** | `(unique, 0x1000058a, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 302 | `0x793140` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 303 | `0x793140` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000586, 4), (unique, 0x1000058a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x793144` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 305 | `0x793148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 306 | `0x793148` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x793148` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x793148` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x793148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x79314c` | **CBRANCH** | `` | `(ram, 0x7931b0, 1), (unique, 0x10000135, 1)` | Conditional branch based on boolean condition |
| 311 | `0x79314c` | **BOOL_NEGATE** | `(unique, 0x10000135, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 312 | `0x793150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x793158` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 314 | `0x793168` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 315 | `0x793170` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 316 | `0x793174` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 317 | `0x793174` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x793174` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x793174` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x793174` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x793174` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x793174` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x793174` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x793174` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x793174` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x793174` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x793174` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7931ac` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x100005d3, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 329 | `0x7931ac` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 330 | `0x7931ac` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 331 | `0x7931ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7931ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7931ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7931ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7931ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7931ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7931ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7931ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7931ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7931ac` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7931ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7931ac` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 343 | `0x7931ac` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 344 | `0x7931ac` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 345 | `0x7931ac` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 346 | `0x7931b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x7931b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7931b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x5020, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7931b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5040, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7931b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7931b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7931b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7931b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7931b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7931b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7931b0` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(unique, 0x49a00, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7931b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7931b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7931b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0xc, 8)` | Integer addition |
| 360 | `0x7931b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x24, 8)` | Integer inequality comparison (!=) |
| 361 | `0x7931bc` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 362 | `0x7931c0` | **CBRANCH** | `` | `(ram, 0x792fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x7931c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x7931c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7931cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer addition |
| 366 | `0x7931d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 367 | `0x7931d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer inequality comparison (!=) |
| 368 | `0x7931d8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 369 | `0x7931dc` | **CBRANCH** | `` | `(ram, 0x792f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x7931e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x7931e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7931e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7931ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 374 | `0x7931f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 375 | `0x7931f0` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7931f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7931f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7931f4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 379 | `0x7931f4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 380 | `0x7931f4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 381 | `0x7931f4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x7931f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7931f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7931f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7931f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7931f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7931f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7931f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7931f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7931f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7931f4` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7931f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7931fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 394 | `0x7931fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 395 | `0x7931fc` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7931fc` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7931fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7931fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7931fc` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7931fc` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7931fc` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7931fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000030e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x793200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 404 | `0x793200` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x793200` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x793200` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x793200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x793204` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 409 | `0x793204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x793208` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 411 | `0x793208` | **CBRANCH** | `` | `(ram, 0x79321c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 412 | `0x79320c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 413 | `0x793210` | **BRANCH** | `` | `(ram, 0x793228, 1)` | Unconditional jump to target address |
| 414 | `0x793214` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 415 | `0x793218` | **BRANCH** | `` | `(ram, 0x793228, 1)` | Unconditional jump to target address |
| 416 | `0x79321c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 417 | `0x79321c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x793220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 419 | `0x793228` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x793228` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x793228` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x793254` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 423 | `0x793254` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 424 | `0x793254` | **COPY** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4)` | Direct copy/assignment of a value |
| 425 | `0x793254` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (unique, 0x10000586, 4) | ? | — | 3054 | 3799 | 745 |
| fVar12 | (unique, 0x1000058a, 4) | ? | — | 3054 | 3800 | 746 |
| fVar12 | (register, 0x5000, 4) | ? | — | 622 | 3054 | 2432 |
| fVar12 | (register, 0x5000, 4) | ? | — | 609 | 3799 | 3190 |
| fVar12 | (register, 0x5000, 4) | ? | — | 503 | 528 | 25 |
| fVar12 | (register, 0x5020, 4) | ? | — | 340 | 3805 | 3465 |
| fVar12 | (register, 0x5100, 4) | ? | — | 647 | 3796 | 3149 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 720 | 1024 | 304 |
| fVar14 | (register, 0x5120, 4) | ? | — | 661 | 3795 | 3134 |
| fVar13 | (register, 0x5000, 4) | ? | — | 622 | 669 | 47 |
| fVar13 | (register, 0x5100, 4) | ? | — | 545 | 622 | 77 |
| fVar13 | (register, 0x5140, 4) | ? | — | 669 | 3794 | 3125 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 744 | 3804 | 3060 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 249 | 2949 | 2700 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 744 | 2949 | 2205 |
| fVar15 | (register, 0x5180, 4) | ? | — | 783 | 3803 | 3020 |
| fVar15 | (register, 0x5180, 4) | ? | — | 176 | 2904 | 2728 |
| fVar15 | (register, 0x5180, 4) | ? | — | 783 | 2904 | 2121 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 280 | 1001 | 721 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 551 | 1005 | 454 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 560 | 1009 | 449 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 675 | 720 | 45 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 812 | 1017 | 205 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 239 | 804 | 565 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 430 | 443 | 13 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1219 | 3665 | 2446 |
| pCVar1 | (unique, 0x10000576, 8) | ? | — | 1219 | 3797 | 2578 |
| pCVar1 | (unique, 0x1000057e, 8) | ? | — | 1219 | 3798 | 2579 |
| pNormal | (unique, 0x23700, 8) | ? | — | 1482 | 3809 | 2327 |
| pNormal | (register, 0x4010, 8) | ? | — | 1477 | 1482 | 5 |
| bVar3 | (register, 0x108, 1) | ? | — | 921 | 3610 | 2689 |
| bVar3 | (register, 0x4000, 1) | ? | — | 136 | 141 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1438 | 3610 | 2172 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3610 | 3612 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3610 | 3611 | 1 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 155 | 3670 | 3515 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 62 | 3661 | 3599 |
| pVehicle | (register, 0x4008, 8) | ? | — | 3655 | 3813 | 158 |
| iVar4 | (register, 0x4040, 4) | ? | — | 492 | 2996 | 2504 |
| iVar4 | (register, 0x4040, 4) | ? | — | 2996 | 2997 | 1 |
| iVar4 | (register, 0x4040, 4) | ? | — | 2996 | 2998 | 2 |
| iVar4 | (register, 0x4040, 4) | ? | — | 2994 | 2996 | 2 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 769 | 1585 | 816 |
| lVar7 | (register, 0x4050, 8) | ? | — | 769 | 1585 | 816 |
| lVar7 | (register, 0x4050, 8) | ? | — | 219 | 1585 | 1366 |
| pCentreOfBuoyancy | (register, 0x4010, 8) | ? | — | 3713 | 3716 | 3 |
| fBouyConst | (register, 0x5000, 4) | ? | — | 162 | 162 | 0 |
| iVar6 | (register, 0x4048, 4) | ? | — | 430 | 1548 | 1118 |
| bCollidingWithMap | (register, 0x4020, 1) | ? | — | 3608 | 3608 | 0 |
| pafVar9 | (register, 0x4058, 8) | ? | — | 1600 | 3754 | 2154 |
| pafVar9 | (register, 0x4058, 8) | ? | — | 458 | 1600 | 1142 |
| pafVar9 | (register, 0x4058, 8) | ? | — | 475 | 1600 | 1125 |
| pafVar9 | (register, 0x4058, 8) | ? | — | 942 | 1600 | 658 |
| pafVar9 | (register, 0x4058, 8) | ? | — | 945 | 1600 | 655 |
| pBuoyancyForce | (register, 0x4018, 8) | ? | — | 3703 | 3705 | 2 |
| uVar8 | (register, 0x4050, 8) | ? | — | 431 | 466 | 35 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 730 | 1630 | 900 |
| lVar11 | (register, 0x40e0, 8) | ? | — | 730 | 3695 | 2965 |
| lVar11 | (register, 0x40e0, 8) | ? | — | 254 | 1630 | 1376 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 762 | 1627 | 865 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 762 | 3695 | 2933 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 218 | 1627 | 1409 |
| this | (register, 0x4000, 8) | ? | — | 162 | 3719 | 3557 |
| local_d0 | (unique, 0x1000058e, 4) | ? | — | 3157 | 3801 | 644 |
| local_d0 | (register, 0x5000, 4) | ? | — | 598 | 3163 | 2565 |
| local_d0 | (register, 0x5000, 4) | ? | — | 1005 | 3158 | 2153 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3151 | 3151 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3151 | 3152 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3152 | 3153 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3153 | 3165 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3164 | 3165 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3154 | 3164 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3154 | 3155 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3155 | 3163 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3156 | 3156 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3157 | 3157 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3158 | 3158 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3159 | 3160 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3160 | 3163 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3161 | 3165 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3161 | 3161 | 0 |
| local_b0 | (unique, 0x10000596, 4) | ? | — | 3237 | 3803 | 566 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3237 | 3238 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3238 | 3246 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3239 | 3240 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3240 | 3241 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3241 | 3246 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3242 | 3243 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3243 | 3246 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3244 | 3246 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3244 | 3244 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3207 | 3791 | 584 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3207 | 3208 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3196 | 3208 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pCentreOfBuoyancy | CVector * | 1 |
| fBouyConst | float | 1 |
| bCollidingWithMap | bool | 1 |
| pBuoyancyForce | CVector * | 1 |
| this | cBuoyancy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | 0x793140 | FLOAT_MULT@0x793140 |
| fVar16 | (register, 0x51c0, 4) | 0x792fa8 | COPY@0x792fc4, COPY@0x7930fc, FLOAT_ADD@0x7931bc |
| fVar15 | (register, 0x5180, 4) | 0x792f8c | COPY@0x792fc4, COPY@0x7930fc, FLOAT_ADD@0x7931d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x792eec | PTRSUB@0x792ef0, PTRSUB@0x792ef0, PTRSUB@0x792ef4 |
| bVar3 | (register, 0x4000, 1) | 0x793228 | COPY@0x793254 |
| iVar4 | (register, 0x4040, 4) | 0x793030 | INT_NOTEQUAL@0x7930c0 |
| lVar7 | (register, 0x4050, 8) | 0x792f8c | INT_ADD@0x7931d0 |
| pafVar9 | (register, 0x4058, 8) | 0x7930b4 | PTRSUB@0x7930b8 |
| lVar11 | (register, 0x40e0, 8) | 0x792fa8 | INT_ADD@0x7930b8, INT_ADD@0x7931b4 |
| lVar10 | (register, 0x40d0, 8) | 0x792f8c | INT_ADD@0x7930b8, INT_ADD@0x7931cc |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x792f8c | MULTIEQUAL@0x792fa8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x792fa8 | INDIRECT@0x792fc4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7931b0 | MULTIEQUAL@0x792f8c, MULTIEQUAL@0x792fa8, INDIRECT@0x7931f4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7931b0 | INDIRECT@0x7931f4 |

### SSA Def-Use Graph

Nodes: 94 | Edges: 252

## Decompiler AST

Nodes: 883 | Edges: 882

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x792ea0 | — |
| block_1 | BlockNode | B1 | 0x792eec | — |
| block_2 | BlockNode | B2 | 0x792eec | — |
| block_3 | BlockNode | B3 | 0x793214 | — |
| block_4 | BlockNode | B4 | 0x792f1c | — |
| block_5 | BlockNode | B5 | 0x792f8c | — |
| block_6 | BlockNode | B6 | 0x792fa8 | — |
| block_7 | BlockNode | B7 | 0x793014 | — |
| block_8 | BlockNode | B8 | 0x793020 | — |
| block_9 | BlockNode | B9 | 0x79302c | — |
| block_10 | BlockNode | B10 | 0x79300c | — |
| block_11 | BlockNode | B11 | 0x793030 | — |
| block_12 | BlockNode | B12 | 0x793068 | — |
| block_13 | BlockNode | B13 | 0x79307c | — |
| block_14 | BlockNode | B14 | 0x793090 | — |
| block_15 | BlockNode | B15 | 0x7930a4 | — |
| block_16 | BlockNode | B16 | 0x792f9c | — |
| block_17 | BlockNode | B17 | 0x7930ac | — |
| block_18 | BlockNode | B18 | 0x793098 | — |
| block_19 | BlockNode | B19 | 0x7930b4 | — |
| block_20 | BlockNode | B20 | 0x7930c4 | — |
| block_21 | BlockNode | B21 | 0x79313c | — |
| block_22 | BlockNode | B22 | 0x793140 | — |
| block_23 | BlockNode | B23 | 0x793150 | — |
| block_24 | BlockNode | B24 | 0x7931b0 | — |
| block_25 | BlockNode | B25 | 0x7931c4 | — |
| block_26 | BlockNode | B26 | 0x7931e0 | — |
| block_27 | BlockNode | B27 | 0x79321c | — |
| block_28 | BlockNode | B28 | 0x79320c | — |
| block_29 | BlockNode | B29 | 0x793228 | — |
| stmt_0 | StmtNode | load | 0x792ed4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x792ed4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000136, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x792ed4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x792ed4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000496, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x792ed4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000496, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x792ed8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x792ed8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x792ed8 | 7 |
| expr_15 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x792ed8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a6, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x792edc | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x792edc | 10 |
| expr_21 | ExprNode | (unique, 0x10000156, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x792edc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000156, 8), (const, 0x64, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x792ee4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x792ee8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x792eec | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x792eec | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000576, 8), (unique, 0x1000057e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x792eec | 16 |
| expr_33 | ExprNode | (unique, 0x10000576, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x792eec | 17 |
| expr_35 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x100005a2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x792eec | 18 |
| expr_37 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x792ef0 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004b6, 8) | — | — |
| stmt_40 | StmtNode | load | 0x792ef0 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x792ef0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x792ef0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000176, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x792ef0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x792ef0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x792ef0 | 25 |
| expr_51 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x792ef0 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000036e, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x792ef4 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x792ef4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000186, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x792ef4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x792ef4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037e, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x792f00 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x792f04 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 1) (unique, 0x10000122, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x792f14 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x792f14 | 34 |
| expr_69 | ExprNode | (unique, 0x10000122, 1) (unique, 0x10000124, 1), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x792f14 | 35 |
| expr_71 | ExprNode | (unique, 0x10000124, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x792f14 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x88, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x792f14 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x88, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x792f14 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x88, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x792f14 | 39 |
| expr_79 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x88, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x792f14 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x88, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x792f14 | 41 |
| expr_83 | ExprNode | (unique, 0x100005aa, 1) (register, 0x4008, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x792f18 | 42 |
| expr_85 | ExprNode | None (ram, 0x793214, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | load | 0x792f20 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x792f20 | 44 |
| expr_89 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x792f20 | 45 |
| expr_91 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x792f20 | 46 |
| expr_93 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x1000038e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x792f20 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ce, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x792f24 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | call | 0x792f2c | 49 |
| expr_99 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x792f2c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x9b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x792f2c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x9b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x792f2c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x9b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x792f2c | 53 |
| expr_107 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x9b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x792f2c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9b, 4) | — | — |
| stmt_110 | StmtNode | call | 0x792f3c | 55 |
| expr_111 | ExprNode | None (ram, 0x791f04, 8), (register, 0x4000, 8), (unique, 0x100005ab, 8), (reg... | — | — |
| stmt_112 | StmtNode | assignment | 0x792f3c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xa2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x792f3c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xa2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x792f3c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xa2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x792f3c | 59 |
| expr_119 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0xa2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x792f3c | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x792f3c | 61 |
| expr_123 | ExprNode | (unique, 0x100005ab, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | load | 0x792f40 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x792f40 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x792f40 | 64 |
| expr_129 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x792f40 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039e, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x792f44 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | load | 0x792f44 | 67 |
| expr_135 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x792f44 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x792f44 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x792f44 | 70 |
| expr_141 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x792f44 | 71 |
| expr_143 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x792f44 | 72 |
| expr_145 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x792f44 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003b6, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x792f5c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x792f68 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41100000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x792f6c | 76 |
| expr_153 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x792f70 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x792f80 | 78 |
| expr_157 | ExprNode | (unique, 0x100003c6, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x792f80 | 79 |
| expr_159 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x792f80 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ee, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x792f84 | 81 |
| expr_163 | ExprNode | (register, 0x51e0, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x792f8c | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x792f8c | 83 |
| expr_167 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x792f8c | 84 |
| expr_169 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x792f8c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x792f8c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x792f8c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x792f8c | 88 |
| expr_177 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x792f8c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_180 | StmtNode | load | 0x792f90 | 90 |
| expr_181 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x792f90 | 91 |
| expr_183 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x792f90 | 92 |
| expr_185 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x792f90 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d6, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x792f94 | 94 |
| expr_189 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x792f98 | 95 |
| expr_191 | ExprNode | None (ram, 0x792fa8, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x792fa0 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x98cfcc, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x792fa4 | 97 |
| expr_195 | ExprNode | None (ram, 0x7930b4, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x792fa8 | 98 |
| expr_197 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x792fa8 | 99 |
| expr_199 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x792fa8 | 100 |
| expr_201 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x792fa8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x792fa8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x792fa8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x792fa8 | 104 |
| expr_209 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x792fa8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x792fac | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x792fb8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x792fbc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x792fbc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x792fbc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x792fc0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x3f800000, 4) | — | — |
| stmt_224 | StmtNode | call | 0x792fc4 | 112 |
| expr_225 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_226 | StmtNode | assignment | 0x792fc4 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x792fc4 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x792fc4 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x792fc4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x118, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x792fc4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x118, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x792fc4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x118, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x792fc4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x118, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x792fc4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x118, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x792fc4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000596, 4), (const, 0x118, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x792fc4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x1000059a, 4), (const, 0x118, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x792fc4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x118, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x792fc4 | 124 |
| expr_249 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x118, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x792fc4 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x118, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x792fc4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000596, 4) (register, 0x5180, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x792fc4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000059a, 4) (register, 0x51c0, 4) | — | — |
| stmt_256 | StmtNode | load | 0x792fc8 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000506, 8) | — | — |
| stmt_258 | StmtNode | load | 0x792fc8 | 129 |
| expr_259 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x792fc8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x792fc8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x792fc8 | 132 |
| expr_265 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x792fc8 | 133 |
| expr_267 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x792fc8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000506, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x792fc8 | 135 |
| expr_271 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003ee, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x792fd0 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x792fd0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x792fd0 | 138 |
| expr_277 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x792fd0 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fe, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x792fd8 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x792fdc | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x792fe0 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_286 | StmtNode | call | 0x792fe8 | 143 |
| expr_287 | ExprNode | None (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_288 | StmtNode | assignment | 0x792fe8 | 144 |
| expr_289 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (const, 0x142, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x792fe8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x142, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x792fe8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x142, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x792fe8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x142, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x792fe8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x142, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x792fe8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x142, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x792fe8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x142, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x792fe8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x142, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x792fe8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x142, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x792fe8 | 153 |
| expr_307 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x142, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x792fe8 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x142, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x792fe8 | 155 |
| expr_311 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | load | 0x792fec | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x792fec | 157 |
| expr_315 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x792fec | 158 |
| expr_317 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x792fec | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040e, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x792ff4 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x792ff8 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff58, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | load | 0x793000 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x793000 | 163 |
| expr_327 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x793000 | 164 |
| expr_329 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x793000 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041e, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x793008 | 166 |
| expr_333 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x793008 | 167 |
| expr_335 | ExprNode | None (ram, 0x793014, 1), (unique, 0x2b00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x79300c | 168 |
| expr_337 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x793010 | 169 |
| expr_339 | ExprNode | None (ram, 0x793024, 1) | — | — |
| stmt_340 | StmtNode | load | 0x793014 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x793014 | 171 |
| expr_343 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x793014 | 172 |
| expr_345 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x793014 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042e, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x793018 | 174 |
| expr_349 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x79301c | 175 |
| expr_351 | ExprNode | None (ram, 0x79302c, 1), (register, 0x100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x793020 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x79302c | 177 |
| expr_355 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x79302c | 178 |
| expr_357 | ExprNode | (unique, 0x1000059e, 4) (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x793030 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_360 | StmtNode | assignment | 0x793030 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x793030 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff40, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x793030 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x1000059e, 4), (register, 0x5000, 4)... | — | — |
| stmt_366 | StmtNode | assignment | 0x793038 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff40, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x79303c | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x793040 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x793044 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x793048 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x79304c | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_378 | StmtNode | load | 0x793058 | 189 |
| expr_379 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x793058 | 190 |
| expr_381 | ExprNode | (unique, 0x10000266, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x793058 | 191 |
| expr_383 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x793058 | 192 |
| expr_385 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000043e, 8), (const, 0x32, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x79305c | 193 |
| expr_387 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1be, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x79305c | 194 |
| expr_389 | ExprNode | (register, 0x4050, 8) (unique, 0x78c00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x79305c | 195 |
| expr_391 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x793064 | 196 |
| expr_393 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x30, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x793064 | 197 |
| expr_395 | ExprNode | None (ram, 0x7930a4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x79306c | 198 |
| expr_397 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x79306c | 199 |
| expr_399 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x793074 | 200 |
| expr_401 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x800000000041, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x793078 | 201 |
| expr_403 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x793078 | 202 |
| expr_405 | ExprNode | None (ram, 0x7930ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x79307c | 203 |
| expr_407 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x79307c | 204 |
| expr_409 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x793080 | 205 |
| expr_411 | ExprNode | (register, 0x4060, 8) (register, 0x4058, 8), (const, 0xc000000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x793088 | 206 |
| expr_413 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x98d038, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x79308c | 207 |
| expr_415 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x79308c | 208 |
| expr_417 | ExprNode | None (ram, 0x7930b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x793090 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x26, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x793094 | 210 |
| expr_421 | ExprNode | None (ram, 0x7930a4, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x79309c | 211 |
| expr_423 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x98d014, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x7930a0 | 212 |
| expr_425 | ExprNode | None (ram, 0x7930b4, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7930a4 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x253, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x7930a8 | 214 |
| expr_429 | ExprNode | None (ram, 0x792f9c, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7930b0 | 215 |
| expr_431 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x98d05c, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7930b4 | 216 |
| expr_433 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_434 | StmtNode | load | 0x7930b8 | 217 |
| expr_435 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7930b8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000276, 8) (register, 0x40e0, 8), (register, 0x40d0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7930b8 | 219 |
| expr_439 | ExprNode | (unique, 0x1000044e, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7930b8 | 220 |
| expr_441 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (unique, 0x10000276, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7930b8 | 221 |
| expr_443 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x1000044e, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7930b8 | 222 |
| expr_445 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005c3, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7930c0 | 223 |
| expr_447 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x7930c0 | 224 |
| expr_449 | ExprNode | None (ram, 0x7931b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x7930c4 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_452 | StmtNode | call | 0x7930cc | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (ram, 0x792d38, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_454 | StmtNode | assignment | 0x7930cc | 227 |
| expr_455 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7930cc | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x1f7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7930cc | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x1f7, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7930cc | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1f7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7930cc | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5040, 4), (const, 0x1f7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7930cc | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1f7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7930cc | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1f7, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7930cc | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x792ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x792ed4 | (unique, 0x10000136, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x792ed4 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 3 | 0x792ed4 | (unique, 0x10000496, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x792ed4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000496, 8), (const, 0x18, 8) | inferred |
| 5 | 0x792ed8 | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x792ed8 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 7 | 0x792ed8 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x792ed8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a6, 8), (const, 0x8, 8) | inferred |
| 9 | 0x792edc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x792edc | (unique, 0x10000156, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x792edc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000156, 8), (const, 0x64, 8) | inferred |
| 12 | 0x792ee4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x792ee8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x792eec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x792eec | (unique, 0x3b500, 8) = phi((unique, 0x10000576, 8), (unique, 0x1000057e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000576, 8), (unique, 0x1000057e, 8) | inferred |
| 16 | 0x792eec | (unique, 0x10000576, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000576, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x792eec | (unique, 0x1000057e, 8) = copy((unique, 0x100005a2, 8)) | (unique, 0x1000057e, 8) | (unique, 0x100005a2, 8) | inferred |
| 18 | 0x792eec | (unique, 0x100005a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a2, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x792ef0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004b6, 8) | exact |
| 20 | 0x792ef0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x792ef0 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x792ef0 | (unique, 0x10000176, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x792ef0 | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x792ef0 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 25 | 0x792ef0 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 26 | 0x792ef0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000036e, 8), (const, 0x4, 8) | inferred |
| 27 | 0x792ef4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x792ef4 | (unique, 0x10000186, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x792ef4 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 30 | 0x792ef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037e, 8), (const, 0x8, 8) | inferred |
| 31 | 0x792f00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 32 | 0x792f04 | (register, 0x4008, 1) = int_and((unique, 0x10000122, 1), (const, 0x1, 1)) | (register, 0x4008, 1) | (unique, 0x10000122, 1), (const, 0x1, 1) | inferred |
| 33 | 0x792f14 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (unique, 0x100005aa, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 34 | 0x792f14 | (unique, 0x10000122, 1) = int_right((unique, 0x10000124, 1), (const, 0x3, 4)) | (unique, 0x10000122, 1) | (unique, 0x10000124, 1), (const, 0x3, 4) | inferred |
| 35 | 0x792f14 | (unique, 0x10000124, 1) = subpiece((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x10000124, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 36 | 0x792f14 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x88, 4) | inferred |
| 37 | 0x792f14 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x88, 4) | inferred |
| 38 | 0x792f14 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x88, 4) | inferred |
| 39 | 0x792f14 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x88, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x88, 4) | inferred |
| 40 | 0x792f14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x88, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x88, 4) | inferred |
| 41 | 0x792f14 | (unique, 0x100005aa, 1) = cast((register, 0x4008, 1)) | (unique, 0x100005aa, 1) | (register, 0x4008, 1) | inferred |
| 42 | 0x792f18 | if ((register, 0x4000, 1)) goto (ram, 0x793214, 1) |  | (ram, 0x793214, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x792f20 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x792f20 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x792f20 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 46 | 0x792f20 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x792f20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ce, 8), (const, 0x18, 8) | inferred |
| 48 | 0x792f24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 49 | 0x792f2c | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x792f2c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x9b, 4) | inferred |
| 51 | 0x792f2c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x9b, 4) | inferred |
| 52 | 0x792f2c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x9b, 4) | inferred |
| 53 | 0x792f2c | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x9b, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x9b, 4) | inferred |
| 54 | 0x792f2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9b, 4) | inferred |
| 55 | 0x792f3c | (ram, 0x791f04, 8)((register, 0x4000, 8), (unique, 0x100005ab, 8), (register, 0x5000, 4)) |  | (ram, 0x791f04, 8), (register, 0x4000, 8), (unique, 0x100005ab, 8),... | inferred |
| 56 | 0x792f3c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xa2, 4) | inferred |
| 57 | 0x792f3c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xa2, 4) | inferred |
| 58 | 0x792f3c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xa2, 4) | inferred |
| 59 | 0x792f3c | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0xa2, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0xa2, 4) | inferred |
| 60 | 0x792f3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa2, 4) | inferred |
| 61 | 0x792f3c | (unique, 0x100005ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100005ab, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 62 | 0x792f40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x792f40 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 64 | 0x792f40 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 65 | 0x792f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039e, 8), (const, 0x8, 8) | inferred |
| 66 | 0x792f44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 67 | 0x792f44 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 68 | 0x792f44 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 69 | 0x792f44 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 70 | 0x792f44 | (unique, 0x100001de, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 71 | 0x792f44 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 72 | 0x792f44 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 73 | 0x792f44 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b6, 8), (const, 0x8, 8) | inferred |
| 74 | 0x792f5c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x792f68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41100000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41100000, 4) | inferred |
| 76 | 0x792f6c | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x792f70 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x792f80 | (unique, 0x100003c6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100003c6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 79 | 0x792f80 | (unique, 0x100004ee, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 80 | 0x792f80 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ee, 8), (const, 0x8, 8) | inferred |
| 81 | 0x792f84 | (register, 0x51e0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x792f8c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x792f8c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x792f8c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 85 | 0x792f8c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 86 | 0x792f8c | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 87 | 0x792f8c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 88 | 0x792f8c | (ram, 0x98cfc8, 4) = phi((ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | inferred |
| 89 | 0x792f8c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 90 | 0x792f90 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x792f90 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 92 | 0x792f90 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 93 | 0x792f90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d6, 8), (const, 0x4, 8) | inferred |
| 94 | 0x792f94 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x792f98 | branch((ram, 0x792fa8, 1)) |  | (ram, 0x792fa8, 1) | inferred |
| 96 | 0x792fa0 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x98cfcc, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x98cfcc, 8) | inferred |
| 97 | 0x792fa4 | branch((ram, 0x7930b4, 1)) |  | (ram, 0x7930b4, 1) | inferred |
| 98 | 0x792fa8 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x792fa8 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x792fa8 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 101 | 0x792fa8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 102 | 0x792fa8 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 103 | 0x792fa8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 104 | 0x792fa8 | (ram, 0x98cfc8, 4) = phi((ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | inferred |
| 105 | 0x792fa8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 106 | 0x792fac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 107 | 0x792fb8 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x792fbc | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 109 | 0x792fbc | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x792fbc | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x792fc0 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x3f800000, 4) | inferred |
| 112 | 0x792fc4 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x792fc4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 114 | 0x792fc4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 115 | 0x792fc4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 116 | 0x792fc4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x118, 4) | inferred |
| 117 | 0x792fc4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x118, 4) | inferred |
| 118 | 0x792fc4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x118, 4) | inferred |
| 119 | 0x792fc4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x118, 4) | inferred |
| 120 | 0x792fc4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x118, 4) | inferred |
| 121 | 0x792fc4 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000596, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000596, 4), (const, 0x118, 4) | inferred |
| 122 | 0x792fc4 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x1000059a, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000059a, 4), (const, 0x118, 4) | inferred |
| 123 | 0x792fc4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x118, 4) | inferred |
| 124 | 0x792fc4 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x118, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x118, 4) | inferred |
| 125 | 0x792fc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x118, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x118, 4) | inferred |
| 126 | 0x792fc4 | (unique, 0x10000596, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000596, 4) | (register, 0x5180, 4) | inferred |
| 127 | 0x792fc4 | (unique, 0x1000059a, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000059a, 4) | (register, 0x51c0, 4) | inferred |
| 128 | 0x792fc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000506, 8) | exact |
| 129 | 0x792fc8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x792fc8 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x792fc8 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x792fc8 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 133 | 0x792fc8 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 134 | 0x792fc8 | (unique, 0x10000506, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 135 | 0x792fc8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ee, 8), (const, 0x4, 8) | inferred |
| 136 | 0x792fd0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x792fd0 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x792fd0 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 139 | 0x792fd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fe, 8), (const, 0x8, 8) | inferred |
| 140 | 0x792fd8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x792fdc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 142 | 0x792fe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 143 | 0x792fe8 | (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x1, 1), (unique, 0x100005b3, 8)) |  | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 144 | 0x792fe8 | (register, 0x4010, 8) = indirect((unique, 0x23700, 8), (const, 0x142, 4)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (const, 0x142, 4) | inferred |
| 145 | 0x792fe8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x142, 4) | inferred |
| 146 | 0x792fe8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x142, 4) | inferred |
| 147 | 0x792fe8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x142, 4) | inferred |
| 148 | 0x792fe8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x142, 4) | inferred |
| 149 | 0x792fe8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x142, 4) | inferred |
| 150 | 0x792fe8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x142, 4) | inferred |
| 151 | 0x792fe8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x142, 4) | inferred |
| 152 | 0x792fe8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x142, 4) | inferred |
| 153 | 0x792fe8 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x142, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x142, 4) | inferred |
| 154 | 0x792fe8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x142, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x142, 4) | inferred |
| 155 | 0x792fe8 | (unique, 0x100005b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b3, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x792fec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x792fec | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 158 | 0x792fec | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 159 | 0x792fec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040e, 8), (const, 0x8, 8) | inferred |
| 160 | 0x792ff4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x792ff8 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x793000 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x793000 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 164 | 0x793000 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 165 | 0x793000 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041e, 8), (const, 0x8, 8) | inferred |
| 166 | 0x793008 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x793008 | if ((unique, 0x2b00, 1)) goto (ram, 0x793014, 1) |  | (ram, 0x793014, 1), (unique, 0x2b00, 1) | inferred |
| 168 | 0x79300c | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 169 | 0x793010 | branch((ram, 0x793024, 1)) |  | (ram, 0x793024, 1) | inferred |
| 170 | 0x793014 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x793014 | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 172 | 0x793014 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 173 | 0x793014 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042e, 8), (const, 0x8, 8) | inferred |
| 174 | 0x793018 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x79301c | if ((register, 0x100, 1)) goto (ram, 0x79302c, 1) |  | (ram, 0x79302c, 1), (register, 0x100, 1) | inferred |
| 176 | 0x793020 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x79302c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 178 | 0x79302c | (unique, 0x1000059e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000059e, 4) | (register, 0x5020, 4) | inferred |
| 179 | 0x793030 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 180 | 0x793030 | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 8) | inferred |
| 181 | 0x793030 | (stack, 0xffffffffffffff44, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 8) | inferred |
| 182 | 0x793030 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x1000059e, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000059e, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x793038 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff40, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x0, 4) | inferred |
| 184 | 0x79303c | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff44, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | inferred |
| 185 | 0x793040 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4) | inferred |
| 186 | 0x793044 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3eaaaaab, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3eaaaaab, 4) | inferred |
| 187 | 0x793048 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3eaaaaab, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3eaaaaab, 4) | inferred |
| 188 | 0x79304c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3eaaaaab, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3eaaaaab, 4) | inferred |
| 189 | 0x793058 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 190 | 0x793058 | (unique, 0x10000266, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 191 | 0x793058 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 192 | 0x793058 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000043e, 8), (const, 0x32, 8) | inferred |
| 193 | 0x79305c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1be, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1be, 4) | exact |
| 194 | 0x79305c | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 195 | 0x79305c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 196 | 0x793064 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x30, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x30, 4) | inferred |
| 197 | 0x793064 | if ((unique, 0x1d00, 1)) goto (ram, 0x7930a4, 1) |  | (ram, 0x7930a4, 1), (unique, 0x1d00, 1) | inferred |
| 198 | 0x79306c | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 199 | 0x79306c | (register, 0x4058, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4058, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 200 | 0x793074 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x800000000041, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x800000000041, 8) | inferred |
| 201 | 0x793078 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 202 | 0x793078 | if ((unique, 0x31400, 1)) goto (ram, 0x7930ac, 1) |  | (ram, 0x7930ac, 1), (unique, 0x31400, 1) | inferred |
| 203 | 0x79307c | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 204 | 0x79307c | (register, 0x4058, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4058, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 205 | 0x793080 | (register, 0x4060, 8) = int_and((register, 0x4058, 8), (const, 0xc000000, 8)) | (register, 0x4060, 8) | (register, 0x4058, 8), (const, 0xc000000, 8) | inferred |
| 206 | 0x793088 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x98d038, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x98d038, 8) | inferred |
| 207 | 0x79308c | (unique, 0x31400, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 208 | 0x79308c | if ((unique, 0x31400, 1)) goto (ram, 0x7930b4, 1) |  | (ram, 0x7930b4, 1), (unique, 0x31400, 1) | inferred |
| 209 | 0x793090 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x26, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x26, 8) | inferred |
| 210 | 0x793094 | if ((register, 0x108, 1)) goto (ram, 0x7930a4, 1) |  | (ram, 0x7930a4, 1), (register, 0x108, 1) | inferred |
| 211 | 0x79309c | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x98d014, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x98d014, 8) | inferred |
| 212 | 0x7930a0 | branch((ram, 0x7930b4, 1)) |  | (ram, 0x7930b4, 1) | inferred |
| 213 | 0x7930a4 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x253, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x253, 4) | inferred |
| 214 | 0x7930a8 | if ((register, 0x108, 1)) goto (ram, 0x792f9c, 1) |  | (ram, 0x792f9c, 1), (register, 0x108, 1) | inferred |
| 215 | 0x7930b0 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x98d05c, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x98d05c, 8) | inferred |
| 216 | 0x7930b4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 217 | 0x7930b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 218 | 0x7930b8 | (unique, 0x10000276, 8) = (register, 0x40e0, 8) + (register, 0x40d0, 8) | (unique, 0x10000276, 8) | (register, 0x40e0, 8), (register, 0x40d0, 8) | exact |
| 219 | 0x7930b8 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7930b8 | (unique, 0x100005c3, 8) = (unique, 0x100005bb, 8) + (unique, 0x10000276, 8) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (unique, 0x10000276, 8) | exact |
| 221 | 0x7930b8 | (unique, 0x100005bb, 8) = cast((unique, 0x1000044e, 8)) | (unique, 0x100005bb, 8) | (unique, 0x1000044e, 8) | inferred |
| 222 | 0x7930b8 | (unique, 0xe300, 8) = cast((unique, 0x100005c3, 8)) | (unique, 0xe300, 8) | (unique, 0x100005c3, 8) | inferred |
| 223 | 0x7930c0 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 224 | 0x7930c0 | if ((unique, 0x31500, 1)) goto (ram, 0x7931b0, 1) |  | (ram, 0x7931b0, 1), (unique, 0x31500, 1) | inferred |
| 225 | 0x7930c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 226 | 0x7930cc | (register, 0x5000, 4) = (ram, 0x792d38, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) | (register, 0x5000, 4) | (ram, 0x792d38, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 227 | 0x7930cc | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 228 | 0x7930cc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1f7, 4) | inferred |
| 229 | 0x7930cc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1f7, 4) | inferred |
| 230 | 0x7930cc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1f7, 4) | inferred |
| 231 | 0x7930cc | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x1f7, 4) | inferred |
| 232 | 0x7930cc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f7, 4) | inferred |
| 233 | 0x7930cc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f7, 4) | inferred |
| 234 | 0x7930cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f7, 4) | inferred |
| 235 | 0x7930cc | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x1f7, 4) | inferred |
| 236 | 0x7930cc | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x1f7, 4) | inferred |
| 237 | 0x7930cc | (ram, 0x98cfc8, 4) = indirect((unique, 0x49a00, 4), (const, 0x1f7, 4)) | (ram, 0x98cfc8, 4) | (unique, 0x49a00, 4), (const, 0x1f7, 4) | inferred |
| 238 | 0x7930cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f7, 4) | inferred |
| 239 | 0x7930d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x7930d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 241 | 0x7930e0 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 242 | 0x7930e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x7930e4 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7930e4 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7930e4 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7930e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053e, 8), (const, 0x18, 8) | inferred |
| 247 | 0x7930ec | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x7930f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 249 | 0x7930f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 250 | 0x7930f8 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 251 | 0x7930fc | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 252 | 0x7930fc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 253 | 0x7930fc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 254 | 0x7930fc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 255 | 0x7930fc | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x1000058e, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x1000058e, 4), (const, 0x227, 4) | inferred |
| 256 | 0x7930fc | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x10000592, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x10000592, 4), (const, 0x227, 4) | inferred |
| 257 | 0x7930fc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x227, 4) | inferred |
| 258 | 0x7930fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x227, 4) | inferred |
| 259 | 0x7930fc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x227, 4) | inferred |
| 260 | 0x7930fc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x227, 4) | inferred |
| 261 | 0x7930fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x227, 4) | inferred |
| 262 | 0x7930fc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x227, 4) | inferred |
| 263 | 0x7930fc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x227, 4) | inferred |
| 264 | 0x7930fc | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x227, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x227, 4) | inferred |
| 265 | 0x7930fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x227, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x227, 4) | inferred |
| 266 | 0x7930fc | (unique, 0x1000058e, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000058e, 4) | (register, 0x5180, 4) | inferred |
| 267 | 0x7930fc | (unique, 0x10000592, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000592, 4) | (register, 0x51c0, 4) | inferred |
| 268 | 0x79310c | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x100005cb, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x100005cb, 8), (VARIABLE, 0x0, 12) | inferred |
| 269 | 0x79310c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 270 | 0x79310c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 271 | 0x79310c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 272 | 0x79310c | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5000, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (const, 0x230, 4) | inferred |
| 273 | 0x79310c | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5020, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (const, 0x230, 4) | inferred |
| 274 | 0x79310c | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5040, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5040, 4), (const, 0x230, 4) | inferred |
| 275 | 0x79310c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x230, 4) | inferred |
| 276 | 0x79310c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x230, 4) | inferred |
| 277 | 0x79310c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x230, 4) | inferred |
| 278 | 0x79310c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x230, 4) | inferred |
| 279 | 0x79310c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x230, 4) | inferred |
| 280 | 0x79310c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x230, 4) | inferred |
| 281 | 0x79310c | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x230, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x230, 4) | inferred |
| 282 | 0x79310c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x230, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x230, 4) | inferred |
| 283 | 0x79310c | (unique, 0x100005cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100005cb, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 284 | 0x793118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x793118 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4a8, 8) | inferred |
| 286 | 0x793124 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x793124 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | inferred |
| 288 | 0x793128 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 289 | 0x79312c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x79312c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 291 | 0x793130 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5040, 4) | inferred |
| 292 | 0x793130 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 293 | 0x793134 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x793134 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 295 | 0x793134 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b6, 8), (const, 0x8, 8) | inferred |
| 296 | 0x793138 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 297 | 0x793138 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 298 | 0x79313c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 299 | 0x79313c | if ((unique, 0x177b00, 1)) goto (ram, 0x793140, 1) |  | (ram, 0x793140, 1), (unique, 0x177b00, 1) | inferred |
| 300 | 0x79313c | (unique, 0x10000586, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000586, 4) | (register, 0x5000, 4) | inferred |
| 301 | 0x79313c | (unique, 0x1000058a, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000058a, 4) | (register, 0x51a0, 4) | inferred |
| 302 | 0x793140 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x793140 | (register, 0x5000, 4) = phi((unique, 0x10000586, 4), (unique, 0x1000058a, 4)) | (register, 0x5000, 4) | (unique, 0x10000586, 4), (unique, 0x1000058a, 4) | inferred |
| 304 | 0x793144 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 305 | 0x793148 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 306 | 0x793148 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x279, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x279, 4) | inferred |
| 307 | 0x793148 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x279, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x279, 4) | inferred |
| 308 | 0x793148 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 309 | 0x793148 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c6, 8), (const, 0x8, 8) | inferred |
| 310 | 0x79314c | if ((unique, 0x10000135, 1)) goto (ram, 0x7931b0, 1) |  | (ram, 0x7931b0, 1), (unique, 0x10000135, 1) | inferred |
| 311 | 0x79314c | (unique, 0x10000135, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x10000135, 1) | (register, 0x4020, 1) | inferred |
| 312 | 0x793150 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 313 | 0x793158 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 314 | 0x793168 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 315 | 0x793170 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 316 | 0x793174 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 317 | 0x793174 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5000, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (const, 0x2a3, 4) | inferred |
| 318 | 0x793174 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5020, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (const, 0x2a3, 4) | inferred |
| 319 | 0x793174 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5040, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5040, 4), (const, 0x2a3, 4) | inferred |
| 320 | 0x793174 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2a3, 4) | inferred |
| 321 | 0x793174 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2a3, 4) | inferred |
| 322 | 0x793174 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2a3, 4) | inferred |
| 323 | 0x793174 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2a3, 4) | inferred |
| 324 | 0x793174 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2a3, 4) | inferred |
| 325 | 0x793174 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2a3, 4) | inferred |
| 326 | 0x793174 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x2a3, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x2a3, 4) | inferred |
| 327 | 0x793174 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a3, 4) | inferred |
| 328 | 0x7931ac | (ram, 0x31c000, 8)((unique, 0x100005d3, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x0, 12)) |  | (ram, 0x31c000, 8), (unique, 0x100005d3, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 329 | 0x7931ac | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 330 | 0x7931ac | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 331 | 0x7931ac | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2d0, 4) | inferred |
| 332 | 0x7931ac | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2d0, 4) | inferred |
| 333 | 0x7931ac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2d0, 4) | inferred |
| 334 | 0x7931ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2d0, 4) | inferred |
| 335 | 0x7931ac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2d0, 4) | inferred |
| 336 | 0x7931ac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2d0, 4) | inferred |
| 337 | 0x7931ac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2d0, 4) | inferred |
| 338 | 0x7931ac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2d0, 4) | inferred |
| 339 | 0x7931ac | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2d0, 4) | inferred |
| 340 | 0x7931ac | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x2d0, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x2d0, 4) | inferred |
| 341 | 0x7931ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d0, 4) | inferred |
| 342 | 0x7931ac | (register, 0x5040, 4) = copy((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 343 | 0x7931ac | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 344 | 0x7931ac | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 345 | 0x7931ac | (unique, 0x100005d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100005d3, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 346 | 0x7931b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x7931b0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x5000, 4), (stack, 0xff... | inferred |
| 348 | 0x7931b0 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (register, 0x5020, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (register, 0x5020, 4), (stack, 0xff... | inferred |
| 349 | 0x7931b0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (register, 0x5040, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (register, 0x5040, 4), (stack, 0xff... | inferred |
| 350 | 0x7931b0 | (stack, 0xffffffffffffff48, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xff... | inferred |
| 351 | 0x7931b0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 352 | 0x7931b0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 353 | 0x7931b0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 354 | 0x7931b0 | (stack, 0xffffffffffffff40, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xff... | inferred |
| 355 | 0x7931b0 | (stack, 0xffffffffffffff44, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xff... | inferred |
| 356 | 0x7931b0 | (ram, 0x98cfc8, 4) = phi((unique, 0x49a00, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (unique, 0x49a00, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | inferred |
| 357 | 0x7931b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 358 | 0x7931b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 359 | 0x7931b4 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0xc, 8) | exact |
| 360 | 0x7931b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x24, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x24, 8) | inferred |
| 361 | 0x7931bc | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 362 | 0x7931c0 | if ((register, 0x108, 1)) goto (ram, 0x792fa8, 1) |  | (ram, 0x792fa8, 1), (register, 0x108, 1) | inferred |
| 363 | 0x7931c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x7931c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 365 | 0x7931cc | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | exact |
| 366 | 0x7931d0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 367 | 0x7931d4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 368 | 0x7931d8 | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 369 | 0x7931dc | if ((register, 0x108, 1)) goto (ram, 0x792f8c, 1) |  | (ram, 0x792f8c, 1), (register, 0x108, 1) | inferred |
| 370 | 0x7931e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x7931e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 372 | 0x7931e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 373 | 0x7931ec | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x7931f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 375 | 0x7931f0 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x32a, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x32a, 4) | inferred |
| 376 | 0x7931f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32a, 4) | inferred |
| 377 | 0x7931f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 378 | 0x7931f4 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 379 | 0x7931f4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 380 | 0x7931f4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 381 | 0x7931f4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 382 | 0x7931f4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x32c, 4) | inferred |
| 383 | 0x7931f4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x32c, 4) | inferred |
| 384 | 0x7931f4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x32c, 4) | inferred |
| 385 | 0x7931f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x32c, 4) | inferred |
| 386 | 0x7931f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x32c, 4) | inferred |
| 387 | 0x7931f4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x32c, 4) | inferred |
| 388 | 0x7931f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x32c, 4) | inferred |
| 389 | 0x7931f4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x32c, 4) | inferred |
| 390 | 0x7931f4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x32c, 4) | inferred |
| 391 | 0x7931f4 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x32c, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x32c, 4) | inferred |
| 392 | 0x7931f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32c, 4) | inferred |
| 393 | 0x7931fc | *((unique, 0x1000047e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047e, 8), (register, 0x5000, 4) | exact |
| 394 | 0x7931fc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 395 | 0x7931fc | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x330, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x330, 4) | inferred |
| 396 | 0x7931fc | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x332, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x332, 4) | inferred |
| 397 | 0x7931fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x330, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x330, 4) | inferred |
| 398 | 0x7931fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x332, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x332, 4) | inferred |
| 399 | 0x7931fc | (unique, 0x10000306, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 400 | 0x7931fc | (unique, 0x1000030e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 401 | 0x7931fc | (unique, 0x1000047e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 402 | 0x7931fc | (unique, 0x282500, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000030e, 8), (const, 0x4, 8) | inferred |
| 403 | 0x793200 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 404 | 0x793200 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x334, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x334, 4) | inferred |
| 405 | 0x793200 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x334, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x334, 4) | inferred |
| 406 | 0x793200 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 407 | 0x793200 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031e, 8), (const, 0x8, 8) | inferred |
| 408 | 0x793204 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 409 | 0x793204 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xca, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xca, 8) | inferred |
| 410 | 0x793208 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 411 | 0x793208 | if ((unique, 0x31500, 1)) goto (ram, 0x79321c, 1) |  | (ram, 0x79321c, 1), (unique, 0x31500, 1) | inferred |
| 412 | 0x79320c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 413 | 0x793210 | branch((ram, 0x793228, 1)) |  | (ram, 0x793228, 1) | inferred |
| 414 | 0x793214 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 415 | 0x793218 | branch((ram, 0x793228, 1)) |  | (ram, 0x793228, 1) | inferred |
| 416 | 0x79321c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 417 | 0x79321c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 418 | 0x793220 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 419 | 0x793228 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 420 | 0x793228 | (ram, 0x98cfc8, 4) = phi((ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | inferred |
| 421 | 0x793228 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 422 | 0x793254 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 423 | 0x793254 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 424 | 0x793254 | (ram, 0x98cfc8, 4) = copy((ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4) | inferred |
| 425 | 0x793254 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x792ea0\n0x792eec"]
    BB1["Block 1\n0x792eec\n0x792eec"]
    BB2["Block 2\n0x792eec\n0x792f18"]
    BB3["Block 3\n0x793214\n0x793218"]
    BB4["Block 4\n0x792f1c\n0x792f88"]
    BB5["Block 5\n0x792f8c\n0x792f98"]
    BB6["Block 6\n0x792fa8\n0x793008"]
    BB7["Block 7\n0x793014\n0x79301c"]
    BB8["Block 8\n0x793020\n0x793020"]
    BB9["Block 9\n0x79302c\n0x79302c"]
    BB10["Block 10\n0x79300c\n0x793010"]
    BB11["Block 11\n0x793030\n0x793064"]
    BB12["Block 12\n0x793068\n0x793078"]
    BB13["Block 13\n0x79307c\n0x79308c"]
    BB14["Block 14\n0x793090\n0x793094"]
    BB15["Block 15\n0x7930a4\n0x7930a8"]
    BB16["Block 16\n0x792f9c\n0x792fa4"]
    BB17["Block 17\n0x7930ac\n0x7930b0"]
    BB18["Block 18\n0x793098\n0x7930a0"]
    BB19["Block 19\n0x7930b4\n0x7930c0"]
    BB20["Block 20\n0x7930c4\n0x79313c"]
    BB21["Block 21\n0x79313c\n0x79313c"]
    BB22["Block 22\n0x793140\n0x79314c"]
    BB23["Block 23\n0x793150\n0x7931ac"]
    BB24["Block 24\n0x7931b0\n0x7931c0"]
    BB25["Block 25\n0x7931c4\n0x7931dc"]
    BB26["Block 26\n0x7931e0\n0x793208"]
    BB27["Block 27\n0x79321c\n0x793224"]
    BB28["Block 28\n0x79320c\n0x793210"]
    BB29["Block 29\n0x793228\n0x793254"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB29
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB6
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB5
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792ea0 | 0x792eec | 0 | 2 |
| 1 | 0x792eec | 0x792eec | 1 | 1 |
| 2 | 0x792eec | 0x792f18 | 2 | 2 |
| 3 | 0x793214 | 0x793218 | 1 | 1 |
| 4 | 0x792f1c | 0x792f88 | 1 | 1 |
| 5 | 0x792f8c | 0x792f98 | 2 | 1 |
| 6 | 0x792fa8 | 0x793008 | 2 | 2 |
| 7 | 0x793014 | 0x79301c | 1 | 2 |
| 8 | 0x793020 | 0x793020 | 1 | 1 |
| 9 | 0x79302c | 0x79302c | 1 | 1 |
| 10 | 0x79300c | 0x793010 | 1 | 1 |
| 11 | 0x793030 | 0x793064 | 3 | 2 |
| 12 | 0x793068 | 0x793078 | 1 | 2 |
| 13 | 0x79307c | 0x79308c | 1 | 2 |
| 14 | 0x793090 | 0x793094 | 1 | 2 |
| 15 | 0x7930a4 | 0x7930a8 | 2 | 2 |
| 16 | 0x792f9c | 0x792fa4 | 1 | 1 |
| 17 | 0x7930ac | 0x7930b0 | 2 | 1 |
| 18 | 0x793098 | 0x7930a0 | 1 | 1 |
| 19 | 0x7930b4 | 0x7930c0 | 4 | 2 |
| 20 | 0x7930c4 | 0x79313c | 1 | 2 |
| 21 | 0x79313c | 0x79313c | 1 | 1 |
| 22 | 0x793140 | 0x79314c | 2 | 2 |
| 23 | 0x793150 | 0x7931ac | 1 | 1 |
| 24 | 0x7931b0 | 0x7931c0 | 3 | 2 |
| 25 | 0x7931c4 | 0x7931dc | 1 | 2 |
| 26 | 0x7931e0 | 0x793208 | 1 | 2 |
| 27 | 0x79321c | 0x793224 | 1 | 1 |
| 28 | 0x79320c | 0x793210 | 1 | 1 |
| 29 | 0x793228 | 0x793254 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x792ea0\n0x792f1b"]
    BB1["Block 1\n0x792f1c\n0x792f8b"]
    BB2["Block 2\n0x792f8c\n0x792f9b"]
    BB3["Block 3\n0x792f9c\n0x792fa7"]
    BB4["Block 4\n0x792fa8\n0x79300b"]
    BB5["Block 5\n0x79300c\n0x793013"]
    BB6["Block 6\n0x793014\n0x79301f"]
    BB7["Block 7\n0x793020\n0x793023"]
    BB8["Block 8\n0x793024\n0x79302b"]
    BB9["Block 9\n0x79302c\n0x79302f"]
    BB10["Block 10\n0x793030\n0x793067"]
    BB11["Block 11\n0x793068\n0x79307b"]
    BB12["Block 12\n0x79307c\n0x79308f"]
    BB13["Block 13\n0x793090\n0x793097"]
    BB14["Block 14\n0x793098\n0x7930a3"]
    BB15["Block 15\n0x7930a4\n0x7930ab"]
    BB16["Block 16\n0x7930ac\n0x7930b3"]
    BB17["Block 17\n0x7930b4\n0x7930c3"]
    BB18["Block 18\n0x7930c4\n0x79314f"]
    BB19["Block 19\n0x793150\n0x7931af"]
    BB20["Block 20\n0x7931b0\n0x7931c3"]
    BB21["Block 21\n0x7931c4\n0x7931df"]
    BB22["Block 22\n0x7931e0\n0x79320b"]
    BB23["Block 23\n0x79320c\n0x793213"]
    BB24["Block 24\n0x793214\n0x79321b"]
    BB25["Block 25\n0x79321c\n0x793227"]
    BB26["Block 26\n0x793228\n0x793257"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x792ea0 | 0x792f1b | 31 |
| 1 | 0x792f1c | 0x792f8b | 28 |
| 2 | 0x792f8c | 0x792f9b | 4 |
| 3 | 0x792f9c | 0x792fa7 | 3 |
| 4 | 0x792fa8 | 0x79300b | 25 |
| 5 | 0x79300c | 0x793013 | 2 |
| 6 | 0x793014 | 0x79301f | 3 |
| 7 | 0x793020 | 0x793023 | 1 |
| 8 | 0x793024 | 0x79302b | 2 |
| 9 | 0x79302c | 0x79302f | 1 |
| 10 | 0x793030 | 0x793067 | 14 |
| 11 | 0x793068 | 0x79307b | 5 |
| 12 | 0x79307c | 0x79308f | 5 |
| 13 | 0x793090 | 0x793097 | 2 |
| 14 | 0x793098 | 0x7930a3 | 3 |
| 15 | 0x7930a4 | 0x7930ab | 2 |
| 16 | 0x7930ac | 0x7930b3 | 2 |
| 17 | 0x7930b4 | 0x7930c3 | 4 |
| 18 | 0x7930c4 | 0x79314f | 35 |
| 19 | 0x793150 | 0x7931af | 24 |
| 20 | 0x7931b0 | 0x7931c3 | 5 |
| 21 | 0x7931c4 | 0x7931df | 7 |
| 22 | 0x7931e0 | 0x79320b | 11 |
| 23 | 0x79320c | 0x793213 | 2 |
| 24 | 0x793214 | 0x79321b | 2 |
| 25 | 0x79321c | 0x793227 | 3 |
| 26 | 0x793228 | 0x793257 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 11 | 17 |
| 14 | 18 |
| 11 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 19 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 2 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pCentreOfBuoyancy | CVector * |
| parameter | fBouyConst | float |
| parameter | bCollidingWithMap | bool |
| parameter | pBuoyancyForce | CVector * |
| parameter | this | cBuoyancy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x791f04, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x792d38, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x1000047e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessBuoyancyBoat["ProcessBuoyancyBoat"]
    ProcessBuoyancyBoat_caller["ProcessBuoyancyBoat"]
    ProcessBuoyancyBoat_caller --> ProcessBuoyancyBoat
    GetWaterLevel_callee["GetWaterLevel"]
    ProcessBuoyancyBoat -->|"call"| GetWaterLevel_callee
    operator__callee["operator="]
    ProcessBuoyancyBoat -->|"call"| operator__callee
    PreCalcSetup_callee["PreCalcSetup"]
    ProcessBuoyancyBoat -->|"call"| PreCalcSetup_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessBuoyancyBoat -->|"call"| Multiply3x3_callee
    GetWaterLevel_callee["GetWaterLevel"]
    ProcessBuoyancyBoat -->|"call"| GetWaterLevel_callee
    SimpleSumBuoyancyData_callee["SimpleSumBuoyancyData"]
    ProcessBuoyancyBoat -->|"call"| SimpleSumBuoyancyData_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessBuoyancyBoat -->|"call"| Multiply3x3_callee
    GetSpeed_callee["GetSpeed"]
    ProcessBuoyancyBoat -->|"call"| GetSpeed_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessBuoyancyBoat -->|"call"| Multiply3x3_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessBuoyancyBoat -->|"call"| ApplyTurnForce_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessBuoyancyBoat -->|"call"| Multiply3x3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBuoyancyBoat` | `cBuoyancy` | `0x320be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x792f14` | No | Yes | GetWaterLevel |
| `operator=` | `CMatrix` | `0x323730` | `0x792f2c` | No | Yes | operator= |
| `PreCalcSetup` | `cBuoyancy` | `0x791f04` | `0x792f3c` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x792fc4` | No | Yes | Multiply3x3 |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x792fe8` | No | Yes | GetWaterLevel |
| `SimpleSumBuoyancyData` | `cBuoyancy` | `0x792d38` | `0x7930cc` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x7930fc` | No | Yes | Multiply3x3 |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x79310c` | No | Yes | GetSpeed |
| `Multiply3x3` | `—` | `0x31b400` | `0x793174` | No | Yes | Multiply3x3 |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7931ac` | No | Yes | ApplyTurnForce |
| `Multiply3x3` | `—` | `0x31b400` | `0x7931f4` | No | Yes | Multiply3x3 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9416a0` | — | — | DATA | No | Yes |
| `0x320bec` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | COMPUTED_CALL | Yes | Yes |
| `0x885230` | — | — | INDIRECTION | No | Yes |
| `0x904f68` | — | — | DATA | No | Yes |

## Class Context: `cBuoyancy`

```mermaid
classDiagram
    class cBuoyancy {
        CVector Pos
        CMatrix mat
        CPhysical * pObject
        CVector ShipPos
        float fWaterLevel
        ProcessBuoyancyBoat()
        ProcessBuoyancy()
        ProcessBuoyancy()
        PreCalcSetup()
        AddSplashParticles()
    }
    note "No inheritance relations found"
```

