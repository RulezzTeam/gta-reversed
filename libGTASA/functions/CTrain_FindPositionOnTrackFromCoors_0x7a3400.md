# Function: `FindPositionOnTrackFromCoors`

> **Qualified Name:** `CTrain::FindPositionOnTrackFromCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3400` |
| **Signature** | `void FindPositionOnTrackFromCoors(CTrain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 280 |
| **Body Range** | `0x7a3400` .. `0x7a385f` |

## Function Metadata

**Comment:**

train.cpp:2942
DWARF DIE: 119a8c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FindPositionOnTrackFromCoors(CTrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a3400
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void FindPositionOnTrackFromCoors(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CTrain * | CTrain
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
 * TYPE: CTrainNode * | CTrainNode
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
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
 * TYPE: short * | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2942
   DWARF DIE: 119a8c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FindPositionOnTrackFromCoors(CTrain * this) */

void __thiscall CTrain::FindPositionOnTrackFromCoors(CTrain *this)

{
  short *psVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  CTrainNode *pCVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  CMatrix *pCVar12;
  long lVar13;
  long lVar14;
  CTrainNode *pCVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CEntity *pCStack_e8;
  CColPoint CStack_e0;
  CVector local_b0;
  
                    /* Unresolved local var: Int32 TrackNode@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float DistAlongSegment@[???]
                       Unresolved local var: Int32 OtherTrackNode@[???]
                       Unresolved local var: CVector Coors1@[???]
                       Unresolved local var: CVector Coors2@[???]
                       Unresolved local var: CVector TrainCoors@[???]
                       Unresolved local var: CVector PointOnLine@[???] */
  uVar11 = (ulong)this->TrainType;
  uVar10 = (ulong)(uint)NumTrackNodes[uVar11];
  if (0 < NumTrackNodes[uVar11]) {
    lVar13 = 0;
    lVar14 = 0;
    do {
      pCVar15 = pTrackNodes[uVar11];
      lVar14 = lVar14 + 1;
      iVar3 = 0;
      iVar8 = (int)uVar10;
      if (iVar8 != 0) {
        iVar3 = (int)lVar14 / iVar8;
      }
      iVar3 = (int)lVar14 - iVar3 * iVar8;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
      psVar1 = (short *)((long)&pCVar15->CoorX + lVar13);
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
      pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar12->tx;
      }
      fVar18 = (pCVar2->m_translate).super_RwV3d.x;
      fVar5 = (pCVar2->m_translate).super_RwV3d.y;
      fVar21 = (float)(int)psVar1[1] * 0.125;
      fVar4 = (float)(int)pCVar15[iVar3].CoorY * 0.125;
      local_b0.super_RwV3d.x = (float)(int)*psVar1 * 0.125;
      fVar22 = (float)(int)pCVar15[iVar3].CoorX * 0.125;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar20 = fVar21 - fVar4;
      fVar19 = local_b0.super_RwV3d.x - fVar22;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar4 = fVar4 - fVar21;
      fVar22 = fVar22 - local_b0.super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar19 = SQRT(fVar20 * fVar20 + fVar19 * fVar19 + 0.0);
      fVar19 = (fVar4 * (fVar5 - fVar21) + (fVar18 - local_b0.super_RwV3d.x) * fVar22 + 0.0) /
               (fVar19 * fVar19);
      if ((0.001 < fVar19) && (fVar19 < 1.001)) {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: float light1@[???]
                       Unresolved local var: float light2@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar5 = (fVar21 + fVar19 * fVar4) - fVar5;
        fVar18 = (local_b0.super_RwV3d.x + fVar19 * fVar22) - fVar18;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar21 = fVar19 * 0.0 + 0.0;
        if (SQRT(fVar5 * fVar5 + fVar18 * fVar18 + fVar21 * fVar21) < 3.0) {
                    /* Begin: lexical_block_10_3
                       Unresolved local var: float WagonLength@[???]
                       Unresolved local var: bool bDir@[???]
                       Begin: inline float GetLengthFromStart(CTrainNode * this) */
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
          fVar5 = (float)NEON_ucvtf((uint)*(ushort *)((long)&pCVar15->LengthFromStart + lVar13));
          fVar21 = (float)NEON_ucvtf((uint)pCVar15[iVar3].LengthFromStart);
          fVar5 = fVar5 / 3.0 + (fVar21 / 3.0 - fVar5 / 3.0) * fVar19;
          this->PositionOnTrack = fVar5;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          fVar5 = fVar5 + ((CModelInfo::ms_modelInfoPtrs
                            [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->
                            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
                          (CModelInfo::ms_modelInfoPtrs
                           [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->
                           m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y) *
                          -0.5;
          this->PositionOnTrack = fVar5;
          if (fVar5 < 0.0) {
            this->PositionOnTrack = fVar5 + TotalLengthOfTrack[uVar11];
          }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar21 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
          fVar18 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
          fVar19 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar5 = SQRT(fVar18 * fVar18 + fVar21 * fVar21 + fVar19 * fVar19);
          this->LinearSpeed = fVar5;
          if (((ushort)this->m_nTrainFlags >> 6 & 1) !=
              (ushort)(0.0 < fVar4 * fVar18 + fVar21 * fVar22 + fVar19 * 0.0)) {
            return;
          }
          this->LinearSpeed = -fVar5;
          return;
        }
                    /* Begin: inline uint8 GetLightingFromCollision(CTrainNode * this)
                       Unresolved local var: bool ReturnValue@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???] */
        if ((&pCVar15->bLightingHasBeenCalculated)[lVar13] == false) {
          local_b0.super_RwV3d.y = (float)(int)psVar1[1] * 0.125;
          local_b0.super_RwV3d.z =
               (float)(int)*(short *)((long)&pCVar15->CoorZ + lVar13) * 0.125 + 1.0;
          bVar6 = CWorld::ProcessVerticalLine
                            (&local_b0,-1000.0,&CStack_e0,&pCStack_e8,true,false,false,false,false,
                             false,(CStoredCollPoly *)0x0);
          if (bVar6) {
            uVar9 = (uint)CStack_e0.m_dataB.m_lighting;
            (&pCVar15->lighting)[lVar13] = CStack_e0.m_dataB.m_lighting;
            (&pCVar15->bLightingHasBeenCalculated)[lVar13] = true;
          }
          else {
            uVar9 = 0x48;
          }
          uVar11 = (ulong)this->TrainType;
        }
        else {
          uVar9 = (uint)(&pCVar15->lighting)[lVar13];
        }
                    /* Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: float fNight@[???] */
                    /* Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
        pCVar15 = pTrackNodes[uVar11];
        fVar22 = ((float)(uVar9 & 0xf) * 0.5) / 15.0;
        uVar16 = SUB42(CCustomBuildingDNPipeline::m_fDNBalanceParam,0);
        uVar17 = (undefined2)((uint)CCustomBuildingDNPipeline::m_fDNBalanceParam >> 0x10);
                    /* Begin: inline uint8 GetLightingFromCollision(CTrainNode * this)
                       Unresolved local var: bool ReturnValue@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???] */
        fVar22 = (fVar22 - fVar22 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
                 (((float)(uVar9 >> 4) * 0.5) / 15.0) * CCustomBuildingDNPipeline::m_fDNBalanceParam
        ;
        if (pCVar15[iVar3].bLightingHasBeenCalculated == false) {
          pCVar7 = pCVar15 + iVar3;
          local_b0.super_RwV3d.x = (float)(int)pCVar7->CoorX * 0.125;
          local_b0.super_RwV3d.y = (float)(int)pCVar7->CoorY * 0.125;
          local_b0.super_RwV3d.z = (float)(int)pCVar7->CoorZ * 0.125 + 1.0;
          bVar6 = CWorld::ProcessVerticalLine
                            (&local_b0,-1000.0,&CStack_e0,&pCStack_e8,true,false,false,false,false,
                             false,(CStoredCollPoly *)0x0);
          if (bVar6) {
            uVar9 = (uint)CStack_e0.m_dataB.m_lighting;
            pCVar15[iVar3].lighting = CStack_e0.m_dataB.m_lighting;
            pCVar15[iVar3].bLightingHasBeenCalculated = true;
          }
          else {
            uVar9 = 0x48;
          }
          uVar16 = SUB42(CCustomBuildingDNPipeline::m_fDNBalanceParam,0);
          uVar17 = (undefined2)((uint)CCustomBuildingDNPipeline::m_fDNBalanceParam >> 0x10);
          uVar11 = (ulong)this->TrainType;
        }
        else {
          uVar9 = (uint)pCVar15[iVar3].lighting;
        }
                    /* Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???]
                       Unresolved local var: float dnBalance@[???] */
        fVar4 = ((float)(uVar9 & 0xf) * 0.5) / 15.0;
        (this->super_CVehicle).super_CPhysical.m_lightingFromCollision =
             fVar22 + (((fVar4 - fVar4 * (float)CONCAT22(uVar17,uVar16)) +
                       (((float)(uVar9 >> 4) * 0.5) / 15.0) * (float)CONCAT22(uVar17,uVar16)) -
                      fVar22) * fVar19;
      }
      uVar10 = (ulong)NumTrackNodes[uVar11];
      lVar13 = lVar13 + 10;
    } while (lVar14 < (long)uVar10);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7a3438` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7a3438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x778, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a3440` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x7a3440` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000988, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7a3440` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a3440` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000477, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7a3440` | **CAST** | `(unique, 0x10000988, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 8 | `0x7a3448` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 9 | `0x7a3448` | **CBRANCH** | `` | `(ram, 0x7a3830, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7a346c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x7a3470` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7a3474` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a3474` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a3474` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a3474` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x10000827, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a3474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a3494` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x7a3494` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7a3494` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7a3494` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7a3494` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7a3494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7a3494` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7a3494` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a3494` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000487, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7a3498` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x7a349c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x7a349c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x7a349c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7a349c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x40b0, 4), (register, 0x4048, 4)` | Signed integer division |
| 31 | `0x7a349c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7a349c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x7a349c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x7a34a0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 35 | `0x7a34a0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x40b0, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 36 | `0x7a34a4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x7a34a4` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a34a4` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a34a4` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x10000617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a34a4` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a34a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a34a8` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a34a8` | **INT_ADD** | `(unique, 0x10000994, 8)` | `(unique, 0x1000098c, 8), (register, 0x40a8, 8)` | Integer addition |
| 44 | `0x7a34a8` | **CAST** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000627, 8)` | Type cast without changing bit representation |
| 45 | `0x7a34a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000994, 8)` | Type cast without changing bit representation |
| 46 | `0x7a34ac` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x7a34ac` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x40d0, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7a34b0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x7a34b0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7a34b4` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x7a34b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7a34b8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 53 | `0x7a34bc` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x10000647, 8)` | Load value from memory address |
| 54 | `0x7a34bc` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a34c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x7a34c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a34c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7a34c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000978, 8), (unique, 0x10000980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7a34c8` | **COPY** | `(unique, 0x10000978, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 60 | `0x7a34c8` | **COPY** | `(unique, 0x10000980, 8)` | `(unique, 0x1000099c, 8)` | Direct copy/assignment of a value |
| 61 | `0x7a34c8` | **CAST** | `(unique, 0x1000099c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x7a34d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000847, 8)` | Load value from memory address |
| 63 | `0x7a34d4` | **LOAD** | `(unique, 0x1000037c, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 64 | `0x7a34d4` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7a34d4` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7a34d4` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7a34d4` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7a34d4` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7a34d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000657, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7a34e0` | **INT2FLOAT** | `(unique, 0x10000212, 4)` | `(unique, 0x100001b6, 4)` | P-code operation |
| 71 | `0x7a34e0` | **INT_SEXT** | `(unique, 0x100001b6, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x7a34e4` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x100003be, 4)` | P-code operation |
| 73 | `0x7a34e4` | **INT_SEXT** | `(unique, 0x100003be, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x7a34e8` | **INT2FLOAT** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000036, 4)` | P-code operation |
| 75 | `0x7a34e8` | **INT_SEXT** | `(unique, 0x10000036, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x7a34ec` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x1000024c, 4)` | P-code operation |
| 77 | `0x7a34ec` | **INT_SEXT** | `(unique, 0x1000024c, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x7a34f0` | **FLOAT_MULT** | `(unique, 0x100003ea, 4)` | `(unique, 0x10000212, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 79 | `0x7a34f4` | **FLOAT_MULT** | `(unique, 0x10000216, 4)` | `(register, 0x50e0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 80 | `0x7a34f8` | **FLOAT_MULT** | `(unique, 0x100002dc, 4)` | `(unique, 0x1000011a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 81 | `0x7a34fc` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(register, 0x50c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 82 | `0x7a3500` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x100003ea, 4), (unique, 0x10000216, 4)` | Floating-point subtraction |
| 83 | `0x7a3504` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x100002dc, 4), (unique, 0x1000011e, 4)` | Floating-point subtraction |
| 84 | `0x7a3508` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 85 | `0x7a350c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 86 | `0x7a350c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x7a3510` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x1000037c, 4), (unique, 0x100003ea, 4)` | Floating-point subtraction |
| 88 | `0x7a3514` | **FLOAT_SUB** | `(unique, 0x1000021a, 4)` | `(unique, 0x10000216, 4), (unique, 0x100003ea, 4)` | Floating-point subtraction |
| 89 | `0x7a3518` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (unique, 0x100002dc, 4)` | Floating-point subtraction |
| 90 | `0x7a351c` | **FLOAT_SUB** | `(unique, 0x10000122, 4)` | `(unique, 0x1000011e, 4), (unique, 0x100002dc, 4)` | Floating-point subtraction |
| 91 | `0x7a3520` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(unique, 0x1000021a, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 92 | `0x7a3524` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point addition |
| 93 | `0x7a3528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (unique, 0x10000122, 4)` | Floating-point multiplication |
| 94 | `0x7a3528` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x7a352c` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 96 | `0x7a3530` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point addition |
| 97 | `0x7a3534` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 98 | `0x7a3538` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 99 | `0x7a3540` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3a83126f, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 100 | `0x7a3540` | **CBRANCH** | `` | `(ram, 0x7a374c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7a3544` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x3f8020c5, 4)` | Floating-point less-than |
| 102 | `0x7a3548` | **CBRANCH** | `` | `(ram, 0x7a374c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7a354c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (unique, 0x1000021a, 4)` | Floating-point multiplication |
| 104 | `0x7a354c` | **FLOAT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x100003ea, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x7a3550` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (unique, 0x10000122, 4)` | Floating-point multiplication |
| 106 | `0x7a3550` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x100002dc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x7a3554` | **FLOAT_SUB** | `(unique, 0x10000380, 4)` | `(unique, 0x100003ee, 4), (unique, 0x1000037c, 4)` | Floating-point subtraction |
| 108 | `0x7a3558` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 109 | `0x7a355c` | **FLOAT_MULT** | `(unique, 0x10000384, 4)` | `(unique, 0x10000380, 4), (unique, 0x10000380, 4)` | Floating-point multiplication |
| 110 | `0x7a3560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 111 | `0x7a3560` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 112 | `0x7a3564` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 113 | `0x7a3564` | **FLOAT_ADD** | `(unique, 0x10000388, 4)` | `(unique, 0x10000384, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x7a3568` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 115 | `0x7a3568` | **FLOAT_ADD** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000388, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x7a356c` | **FLOAT_SQRT** | `(unique, 0x10000390, 4)` | `(unique, 0x1000038c, 4)` | Floating-point square root |
| 117 | `0x7a3574` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000390, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 118 | `0x7a3578` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x7a3578` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x7a3578` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x7a3578` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x7a3578` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x7a357c` | **CBRANCH** | `` | `(ram, 0x7a3764, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7a3584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x7a3584` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x40d0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7a3584` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000068f, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7a3588` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x7a3588` | **CBRANCH** | `` | `(ram, 0x7a3594, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7a358c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x7a358c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x7a358c` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7a358c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a7, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7a3590` | **BRANCH** | `` | `(ram, 0x7a3618, 1)` | Unconditional jump to target address |
| 134 | `0x7a3598` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 135 | `0x7a3598` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7a35a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7a35a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7a35ac` | **INT2FLOAT** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000096, 4)` | P-code operation |
| 139 | `0x7a35ac` | **INT_SEXT** | `(unique, 0x10000096, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 140 | `0x7a35b0` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 141 | `0x7a35b8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 142 | `0x7a35b8` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7a35b8` | **INT_ADD** | `(unique, 0x100009c6, 8)` | `(unique, 0x100009be, 8), (register, 0x40a8, 8)` | Integer addition |
| 144 | `0x7a35b8` | **CAST** | `(unique, 0x100009be, 8)` | `(unique, 0x100006bf, 8)` | Type cast without changing bit representation |
| 145 | `0x7a35b8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100009c6, 8)` | Type cast without changing bit representation |
| 146 | `0x7a35bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7a35cc` | **INT2FLOAT** | `(unique, 0x10000136, 4)` | `(unique, 0x100000a2, 4)` | P-code operation |
| 148 | `0x7a35cc` | **INT_SEXT** | `(unique, 0x100000a2, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x7a35d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000136, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 150 | `0x7a35d0` | **FLOAT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 151 | `0x7a35f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (un...` | Direct function call |
| 152 | `0x7a35f0` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7a35f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100002dc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7a35f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000012e, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7a35f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000013a, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7a35f0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7a35f4` | **CBRANCH** | `` | `(ram, 0x7a3610, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7a35f8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff45, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x7a3600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff45, 1)` | Store value to memory address |
| 160 | `0x7a3600` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7a3600` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7a3600` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006df, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7a3608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 164 | `0x7a3608` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7a3608` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x40d0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7a3608` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f7, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x7a360c` | **BRANCH** | `` | `(ram, 0x7a3614, 1)` | Unconditional jump to target address |
| 168 | `0x7a3610` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| 169 | `0x7a3614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x7a3614` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x7a3614` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7a3614` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7a3614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x778, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7a3618` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 175 | `0x7a3618` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7a3618` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7a3618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7a3618` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7a361c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x7a3624` | **INT2FLOAT** | `(unique, 0x100002e0, 4)` | `(unique, 0x50c00, 4)` | P-code operation |
| 181 | `0x7a362c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x7a362c` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7a362c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000048f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7a3634` | **INT2FLOAT** | `(unique, 0x10000142, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 185 | `0x7a3638` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(unique, 0x10000142, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 186 | `0x7a363c` | **FLOAT_DIV** | `(unique, 0x10000222, 4)` | `(unique, 0x10000146, 4), (const, 0x41700000, 4)` | Floating-point division |
| 187 | `0x7a3640` | **SUBPIECE** | `(register, 0x5000, 2)` | `(ram, 0x95ebbc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x7a3640` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x10000970, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x7a3640` | **INT_RIGHT** | `(unique, 0x10000970, 4)` | `(unique, 0x100009ce, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x7a3640` | **CAST** | `(unique, 0x100009ce, 4)` | `(ram, 0x95ebbc, 4)` | Type cast without changing bit representation |
| 191 | `0x7a364c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 192 | `0x7a364c` | **PTRADD** | `(unique, 0x1000070f, 8)` | `(register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x7a364c` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x1000070f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7a3650` | **FLOAT_MULT** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 195 | `0x7a3654` | **FLOAT_DIV** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (const, 0x41700000, 4)` | Floating-point division |
| 196 | `0x7a3658` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000222, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 197 | `0x7a3658` | **FLOAT_SUB** | `(unique, 0x10000226, 4)` | `(unique, 0x10000222, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 198 | `0x7a365c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002e8, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 199 | `0x7a365c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x10000226, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x7a3660` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 201 | `0x7a3660` | **CBRANCH** | `` | `(ram, 0x7a3670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7a3668` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x7a3668` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x7a3668` | **PTRADD** | `(unique, 0x10000727, 8)` | `(register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7a3668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000727, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7a366c` | **BRANCH** | `` | `(ram, 0x7a3718, 1)` | Unconditional jump to target address |
| 207 | `0x7a3670` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7a3674` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x1000073f, 8)` | Load value from memory address |
| 209 | `0x7a3674` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7a367c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7a3680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7a3688` | **INT2FLOAT** | `(unique, 0x10000152, 4)` | `(unique, 0x10000072, 4)` | P-code operation |
| 213 | `0x7a3688` | **INT_SEXT** | `(unique, 0x10000072, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 214 | `0x7a368c` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(unique, 0x10000152, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 215 | `0x7a3694` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 216 | `0x7a3694` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7a3698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7a36a8` | **INT2FLOAT** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000007e, 4)` | P-code operation |
| 219 | `0x7a36a8` | **INT_SEXT** | `(unique, 0x1000007e, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 220 | `0x7a36ac` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 221 | `0x7a36b4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 222 | `0x7a36b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7a36c8` | **INT2FLOAT** | `(unique, 0x1000016a, 4)` | `(unique, 0x1000008a, 4)` | P-code operation |
| 224 | `0x7a36c8` | **INT_SEXT** | `(unique, 0x1000008a, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 225 | `0x7a36cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000016a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 226 | `0x7a36cc` | **FLOAT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 227 | `0x7a36e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (un...` | Direct function call |
| 228 | `0x7a36e0` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7a36e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000156, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7a36e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000162, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7a36e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000016e, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7a36e0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7a36e4` | **CBRANCH** | `` | `(ram, 0x7a3704, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7a36e8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff45, 1)` | Zero-extend integer to a larger bit-width |
| 235 | `0x7a36f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff45, 1)` | Store value to memory address |
| 236 | `0x7a36f4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7a36f4` | **PTRADD** | `(unique, 0x1000075f, 8)` | `(register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7a36f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000075f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7a36fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x1, 1)` | Store value to memory address |
| 240 | `0x7a36fc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7a3700` | **BRANCH** | `` | `(ram, 0x7a3708, 1)` | Unconditional jump to target address |
| 242 | `0x7a3704` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| 243 | `0x7a3708` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7a3708` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7a3710` | **SUBPIECE** | `(register, 0x5000, 2)` | `(ram, 0x95ebbc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x7a3710` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x10000974, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x7a3710` | **INT_RIGHT** | `(unique, 0x10000974, 4)` | `(unique, 0x100009d2, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x7a3710` | **CAST** | `(unique, 0x100009d2, 4)` | `(ram, 0x95ebbc, 4)` | Type cast without changing bit representation |
| 249 | `0x7a3714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 250 | `0x7a3714` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 251 | `0x7a3714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x778, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7a3718` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 253 | `0x7a3718` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7a3718` | **MULTIEQUAL** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7a3718` | **MULTIEQUAL** | `(register, 0x5002, 2)` | `(register, 0x5002, 2), (register, 0x5002, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7a3718` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7a3718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7a3718` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7a371c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x7a3720` | **INT2FLOAT** | `(unique, 0x1000022e, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 261 | `0x7a3724` | **INT2FLOAT** | `(unique, 0x100002ec, 4)` | `(unique, 0x50c00, 4)` | P-code operation |
| 262 | `0x7a3728` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0x1000022e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 263 | `0x7a372c` | **FLOAT_MULT** | `(unique, 0x100002f0, 4)` | `(unique, 0x100002ec, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 264 | `0x7a3730` | **FLOAT_DIV** | `(unique, 0x10000236, 4)` | `(unique, 0x10000232, 4), (const, 0x41700000, 4)` | Floating-point division |
| 265 | `0x7a3734` | **FLOAT_DIV** | `(unique, 0x100002f4, 4)` | `(unique, 0x100002f0, 4), (const, 0x41700000, 4)` | Floating-point division |
| 266 | `0x7a3738` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000236, 4), (unique, 0x100009d6, 4)` | Floating-point multiplication |
| 267 | `0x7a3738` | **FLOAT_SUB** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000236, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 268 | `0x7a3738` | **PIECE** | `(unique, 0x1000005e, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 269 | `0x7a3738` | **CAST** | `(unique, 0x100009d6, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| 270 | `0x7a373c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002f4, 4), (unique, 0x100009da, 4)` | Floating-point multiplication |
| 271 | `0x7a373c` | **FLOAT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000023a, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 272 | `0x7a373c` | **PIECE** | `(unique, 0x10000062, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 273 | `0x7a373c` | **CAST** | `(unique, 0x100009da, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| 274 | `0x7a3740` | **FLOAT_SUB** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000017a, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 275 | `0x7a3744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000017e, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 276 | `0x7a3744` | **FLOAT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 277 | `0x7a3748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000182, 4)` | Store value to memory address |
| 278 | `0x7a3748` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7a3748` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7a3748` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7a3748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076f, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7a374c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7a374c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7a374c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7a3750` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 286 | `0x7a3750` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 287 | `0x7a3750` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7a3750` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000047f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x7a3754` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xa, 8)` | Integer addition |
| 290 | `0x7a375c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100009de, 8)` | Signed integer less-than (<) |
| 291 | `0x7a375c` | **CBRANCH** | `` | `(ram, 0x7a3494, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 292 | `0x7a375c` | **CAST** | `(unique, 0x100009de, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 293 | `0x7a3768` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 294 | `0x7a3768` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(register, 0x40d0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7a3768` | **INT_ADD** | `(unique, 0x100009ac, 8)` | `(unique, 0x100009a4, 8), (register, 0x40a8, 8)` | Integer addition |
| 296 | `0x7a3768` | **CAST** | `(unique, 0x100009a4, 8)` | `(unique, 0x1000078f, 8)` | Type cast without changing bit representation |
| 297 | `0x7a3768` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100009ac, 8)` | Type cast without changing bit representation |
| 298 | `0x7a3774` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 299 | `0x7a3774` | **PTRADD** | `(unique, 0x100007a7, 8)` | `(register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x7a3774` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007a7, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7a3778` | **CALLOTHER** | `(unique, 0x100009b4, 4)` | `(const, 0x10a, 4), (unique, 0x1000027c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 302 | `0x7a3778` | **INT_ZEXT** | `(unique, 0x1000027c, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 303 | `0x7a3778` | **CAST** | `(unique, 0x100002f8, 4)` | `(unique, 0x100009b4, 4)` | Type cast without changing bit representation |
| 304 | `0x7a3780` | **FLOAT_DIV** | `(unique, 0x100002fc, 4)` | `(unique, 0x100002f8, 4), (const, 0x40400000, 4)` | Floating-point division |
| 305 | `0x7a3784` | **CALLOTHER** | `(unique, 0x100009b8, 4)` | `(const, 0x10a, 4), (unique, 0x1000034c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 306 | `0x7a3784` | **INT_ZEXT** | `(unique, 0x1000034c, 4)` | `(register, 0x5060, 2)` | Zero-extend integer to a larger bit-width |
| 307 | `0x7a3784` | **CAST** | `(unique, 0x10000394, 4)` | `(unique, 0x100009b8, 4)` | Type cast without changing bit representation |
| 308 | `0x7a3788` | **FLOAT_DIV** | `(unique, 0x10000398, 4)` | `(unique, 0x10000394, 4), (const, 0x40400000, 4)` | Floating-point division |
| 309 | `0x7a378c` | **FLOAT_SUB** | `(unique, 0x1000039c, 4)` | `(unique, 0x10000398, 4), (unique, 0x100002fc, 4)` | Floating-point subtraction |
| 310 | `0x7a3790` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000039c, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 311 | `0x7a3790` | **FLOAT_ADD** | `(unique, 0x10000300, 4)` | `(unique, 0x100002fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 312 | `0x7a3794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000300, 4)` | Store value to memory address |
| 313 | `0x7a3794` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7a3794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7a379c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 316 | `0x7a379c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 317 | `0x7a379c` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7a379c` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7a379c` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x100007b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7a379c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000085f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7a37a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 322 | `0x7a37a4` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7a37a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000046f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x7a37a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x7a37a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7a37ac` | **LOAD** | `(unique, 0x100003a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x7a37ac` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7a37ac` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(unique, 0x100007cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7a37ac` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x1000086f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7a37ac` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x100008df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7a37ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000092f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7a37b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x7a37b0` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7a37b0` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x100007df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7a37b0` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x1000087f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7a37b0` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x100008ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7a37b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000093f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7a37b4` | **FLOAT_SUB** | `(unique, 0x100003a4, 4)` | `(unique, 0x100003a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 339 | `0x7a37bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003a4, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 340 | `0x7a37bc` | **FLOAT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x10000300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 341 | `0x7a37c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000304, 4), (const, 0x0, 4)` | Floating-point less-than |
| 342 | `0x7a37c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000304, 4)` | Store value to memory address |
| 343 | `0x7a37c4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7a37c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7a37c8` | **CBRANCH** | `` | `(ram, 0x7a37e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 346 | `0x7a37d8` | **LOAD** | `(unique, 0x100003a8, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 347 | `0x7a37d8` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(const, 0x0, 8), (const, 0xdb3048, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7a37d8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000497, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x7a37dc` | **FLOAT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x10000304, 4), (unique, 0x100003a8, 4)` | Floating-point addition |
| 350 | `0x7a37e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000308, 4)` | Store value to memory address |
| 351 | `0x7a37e0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7a37e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7a37e4` | **LOAD** | `(unique, 0x1000030c, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ef, 8)` | Load value from memory address |
| 354 | `0x7a37e4` | **LOAD** | `(unique, 0x100003ac, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 355 | `0x7a37e4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7a37e4` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7a37e4` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7a37e4` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7a37e4` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7a37e4` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x100005b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7a37e4` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7a37e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007f7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7a37e4` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x10000807, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7a37e4` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x10000897, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7a37e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7a37e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x7a37e8` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7a37e8` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7a37e8` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x10000817, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7a37e8` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x100008a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7a37e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7a37ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 373 | `0x7a37ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7a37f4` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(unique, 0x1000021a, 4), (unique, 0x100003ac, 4)` | Floating-point multiplication |
| 375 | `0x7a37f8` | **FLOAT_MULT** | `(unique, 0x100003b0, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003ac, 4)` | Floating-point multiplication |
| 376 | `0x7a37fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000030c, 4), (unique, 0x10000122, 4)` | Floating-point multiplication |
| 377 | `0x7a37fc` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x1000023e, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 378 | `0x7a3800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000030c, 4), (unique, 0x1000030c, 4)` | Floating-point multiplication |
| 379 | `0x7a3800` | **FLOAT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x100003b0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 380 | `0x7a3804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 381 | `0x7a3804` | **FLOAT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x10000186, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 382 | `0x7a380c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 383 | `0x7a380c` | **FLOAT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x100003b4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 384 | `0x7a3810` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (unique, 0x10000310, 4)` | Floating-point less-than |
| 385 | `0x7a3814` | **INT_RIGHT** | `(unique, 0x10000449, 2)` | `(unique, 0x100009bc, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 386 | `0x7a3814` | **INT_AND** | `(unique, 0x1000046b, 2)` | `(unique, 0x10000449, 2), (const, 0x1, 2)` | Bitwise AND |
| 387 | `0x7a3814` | **CAST** | `(unique, 0x100009bc, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 388 | `0x7a3818` | **FLOAT_SQRT** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000242, 4)` | Floating-point square root |
| 389 | `0x7a381c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000046b, 2), (register, 0x4048, 2)` | Integer inequality comparison (!=) |
| 390 | `0x7a381c` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 391 | `0x7a3820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000018a, 4)` | Store value to memory address |
| 392 | `0x7a3820` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7a3820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7a3824` | **CBRANCH** | `` | `(ram, 0x7a3830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x7a3828` | **FLOAT_NEG** | `(unique, 0x1000018e, 4)` | `(unique, 0x1000018a, 4)` | Floating-point negation (unary minus) |
| 396 | `0x7a382c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000018e, 4)` | Store value to memory address |
| 397 | `0x7a382c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7a382c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7a3830` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7a385c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 401 | `0x7a385c` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 402 | `0x7a385c` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 403 | `0x7a385c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 404 | `0x7a385c` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 405 | `0x7a385c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3083 | 3127 | 44 |
| fVar5 | (unique, 0x1000018a, 4) | ? | — | 1169 | 1187 | 18 |
| fVar5 | (unique, 0x100002f8, 4) | ? | — | 1000 | 3259 | 2259 |
| fVar5 | (unique, 0x10000300, 4) | ? | — | 1017 | 1056 | 39 |
| fVar5 | (unique, 0x10000304, 4) | ? | — | 1056 | 2807 | 1751 |
| fVar5 | (unique, 0x1000037c, 4) | ? | — | 242 | 403 | 161 |
| fVar5 | (unique, 0x10000380, 4) | ? | — | 403 | 413 | 10 |
| local_b0 | (unique, 0x1000012e, 4) | ? | — | 885 | 2879 | 1994 |
| local_b0 | (unique, 0x10000162, 4) | ? | — | 765 | 2880 | 2115 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 2879 | 2879 | 0 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 2880 | 2880 | 0 |
| fVar4 | (unique, 0x10000216, 4) | ? | — | 286 | 323 | 37 |
| fVar4 | (unique, 0x1000021a, 4) | ? | — | 323 | 1126 | 803 |
| fVar4 | (unique, 0x10000236, 4) | ? | — | 556 | 567 | 11 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 3166 | 3169 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 944 | 949 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 814 | 819 | 5 |
| uVar9 | (register, 0x4048, 4) | ? | — | 465 | 2778 | 2313 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2776 | 2778 | 2 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2778 | 2829 | 51 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2827 | 2829 | 2 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2828 | 2829 | 1 |
| uVar9 | (register, 0x4048, 4) | ? | — | 532 | 2802 | 2270 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2800 | 2802 | 2 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2802 | 2832 | 30 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2830 | 2832 | 2 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2831 | 2832 | 1 |
| iVar8 | (register, 0x4048, 4) | ? | — | 156 | 1617 | 1461 |
| uVar11 | (register, 0x4040, 8) | ? | — | 1609 | 3110 | 1501 |
| uVar11 | (register, 0x4040, 8) | ? | — | 1607 | 1609 | 2 |
| uVar11 | (register, 0x4040, 8) | ? | — | 1607 | 3101 | 1494 |
| uVar11 | (register, 0x4040, 8) | ? | — | 844 | 1607 | 763 |
| uVar11 | (register, 0x4040, 8) | ? | — | 970 | 1611 | 641 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1609 | 3116 | 1507 |
| uVar11 | (register, 0x4050, 8) | ? | — | 64 | 3084 | 3020 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1617 | 1641 | 24 |
| uVar10 | (register, 0x4048, 8) | ? | — | 72 | 1641 | 1569 |
| uVar10 | (register, 0x4048, 8) | ? | — | 586 | 3268 | 2682 |
| CStack_e0 | (stack, 0xffffffffffffff45, 1) | ? | — | 2870 | 2870 | 0 |
| CStack_e0 | (stack, 0xffffffffffffff45, 1) | ? | — | 2865 | 2870 | 5 |
| CStack_e0 | (stack, 0xffffffffffffff45, 1) | ? | — | 962 | 2869 | 1907 |
| CStack_e0 | (stack, 0xffffffffffffff45, 1) | ? | — | 2866 | 2869 | 3 |
| CStack_e0 | (stack, 0xffffffffffffff45, 1) | ? | — | 827 | 2867 | 2040 |
| CStack_e0 | (stack, 0xffffffffffffff45, 1) | ? | — | 2867 | 2868 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff45, 1) | ? | — | 2868 | 2870 | 2 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 189 | 3255 | 3066 |
| iVar3 | (unique, 0x55700, 4) | ? | — | 161 | 3248 | 3087 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 160 | 1377 | 1217 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 155 | 1377 | 1222 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 158 | 1377 | 1219 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1348 | 3094 | 1746 |
| pCVar2 | (unique, 0x10000978, 8) | ? | — | 1348 | 3251 | 1903 |
| pCVar2 | (unique, 0x10000980, 8) | ? | — | 1348 | 3252 | 1904 |
| fVar21 | (unique, 0x1000030c, 4) | ? | — | 1100 | 1138 | 38 |
| fVar21 | (unique, 0x10000394, 4) | ? | — | 1006 | 3260 | 2254 |
| fVar21 | (unique, 0x100003ea, 4) | ? | — | 281 | 400 | 119 |
| fVar21 | (register, 0x50e0, 4) | ? | — | 419 | 422 | 3 |
| fVar20 | (register, 0x50e0, 4) | ? | — | 301 | 311 | 10 |
| fVar22 | (unique, 0x1000011e, 4) | ? | — | 296 | 333 | 37 |
| fVar22 | (unique, 0x10000122, 4) | ? | — | 333 | 1136 | 803 |
| fVar22 | (unique, 0x10000222, 4) | ? | — | 494 | 521 | 27 |
| fVar22 | (register, 0x5100, 4) | ? | — | 523 | 576 | 53 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 590 | 1672 | 1082 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 590 | 3178 | 2588 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 109 | 1672 | 1563 |
| pCVar12 | (register, 0x4058, 8) | ? | — | 164 | 3092 | 2928 |
| pCVar15 | (register, 0x40d0, 8) | ? | — | 147 | 3180 | 3033 |
| pCVar15 | (register, 0x40d0, 8) | ? | — | 481 | 3171 | 2690 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 151 | 2722 | 2571 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 151 | 1677 | 1526 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 110 | 1677 | 1567 |
| uVar17 | (register, 0x5002, 2) | ? | — | 1750 | 1875 | 125 |
| uVar17 | (register, 0x5002, 2) | ? | — | 1818 | 1875 | 57 |
| uVar17 | (register, 0x5002, 2) | ? | — | 1840 | 1875 | 35 |
| uVar16 | (register, 0x5000, 2) | ? | — | 1750 | 1868 | 118 |
| uVar16 | (register, 0x5000, 2) | ? | — | 1817 | 1868 | 51 |
| uVar16 | (register, 0x5000, 2) | ? | — | 1839 | 1868 | 29 |
| fVar19 | (register, 0x5080, 4) | ? | — | 1112 | 1155 | 43 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 306 | 316 | 10 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 350 | 360 | 10 |
| fVar19 | (register, 0x5120, 4) | ? | — | 365 | 2752 | 2387 |
| fVar18 | (unique, 0x100003ac, 4) | ? | — | 1106 | 1131 | 25 |
| fVar18 | (register, 0x5080, 4) | ? | — | 408 | 420 | 12 |
| fVar18 | (register, 0x5080, 4) | ? | — | 236 | 408 | 172 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (register, 0x4048, 4) | 0x7a3618 | INT_AND@0x7a3618, INT_RIGHT@0x7a361c |
| uVar9 | (register, 0x4048, 4) | 0x7a3614 | MULTIEQUAL@0x7a3618 |
| uVar9 | (register, 0x4048, 4) | 0x7a3718 | INT_AND@0x7a3718, INT_RIGHT@0x7a371c |
| uVar9 | (register, 0x4048, 4) | 0x7a3708 | MULTIEQUAL@0x7a3718 |
| uVar11 | (register, 0x4040, 8) | 0x7a374c | MULTIEQUAL@0x7a3494, PTRADD@0x7a3750 |
| uVar11 | (register, 0x4040, 8) | 0x7a3718 | MULTIEQUAL@0x7a374c |
| uVar11 | (register, 0x4040, 8) | 0x7a3618 | PTRADD@0x7a362c, MULTIEQUAL@0x7a3718 |
| uVar11 | (register, 0x4050, 8) | 0x7a3494 | PTRADD@0x7a3494, PTRADD@0x7a37d8, MULTIEQUAL@0x7a3618, MULTIEQUAL@0x7a374c, MULTIEQUAL@... |
| uVar10 | (register, 0x4048, 8) | 0x7a3494 | SUBPIECE@0x7a349c |
| CStack_e0 | (stack, 0xffffffffffffff45, 1) | 0x7a3494 | INDIRECT@0x7a35f0, MULTIEQUAL@0x7a3618, MULTIEQUAL@0x7a374c, MULTIEQUAL@0x7a374c |
| CStack_e0 | (stack, 0xffffffffffffff45, 1) | 0x7a3618 | INDIRECT@0x7a36e0, MULTIEQUAL@0x7a3718 |
| CStack_e0 | (stack, 0xffffffffffffff45, 1) | 0x7a3718 | MULTIEQUAL@0x7a374c |
| CStack_e0 | (stack, 0xffffffffffffff45, 1) | 0x7a374c | MULTIEQUAL@0x7a3494 |
| iVar3 | (unique, 0x6bf00, 4) | 0x7a349c | INT_MULT@0x7a34a0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7a34c8 | PTRSUB@0x7a34d4, PTRSUB@0x7a34d4 |
| lVar13 | (register, 0x40a8, 8) | 0x7a3494 | INT_ADD@0x7a34a8, INT_ADD@0x7a3768, PTRADD@0x7a3584, INT_ADD@0x7a35b8, PTRADD@0x7a3600,... |
| lVar14 | (register, 0x40b0, 8) | 0x7a3494 | INT_ADD@0x7a3498 |
| uVar17 | (register, 0x5002, 2) | 0x7a3718 | PIECE@0x7a3738, PIECE@0x7a373c |
| uVar16 | (register, 0x5000, 2) | 0x7a3718 | PIECE@0x7a3738, PIECE@0x7a373c |

### SSA Def-Use Graph

Nodes: 84 | Edges: 268

## Decompiler AST

Nodes: 842 | Edges: 841

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a3400 | — |
| block_1 | BlockNode | B1 | 0x7a344c | — |
| block_2 | BlockNode | B2 | 0x7a3494 | — |
| block_3 | BlockNode | B3 | 0x7a349c | — |
| block_4 | BlockNode | B4 | 0x7a349c | — |
| block_5 | BlockNode | B5 | 0x7a34c8 | — |
| block_6 | BlockNode | B6 | 0x7a34c8 | — |
| block_7 | BlockNode | B7 | 0x7a3544 | — |
| block_8 | BlockNode | B8 | 0x7a354c | — |
| block_9 | BlockNode | B9 | 0x7a3764 | — |
| block_10 | BlockNode | B10 | 0x7a37cc | — |
| block_11 | BlockNode | B11 | 0x7a37e4 | — |
| block_12 | BlockNode | B12 | 0x7a3828 | — |
| block_13 | BlockNode | B13 | 0x7a3830 | — |
| block_14 | BlockNode | B14 | 0x7a3580 | — |
| block_15 | BlockNode | B15 | 0x7a3594 | — |
| block_16 | BlockNode | B16 | 0x7a3610 | — |
| block_17 | BlockNode | B17 | 0x7a35f8 | — |
| block_18 | BlockNode | B18 | 0x7a3614 | — |
| block_19 | BlockNode | B19 | 0x7a358c | — |
| block_20 | BlockNode | B20 | 0x7a3618 | — |
| block_21 | BlockNode | B21 | 0x7a3670 | — |
| block_22 | BlockNode | B22 | 0x7a3704 | — |
| block_23 | BlockNode | B23 | 0x7a36e8 | — |
| block_24 | BlockNode | B24 | 0x7a3708 | — |
| block_25 | BlockNode | B25 | 0x7a3664 | — |
| block_26 | BlockNode | B26 | 0x7a3718 | — |
| block_27 | BlockNode | B27 | 0x7a374c | — |
| block_28 | BlockNode | B28 | 0x7a3830 | — |
| stmt_0 | StmtNode | load | 0x7a3438 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a3438 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a3438 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x778, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7a3440 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a3440 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000988, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a3440 | 5 |
| expr_11 | ExprNode | (unique, 0x10000477, 8) (const, 0x0, 8), (const, 0xdb3000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a3440 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000477, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7a3440 | 7 |
| expr_15 | ExprNode | (unique, 0x10000988, 4) (unique, 0x49a00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a3448 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x49a00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7a3448 | 9 |
| expr_19 | ExprNode | None (ram, 0x7a3830, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a346c | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a3470 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a3474 | 12 |
| expr_25 | ExprNode | (unique, 0x100004af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a3474 | 13 |
| expr_27 | ExprNode | (unique, 0x10000607, 8) (unique, 0x100004af, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a3474 | 14 |
| expr_29 | ExprNode | (unique, 0x10000827, 8) (unique, 0x10000607, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a3474 | 15 |
| expr_31 | ExprNode | (unique, 0x100008b7, 8) (unique, 0x10000827, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a3474 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008b7, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7a3494 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a3494 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a3494 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a3494 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a3494 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a3494 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x7a3494 | 23 |
| expr_47 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a3494 | 24 |
| expr_49 | ExprNode | (unique, 0x10000487, 8) (const, 0x0, 8), (const, 0xdb3010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a3494 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000487, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x7a3498 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a349c | 27 |
| expr_55 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a349c | 28 |
| expr_57 | ExprNode | (unique, 0x6c000, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7a349c | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a349c | 30 |
| expr_61 | ExprNode | (unique, 0x6bf00, 4) (register, 0x40b0, 4), (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a349c | 31 |
| expr_63 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a349c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a349c | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a34a0 | 34 |
| expr_69 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a34a0 | 35 |
| expr_71 | ExprNode | (unique, 0x55700, 4) (register, 0x40b0, 4), (unique, 0x55500, 4) | — | — |
| stmt_72 | StmtNode | load | 0x7a34a4 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a34a4 | 37 |
| expr_75 | ExprNode | (unique, 0x100004c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a34a4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000617, 8) (unique, 0x100004c7, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a34a4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000837, 8) (unique, 0x10000617, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a34a4 | 40 |
| expr_81 | ExprNode | (unique, 0x100008c7, 8) (unique, 0x10000837, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a34a4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008c7, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a34a8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000627, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a34a8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000994, 8) (unique, 0x1000098c, 8), (register, 0x40a8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a34a8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000098c, 8) (unique, 0x10000627, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a34a8 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000994, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a34ac | 46 |
| expr_93 | ExprNode | (unique, 0x6db00, 8) (unique, 0x55700, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a34ac | 47 |
| expr_95 | ExprNode | (register, 0x4060, 8) (register, 0x40d0, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | load | 0x7a34b0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a34b0 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7a34b4 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a34b4 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7a34b8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7a34bc | 53 |
| expr_107 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x10000647, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a34bc | 54 |
| expr_109 | ExprNode | (unique, 0x10000647, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a34c0 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a34c4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7a34c8 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a34c8 | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000978, 8), (unique, 0x10000980, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a34c8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000978, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a34c8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000980, 8) (unique, 0x1000099c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a34c8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000099c, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7a34d4 | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000847, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7a34d4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000037c, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a34d4 | 64 |
| expr_129 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a34d4 | 65 |
| expr_131 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a34d4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x100004ef, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a34d4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000657, 8) (unique, 0x100004f7, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a34d4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000847, 8) (unique, 0x1000064f, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a34d4 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000657, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a34e0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000212, 4) (unique, 0x100001b6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a34e0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001b6, 4) (register, 0x5020, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a34e4 | 72 |
| expr_145 | ExprNode | (register, 0x50e0, 4) (unique, 0x100003be, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a34e4 | 73 |
| expr_147 | ExprNode | (unique, 0x100003be, 4) (register, 0x50a0, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a34e8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000011a, 4) (unique, 0x10000036, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a34e8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000036, 4) (register, 0x5000, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a34ec | 76 |
| expr_153 | ExprNode | (register, 0x50c0, 4) (unique, 0x1000024c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a34ec | 77 |
| expr_155 | ExprNode | (unique, 0x1000024c, 4) (register, 0x5040, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a34f0 | 78 |
| expr_157 | ExprNode | (unique, 0x100003ea, 4) (unique, 0x10000212, 4), (const, 0x3e000000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a34f4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000216, 4) (register, 0x50e0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a34f8 | 80 |
| expr_161 | ExprNode | (unique, 0x100002dc, 4) (unique, 0x1000011a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a34fc | 81 |
| expr_163 | ExprNode | (unique, 0x1000011e, 4) (register, 0x50c0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a3500 | 82 |
| expr_165 | ExprNode | (register, 0x50e0, 4) (unique, 0x100003ea, 4), (unique, 0x10000216, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a3504 | 83 |
| expr_167 | ExprNode | (register, 0x50c0, 4) (unique, 0x100002dc, 4), (unique, 0x1000011e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a3508 | 84 |
| expr_169 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a350c | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a350c | 86 |
| expr_173 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a3510 | 87 |
| expr_175 | ExprNode | (register, 0x50e0, 4) (unique, 0x1000037c, 4), (unique, 0x100003ea, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a3514 | 88 |
| expr_177 | ExprNode | (unique, 0x1000021a, 4) (unique, 0x10000216, 4), (unique, 0x100003ea, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a3518 | 89 |
| expr_179 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (unique, 0x100002dc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a351c | 90 |
| expr_181 | ExprNode | (unique, 0x10000122, 4) (unique, 0x1000011e, 4), (unique, 0x100002dc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a3520 | 91 |
| expr_183 | ExprNode | (register, 0x50e0, 4) (unique, 0x1000021a, 4), (register, 0x50e0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a3524 | 92 |
| expr_185 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a3528 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (unique, 0x10000122, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a3528 | 94 |
| expr_189 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a352c | 95 |
| expr_191 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a3530 | 96 |
| expr_193 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a3534 | 97 |
| expr_195 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a3538 | 98 |
| expr_197 | ExprNode | (register, 0x5120, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a3540 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (const, 0x3a83126f, 4), (register, 0x5120, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x7a3540 | 100 |
| expr_201 | ExprNode | None (ram, 0x7a374c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a3544 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (const, 0x3f8020c5, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7a3548 | 102 |
| expr_205 | ExprNode | None (ram, 0x7a374c, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a354c | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (unique, 0x1000021a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a354c | 104 |
| expr_209 | ExprNode | (unique, 0x100003ee, 4) (unique, 0x100003ea, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a3550 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (unique, 0x10000122, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a3550 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (unique, 0x100002dc, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a3554 | 107 |
| expr_215 | ExprNode | (unique, 0x10000380, 4) (unique, 0x100003ee, 4), (unique, 0x1000037c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a3558 | 108 |
| expr_217 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a355c | 109 |
| expr_219 | ExprNode | (unique, 0x10000384, 4) (unique, 0x10000380, 4), (unique, 0x10000380, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a3560 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a3560 | 111 |
| expr_223 | ExprNode | (register, 0x50e0, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a3564 | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a3564 | 113 |
| expr_227 | ExprNode | (unique, 0x10000388, 4) (unique, 0x10000384, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a3568 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a3568 | 115 |
| expr_231 | ExprNode | (unique, 0x1000038c, 4) (unique, 0x10000388, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a356c | 116 |
| expr_233 | ExprNode | (unique, 0x10000390, 4) (unique, 0x1000038c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a3574 | 117 |
| expr_235 | ExprNode | (register, 0x100, 1) (unique, 0x10000390, 4), (const, 0x40400000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a3578 | 118 |
| expr_237 | ExprNode | (register, 0x40e0, 8) (unique, 0x55700, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a3578 | 119 |
| expr_239 | ExprNode | (register, 0x40e0, 8) (unique, 0x55700, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a3578 | 120 |
| expr_241 | ExprNode | (register, 0x40e0, 8) (unique, 0x55700, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a3578 | 121 |
| expr_243 | ExprNode | (register, 0x40e0, 8) (unique, 0x55700, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a3578 | 122 |
| expr_245 | ExprNode | (register, 0x40e0, 8) (unique, 0x55700, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7a357c | 123 |
| expr_247 | ExprNode | None (ram, 0x7a3764, 1), (register, 0x100, 1) | — | — |
| stmt_248 | StmtNode | load | 0x7a3584 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a3584 | 125 |
| expr_251 | ExprNode | (unique, 0x1000068f, 8) (register, 0x40d0, 8), (const, 0x9, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a3584 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000068f, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x7a3588 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x7a3588 | 128 |
| expr_257 | ExprNode | None (ram, 0x7a3594, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | load | 0x7a358c | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a358c | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a358c | 131 |
| expr_263 | ExprNode | (unique, 0x100006a7, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a358c | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006a7, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_266 | StmtNode | branch | 0x7a3590 | 133 |
| expr_267 | ExprNode | None (ram, 0x7a3618, 1) | — | — |
| stmt_268 | StmtNode | load | 0x7a3598 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a3598 | 135 |
| expr_271 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a35a0 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a35a4 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a35ac | 138 |
| expr_277 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x10000096, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a35ac | 139 |
| expr_279 | ExprNode | (unique, 0x10000096, 4) (register, 0x5000, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a35b0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x1000012a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_282 | StmtNode | load | 0x7a35b8 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a35b8 | 142 |
| expr_285 | ExprNode | (unique, 0x100006bf, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a35b8 | 143 |
| expr_287 | ExprNode | (unique, 0x100009c6, 8) (unique, 0x100009be, 8), (register, 0x40a8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a35b8 | 144 |
| expr_289 | ExprNode | (unique, 0x100009be, 8) (unique, 0x100006bf, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a35b8 | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100009c6, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a35bc | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a35cc | 147 |
| expr_295 | ExprNode | (unique, 0x10000136, 4) (unique, 0x100000a2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a35cc | 148 |
| expr_297 | ExprNode | (unique, 0x100000a2, 4) (register, 0x5000, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a35d0 | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000136, 4), (const, 0x3e000000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a35d0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000013a, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_302 | StmtNode | call | 0x7a35f0 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47... | — | — |
| stmt_304 | StmtNode | assignment | 0x7a35f0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x3b0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a35f0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x100002dc, 4), (const, 0x3b0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7a35f0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x1000012e, 4), (const, 0x3b0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7a35f0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x1000013a, 4), (const, 0x3b0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a35f0 | 156 |
| expr_313 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x3b0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x7a35f4 | 157 |
| expr_315 | ExprNode | None (ram, 0x7a3610, 1), (register, 0x4000, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a35f8 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffff45, 1) | — | — |
| stmt_318 | StmtNode | store | 0x7a3600 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff45, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a3600 | 160 |
| expr_321 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x3c2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a3600 | 161 |
| expr_323 | ExprNode | (unique, 0x100006df, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a3600 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006df, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_326 | StmtNode | store | 0x7a3608 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a3608 | 164 |
| expr_329 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x3c6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a3608 | 165 |
| expr_331 | ExprNode | (unique, 0x100006f7, 8) (register, 0x40d0, 8), (const, 0x9, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a3608 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006f7, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | branch | 0x7a360c | 167 |
| expr_335 | ExprNode | None (ram, 0x7a3614, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a3610 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 4) (const, 0x48, 4) | — | — |
| stmt_338 | StmtNode | load | 0x7a3614 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a3614 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7a3614 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a3614 | 172 |
| expr_345 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a3614 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x778, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a3618 | 174 |
| expr_349 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a3618 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a3618 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a3618 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x7a3618 | 178 |
| expr_357 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a361c | 179 |
| expr_359 | ExprNode | (unique, 0x50c00, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a3624 | 180 |
| expr_361 | ExprNode | (unique, 0x100002e0, 4) (unique, 0x50c00, 4) | — | — |
| stmt_362 | StmtNode | load | 0x7a362c | 181 |
| expr_363 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a362c | 182 |
| expr_365 | ExprNode | (unique, 0x1000048f, 8) (const, 0x0, 8), (const, 0xdb3010, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7a362c | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000048f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_368 | StmtNode | assignment | 0x7a3634 | 184 |
| expr_369 | ExprNode | (unique, 0x10000142, 4) (unique, 0x24300, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a3638 | 185 |
| expr_371 | ExprNode | (unique, 0x10000146, 4) (unique, 0x10000142, 4), (const, 0x3f000000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a363c | 186 |
| expr_373 | ExprNode | (unique, 0x10000222, 4) (unique, 0x10000146, 4), (const, 0x41700000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7a3640 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 2) (ram, 0x95ebbc, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7a3640 | 188 |
| expr_377 | ExprNode | (register, 0x5002, 2) (unique, 0x10000970, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a3640 | 189 |
| expr_379 | ExprNode | (unique, 0x10000970, 4) (unique, 0x100009ce, 4), (const, 0x10, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a3640 | 190 |
| expr_381 | ExprNode | (unique, 0x100009ce, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_382 | StmtNode | load | 0x7a364c | 191 |
| expr_383 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7a364c | 192 |
| expr_385 | ExprNode | (unique, 0x1000070f, 8) (register, 0x40d0, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_386 | StmtNode | assignment | 0x7a364c | 193 |
| expr_387 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000070f, 8), (const, 0x9, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7a3650 | 194 |
| expr_389 | ExprNode | (unique, 0x100002e4, 4) (unique, 0x100002e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7a3654 | 195 |
| expr_391 | ExprNode | (unique, 0x100002e8, 4) (unique, 0x100002e4, 4), (const, 0x41700000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a3658 | 196 |
| expr_393 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000222, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a3658 | 197 |
| expr_395 | ExprNode | (unique, 0x10000226, 4) (unique, 0x10000222, 4), (unique, 0x190f00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a365c | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (unique, 0x100002e8, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7a365c | 199 |
| expr_399 | ExprNode | (register, 0x5100, 4) (unique, 0x10000226, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7a3660 | 200 |
| expr_401 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x7a3660 | 201 |
| expr_403 | ExprNode | None (ram, 0x7a3670, 1), (unique, 0x31500, 1) | — | — |
| stmt_404 | StmtNode | load | 0x7a3668 | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a3668 | 203 |
| expr_407 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a3668 | 204 |
| expr_409 | ExprNode | (unique, 0x10000727, 8) (register, 0x40d0, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_410 | StmtNode | assignment | 0x7a3668 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000727, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x7a366c | 206 |
| expr_413 | ExprNode | None (ram, 0x7a3718, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7a3670 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_416 | StmtNode | load | 0x7a3674 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x1000073f, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7a3674 | 209 |
| expr_419 | ExprNode | (unique, 0x1000073f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a367c | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7a3680 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7a3688 | 212 |
| expr_425 | ExprNode | (unique, 0x10000152, 4) (unique, 0x10000072, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7a3688 | 213 |
| expr_427 | ExprNode | (unique, 0x10000072, 4) (register, 0x5000, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a368c | 214 |
| expr_429 | ExprNode | (unique, 0x10000156, 4) (unique, 0x10000152, 4), (const, 0x3e000000, 4) | — | — |
| stmt_430 | StmtNode | load | 0x7a3694 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7a3694 | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7a3698 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7a36a8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000015e, 4) (unique, 0x1000007e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7a36a8 | 219 |
| expr_439 | ExprNode | (unique, 0x1000007e, 4) (register, 0x5000, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x7a36ac | 220 |
| expr_441 | ExprNode | (unique, 0x10000162, 4) (unique, 0x1000015e, 4), (const, 0x3e000000, 4) | — | — |
| stmt_442 | StmtNode | load | 0x7a36b4 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7a36b4 | 222 |
| expr_445 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7a36c8 | 223 |
| expr_447 | ExprNode | (unique, 0x1000016a, 4) (unique, 0x1000008a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7a36c8 | 224 |
| expr_449 | ExprNode | (unique, 0x1000008a, 4) (register, 0x5000, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x7a36cc | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000016a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7a36cc | 226 |
| expr_453 | ExprNode | (unique, 0x1000016e, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_454 | StmtNode | call | 0x7a36e0 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47... | — | — |
| stmt_456 | StmtNode | assignment | 0x7a36e0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x32e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7a36e0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000156, 4), (const, 0x32e, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7a36e0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000162, 4), (const, 0x32e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7a36e0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x1000016e, 4), (const, 0x32e, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7a36e0 | 232 |
| expr_465 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x32e, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x7a36e4 | 233 |
| expr_467 | ExprNode | None (ram, 0x7a3704, 1), (register, 0x4000, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x7a36e8 | 234 |
| expr_469 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffff45, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a3438 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7a3438 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x7a3438 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x778, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x778, 8) | inferred |
| 3 | 0x7a3440 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x7a3440 | (register, 0x4048, 8) = int_zext((unique, 0x10000988, 4)) | (register, 0x4048, 8) | (unique, 0x10000988, 4) | inferred |
| 5 | 0x7a3440 | (unique, 0x10000477, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3000, 8)) | (unique, 0x10000477, 8) | (const, 0x0, 8), (const, 0xdb3000, 8) | inferred |
| 6 | 0x7a3440 | (unique, 0xe300, 8) = ptradd((unique, 0x10000477, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000477, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7a3440 | (unique, 0x10000988, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000988, 4) | (unique, 0x49a00, 4) | inferred |
| 8 | 0x7a3448 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49a00, 4) | inferred |
| 9 | 0x7a3448 | if ((unique, 0x2400, 1)) goto (ram, 0x7a3830, 1) |  | (ram, 0x7a3830, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x7a346c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x7a3470 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x7a3474 | (unique, 0x100004af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a3474 | (unique, 0x10000607, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a3474 | (unique, 0x10000827, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x0, 8)) | (unique, 0x10000827, 8) | (unique, 0x10000607, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a3474 | (unique, 0x100008b7, 8) = ptrsub((unique, 0x10000827, 8), (const, 0x0, 8)) | (unique, 0x100008b7, 8) | (unique, 0x10000827, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7a3474 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008b7, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7a3494 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x7a3494 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x7a3494 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x7a3494 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x7a3494 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x7a3494 | (stack, 0xffffffffffffff45, 1) = phi((stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1) | inferred |
| 23 | 0x7a3494 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 24 | 0x7a3494 | (unique, 0x10000487, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3010, 8)) | (unique, 0x10000487, 8) | (const, 0x0, 8), (const, 0xdb3010, 8) | inferred |
| 25 | 0x7a3494 | (unique, 0xe300, 8) = ptradd((unique, 0x10000487, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000487, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7a3498 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 27 | 0x7a349c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x7a349c | (unique, 0x6c000, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 29 | 0x7a349c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 30 | 0x7a349c | (unique, 0x6bf00, 4) = int_sdiv((register, 0x40b0, 4), (register, 0x4048, 4)) | (unique, 0x6bf00, 4) | (register, 0x40b0, 4), (register, 0x4048, 4) | inferred |
| 31 | 0x7a349c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 32 | 0x7a349c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 33 | 0x7a349c | (register, 0x40b0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 34 | 0x7a34a0 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4048, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4048, 4) | inferred |
| 35 | 0x7a34a0 | (unique, 0x55700, 4) = (register, 0x40b0, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x40b0, 4), (unique, 0x55500, 4) | exact |
| 36 | 0x7a34a4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x7a34a4 | (unique, 0x100004c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7a34a4 | (unique, 0x10000617, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x10000617, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7a34a4 | (unique, 0x10000837, 8) = ptrsub((unique, 0x10000617, 8), (const, 0x0, 8)) | (unique, 0x10000837, 8) | (unique, 0x10000617, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7a34a4 | (unique, 0x100008c7, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x10000837, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a34a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c7, 8), (const, 0x18, 8) | inferred |
| 42 | 0x7a34a8 | (unique, 0x10000627, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7a34a8 | (unique, 0x10000994, 8) = (unique, 0x1000098c, 8) + (register, 0x40a8, 8) | (unique, 0x10000994, 8) | (unique, 0x1000098c, 8), (register, 0x40a8, 8) | exact |
| 44 | 0x7a34a8 | (unique, 0x1000098c, 8) = cast((unique, 0x10000627, 8)) | (unique, 0x1000098c, 8) | (unique, 0x10000627, 8) | inferred |
| 45 | 0x7a34a8 | (unique, 0x24100, 8) = cast((unique, 0x10000994, 8)) | (unique, 0x24100, 8) | (unique, 0x10000994, 8) | inferred |
| 46 | 0x7a34ac | (unique, 0x6db00, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0x6db00, 8) | (unique, 0x55700, 4) | inferred |
| 47 | 0x7a34ac | (register, 0x4060, 8) = ptradd((register, 0x40d0, 8), (unique, 0x6db00, 8), (const, 0xa, 8)) | (register, 0x4060, 8) | (register, 0x40d0, 8), (unique, 0x6db00, 8), (const, 0xa, 8) | inferred |
| 48 | 0x7a34b0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x7a34b0 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 50 | 0x7a34b4 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x7a34b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 52 | 0x7a34b8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 53 | 0x7a34bc | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x10000647, 8) | exact |
| 54 | 0x7a34bc | (unique, 0x10000647, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7a34c0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7a34c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 57 | 0x7a34c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7a34c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000978, 8), (unique, 0x10000980, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000978, 8), (unique, 0x10000980, 8) | inferred |
| 59 | 0x7a34c8 | (unique, 0x10000978, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000978, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x7a34c8 | (unique, 0x10000980, 8) = copy((unique, 0x1000099c, 8)) | (unique, 0x10000980, 8) | (unique, 0x1000099c, 8) | inferred |
| 61 | 0x7a34c8 | (unique, 0x1000099c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000099c, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x7a34d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000847, 8) | exact |
| 63 | 0x7a34d4 | (unique, 0x1000037c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000037c, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 64 | 0x7a34d4 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7a34d4 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7a34d4 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7a34d4 | (unique, 0x10000657, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7a34d4 | (unique, 0x10000847, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x10000847, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7a34d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000657, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7a34e0 | (unique, 0x10000212, 4) = int2float((unique, 0x100001b6, 4)) | (unique, 0x10000212, 4) | (unique, 0x100001b6, 4) | inferred |
| 71 | 0x7a34e0 | (unique, 0x100001b6, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100001b6, 4) | (register, 0x5020, 2) | inferred |
| 72 | 0x7a34e4 | (register, 0x50e0, 4) = int2float((unique, 0x100003be, 4)) | (register, 0x50e0, 4) | (unique, 0x100003be, 4) | inferred |
| 73 | 0x7a34e4 | (unique, 0x100003be, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x100003be, 4) | (register, 0x50a0, 2) | inferred |
| 74 | 0x7a34e8 | (unique, 0x1000011a, 4) = int2float((unique, 0x10000036, 4)) | (unique, 0x1000011a, 4) | (unique, 0x10000036, 4) | inferred |
| 75 | 0x7a34e8 | (unique, 0x10000036, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000036, 4) | (register, 0x5000, 2) | inferred |
| 76 | 0x7a34ec | (register, 0x50c0, 4) = int2float((unique, 0x1000024c, 4)) | (register, 0x50c0, 4) | (unique, 0x1000024c, 4) | inferred |
| 77 | 0x7a34ec | (unique, 0x1000024c, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x1000024c, 4) | (register, 0x5040, 2) | inferred |
| 78 | 0x7a34f0 | (unique, 0x100003ea, 4) = float_mult((unique, 0x10000212, 4), (const, 0x3e000000, 4)) | (unique, 0x100003ea, 4) | (unique, 0x10000212, 4), (const, 0x3e000000, 4) | inferred |
| 79 | 0x7a34f4 | (unique, 0x10000216, 4) = float_mult((register, 0x50e0, 4), (const, 0x3e000000, 4)) | (unique, 0x10000216, 4) | (register, 0x50e0, 4), (const, 0x3e000000, 4) | inferred |
| 80 | 0x7a34f8 | (unique, 0x100002dc, 4) = float_mult((unique, 0x1000011a, 4), (const, 0x3e000000, 4)) | (unique, 0x100002dc, 4) | (unique, 0x1000011a, 4), (const, 0x3e000000, 4) | inferred |
| 81 | 0x7a34fc | (unique, 0x1000011e, 4) = float_mult((register, 0x50c0, 4), (const, 0x3e000000, 4)) | (unique, 0x1000011e, 4) | (register, 0x50c0, 4), (const, 0x3e000000, 4) | inferred |
| 82 | 0x7a3500 | (register, 0x50e0, 4) = float_sub((unique, 0x100003ea, 4), (unique, 0x10000216, 4)) | (register, 0x50e0, 4) | (unique, 0x100003ea, 4), (unique, 0x10000216, 4) | inferred |
| 83 | 0x7a3504 | (register, 0x50c0, 4) = float_sub((unique, 0x100002dc, 4), (unique, 0x1000011e, 4)) | (register, 0x50c0, 4) | (unique, 0x100002dc, 4), (unique, 0x1000011e, 4) | inferred |
| 84 | 0x7a3508 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 85 | 0x7a350c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 86 | 0x7a350c | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x7a3510 | (register, 0x50e0, 4) = float_sub((unique, 0x1000037c, 4), (unique, 0x100003ea, 4)) | (register, 0x50e0, 4) | (unique, 0x1000037c, 4), (unique, 0x100003ea, 4) | inferred |
| 88 | 0x7a3514 | (unique, 0x1000021a, 4) = float_sub((unique, 0x10000216, 4), (unique, 0x100003ea, 4)) | (unique, 0x1000021a, 4) | (unique, 0x10000216, 4), (unique, 0x100003ea, 4) | inferred |
| 89 | 0x7a3518 | (register, 0x5200, 4) = float_sub((register, 0x5080, 4), (unique, 0x100002dc, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (unique, 0x100002dc, 4) | inferred |
| 90 | 0x7a351c | (unique, 0x10000122, 4) = float_sub((unique, 0x1000011e, 4), (unique, 0x100002dc, 4)) | (unique, 0x10000122, 4) | (unique, 0x1000011e, 4), (unique, 0x100002dc, 4) | inferred |
| 91 | 0x7a3520 | (register, 0x50e0, 4) = float_mult((unique, 0x1000021a, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x1000021a, 4), (register, 0x50e0, 4) | inferred |
| 92 | 0x7a3524 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 93 | 0x7a3528 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (unique, 0x10000122, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (unique, 0x10000122, 4) | inferred |
| 94 | 0x7a3528 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x7a352c | (register, 0x50c0, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 96 | 0x7a3530 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (const, 0x0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 97 | 0x7a3534 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 98 | 0x7a3538 | (register, 0x5120, 4) = float_div((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x5120, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 99 | 0x7a3540 | (unique, 0x2b00, 1) = float_less((const, 0x3a83126f, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0x3a83126f, 4), (register, 0x5120, 4) | inferred |
| 100 | 0x7a3540 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a374c, 1) |  | (ram, 0x7a374c, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x7a3544 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x3f8020c5, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x3f8020c5, 4) | inferred |
| 102 | 0x7a3548 | if ((register, 0x100, 1)) goto (ram, 0x7a374c, 1) |  | (ram, 0x7a374c, 1), (register, 0x100, 1) | inferred |
| 103 | 0x7a354c | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (unique, 0x1000021a, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (unique, 0x1000021a, 4) | inferred |
| 104 | 0x7a354c | (unique, 0x100003ee, 4) = float_add((unique, 0x100003ea, 4), (unique, 0x176400, 4)) | (unique, 0x100003ee, 4) | (unique, 0x100003ea, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x7a3550 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (unique, 0x10000122, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (unique, 0x10000122, 4) | inferred |
| 106 | 0x7a3550 | (register, 0x50c0, 4) = float_add((unique, 0x100002dc, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (unique, 0x100002dc, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x7a3554 | (unique, 0x10000380, 4) = float_sub((unique, 0x100003ee, 4), (unique, 0x1000037c, 4)) | (unique, 0x10000380, 4) | (unique, 0x100003ee, 4), (unique, 0x1000037c, 4) | inferred |
| 108 | 0x7a3558 | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 109 | 0x7a355c | (unique, 0x10000384, 4) = float_mult((unique, 0x10000380, 4), (unique, 0x10000380, 4)) | (unique, 0x10000384, 4) | (unique, 0x10000380, 4), (unique, 0x10000380, 4) | inferred |
| 110 | 0x7a3560 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 111 | 0x7a3560 | (register, 0x50e0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x50e0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 112 | 0x7a3564 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 113 | 0x7a3564 | (unique, 0x10000388, 4) = float_add((unique, 0x10000384, 4), (unique, 0x176400, 4)) | (unique, 0x10000388, 4) | (unique, 0x10000384, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x7a3568 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 115 | 0x7a3568 | (unique, 0x1000038c, 4) = float_add((unique, 0x10000388, 4), (unique, 0x176400, 4)) | (unique, 0x1000038c, 4) | (unique, 0x10000388, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x7a356c | (unique, 0x10000390, 4) = float_sqrt((unique, 0x1000038c, 4)) | (unique, 0x10000390, 4) | (unique, 0x1000038c, 4) | inferred |
| 117 | 0x7a3574 | (register, 0x100, 1) = float_less((unique, 0x10000390, 4), (const, 0x40400000, 4)) | (register, 0x100, 1) | (unique, 0x10000390, 4), (const, 0x40400000, 4) | inferred |
| 118 | 0x7a3578 | (register, 0x40e0, 8) = int_sext((unique, 0x55700, 4)) | (register, 0x40e0, 8) | (unique, 0x55700, 4) | inferred |
| 119 | 0x7a3578 | (register, 0x40e0, 8) = int_sext((unique, 0x55700, 4)) | (register, 0x40e0, 8) | (unique, 0x55700, 4) | inferred |
| 120 | 0x7a3578 | (register, 0x40e0, 8) = int_sext((unique, 0x55700, 4)) | (register, 0x40e0, 8) | (unique, 0x55700, 4) | inferred |
| 121 | 0x7a3578 | (register, 0x40e0, 8) = int_sext((unique, 0x55700, 4)) | (register, 0x40e0, 8) | (unique, 0x55700, 4) | inferred |
| 122 | 0x7a3578 | (register, 0x40e0, 8) = int_sext((unique, 0x55700, 4)) | (register, 0x40e0, 8) | (unique, 0x55700, 4) | inferred |
| 123 | 0x7a357c | if ((register, 0x100, 1)) goto (ram, 0x7a3764, 1) |  | (ram, 0x7a3764, 1), (register, 0x100, 1) | inferred |
| 124 | 0x7a3584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x7a3584 | (unique, 0x1000068f, 8) = ptrsub((register, 0x40d0, 8), (const, 0x9, 8)) | (unique, 0x1000068f, 8) | (register, 0x40d0, 8), (const, 0x9, 8) | inferred |
| 126 | 0x7a3584 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000068f, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000068f, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 127 | 0x7a3588 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 128 | 0x7a3588 | if ((unique, 0x31500, 1)) goto (ram, 0x7a3594, 1) |  | (ram, 0x7a3594, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x7a358c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x7a358c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x7a358c | (unique, 0x100006a7, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x100006a7, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 132 | 0x7a358c | (unique, 0xbc00, 8) = ptradd((unique, 0x100006a7, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006a7, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 133 | 0x7a3590 | branch((ram, 0x7a3618, 1)) |  | (ram, 0x7a3618, 1) | inferred |
| 134 | 0x7a3598 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 135 | 0x7a3598 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 136 | 0x7a35a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 137 | 0x7a35a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 138 | 0x7a35ac | (unique, 0x1000012a, 4) = int2float((unique, 0x10000096, 4)) | (unique, 0x1000012a, 4) | (unique, 0x10000096, 4) | inferred |
| 139 | 0x7a35ac | (unique, 0x10000096, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000096, 4) | (register, 0x5000, 2) | inferred |
| 140 | 0x7a35b0 | (unique, 0x1000012e, 4) = float_mult((unique, 0x1000012a, 4), (const, 0x3e000000, 4)) | (unique, 0x1000012e, 4) | (unique, 0x1000012a, 4), (const, 0x3e000000, 4) | inferred |
| 141 | 0x7a35b8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 142 | 0x7a35b8 | (unique, 0x100006bf, 8) = ptrsub((register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0x100006bf, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 143 | 0x7a35b8 | (unique, 0x100009c6, 8) = (unique, 0x100009be, 8) + (register, 0x40a8, 8) | (unique, 0x100009c6, 8) | (unique, 0x100009be, 8), (register, 0x40a8, 8) | exact |
| 144 | 0x7a35b8 | (unique, 0x100009be, 8) = cast((unique, 0x100006bf, 8)) | (unique, 0x100009be, 8) | (unique, 0x100006bf, 8) | inferred |
| 145 | 0x7a35b8 | (unique, 0xbe00, 8) = cast((unique, 0x100009c6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009c6, 8) | inferred |
| 146 | 0x7a35bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 147 | 0x7a35cc | (unique, 0x10000136, 4) = int2float((unique, 0x100000a2, 4)) | (unique, 0x10000136, 4) | (unique, 0x100000a2, 4) | inferred |
| 148 | 0x7a35cc | (unique, 0x100000a2, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x100000a2, 4) | (register, 0x5000, 2) | inferred |
| 149 | 0x7a35d0 | (unique, 0x176400, 4) = float_mult((unique, 0x10000136, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000136, 4), (const, 0x3e000000, 4) | inferred |
| 150 | 0x7a35d0 | (unique, 0x1000013a, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (unique, 0x1000013a, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 151 | 0x7a35f0 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (... | inferred |
| 152 | 0x7a35f0 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x3b0, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x3b0, 4) | inferred |
| 153 | 0x7a35f0 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100002dc, 4), (const, 0x3b0, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100002dc, 4), (const, 0x3b0, 4) | inferred |
| 154 | 0x7a35f0 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x1000012e, 4), (const, 0x3b0, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000012e, 4), (const, 0x3b0, 4) | inferred |
| 155 | 0x7a35f0 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x1000013a, 4), (const, 0x3b0, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000013a, 4), (const, 0x3b0, 4) | inferred |
| 156 | 0x7a35f0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x3b0, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x3b0, 4) | inferred |
| 157 | 0x7a35f4 | if ((register, 0x4000, 1)) goto (ram, 0x7a3610, 1) |  | (ram, 0x7a3610, 1), (register, 0x4000, 1) | inferred |
| 158 | 0x7a35f8 | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffff45, 1)) | (register, 0x4048, 4) | (stack, 0xffffffffffffff45, 1) | inferred |
| 159 | 0x7a3600 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff45, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff45, 1) | exact |
| 160 | 0x7a3600 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x3c2, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x3c2, 4) | inferred |
| 161 | 0x7a3600 | (unique, 0x100006df, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x100006df, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 162 | 0x7a3600 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006df, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006df, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 163 | 0x7a3608 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 164 | 0x7a3608 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x3c6, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x3c6, 4) | inferred |
| 165 | 0x7a3608 | (unique, 0x100006f7, 8) = ptrsub((register, 0x40d0, 8), (const, 0x9, 8)) | (unique, 0x100006f7, 8) | (register, 0x40d0, 8), (const, 0x9, 8) | inferred |
| 166 | 0x7a3608 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006f7, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006f7, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 167 | 0x7a360c | branch((ram, 0x7a3614, 1)) |  | (ram, 0x7a3614, 1) | inferred |
| 168 | 0x7a3610 | (register, 0x4048, 4) = copy((const, 0x48, 4)) | (register, 0x4048, 4) | (const, 0x48, 4) | inferred |
| 169 | 0x7a3614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x7a3614 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 171 | 0x7a3614 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 172 | 0x7a3614 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 173 | 0x7a3614 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x778, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x778, 8) | inferred |
| 174 | 0x7a3618 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 175 | 0x7a3618 | (register, 0x4040, 8) = phi((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 176 | 0x7a3618 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 177 | 0x7a3618 | (stack, 0xffffffffffffff45, 1) = phi((stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1) | inferred |
| 178 | 0x7a3618 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 179 | 0x7a361c | (unique, 0x50c00, 4) = int_right((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 180 | 0x7a3624 | (unique, 0x100002e0, 4) = int2float((unique, 0x50c00, 4)) | (unique, 0x100002e0, 4) | (unique, 0x50c00, 4) | inferred |
| 181 | 0x7a362c | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x7a362c | (unique, 0x1000048f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3010, 8)) | (unique, 0x1000048f, 8) | (const, 0x0, 8), (const, 0xdb3010, 8) | inferred |
| 183 | 0x7a362c | (unique, 0xe300, 8) = ptradd((unique, 0x1000048f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000048f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 184 | 0x7a3634 | (unique, 0x10000142, 4) = int2float((unique, 0x24300, 4)) | (unique, 0x10000142, 4) | (unique, 0x24300, 4) | inferred |
| 185 | 0x7a3638 | (unique, 0x10000146, 4) = float_mult((unique, 0x10000142, 4), (const, 0x3f000000, 4)) | (unique, 0x10000146, 4) | (unique, 0x10000142, 4), (const, 0x3f000000, 4) | inferred |
| 186 | 0x7a363c | (unique, 0x10000222, 4) = float_div((unique, 0x10000146, 4), (const, 0x41700000, 4)) | (unique, 0x10000222, 4) | (unique, 0x10000146, 4), (const, 0x41700000, 4) | inferred |
| 187 | 0x7a3640 | (register, 0x5000, 2) = subpiece((ram, 0x95ebbc, 4), (const, 0x0, 4)) | (register, 0x5000, 2) | (ram, 0x95ebbc, 4), (const, 0x0, 4) | inferred |
| 188 | 0x7a3640 | (register, 0x5002, 2) = subpiece((unique, 0x10000970, 4), (const, 0x0, 4)) | (register, 0x5002, 2) | (unique, 0x10000970, 4), (const, 0x0, 4) | inferred |
| 189 | 0x7a3640 | (unique, 0x10000970, 4) = int_right((unique, 0x100009ce, 4), (const, 0x10, 4)) | (unique, 0x10000970, 4) | (unique, 0x100009ce, 4), (const, 0x10, 4) | inferred |
| 190 | 0x7a3640 | (unique, 0x100009ce, 4) = cast((ram, 0x95ebbc, 4)) | (unique, 0x100009ce, 4) | (ram, 0x95ebbc, 4) | inferred |
| 191 | 0x7a364c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 192 | 0x7a364c | (unique, 0x1000070f, 8) = ptradd((register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8)) | (unique, 0x1000070f, 8) | (register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8) | inferred |
| 193 | 0x7a364c | (register, 0x40d8, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x9, 8)) | (register, 0x40d8, 8) | (unique, 0x1000070f, 8), (const, 0x9, 8) | inferred |
| 194 | 0x7a3650 | (unique, 0x100002e4, 4) = float_mult((unique, 0x100002e0, 4), (const, 0x3f000000, 4)) | (unique, 0x100002e4, 4) | (unique, 0x100002e0, 4), (const, 0x3f000000, 4) | inferred |
| 195 | 0x7a3654 | (unique, 0x100002e8, 4) = float_div((unique, 0x100002e4, 4), (const, 0x41700000, 4)) | (unique, 0x100002e8, 4) | (unique, 0x100002e4, 4), (const, 0x41700000, 4) | inferred |
| 196 | 0x7a3658 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000222, 4), (ram, 0x95ebbc, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000222, 4), (ram, 0x95ebbc, 4) | inferred |
| 197 | 0x7a3658 | (unique, 0x10000226, 4) = float_sub((unique, 0x10000222, 4), (unique, 0x190f00, 4)) | (unique, 0x10000226, 4) | (unique, 0x10000222, 4), (unique, 0x190f00, 4) | inferred |
| 198 | 0x7a365c | (unique, 0x176400, 4) = float_mult((unique, 0x100002e8, 4), (ram, 0x95ebbc, 4)) | (unique, 0x176400, 4) | (unique, 0x100002e8, 4), (ram, 0x95ebbc, 4) | inferred |
| 199 | 0x7a365c | (register, 0x5100, 4) = float_add((unique, 0x10000226, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (unique, 0x10000226, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x7a3660 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 201 | 0x7a3660 | if ((unique, 0x31500, 1)) goto (ram, 0x7a3670, 1) |  | (ram, 0x7a3670, 1), (unique, 0x31500, 1) | inferred |
| 202 | 0x7a3668 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x7a3668 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 204 | 0x7a3668 | (unique, 0x10000727, 8) = ptradd((register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8)) | (unique, 0x10000727, 8) | (register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8) | inferred |
| 205 | 0x7a3668 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000727, 8), (const, 0x8, 8) | inferred |
| 206 | 0x7a366c | branch((ram, 0x7a3718, 1)) |  | (ram, 0x7a3718, 1) | inferred |
| 207 | 0x7a3670 | (register, 0x4040, 8) = ptradd((register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8)) | (register, 0x4040, 8) | (register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8) | inferred |
| 208 | 0x7a3674 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x1000073f, 8) | exact |
| 209 | 0x7a3674 | (unique, 0x1000073f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7a367c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 211 | 0x7a3680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 212 | 0x7a3688 | (unique, 0x10000152, 4) = int2float((unique, 0x10000072, 4)) | (unique, 0x10000152, 4) | (unique, 0x10000072, 4) | inferred |
| 213 | 0x7a3688 | (unique, 0x10000072, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000072, 4) | (register, 0x5000, 2) | inferred |
| 214 | 0x7a368c | (unique, 0x10000156, 4) = float_mult((unique, 0x10000152, 4), (const, 0x3e000000, 4)) | (unique, 0x10000156, 4) | (unique, 0x10000152, 4), (const, 0x3e000000, 4) | inferred |
| 215 | 0x7a3694 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 216 | 0x7a3694 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 217 | 0x7a3698 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 218 | 0x7a36a8 | (unique, 0x1000015e, 4) = int2float((unique, 0x1000007e, 4)) | (unique, 0x1000015e, 4) | (unique, 0x1000007e, 4) | inferred |
| 219 | 0x7a36a8 | (unique, 0x1000007e, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000007e, 4) | (register, 0x5000, 2) | inferred |
| 220 | 0x7a36ac | (unique, 0x10000162, 4) = float_mult((unique, 0x1000015e, 4), (const, 0x3e000000, 4)) | (unique, 0x10000162, 4) | (unique, 0x1000015e, 4), (const, 0x3e000000, 4) | inferred |
| 221 | 0x7a36b4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 222 | 0x7a36b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 223 | 0x7a36c8 | (unique, 0x1000016a, 4) = int2float((unique, 0x1000008a, 4)) | (unique, 0x1000016a, 4) | (unique, 0x1000008a, 4) | inferred |
| 224 | 0x7a36c8 | (unique, 0x1000008a, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000008a, 4) | (register, 0x5000, 2) | inferred |
| 225 | 0x7a36cc | (unique, 0x176400, 4) = float_mult((unique, 0x1000016a, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000016a, 4), (const, 0x3e000000, 4) | inferred |
| 226 | 0x7a36cc | (unique, 0x1000016e, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (unique, 0x1000016e, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 227 | 0x7a36e0 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (... | inferred |
| 228 | 0x7a36e0 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x32e, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x32e, 4) | inferred |
| 229 | 0x7a36e0 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000156, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000156, 4), (const, 0x32e, 4) | inferred |
| 230 | 0x7a36e0 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000162, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000162, 4), (const, 0x32e, 4) | inferred |
| 231 | 0x7a36e0 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x1000016e, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000016e, 4), (const, 0x32e, 4) | inferred |
| 232 | 0x7a36e0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x32e, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x32e, 4) | inferred |
| 233 | 0x7a36e4 | if ((register, 0x4000, 1)) goto (ram, 0x7a3704, 1) |  | (ram, 0x7a3704, 1), (register, 0x4000, 1) | inferred |
| 234 | 0x7a36e8 | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffff45, 1)) | (register, 0x4048, 4) | (stack, 0xffffffffffffff45, 1) | inferred |
| 235 | 0x7a36f4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff45, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff45, 1) | exact |
| 236 | 0x7a36f4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x33b, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x33b, 4) | inferred |
| 237 | 0x7a36f4 | (unique, 0x1000075f, 8) = ptradd((register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8)) | (unique, 0x1000075f, 8) | (register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8) | inferred |
| 238 | 0x7a36f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000075f, 8), (const, 0x8, 8) | inferred |
| 239 | 0x7a36fc | *((register, 0x40d8, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x1, 1) | exact |
| 240 | 0x7a36fc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x33f, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x33f, 4) | inferred |
| 241 | 0x7a3700 | branch((ram, 0x7a3708, 1)) |  | (ram, 0x7a3708, 1) | inferred |
| 242 | 0x7a3704 | (register, 0x4048, 4) = copy((const, 0x48, 4)) | (register, 0x4048, 4) | (const, 0x48, 4) | inferred |
| 243 | 0x7a3708 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 244 | 0x7a3708 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 245 | 0x7a3710 | (register, 0x5000, 2) = subpiece((ram, 0x95ebbc, 4), (const, 0x0, 4)) | (register, 0x5000, 2) | (ram, 0x95ebbc, 4), (const, 0x0, 4) | inferred |
| 246 | 0x7a3710 | (register, 0x5002, 2) = subpiece((unique, 0x10000974, 4), (const, 0x0, 4)) | (register, 0x5002, 2) | (unique, 0x10000974, 4), (const, 0x0, 4) | inferred |
| 247 | 0x7a3710 | (unique, 0x10000974, 4) = int_right((unique, 0x100009d2, 4), (const, 0x10, 4)) | (unique, 0x10000974, 4) | (unique, 0x100009d2, 4), (const, 0x10, 4) | inferred |
| 248 | 0x7a3710 | (unique, 0x100009d2, 4) = cast((ram, 0x95ebbc, 4)) | (unique, 0x100009d2, 4) | (ram, 0x95ebbc, 4) | inferred |
| 249 | 0x7a3714 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 250 | 0x7a3714 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 251 | 0x7a3714 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x778, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x778, 8) | inferred |
| 252 | 0x7a3718 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 253 | 0x7a3718 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 254 | 0x7a3718 | (register, 0x5000, 2) = phi((register, 0x5000, 2), (register, 0x5000, 2)) | (register, 0x5000, 2) | (register, 0x5000, 2), (register, 0x5000, 2) | inferred |
| 255 | 0x7a3718 | (register, 0x5002, 2) = phi((register, 0x5002, 2), (register, 0x5002, 2)) | (register, 0x5002, 2) | (register, 0x5002, 2), (register, 0x5002, 2) | inferred |
| 256 | 0x7a3718 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 257 | 0x7a3718 | (stack, 0xffffffffffffff45, 1) = phi((stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1) | inferred |
| 258 | 0x7a3718 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 259 | 0x7a371c | (unique, 0x50c00, 4) = int_right((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 260 | 0x7a3720 | (unique, 0x1000022e, 4) = int2float((unique, 0x24300, 4)) | (unique, 0x1000022e, 4) | (unique, 0x24300, 4) | inferred |
| 261 | 0x7a3724 | (unique, 0x100002ec, 4) = int2float((unique, 0x50c00, 4)) | (unique, 0x100002ec, 4) | (unique, 0x50c00, 4) | inferred |
| 262 | 0x7a3728 | (unique, 0x10000232, 4) = float_mult((unique, 0x1000022e, 4), (const, 0x3f000000, 4)) | (unique, 0x10000232, 4) | (unique, 0x1000022e, 4), (const, 0x3f000000, 4) | inferred |
| 263 | 0x7a372c | (unique, 0x100002f0, 4) = float_mult((unique, 0x100002ec, 4), (const, 0x3f000000, 4)) | (unique, 0x100002f0, 4) | (unique, 0x100002ec, 4), (const, 0x3f000000, 4) | inferred |
| 264 | 0x7a3730 | (unique, 0x10000236, 4) = float_div((unique, 0x10000232, 4), (const, 0x41700000, 4)) | (unique, 0x10000236, 4) | (unique, 0x10000232, 4), (const, 0x41700000, 4) | inferred |
| 265 | 0x7a3734 | (unique, 0x100002f4, 4) = float_div((unique, 0x100002f0, 4), (const, 0x41700000, 4)) | (unique, 0x100002f4, 4) | (unique, 0x100002f0, 4), (const, 0x41700000, 4) | inferred |
| 266 | 0x7a3738 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000236, 4), (unique, 0x100009d6, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000236, 4), (unique, 0x100009d6, 4) | inferred |
| 267 | 0x7a3738 | (unique, 0x1000023a, 4) = float_sub((unique, 0x10000236, 4), (unique, 0x190f00, 4)) | (unique, 0x1000023a, 4) | (unique, 0x10000236, 4), (unique, 0x190f00, 4) | inferred |
| 268 | 0x7a3738 | (unique, 0x1000005e, 4) = piece((register, 0x5002, 2), (register, 0x5000, 2)) | (unique, 0x1000005e, 4) | (register, 0x5002, 2), (register, 0x5000, 2) | inferred |
| 269 | 0x7a3738 | (unique, 0x100009d6, 4) = cast((unique, 0x1000005e, 4)) | (unique, 0x100009d6, 4) | (unique, 0x1000005e, 4) | inferred |
| 270 | 0x7a373c | (unique, 0x176400, 4) = float_mult((unique, 0x100002f4, 4), (unique, 0x100009da, 4)) | (unique, 0x176400, 4) | (unique, 0x100002f4, 4), (unique, 0x100009da, 4) | inferred |
| 271 | 0x7a373c | (unique, 0x1000017a, 4) = float_add((unique, 0x1000023a, 4), (unique, 0x176400, 4)) | (unique, 0x1000017a, 4) | (unique, 0x1000023a, 4), (unique, 0x176400, 4) | inferred |
| 272 | 0x7a373c | (unique, 0x10000062, 4) = piece((register, 0x5002, 2), (register, 0x5000, 2)) | (unique, 0x10000062, 4) | (register, 0x5002, 2), (register, 0x5000, 2) | inferred |
| 273 | 0x7a373c | (unique, 0x100009da, 4) = cast((unique, 0x10000062, 4)) | (unique, 0x100009da, 4) | (unique, 0x10000062, 4) | inferred |
| 274 | 0x7a3740 | (unique, 0x1000017e, 4) = float_sub((unique, 0x1000017a, 4), (register, 0x5100, 4)) | (unique, 0x1000017e, 4) | (unique, 0x1000017a, 4), (register, 0x5100, 4) | inferred |
| 275 | 0x7a3744 | (unique, 0x176400, 4) = float_mult((unique, 0x1000017e, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (unique, 0x1000017e, 4), (register, 0x5120, 4) | inferred |
| 276 | 0x7a3744 | (unique, 0x10000182, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (unique, 0x10000182, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 277 | 0x7a3748 | *((unique, 0xc000, 8)) = (unique, 0x10000182, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000182, 4) | exact |
| 278 | 0x7a3748 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x242, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x242, 4) | inferred |
| 279 | 0x7a3748 | (unique, 0x10000567, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x7a3748 | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 281 | 0x7a3748 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076f, 8), (const, 0x188, 8) | inferred |
| 282 | 0x7a374c | (register, 0x4040, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 283 | 0x7a374c | (stack, 0xffffffffffffff45, 1) = phi((stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (st... | inferred |
| 284 | 0x7a374c | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 285 | 0x7a3750 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 286 | 0x7a3750 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 287 | 0x7a3750 | (unique, 0x1000047f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3000, 8)) | (unique, 0x1000047f, 8) | (const, 0x0, 8), (const, 0xdb3000, 8) | inferred |
| 288 | 0x7a3750 | (unique, 0xe300, 8) = ptradd((unique, 0x1000047f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000047f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 289 | 0x7a3754 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xa, 8) | exact |
| 290 | 0x7a375c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100009de, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100009de, 8) | inferred |
| 291 | 0x7a375c | if ((unique, 0x2400, 1)) goto (ram, 0x7a3494, 1) |  | (ram, 0x7a3494, 1), (unique, 0x2400, 1) | inferred |
| 292 | 0x7a375c | (unique, 0x100009de, 8) = cast((register, 0x4048, 8)) | (unique, 0x100009de, 8) | (register, 0x4048, 8) | inferred |
| 293 | 0x7a3768 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 294 | 0x7a3768 | (unique, 0x1000078f, 8) = ptrsub((register, 0x40d0, 8), (const, 0x6, 8)) | (unique, 0x1000078f, 8) | (register, 0x40d0, 8), (const, 0x6, 8) | inferred |
| 295 | 0x7a3768 | (unique, 0x100009ac, 8) = (unique, 0x100009a4, 8) + (register, 0x40a8, 8) | (unique, 0x100009ac, 8) | (unique, 0x100009a4, 8), (register, 0x40a8, 8) | exact |
| 296 | 0x7a3768 | (unique, 0x100009a4, 8) = cast((unique, 0x1000078f, 8)) | (unique, 0x100009a4, 8) | (unique, 0x1000078f, 8) | inferred |
| 297 | 0x7a3768 | (unique, 0xbe00, 8) = cast((unique, 0x100009ac, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009ac, 8) | inferred |
| 298 | 0x7a3774 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 299 | 0x7a3774 | (unique, 0x100007a7, 8) = ptradd((register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8)) | (unique, 0x100007a7, 8) | (register, 0x40d0, 8), (register, 0x40e0, 8), (const, 0xa, 8) | inferred |
| 300 | 0x7a3774 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007a7, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007a7, 8), (const, 0x6, 8) | inferred |
| 301 | 0x7a3778 | (unique, 0x100009b4, 4) = (const, 0x10a, 4)((unique, 0x1000027c, 4)) | (unique, 0x100009b4, 4) | (const, 0x10a, 4), (unique, 0x1000027c, 4) | inferred |
| 302 | 0x7a3778 | (unique, 0x1000027c, 4) = int_zext((register, 0x5040, 2)) | (unique, 0x1000027c, 4) | (register, 0x5040, 2) | inferred |
| 303 | 0x7a3778 | (unique, 0x100002f8, 4) = cast((unique, 0x100009b4, 4)) | (unique, 0x100002f8, 4) | (unique, 0x100009b4, 4) | inferred |
| 304 | 0x7a3780 | (unique, 0x100002fc, 4) = float_div((unique, 0x100002f8, 4), (const, 0x40400000, 4)) | (unique, 0x100002fc, 4) | (unique, 0x100002f8, 4), (const, 0x40400000, 4) | inferred |
| 305 | 0x7a3784 | (unique, 0x100009b8, 4) = (const, 0x10a, 4)((unique, 0x1000034c, 4)) | (unique, 0x100009b8, 4) | (const, 0x10a, 4), (unique, 0x1000034c, 4) | inferred |
| 306 | 0x7a3784 | (unique, 0x1000034c, 4) = int_zext((register, 0x5060, 2)) | (unique, 0x1000034c, 4) | (register, 0x5060, 2) | inferred |
| 307 | 0x7a3784 | (unique, 0x10000394, 4) = cast((unique, 0x100009b8, 4)) | (unique, 0x10000394, 4) | (unique, 0x100009b8, 4) | inferred |
| 308 | 0x7a3788 | (unique, 0x10000398, 4) = float_div((unique, 0x10000394, 4), (const, 0x40400000, 4)) | (unique, 0x10000398, 4) | (unique, 0x10000394, 4), (const, 0x40400000, 4) | inferred |
| 309 | 0x7a378c | (unique, 0x1000039c, 4) = float_sub((unique, 0x10000398, 4), (unique, 0x100002fc, 4)) | (unique, 0x1000039c, 4) | (unique, 0x10000398, 4), (unique, 0x100002fc, 4) | inferred |
| 310 | 0x7a3790 | (unique, 0x176400, 4) = float_mult((unique, 0x1000039c, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (unique, 0x1000039c, 4), (register, 0x5120, 4) | inferred |
| 311 | 0x7a3790 | (unique, 0x10000300, 4) = float_add((unique, 0x100002fc, 4), (unique, 0x176400, 4)) | (unique, 0x10000300, 4) | (unique, 0x100002fc, 4), (unique, 0x176400, 4) | inferred |
| 312 | 0x7a3794 | *((unique, 0xc000, 8)) = (unique, 0x10000300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000300, 4) | exact |
| 313 | 0x7a3794 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x3fb, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x3fb, 4) | inferred |
| 314 | 0x7a3794 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 315 | 0x7a379c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 316 | 0x7a379c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 317 | 0x7a379c | (unique, 0x10000587, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7a379c | (unique, 0x100007b7, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (unique, 0x10000587, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7a379c | (unique, 0x1000085f, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (unique, 0x100007b7, 8), (const, 0x0, 8) | inferred |
| 320 | 0x7a379c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000085f, 8), (const, 0x32, 8) | inferred |
| 321 | 0x7a37a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 322 | 0x7a37a4 | (unique, 0x1000046f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000046f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 323 | 0x7a37a4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000046f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000046f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 324 | 0x7a37a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x7a37a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 326 | 0x7a37ac | (unique, 0x100003a0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x7a37ac | (unique, 0x100007cf, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100007cf, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 328 | 0x7a37ac | (unique, 0x1000086f, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x0, 8)) | (unique, 0x1000086f, 8) | (unique, 0x100007cf, 8), (const, 0x0, 8) | inferred |
| 329 | 0x7a37ac | (unique, 0x100008df, 8) = ptrsub((unique, 0x1000086f, 8), (const, 0xc, 8)) | (unique, 0x100008df, 8) | (unique, 0x1000086f, 8), (const, 0xc, 8) | inferred |
| 330 | 0x7a37ac | (unique, 0x1000092f, 8) = ptrsub((unique, 0x100008df, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x100008df, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7a37ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000092f, 8), (const, 0x4, 8) | inferred |
| 332 | 0x7a37b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x7a37b0 | (unique, 0x100007df, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7a37b0 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x100007df, 8), (const, 0x0, 8)) | (unique, 0x1000087f, 8) | (unique, 0x100007df, 8), (const, 0x0, 8) | inferred |
| 335 | 0x7a37b0 | (unique, 0x100008ef, 8) = ptrsub((unique, 0x1000087f, 8), (const, 0x0, 8)) | (unique, 0x100008ef, 8) | (unique, 0x1000087f, 8), (const, 0x0, 8) | inferred |
| 336 | 0x7a37b0 | (unique, 0x1000093f, 8) = ptrsub((unique, 0x100008ef, 8), (const, 0x0, 8)) | (unique, 0x1000093f, 8) | (unique, 0x100008ef, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7a37b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000093f, 8), (const, 0x4, 8) | inferred |
| 338 | 0x7a37b4 | (unique, 0x100003a4, 4) = float_sub((unique, 0x100003a0, 4), (register, 0x5080, 4)) | (unique, 0x100003a4, 4) | (unique, 0x100003a0, 4), (register, 0x5080, 4) | inferred |
| 339 | 0x7a37bc | (unique, 0x176400, 4) = float_mult((unique, 0x100003a4, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100003a4, 4), (const, 0xbf000000, 4) | inferred |
| 340 | 0x7a37bc | (unique, 0x10000304, 4) = float_add((unique, 0x10000300, 4), (unique, 0x176400, 4)) | (unique, 0x10000304, 4) | (unique, 0x10000300, 4), (unique, 0x176400, 4) | inferred |
| 341 | 0x7a37c0 | (register, 0x100, 1) = float_less((unique, 0x10000304, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x10000304, 4), (const, 0x0, 4) | inferred |
| 342 | 0x7a37c4 | *((unique, 0xc000, 8)) = (unique, 0x10000304, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000304, 4) | exact |
| 343 | 0x7a37c4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x42f, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x42f, 4) | inferred |
| 344 | 0x7a37c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 345 | 0x7a37c8 | if ((register, 0x100, 1)) goto (ram, 0x7a37e4, 1) |  | (ram, 0x7a37e4, 1), (register, 0x100, 1) | inferred |
| 346 | 0x7a37d8 | (unique, 0x100003a8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a8, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 347 | 0x7a37d8 | (unique, 0x10000497, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3048, 8)) | (unique, 0x10000497, 8) | (const, 0x0, 8), (const, 0xdb3048, 8) | inferred |
| 348 | 0x7a37d8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000497, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000497, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 349 | 0x7a37dc | (unique, 0x10000308, 4) = float_add((unique, 0x10000304, 4), (unique, 0x100003a8, 4)) | (unique, 0x10000308, 4) | (unique, 0x10000304, 4), (unique, 0x100003a8, 4) | inferred |
| 350 | 0x7a37e0 | *((unique, 0xc000, 8)) = (unique, 0x10000308, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000308, 4) | exact |
| 351 | 0x7a37e0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x44a, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x44a, 4) | inferred |
| 352 | 0x7a37e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 353 | 0x7a37e4 | (unique, 0x1000030c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000030c, 4) | (const, 0x1b1, 4), (unique, 0x100007ef, 8) | exact |
| 354 | 0x7a37e4 | (unique, 0x100003ac, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ac, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 355 | 0x7a37e4 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 356 | 0x7a37e4 | (unique, 0x100005b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x7a37e4 | (unique, 0x100005c7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 358 | 0x7a37e4 | (unique, 0x100005cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7a37e4 | (unique, 0x100007ef, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (unique, 0x100005c7, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7a37e4 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0x100005b7, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7a37e4 | (unique, 0x10000807, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x0, 8)) | (unique, 0x10000807, 8) | (unique, 0x100005cf, 8), (const, 0x0, 8) | inferred |
| 362 | 0x7a37e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100007f7, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100007f7, 8), (const, 0x68, 8) | inferred |
| 363 | 0x7a37e4 | (unique, 0x10000897, 8) = ptrsub((unique, 0x10000807, 8), (const, 0x68, 8)) | (unique, 0x10000897, 8) | (unique, 0x10000807, 8), (const, 0x68, 8) | inferred |
| 364 | 0x7a37e4 | (unique, 0x100008ff, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x0, 8)) | (unique, 0x100008ff, 8) | (unique, 0x10000897, 8), (const, 0x0, 8) | inferred |
| 365 | 0x7a37e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008ff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008ff, 8), (const, 0x4, 8) | inferred |
| 366 | 0x7a37e8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x7a37e8 | (unique, 0x100005df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x7a37e8 | (unique, 0x10000817, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x0, 8)) | (unique, 0x10000817, 8) | (unique, 0x100005df, 8), (const, 0x0, 8) | inferred |
| 369 | 0x7a37e8 | (unique, 0x100008a7, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x68, 8)) | (unique, 0x100008a7, 8) | (unique, 0x10000817, 8), (const, 0x68, 8) | inferred |
| 370 | 0x7a37e8 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x100008a7, 8), (const, 0x0, 8) | inferred |
| 371 | 0x7a37e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000090f, 8), (const, 0x8, 8) | inferred |
| 372 | 0x7a37ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 373 | 0x7a37ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 374 | 0x7a37f4 | (unique, 0x1000023e, 4) = float_mult((unique, 0x1000021a, 4), (unique, 0x100003ac, 4)) | (unique, 0x1000023e, 4) | (unique, 0x1000021a, 4), (unique, 0x100003ac, 4) | inferred |
| 375 | 0x7a37f8 | (unique, 0x100003b0, 4) = float_mult((unique, 0x100003ac, 4), (unique, 0x100003ac, 4)) | (unique, 0x100003b0, 4) | (unique, 0x100003ac, 4), (unique, 0x100003ac, 4) | inferred |
| 376 | 0x7a37fc | (unique, 0x176400, 4) = float_mult((unique, 0x1000030c, 4), (unique, 0x10000122, 4)) | (unique, 0x176400, 4) | (unique, 0x1000030c, 4), (unique, 0x10000122, 4) | inferred |
| 377 | 0x7a37fc | (unique, 0x10000186, 4) = float_add((unique, 0x1000023e, 4), (unique, 0x176400, 4)) | (unique, 0x10000186, 4) | (unique, 0x1000023e, 4), (unique, 0x176400, 4) | inferred |
| 378 | 0x7a3800 | (unique, 0x176400, 4) = float_mult((unique, 0x1000030c, 4), (unique, 0x1000030c, 4)) | (unique, 0x176400, 4) | (unique, 0x1000030c, 4), (unique, 0x1000030c, 4) | inferred |
| 379 | 0x7a3800 | (unique, 0x100003b4, 4) = float_add((unique, 0x100003b0, 4), (unique, 0x176400, 4)) | (unique, 0x100003b4, 4) | (unique, 0x100003b0, 4), (unique, 0x176400, 4) | inferred |
| 380 | 0x7a3804 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 381 | 0x7a3804 | (unique, 0x10000310, 4) = float_add((unique, 0x10000186, 4), (unique, 0x176400, 4)) | (unique, 0x10000310, 4) | (unique, 0x10000186, 4), (unique, 0x176400, 4) | inferred |
| 382 | 0x7a380c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 383 | 0x7a380c | (unique, 0x10000242, 4) = float_add((unique, 0x100003b4, 4), (unique, 0x176400, 4)) | (unique, 0x10000242, 4) | (unique, 0x100003b4, 4), (unique, 0x176400, 4) | inferred |
| 384 | 0x7a3810 | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (unique, 0x10000310, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (unique, 0x10000310, 4) | inferred |
| 385 | 0x7a3814 | (unique, 0x10000449, 2) = int_right((unique, 0x100009bc, 2), (const, 0x6, 4)) | (unique, 0x10000449, 2) | (unique, 0x100009bc, 2), (const, 0x6, 4) | inferred |
| 386 | 0x7a3814 | (unique, 0x1000046b, 2) = int_and((unique, 0x10000449, 2), (const, 0x1, 2)) | (unique, 0x1000046b, 2) | (unique, 0x10000449, 2), (const, 0x1, 2) | inferred |
| 387 | 0x7a3814 | (unique, 0x100009bc, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100009bc, 2) | (unique, 0x4a500, 2) | inferred |
| 388 | 0x7a3818 | (unique, 0x1000018a, 4) = float_sqrt((unique, 0x10000242, 4)) | (unique, 0x1000018a, 4) | (unique, 0x10000242, 4) | inferred |
| 389 | 0x7a381c | (register, 0x108, 1) = int_notequal((unique, 0x1000046b, 2), (register, 0x4048, 2)) | (register, 0x108, 1) | (unique, 0x1000046b, 2), (register, 0x4048, 2) | inferred |
| 390 | 0x7a381c | (register, 0x4048, 2) = int_zext((unique, 0x5a00, 1)) | (register, 0x4048, 2) | (unique, 0x5a00, 1) | inferred |
| 391 | 0x7a3820 | *((unique, 0xc000, 8)) = (unique, 0x1000018a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000018a, 4) | exact |
| 392 | 0x7a3820 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x4a0, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x4a0, 4) | inferred |
| 393 | 0x7a3820 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x75c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x75c, 8) | inferred |
| 394 | 0x7a3824 | if ((register, 0x108, 1)) goto (ram, 0x7a3830, 1) |  | (ram, 0x7a3830, 1), (register, 0x108, 1) | inferred |
| 395 | 0x7a3828 | (unique, 0x1000018e, 4) = float_neg((unique, 0x1000018a, 4)) | (unique, 0x1000018e, 4) | (unique, 0x1000018a, 4) | inferred |
| 396 | 0x7a382c | *((unique, 0xc000, 8)) = (unique, 0x1000018e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000018e, 4) | exact |
| 397 | 0x7a382c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x4a9, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x4a9, 4) | inferred |
| 398 | 0x7a382c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x75c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x75c, 8) | inferred |
| 399 | 0x7a3830 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 400 | 0x7a385c | return  |  | (const, 0x0, 8) | inferred |
| 401 | 0x7a385c | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 402 | 0x7a385c | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 403 | 0x7a385c | return  |  | (const, 0x0, 8) | inferred |
| 404 | 0x7a385c | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 405 | 0x7a385c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -187 | local_bb | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 29 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3400\n0x7a3448"]
    BB1["Block 1\n0x7a344c\n0x7a3490"]
    BB2["Block 2\n0x7a3494\n0x7a349c"]
    BB3["Block 3\n0x7a349c\n0x7a349c"]
    BB4["Block 4\n0x7a349c\n0x7a34c8"]
    BB5["Block 5\n0x7a34c8\n0x7a34c8"]
    BB6["Block 6\n0x7a34c8\n0x7a3540"]
    BB7["Block 7\n0x7a3544\n0x7a3548"]
    BB8["Block 8\n0x7a354c\n0x7a357c"]
    BB9["Block 9\n0x7a3764\n0x7a37c8"]
    BB10["Block 10\n0x7a37cc\n0x7a37e0"]
    BB11["Block 11\n0x7a37e4\n0x7a3824"]
    BB12["Block 12\n0x7a3828\n0x7a385c"]
    BB13["Block 13\n0x7a3830\n0x7a385c"]
    BB14["Block 14\n0x7a3580\n0x7a3588"]
    BB15["Block 15\n0x7a3594\n0x7a35f4"]
    BB16["Block 16\n0x7a3610\n0x7a3610"]
    BB17["Block 17\n0x7a35f8\n0x7a360c"]
    BB18["Block 18\n0x7a3614\n0x7a3614"]
    BB19["Block 19\n0x7a358c\n0x7a3590"]
    BB20["Block 20\n0x7a3618\n0x7a3660"]
    BB21["Block 21\n0x7a3670\n0x7a36e4"]
    BB22["Block 22\n0x7a3704\n0x7a3704"]
    BB23["Block 23\n0x7a36e8\n0x7a3700"]
    BB24["Block 24\n0x7a3708\n0x7a3714"]
    BB25["Block 25\n0x7a3664\n0x7a366c"]
    BB26["Block 26\n0x7a3718\n0x7a3748"]
    BB27["Block 27\n0x7a374c\n0x7a375c"]
    BB28["Block 28\n0x7a3830\n0x7a385c"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB28
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3400 | 0x7a3448 | 0 | 2 |
| 1 | 0x7a344c | 0x7a3490 | 1 | 1 |
| 2 | 0x7a3494 | 0x7a349c | 2 | 2 |
| 3 | 0x7a349c | 0x7a349c | 1 | 1 |
| 4 | 0x7a349c | 0x7a34c8 | 2 | 2 |
| 5 | 0x7a34c8 | 0x7a34c8 | 1 | 1 |
| 6 | 0x7a34c8 | 0x7a3540 | 2 | 2 |
| 7 | 0x7a3544 | 0x7a3548 | 1 | 2 |
| 8 | 0x7a354c | 0x7a357c | 1 | 2 |
| 9 | 0x7a3764 | 0x7a37c8 | 1 | 2 |
| 10 | 0x7a37cc | 0x7a37e0 | 1 | 1 |
| 11 | 0x7a37e4 | 0x7a3824 | 2 | 2 |
| 12 | 0x7a3828 | 0x7a385c | 1 | 0 |
| 13 | 0x7a3830 | 0x7a385c | 1 | 0 |
| 14 | 0x7a3580 | 0x7a3588 | 1 | 2 |
| 15 | 0x7a3594 | 0x7a35f4 | 1 | 2 |
| 16 | 0x7a3610 | 0x7a3610 | 1 | 1 |
| 17 | 0x7a35f8 | 0x7a360c | 1 | 1 |
| 18 | 0x7a3614 | 0x7a3614 | 2 | 1 |
| 19 | 0x7a358c | 0x7a3590 | 1 | 1 |
| 20 | 0x7a3618 | 0x7a3660 | 2 | 2 |
| 21 | 0x7a3670 | 0x7a36e4 | 1 | 2 |
| 22 | 0x7a3704 | 0x7a3704 | 1 | 1 |
| 23 | 0x7a36e8 | 0x7a3700 | 1 | 1 |
| 24 | 0x7a3708 | 0x7a3714 | 2 | 1 |
| 25 | 0x7a3664 | 0x7a366c | 1 | 1 |
| 26 | 0x7a3718 | 0x7a3748 | 2 | 1 |
| 27 | 0x7a374c | 0x7a375c | 3 | 2 |
| 28 | 0x7a3830 | 0x7a385c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3400\n0x7a344b"]
    BB1["Block 1\n0x7a344c\n0x7a3493"]
    BB2["Block 2\n0x7a3494\n0x7a3543"]
    BB3["Block 3\n0x7a3544\n0x7a354b"]
    BB4["Block 4\n0x7a354c\n0x7a357f"]
    BB5["Block 5\n0x7a3580\n0x7a358b"]
    BB6["Block 6\n0x7a358c\n0x7a3593"]
    BB7["Block 7\n0x7a3594\n0x7a35f7"]
    BB8["Block 8\n0x7a35f8\n0x7a360f"]
    BB9["Block 9\n0x7a3610\n0x7a3613"]
    BB10["Block 10\n0x7a3614\n0x7a3617"]
    BB11["Block 11\n0x7a3618\n0x7a3663"]
    BB12["Block 12\n0x7a3664\n0x7a366f"]
    BB13["Block 13\n0x7a3670\n0x7a36e7"]
    BB14["Block 14\n0x7a36e8\n0x7a3703"]
    BB15["Block 15\n0x7a3704\n0x7a3707"]
    BB16["Block 16\n0x7a3708\n0x7a3717"]
    BB17["Block 17\n0x7a3718\n0x7a374b"]
    BB18["Block 18\n0x7a374c\n0x7a375f"]
    BB19["Block 19\n0x7a3760\n0x7a3763"]
    BB20["Block 20\n0x7a3764\n0x7a37cb"]
    BB21["Block 21\n0x7a37cc\n0x7a37e3"]
    BB22["Block 22\n0x7a37e4\n0x7a3827"]
    BB23["Block 23\n0x7a3828\n0x7a382f"]
    BB24["Block 24\n0x7a3830\n0x7a385f"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a3400 | 0x7a344b | 19 |
| 1 | 0x7a344c | 0x7a3493 | 18 |
| 2 | 0x7a3494 | 0x7a3543 | 44 |
| 3 | 0x7a3544 | 0x7a354b | 2 |
| 4 | 0x7a354c | 0x7a357f | 13 |
| 5 | 0x7a3580 | 0x7a358b | 3 |
| 6 | 0x7a358c | 0x7a3593 | 2 |
| 7 | 0x7a3594 | 0x7a35f7 | 25 |
| 8 | 0x7a35f8 | 0x7a360f | 6 |
| 9 | 0x7a3610 | 0x7a3613 | 1 |
| 10 | 0x7a3614 | 0x7a3617 | 1 |
| 11 | 0x7a3618 | 0x7a3663 | 19 |
| 12 | 0x7a3664 | 0x7a366f | 3 |
| 13 | 0x7a3670 | 0x7a36e7 | 30 |
| 14 | 0x7a36e8 | 0x7a3703 | 7 |
| 15 | 0x7a3704 | 0x7a3707 | 1 |
| 16 | 0x7a3708 | 0x7a3717 | 4 |
| 17 | 0x7a3718 | 0x7a374b | 13 |
| 18 | 0x7a374c | 0x7a375f | 5 |
| 19 | 0x7a3760 | 0x7a3763 | 1 |
| 20 | 0x7a3764 | 0x7a37cb | 26 |
| 21 | 0x7a37cc | 0x7a37e3 | 6 |
| 22 | 0x7a37e4 | 0x7a3827 | 17 |
| 23 | 0x7a3828 | 0x7a382f | 2 |
| 24 | 0x7a3830 | 0x7a385f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 14 | 19 |
| 14 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 20 | 25 |
| 20 | 26 |
| 6 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindPositionOnTrackFromCoors["FindPositionOnTrackFromCoors"]
    FindPositionOnTrackFromCoors_caller["FindPositionOnTrackFromCoors"]
    FindPositionOnTrackFromCoors_caller --> FindPositionOnTrackFromCoors
    CreateMissionTrain_caller["CreateMissionTrain"]
    CreateMissionTrain_caller --> FindPositionOnTrackFromCoors
    SetNewTrainPosition_caller["SetNewTrainPosition"]
    SetNewTrainPosition_caller --> FindPositionOnTrackFromCoors
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    FindPositionOnTrackFromCoors -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    FindPositionOnTrackFromCoors -->|"call"| ProcessVerticalLine_callee
    None_callee[""]
    FindPositionOnTrackFromCoors -->|"call"| None_callee
    None_callee[""]
    FindPositionOnTrackFromCoors -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPositionOnTrackFromCoors` | `CTrain` | `0x324760` |
| `CreateMissionTrain` | `CTrain` | `0x7a2fa8` |
| `SetNewTrainPosition` | `CTrain` | `0x7a466c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7a35f0` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7a36e0` | No | Yes | ProcessVerticalLine |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a3778` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a3784` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943460` | — | — | DATA | No | Yes |
| `0x32476c` | CTrain::FindPositionOnTrackFromCoors | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x885668` | — | — | INDIRECTION | No | Yes |
| `0x906248` | — | — | DATA | No | Yes |
| `0x7a3250` | CTrain::CreateMissionTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4688` | CTrain::SetNewTrainPosition | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4694` | CTrain::SetNewTrainPosition | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
