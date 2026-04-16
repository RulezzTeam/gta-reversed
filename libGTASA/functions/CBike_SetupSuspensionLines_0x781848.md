# Function: `SetupSuspensionLines`

> **Qualified Name:** `CBike::SetupSuspensionLines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781848` |
| **Signature** | `void SetupSuspensionLines(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 299 |
| **Body Range** | `0x781848` .. `0x781cf3` |

## Function Metadata

**Comment:**

Bike.cpp:337
DWARF DIE: 10eec30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupSuspensionLines(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x781848
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void SetupSuspensionLines(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixTransform @ 0x325550 | (global)
 * TYPE: CBike * | CBike
 * TYPE: uint16 * | uint16
 * TYPE: ulong | ulong
 * TYPE: undefined8 * | undefined8
 * TYPE: int16 * | int16
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: RwFrame * | RwFrame
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CColLine * | CColLine
 * TYPE: CColModel * | CColModel
 * TYPE: void * | void
 * TYPE: CColSphere * | CColSphere
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: long | long
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:337
   DWARF DIE: 10eec30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupSuspensionLines(CBike * this) */

void __thiscall CBike::SetupSuspensionLines(CBike *this)

{
  undefined8 *puVar1;
  int16 *piVar2;
  uint16 *puVar3;
  ulong uVar4;
  CColModel *pCVar5;
  void *pvVar6;
  CBaseModelInfo *pCVar7;
  CColLine *pCVar8;
  RwFrame *pRVar9;
  RwFrame **ppRVar10;
  tHandlingData *ptVar11;
  RwFrame *pRVar12;
  CVector *pCVar13;
  long lVar14;
  CColModel *pCVar15;
  uint16 *puVar16;
  long lVar17;
  int16 iVar18;
  CColSphere *pCVar19;
  CCollisionData *pCVar20;
  ulong uVar21;
  RwFrame *pRVar22;
  void *pvVar23;
  float fVar24;
  RwReal RVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  RwReal RVar32;
  RwMatrix local_e0;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: float fYOffset@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RwMatrix tempNodeMatrx@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: float fStart@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: bool bFirstTime@[???]
                       Unresolved local var: bool bResetSuspension@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar7 = CModelInfo::ms_modelInfoPtrs
           [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
  fVar26 = 0.0;
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
  pCVar15 = pCVar7->m_pColModel;
  piVar2 = &pCVar7[1].m_n2dEffects;
  puVar3 = &pCVar7[1].m_flags;
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
  pCVar20 = pCVar15->m_pColData;
  fVar24 = (pCVar20->field_9).m_pLineArray[1].m_vecStart.super_RwV3d.z;
  fVar31 = (((pCVar20->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z;
  uVar21 = 0;
  do {
    if (fVar31 == 99999.99) {
      ppRVar10 = this->m_aBikeNodes + 5;
      puVar16 = puVar3;
      fVar28 = -0.25;
      fVar27 = 0.25;
      switch(uVar21 & 0xffffffff) {
      case 0:
        fVar28 = 0.25;
      case 1:
        ppRVar10 = this->m_aBikeNodes + 4;
        puVar16 = (uint16 *)piVar2;
        fVar27 = fVar28;
        break;
      case 2:
        break;
      case 3:
        fVar27 = -0.25;
        break;
      default:
        pRVar9 = (RwFrame *)0x0;
        goto LAB_00781964;
      }
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
      pRVar9 = *ppRVar10;
      fVar26 = fVar27 * *(float *)puVar16;
LAB_00781964:
      local_e0._56_8_ = *(undefined8 *)&(pRVar9->modelling).pos.z;
      local_e0.pos.x = (pRVar9->modelling).pos.x;
      local_e0.pos.y = (pRVar9->modelling).pos.y;
      pvVar23 = ((this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject)->parent;
      local_e0._40_8_ = *(undefined8 *)&(pRVar9->modelling).at.z;
      local_e0.at.x = (pRVar9->modelling).at.x;
      local_e0.at.y = (pRVar9->modelling).at.y;
      local_e0._24_8_ = *(undefined8 *)&(pRVar9->modelling).up.z;
      local_e0.up.x = (pRVar9->modelling).up.x;
      local_e0.up.y = (pRVar9->modelling).up.y;
      local_e0._8_8_ = *(undefined8 *)&(pRVar9->modelling).right.z;
      local_e0.right.x = (pRVar9->modelling).right.x;
      local_e0.right.y = (pRVar9->modelling).right.y;
      pvVar6 = (pRVar9->object).parent;
      while (pvVar6 != (void *)0x0) {
        RwMatrixTransform(&local_e0,(RwMatrix *)((long)pvVar6 + 0x20),rwCOMBINEPOSTCONCAT);
        puVar1 = (undefined8 *)((long)pvVar6 + 8);
        pvVar6 = (void *)0x0;
        if ((void *)*puVar1 != pvVar23) {
          pvVar6 = (void *)*puVar1;
        }
      }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
      RVar32 = local_e0.pos.x;
      RVar25 = local_e0.pos.y;
      fVar28 = local_e0.pos.z;
      if (((uint)uVar21 & 0xffff) == 2) {
        pRVar9 = this->m_aBikeNodes[3];
        this->m_aWheelOrigHeights[1] = local_e0.pos.z;
        if (pRVar9 == (RwFrame *)0x0) {
          fVar27 = 0.0;
        }
        else {
          local_e0._56_8_ = *(undefined8 *)&(pRVar9->modelling).pos.z;
          local_e0.pos.x = (pRVar9->modelling).pos.x;
          local_e0.pos.y = (pRVar9->modelling).pos.y;
          local_e0._40_8_ = *(undefined8 *)&(pRVar9->modelling).at.z;
          local_e0.at.x = (pRVar9->modelling).at.x;
          local_e0.at.y = (pRVar9->modelling).at.y;
          local_e0._24_8_ = *(undefined8 *)&(pRVar9->modelling).up.z;
          local_e0.up.x = (pRVar9->modelling).up.x;
          local_e0.up.y = (pRVar9->modelling).up.y;
          local_e0._8_8_ = *(undefined8 *)&(pRVar9->modelling).right.z;
          local_e0.right.x = (pRVar9->modelling).right.x;
          local_e0.right.y = (pRVar9->modelling).right.y;
          pvVar6 = (pRVar9->object).parent;
          while (pvVar6 != (void *)0x0) {
            RwMatrixTransform(&local_e0,(RwMatrix *)((long)pvVar6 + 0x20),rwCOMBINEPOSTCONCAT);
            puVar1 = (undefined8 *)((long)pvVar6 + 8);
            pvVar6 = (void *)0x0;
            if ((void *)*puVar1 != pvVar23) {
              pvVar6 = (void *)*puVar1;
            }
          }
          fVar27 = RVar25 - local_e0.pos.y;
                    /* Begin: inline float Sqrt(float f) */
          fVar27 = SQRT((fVar28 - local_e0.pos.z) * (fVar28 - local_e0.pos.z) + fVar27 * fVar27);
        }
        this->m_fSwingArmLength = fVar27;
      }
      else if ((uVar21 & 0xffff) == 0) {
        this->m_aWheelOrigHeights[0] = local_e0.pos.z;
      }
      pCVar8 = (pCVar20->field_9).m_pLineArray;
      RVar25 = fVar26 + RVar25;
    }
    else {
      pCVar8 = (pCVar20->field_9).m_pLineArray;
      RVar32 = pCVar8[uVar21].m_vecStart.super_RwV3d.x;
      RVar25 = pCVar8[uVar21].m_vecStart.super_RwV3d.y;
      fVar28 = this->m_aWheelOrigHeights[1 < (long)uVar21];
    }
    pCVar8 = pCVar8 + uVar21;
    fVar27 = ((this->super_CVehicle).pHandling)->fSuspensionUpperLimit;
    (pCVar8->m_vecStart).super_RwV3d.x = RVar32;
    (pCVar8->m_vecStart).super_RwV3d.y = RVar25;
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
    puVar16 = (uint16 *)piVar2;
    if (1 < uVar21) {
      puVar16 = puVar3;
    }
    fVar27 = fVar27 + fVar28;
    (pCVar8->m_vecStart).super_RwV3d.z = fVar27;
    ptVar11 = (this->super_CVehicle).pHandling;
    pCVar8 = (pCVar20->field_9).m_pLineArray;
    fVar28 = *(float *)puVar16;
    fVar29 = ptVar11->fSuspensionUpperLimit;
    fVar30 = ptVar11->fSuspensionLowerLimit;
    pCVar8[uVar21].m_vecEnd.super_RwV3d.x = RVar32;
    pCVar8[uVar21].m_vecEnd.super_RwV3d.y = RVar25;
    pCVar8[uVar21].m_vecEnd.super_RwV3d.z = fVar27 + (fVar30 - fVar29) + fVar28 * -0.5;
    ptVar11 = (this->super_CVehicle).pHandling;
    uVar4 = uVar21 + 1;
    this->m_fSuspensionLength[uVar21] =
         ptVar11->fSuspensionUpperLimit - ptVar11->fSuspensionLowerLimit;
    this->m_fLineLength[uVar21] =
         (pCVar20->field_9).m_pLineArray[uVar21].m_vecStart.super_RwV3d.z -
         (pCVar20->field_9).m_pLineArray[uVar21].m_vecEnd.super_RwV3d.z;
    uVar21 = uVar4;
    if (uVar4 == 4) {
      if (fVar31 == 99999.99) {
        pRVar22 = this->m_aBikeNodes[2];
        local_e0._56_8_ = *(undefined8 *)&(pRVar22->modelling).pos.z;
        local_e0.pos.x = (pRVar22->modelling).pos.x;
        local_e0.pos.y = (pRVar22->modelling).pos.y;
        local_e0._40_8_ = *(undefined8 *)&(pRVar22->modelling).at.z;
        local_e0.at.x = (pRVar22->modelling).at.x;
        local_e0.at.y = (pRVar22->modelling).at.y;
        local_e0._24_8_ = *(undefined8 *)&(pRVar22->modelling).up.z;
        local_e0.up.x = (pRVar22->modelling).up.x;
        local_e0.up.y = (pRVar22->modelling).up.y;
        local_e0._8_8_ = *(undefined8 *)&(pRVar22->modelling).right.z;
        local_e0.right.x = (pRVar22->modelling).right.x;
        local_e0.right.y = (pRVar22->modelling).right.y;
        pRVar9 = (pRVar22->object).parent;
        while (pRVar9 != (RwFrame *)0x0) {
          RwMatrixTransform(&local_e0,&pRVar9->modelling,rwCOMBINEPOSTCONCAT);
          pRVar12 = (pRVar9->object).parent;
          pRVar9 = (RwFrame *)0x0;
          if (pRVar12 != pRVar22) {
            pRVar9 = pRVar12;
          }
        }
        this->m_fForkYOffset = local_e0.pos.y;
        this->m_fForkZOffset = local_e0.pos.z;
      }
      fVar31 = (this->m_fSuspensionLength[0] *
                (1.0 / (((this->super_CVehicle).pHandling)->fSuspensionForce * -4.0) + 1.0) -
               (((pCVar20->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z) +
               *(float *)piVar2 * 0.5;
      this->m_fHeightAboveRoad = fVar31;
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
      this->m_aWheelSuspensionHeights[0] = *(float *)piVar2 * 0.5 - fVar31;
      this->m_aWheelSuspensionHeights[1] = *(float *)puVar3 * 0.5 - fVar31;
      fVar26 = (((pCVar20->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.z;
      fVar31 = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
      if (fVar26 < fVar31) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        (pCVar15->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z = fVar26;
        fVar31 = fVar26;
      }
      fVar27 = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
      fVar26 = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
      pCVar13 = &(pCVar15->super_CBoundingBox).m_boxBound.m_vecMax;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar29 = (pCVar13->super_RwV3d).x;
      fVar30 = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
      fVar28 = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
      pCVar5 = pCVar15;
      if (SQRT(fVar26 * fVar26 + fVar27 * fVar27 + fVar31 * fVar31) <=
          SQRT(fVar30 * fVar30 + fVar29 * fVar29 + fVar28 * fVar28)) {
        pCVar5 = (CColModel *)pCVar13;
      }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar26 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
      fVar31 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
      fVar28 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
      fVar31 = SQRT(fVar31 * fVar31 + fVar26 * fVar26 + fVar28 * fVar28);
      if ((pCVar15->super_CBoundingBox).m_sphereBound.m_fRadius < fVar31) {
        (pCVar15->super_CBoundingBox).m_sphereBound.m_fRadius = fVar31;
      }
                    /* Begin: lexical_block_12
                       Unresolved local var: float MIN_CLEARANCE_ON_MODEL@[???]
                       Unresolved local var: float fMinPos@[???]
                       Begin: lexical_block_12_0 - Disjoint
                       Unresolved local var: int i@[???] */
      if (((fVar24 == 99999.99) && ((((this->super_CVehicle).pHandling)->mFlags >> 0x1e & 1) != 0))
         && (iVar18 = pCVar20->m_nNoOfSpheres, 0 < iVar18)) {
        lVar14 = 0;
        lVar17 = 0;
        fVar24 = 0.25 - this->m_fHeightAboveRoad;
        do {
          pCVar19 = pCVar20->m_pSphereArray;
          fVar31 = *(float *)((long)&(pCVar19->super_CSphere).m_vecCentre.super_RwV3d.z + lVar14);
          fVar26 = *(float *)((long)&(pCVar19->super_CSphere).m_fRadius + lVar14);
          if (fVar31 - fVar26 < fVar24) {
            if (0.4 < fVar26) {
              fVar31 = fVar31 - fVar24;
              if (fVar31 <= 0.4) {
                fVar31 = 0.4;
              }
              *(float *)((long)&(pCVar19->super_CSphere).m_fRadius + lVar14) = fVar31;
              pCVar19 = pCVar20->m_pSphereArray;
              fVar26 = *(float *)((long)&(pCVar19->super_CSphere).m_fRadius + lVar14);
            }
            *(float *)((long)&(pCVar19->super_CSphere).m_vecCentre.super_RwV3d.z + lVar14) =
                 fVar24 + fVar26;
            iVar18 = pCVar20->m_nNoOfSpheres;
          }
          lVar17 = lVar17 + 1;
          lVar14 = lVar14 + 0x14;
        } while (lVar17 < iVar18);
      }
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781880` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x781880` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x781880` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x781880` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x781880` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0x100006d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x781880` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b7f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78188c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x781890` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x781890` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000286, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x781894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x781894` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x781894` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000026e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x781898` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x781898` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000029e, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x78189c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x7818a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7818a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7818a8` | **PTRADD** | `(unique, 0x100006ff, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7818a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006ff, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7818ac` | **PTRADD** | `(unique, 0x1000070f, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7818ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000070f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7818b0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 22 | `0x7818b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7818b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7818c4` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| 25 | `0x7818c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000132b, 8)` | Load value from memory address |
| 26 | `0x7818c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7818c8` | **PTRSUB** | `(unique, 0x1000132b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x7818d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x7818d0` | **PTRADD** | `(unique, 0x1000072f, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7818d0` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7818d0` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7818d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b8f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7818d8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7818d8` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7818d8` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7818d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b9f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7818dc` | **COPY** | `(unique, 0x100012b3, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 38 | `0x7818e0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100012b3, 8), (unique, 0x100012bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7818e0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7818e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5140, 4), (const, 0x47c34fff, 4)` | Floating-point equality comparison |
| 41 | `0x7818e4` | **CBRANCH** | `` | `(ram, 0x781908, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7818e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013db, 8)` | Load value from memory address |
| 43 | `0x7818e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7818e8` | **PTRSUB** | `(unique, 0x100013db, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x7818f0` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x1, 8), (unique, 0x100013e3, 8)` | Signed integer less-than (<) |
| 46 | `0x7818f0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x7818f0` | **CAST** | `(unique, 0x100013e3, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 48 | `0x7818f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7818fc` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dff, 8)` | Load value from memory address |
| 50 | `0x7818fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x7818fc` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7818fc` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7818fc` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(unique, 0x10000767, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7818fc` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(unique, 0x1000076f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7818fc` | **PTRSUB** | `(unique, 0x10000dff, 8)` | `(unique, 0x10000baf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7818fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bb7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x781900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x781900` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x781900` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002de, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x781904` | **BRANCH** | `` | `(ram, 0x781a6c, 1)` | Unconditional jump to target address |
| 61 | `0x781908` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x781910` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 63 | `0x78192c` | **BRANCHIND** | `` | `(register, 0x4040, 8)` | Indirect (computed) branch; target from register/memory |
| 64 | `0x78192c` | **COPY** | `(unique, 0x10001283, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x78192c` | **COPY** | `(unique, 0x1000129b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x78192c` | **COPY** | `(unique, 0x100012cb, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 67 | `0x78192c` | **COPY** | `(unique, 0x100012cf, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 68 | `0x781930` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 69 | `0x781934` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100012cb, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x781940` | **BRANCH** | `` | `(ram, 0x781958, 1)` | Unconditional jump to target address |
| 71 | `0x781940` | **COPY** | `(unique, 0x10001293, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x781940` | **COPY** | `(unique, 0x100012ab, 8)` | `(unique, 0x10001333, 8)` | Direct copy/assignment of a value |
| 73 | `0x781940` | **COPY** | `(unique, 0x100012d7, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 74 | `0x781940` | **CAST** | `(unique, 0x10001333, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x781944` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x781948` | **BRANCH** | `` | `(ram, 0x781964, 1)` | Unconditional jump to target address |
| 77 | `0x781950` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| 78 | `0x781954` | **COPY** | `(unique, 0x100012d3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 79 | `0x781958` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000133b, 8)` | Load value from memory address |
| 80 | `0x781958` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001283, 8), (unique, 0x10001283, 8), (unique, 0x10001293...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x781958` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000129b, 8), (unique, 0x1000129b, 8), (unique, 0x100012ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x781958` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100012cf, 4), (unique, 0x100012d3, 4), (unique, 0x100012d7...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x781958` | **CAST** | `(unique, 0x1000133b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 84 | `0x78195c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 85 | `0x781960` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 86 | `0x781964` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x781964` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x781964` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x781964` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x781964` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x781964` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000787, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x781964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bc7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x781968` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001343, 8)` | Load value from memory address |
| 94 | `0x781968` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x781968` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x1000030e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x781968` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x1000079f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x781968` | **PTRSUB** | `(unique, 0x10001017, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x781968` | **PTRSUB** | `(unique, 0x1000101f, 8)` | `(unique, 0x10001017, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x781968` | **PTRSUB** | `(unique, 0x10001027, 8)` | `(unique, 0x1000101f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x781968` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x781968` | **PTRSUB** | `(unique, 0x10001037, 8)` | `(unique, 0x1000102f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x781968` | **PTRSUB** | `(unique, 0x1000103f, 8)` | `(unique, 0x10001037, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x781968` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 104 | `0x781968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001027, 8)` | Load value from memory address |
| 105 | `0x781968` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000103f, 8)` | Load value from memory address |
| 106 | `0x781968` | **CAST** | `(unique, 0x10001343, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 107 | `0x78196c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x78196c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x781974` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000134b, 8)` | Load value from memory address |
| 110 | `0x781974` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x781974` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x10000336, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x781974` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x100007b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x781974` | **PTRSUB** | `(unique, 0x10001047, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x781974` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(unique, 0x10001047, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x781974` | **PTRSUB** | `(unique, 0x10001057, 8)` | `(unique, 0x1000104f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x781974` | **PTRSUB** | `(unique, 0x1000105f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x781974` | **PTRSUB** | `(unique, 0x10001067, 8)` | `(unique, 0x1000105f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x781974` | **PTRSUB** | `(unique, 0x1000106f, 8)` | `(unique, 0x10001067, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x781974` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 120 | `0x781974` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001057, 8)` | Load value from memory address |
| 121 | `0x781974` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000106f, 8)` | Load value from memory address |
| 122 | `0x781974` | **CAST** | `(unique, 0x1000134b, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 123 | `0x78197c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001353, 8)` | Load value from memory address |
| 124 | `0x78197c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x78197c` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x10000356, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x78197c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x100007cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x78197c` | **PTRSUB** | `(unique, 0x10001077, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x78197c` | **PTRSUB** | `(unique, 0x1000107f, 8)` | `(unique, 0x10001077, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x78197c` | **PTRSUB** | `(unique, 0x10001087, 8)` | `(unique, 0x1000107f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x78197c` | **PTRSUB** | `(unique, 0x1000108f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x78197c` | **PTRSUB** | `(unique, 0x10001097, 8)` | `(unique, 0x1000108f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x78197c` | **PTRSUB** | `(unique, 0x1000109f, 8)` | `(unique, 0x10001097, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x78197c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 134 | `0x78197c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001087, 8)` | Load value from memory address |
| 135 | `0x78197c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000109f, 8)` | Load value from memory address |
| 136 | `0x78197c` | **CAST** | `(unique, 0x10001353, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 137 | `0x781984` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000135b, 8)` | Load value from memory address |
| 138 | `0x781984` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x781984` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x781984` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x100007df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x781984` | **PTRSUB** | `(unique, 0x100010a7, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x781984` | **PTRSUB** | `(unique, 0x100010af, 8)` | `(unique, 0x100010a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x781984` | **PTRSUB** | `(unique, 0x100010b7, 8)` | `(unique, 0x100010af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x781984` | **PTRSUB** | `(unique, 0x100010bf, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x781984` | **PTRSUB** | `(unique, 0x100010c7, 8)` | `(unique, 0x100010bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x781984` | **PTRSUB** | `(unique, 0x100010cf, 8)` | `(unique, 0x100010c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x781984` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 148 | `0x781984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100010b7, 8)` | Load value from memory address |
| 149 | `0x781984` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100010cf, 8)` | Load value from memory address |
| 150 | `0x781984` | **CAST** | `(unique, 0x1000135b, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 151 | `0x78198c` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x78198c` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x78198c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000386, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x781990` | **INT_NOTEQUAL** | `(unique, 0x1000019b, 1)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x781990` | **CBRANCH** | `` | `(ram, 0x7819b4, 1), (unique, 0x1000019b, 1)` | Conditional branch based on boolean condition |
| 156 | `0x781990` | **MULTIEQUAL** | `(unique, 0x10000193, 8)` | `(unique, 0x100012e3, 8), (unique, 0x100012eb, 8), (unique, 0x100012f3...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x781990` | **MULTIEQUAL** | `(unique, 0x1000019c, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x781990` | **MULTIEQUAL** | `(unique, 0x100001a4, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x781990` | **MULTIEQUAL** | `(unique, 0x100001ac, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x781990` | **MULTIEQUAL** | `(unique, 0x100001b4, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x781990` | **MULTIEQUAL** | `(unique, 0x100001bc, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x781990` | **MULTIEQUAL** | `(unique, 0x100001c4, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x781990` | **MULTIEQUAL** | `(unique, 0x100001cc, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x781990` | **MULTIEQUAL** | `(unique, 0x100001d4, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x781990` | **COPY** | `(unique, 0x100012e3, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 166 | `0x781994` | **INT_ADD** | `(unique, 0x1000136b, 8)` | `(unique, 0x10001363, 8), (const, 0x20, 8)` | Integer addition |
| 167 | `0x781994` | **CAST** | `(unique, 0x10001363, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 168 | `0x781994` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000136b, 8)` | Type cast without changing bit representation |
| 169 | `0x781998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7819a0` | **CALL** | `` | `(ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 171 | `0x7819a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100001cc, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7819a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x100001d4, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7819a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100001bc, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7819a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x100001c4, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7819a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100001ac, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7819a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100001b4, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7819a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x1000019c, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7819a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100001a4, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7819a4` | **INT_ADD** | `(unique, 0x1000137b, 8)` | `(unique, 0x10001373, 8), (const, 0x8, 8)` | Integer addition |
| 180 | `0x7819a4` | **LOAD** | `(unique, 0x10001383, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x7819a4` | **CAST** | `(unique, 0x10001373, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 182 | `0x7819a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000137b, 8)` | Type cast without changing bit representation |
| 183 | `0x7819a4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001383, 8)` | Type cast without changing bit representation |
| 184 | `0x7819a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 185 | `0x7819ac` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 186 | `0x7819ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7819ac` | **COPY** | `(unique, 0x100012eb, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 188 | `0x7819ac` | **COPY** | `(unique, 0x100012f3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 189 | `0x7819b4` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x7819b4` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000019c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x7819b4` | **COPY** | `(unique, 0x10001257, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 192 | `0x7819b4` | **COPY** | `(unique, 0x1000125b, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 193 | `0x7819b8` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x7819b8` | **COPY** | `(unique, 0x1000125f, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 195 | `0x7819bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 196 | `0x7819bc` | **INT_AND** | `(unique, 0x10000161, 8)` | `(register, 0x40c0, 8), (const, 0xffff, 8)` | Bitwise AND |
| 197 | `0x7819c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 198 | `0x7819c4` | **CBRANCH** | `` | `(ram, 0x7819d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x7819c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 200 | `0x7819c8` | **CBRANCH** | `` | `(ram, 0x781a64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7819cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 202 | `0x7819cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7819d0` | **BRANCH** | `` | `(ram, 0x781a64, 1)` | Unconditional jump to target address |
| 204 | `0x7819d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x7819d4` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7819d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003a6, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x7819d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 208 | `0x7819d8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7819d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x7819dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 211 | `0x7819dc` | **CBRANCH** | `` | `(ram, 0x781a5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7819e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000138b, 8)` | Load value from memory address |
| 213 | `0x7819e0` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7819e0` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x100003d6, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7819e0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000080f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7819e0` | **PTRSUB** | `(unique, 0x100010d7, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7819e0` | **PTRSUB** | `(unique, 0x100010df, 8)` | `(unique, 0x100010d7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7819e0` | **PTRSUB** | `(unique, 0x100010e7, 8)` | `(unique, 0x100010df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7819e0` | **PTRSUB** | `(unique, 0x100010ef, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7819e0` | **PTRSUB** | `(unique, 0x100010f7, 8)` | `(unique, 0x100010ef, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7819e0` | **PTRSUB** | `(unique, 0x100010ff, 8)` | `(unique, 0x100010f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7819e0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 223 | `0x7819e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100010e7, 8)` | Load value from memory address |
| 224 | `0x7819e0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100010ff, 8)` | Load value from memory address |
| 225 | `0x7819e0` | **CAST** | `(unique, 0x1000138b, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 226 | `0x7819f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001393, 8)` | Load value from memory address |
| 227 | `0x7819f0` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7819f0` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x100003f6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7819f0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000827, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7819f0` | **PTRSUB** | `(unique, 0x10001107, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7819f0` | **PTRSUB** | `(unique, 0x1000110f, 8)` | `(unique, 0x10001107, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7819f0` | **PTRSUB** | `(unique, 0x10001117, 8)` | `(unique, 0x1000110f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7819f0` | **PTRSUB** | `(unique, 0x1000111f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7819f0` | **PTRSUB** | `(unique, 0x10001127, 8)` | `(unique, 0x1000111f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7819f0` | **PTRSUB** | `(unique, 0x1000112f, 8)` | `(unique, 0x10001127, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7819f0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 237 | `0x7819f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001117, 8)` | Load value from memory address |
| 238 | `0x7819f0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000112f, 8)` | Load value from memory address |
| 239 | `0x7819f0` | **CAST** | `(unique, 0x10001393, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 240 | `0x7819f8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000139b, 8)` | Load value from memory address |
| 241 | `0x7819f8` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7819f8` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000416, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7819f8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000083f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7819f8` | **PTRSUB** | `(unique, 0x10001137, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7819f8` | **PTRSUB** | `(unique, 0x1000113f, 8)` | `(unique, 0x10001137, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7819f8` | **PTRSUB** | `(unique, 0x10001147, 8)` | `(unique, 0x1000113f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7819f8` | **PTRSUB** | `(unique, 0x1000114f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7819f8` | **PTRSUB** | `(unique, 0x10001157, 8)` | `(unique, 0x1000114f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7819f8` | **PTRSUB** | `(unique, 0x1000115f, 8)` | `(unique, 0x10001157, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7819f8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 251 | `0x7819f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001147, 8)` | Load value from memory address |
| 252 | `0x7819f8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000115f, 8)` | Load value from memory address |
| 253 | `0x7819f8` | **CAST** | `(unique, 0x1000139b, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 254 | `0x781a00` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100013a3, 8)` | Load value from memory address |
| 255 | `0x781a00` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x781a00` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x781a00` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000084f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x781a00` | **PTRSUB** | `(unique, 0x10001167, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x781a00` | **PTRSUB** | `(unique, 0x1000116f, 8)` | `(unique, 0x10001167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x781a00` | **PTRSUB** | `(unique, 0x10001177, 8)` | `(unique, 0x1000116f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x781a00` | **PTRSUB** | `(unique, 0x1000117f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x781a00` | **PTRSUB** | `(unique, 0x10001187, 8)` | `(unique, 0x1000117f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x781a00` | **PTRSUB** | `(unique, 0x1000118f, 8)` | `(unique, 0x10001187, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x781a00` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 265 | `0x781a00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001177, 8)` | Load value from memory address |
| 266 | `0x781a00` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000118f, 8)` | Load value from memory address |
| 267 | `0x781a00` | **CAST** | `(unique, 0x100013a3, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 268 | `0x781a08` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x781a08` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x781a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000446, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x781a0c` | **INT_NOTEQUAL** | `(unique, 0x100001e4, 1)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x781a0c` | **CBRANCH** | `` | `(ram, 0x781a30, 1), (unique, 0x100001e4, 1)` | Conditional branch based on boolean condition |
| 273 | `0x781a0c` | **MULTIEQUAL** | `(unique, 0x100001dc, 8)` | `(unique, 0x100012fb, 8), (unique, 0x10001303, 8), (unique, 0x1000130b...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x781a0c` | **MULTIEQUAL** | `(unique, 0x100001e5, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x781a0c` | **MULTIEQUAL** | `(unique, 0x100001ed, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x781a0c` | **MULTIEQUAL** | `(unique, 0x100001f5, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x781a0c` | **MULTIEQUAL** | `(unique, 0x100001fd, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x781a0c` | **MULTIEQUAL** | `(unique, 0x10000205, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x781a0c` | **MULTIEQUAL** | `(unique, 0x1000020d, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x781a0c` | **MULTIEQUAL** | `(unique, 0x10000215, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x781a0c` | **MULTIEQUAL** | `(unique, 0x1000021d, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x781a0c` | **COPY** | `(unique, 0x100012fb, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 283 | `0x781a10` | **INT_ADD** | `(unique, 0x100013b3, 8)` | `(unique, 0x100013ab, 8), (const, 0x20, 8)` | Integer addition |
| 284 | `0x781a10` | **CAST** | `(unique, 0x100013ab, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 285 | `0x781a10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100013b3, 8)` | Type cast without changing bit representation |
| 286 | `0x781a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x781a1c` | **CALL** | `` | `(ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 288 | `0x781a1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000215, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x781a1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000021d, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x781a1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000205, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x781a1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x1000020d, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x781a1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100001f5, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x781a1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100001fd, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x781a1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100001e5, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x781a1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100001ed, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x781a20` | **INT_ADD** | `(unique, 0x100013c3, 8)` | `(unique, 0x100013bb, 8), (const, 0x8, 8)` | Integer addition |
| 297 | `0x781a20` | **LOAD** | `(unique, 0x100013cb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x781a20` | **CAST** | `(unique, 0x100013bb, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 299 | `0x781a20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100013c3, 8)` | Type cast without changing bit representation |
| 300 | `0x781a20` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100013cb, 8)` | Type cast without changing bit representation |
| 301 | `0x781a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 302 | `0x781a28` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 303 | `0x781a28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x781a28` | **COPY** | `(unique, 0x10001303, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 305 | `0x781a28` | **COPY** | `(unique, 0x1000130b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 306 | `0x781a30` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100001e5, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x781a30` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x781a40` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000125f, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 309 | `0x781a48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000125b, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 310 | `0x781a4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 311 | `0x781a50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 312 | `0x781a50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 313 | `0x781a54` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 314 | `0x781a58` | **BRANCH** | `` | `(ram, 0x781a60, 1)` | Unconditional jump to target address |
| 315 | `0x781a5c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 316 | `0x781a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 317 | `0x781a60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x781a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x781a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013d3, 8)` | Load value from memory address |
| 320 | `0x781a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x781a64` | **PTRSUB** | `(unique, 0x100013d3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 322 | `0x781a68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x1000125b, 4)` | Floating-point addition |
| 323 | `0x781a6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x781a6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x781a6c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x781a6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x781a6c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x10001257, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x781a6c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000125f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x781a6c` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x781a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046e, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x781a78` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x781a7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x781a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x781a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e17, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 335 | `0x781a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 336 | `0x781a80` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x781a80` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x781a80` | **PTRSUB** | `(unique, 0x10000c17, 8)` | `(unique, 0x1000087f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x781a80` | **PTRSUB** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x781a80` | **PTRSUB** | `(unique, 0x10000e17, 8)` | `(unique, 0x10000c17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x781a80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000c1f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x781a84` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (register, 0x40c0, 8)` | Unsigned integer less-than (<) |
| 343 | `0x781a88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 344 | `0x781a88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001273, 8), (unique, 0x1000127b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x781a88` | **COPY** | `(unique, 0x10001273, 8)` | `(unique, 0x100013eb, 8)` | Direct copy/assignment of a value |
| 346 | `0x781a88` | **COPY** | `(unique, 0x1000127b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 347 | `0x781a88` | **CAST** | `(unique, 0x100013eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 348 | `0x781a8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x40e0, 4)` | Floating-point addition |
| 349 | `0x781a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 350 | `0x781a90` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x781a90` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(unique, 0x10000897, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x781a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c2f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x781a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x781a94` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x781a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000496, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x781a98` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100013f3, 8)` | Load value from memory address |
| 357 | `0x781a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x781a98` | **PTRSUB** | `(unique, 0x100013f3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 359 | `0x781a9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100013fb, 8)` | Load value from memory address |
| 360 | `0x781a9c` | **CAST** | `(unique, 0x100013fb, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 361 | `0x781aa0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 362 | `0x781aa0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 363 | `0x781aa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x781aa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x781aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3f, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 366 | `0x781aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 367 | `0x781aa8` | **PTRADD** | `(unique, 0x100008cf, 8)` | `(register, 0x4058, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x781aa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x781aa8` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x781aa8` | **PTRADD** | `(unique, 0x100008e7, 8)` | `(register, 0x4058, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x781aa8` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x100008e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x781aa8` | **PTRSUB** | `(unique, 0x10000c3f, 8)` | `(unique, 0x100008df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x781aa8` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(unique, 0x100008ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x781aa8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000c47, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x781aac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 376 | `0x781ab0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 377 | `0x781ab0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 378 | `0x781ab4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 379 | `0x781ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 380 | `0x781ab8` | **PTRADD** | `(unique, 0x100008ff, 8)` | `(register, 0x4058, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x781ab8` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x100008ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x781ab8` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(unique, 0x10000907, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x781ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c57, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x781abc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x781abc` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x781abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004be, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x781ac0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 388 | `0x781ac0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 389 | `0x781ac0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x781ac0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x781ac8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 392 | `0x781acc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 393 | `0x781ad0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 394 | `0x781ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 395 | `0x781ad4` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x781ad4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000506, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x781ad8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001403, 8)` | Load value from memory address |
| 398 | `0x781ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x781ad8` | **PTRSUB** | `(unique, 0x10001403, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x781ae0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x781ae0` | **PTRADD** | `(unique, 0x1000093f, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x781ae0` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x1000093f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x781ae0` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(unique, 0x10000947, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x781ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c67, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x781ae4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x781ae4` | **PTRADD** | `(unique, 0x10000957, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x781ae4` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000957, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x781ae4` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(unique, 0x1000095f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x781ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c77, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x781ae8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 411 | `0x781aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 412 | `0x781aec` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x781aec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000526, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x781af0` | **CBRANCH** | `` | `(ram, 0x7818e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 415 | `0x781af0` | **COPY** | `(unique, 0x100012bb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 416 | `0x781af4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5140, 4), (const, 0x47c34fff, 4)` | Floating-point equality comparison |
| 417 | `0x781af8` | **CBRANCH** | `` | `(ram, 0x781b58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 418 | `0x781afc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x781afc` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x781afc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000536, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x781b00` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000140b, 8)` | Load value from memory address |
| 422 | `0x781b00` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x781b00` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x10000556, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x781b00` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000987, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x781b00` | **PTRSUB** | `(unique, 0x10001197, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x781b00` | **PTRSUB** | `(unique, 0x1000119f, 8)` | `(unique, 0x10001197, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x781b00` | **PTRSUB** | `(unique, 0x100011a7, 8)` | `(unique, 0x1000119f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x781b00` | **PTRSUB** | `(unique, 0x100011af, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x781b00` | **PTRSUB** | `(unique, 0x100011b7, 8)` | `(unique, 0x100011af, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x781b00` | **PTRSUB** | `(unique, 0x100011bf, 8)` | `(unique, 0x100011b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x781b00` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 432 | `0x781b00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011a7, 8)` | Load value from memory address |
| 433 | `0x781b00` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100011bf, 8)` | Load value from memory address |
| 434 | `0x781b00` | **CAST** | `(unique, 0x1000140b, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 435 | `0x781b08` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001413, 8)` | Load value from memory address |
| 436 | `0x781b08` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x781b08` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000576, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x781b08` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000099f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x781b08` | **PTRSUB** | `(unique, 0x100011c7, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x781b08` | **PTRSUB** | `(unique, 0x100011cf, 8)` | `(unique, 0x100011c7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x781b08` | **PTRSUB** | `(unique, 0x100011d7, 8)` | `(unique, 0x100011cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x781b08` | **PTRSUB** | `(unique, 0x100011df, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x781b08` | **PTRSUB** | `(unique, 0x100011e7, 8)` | `(unique, 0x100011df, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x781b08` | **PTRSUB** | `(unique, 0x100011ef, 8)` | `(unique, 0x100011e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x781b08` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 446 | `0x781b08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011d7, 8)` | Load value from memory address |
| 447 | `0x781b08` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100011ef, 8)` | Load value from memory address |
| 448 | `0x781b08` | **CAST** | `(unique, 0x10001413, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 449 | `0x781b10` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000141b, 8)` | Load value from memory address |
| 450 | `0x781b10` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x781b10` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x10000596, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x781b10` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x100009b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x781b10` | **PTRSUB** | `(unique, 0x100011f7, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x781b10` | **PTRSUB** | `(unique, 0x100011ff, 8)` | `(unique, 0x100011f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x781b10` | **PTRSUB** | `(unique, 0x10001207, 8)` | `(unique, 0x100011ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x781b10` | **PTRSUB** | `(unique, 0x1000120f, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x781b10` | **PTRSUB** | `(unique, 0x10001217, 8)` | `(unique, 0x1000120f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x781b10` | **PTRSUB** | `(unique, 0x1000121f, 8)` | `(unique, 0x10001217, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x781b10` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 460 | `0x781b10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001207, 8)` | Load value from memory address |
| 461 | `0x781b10` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000121f, 8)` | Load value from memory address |
| 462 | `0x781b10` | **CAST** | `(unique, 0x1000141b, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 463 | `0x781b18` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001423, 8)` | Load value from memory address |
| 464 | `0x781b18` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x781b18` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x100005b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x781b18` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x100009c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x781b18` | **PTRSUB** | `(unique, 0x10001227, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x781b18` | **PTRSUB** | `(unique, 0x1000122f, 8)` | `(unique, 0x10001227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x781b18` | **PTRSUB** | `(unique, 0x10001237, 8)` | `(unique, 0x1000122f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x781b18` | **PTRSUB** | `(unique, 0x1000123f, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x781b18` | **PTRSUB** | `(unique, 0x10001247, 8)` | `(unique, 0x1000123f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x781b18` | **PTRSUB** | `(unique, 0x1000124f, 8)` | `(unique, 0x10001247, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x781b18` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 474 | `0x781b18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001237, 8)` | Load value from memory address |
| 475 | `0x781b18` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000124f, 8)` | Load value from memory address |
| 476 | `0x781b18` | **CAST** | `(unique, 0x10001423, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 477 | `0x781b20` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x781b20` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x781b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x781b24` | **INT_NOTEQUAL** | `(unique, 0x1000022d, 1)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 481 | `0x781b24` | **CBRANCH** | `` | `(ram, 0x781b48, 1), (unique, 0x1000022d, 1)` | Conditional branch based on boolean condition |
| 482 | `0x781b24` | **MULTIEQUAL** | `(unique, 0x10000225, 8)` | `(unique, 0x10001313, 8), (unique, 0x1000131b, 8), (unique, 0x10001323...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x781b24` | **MULTIEQUAL** | `(unique, 0x1000022e, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x781b24` | **MULTIEQUAL** | `(unique, 0x10000236, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x781b24` | **MULTIEQUAL** | `(unique, 0x1000023e, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x781b24` | **MULTIEQUAL** | `(unique, 0x10000246, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x781b24` | **MULTIEQUAL** | `(unique, 0x1000024e, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x781b24` | **MULTIEQUAL** | `(unique, 0x10000256, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x781b24` | **MULTIEQUAL** | `(unique, 0x1000025e, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x781b24` | **MULTIEQUAL** | `(unique, 0x10000266, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x781b24` | **COPY** | `(unique, 0x10001313, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 492 | `0x781b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000225, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x781b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x781b34` | **CALL** | `` | `(ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 495 | `0x781b34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x1000025e, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x781b34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000266, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x781b34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x1000024e, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x781b34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10000256, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x781b34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000023e, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x781b34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000246, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x781b34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x1000022e, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x781b34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000236, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x781b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 504 | `0x781b38` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x781b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x781b3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 507 | `0x781b40` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 508 | `0x781b40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 509 | `0x781b40` | **COPY** | `(unique, 0x1000131b, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 510 | `0x781b40` | **COPY** | `(unique, 0x10001323, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 511 | `0x781b48` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000022e, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x781b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 513 | `0x781b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98c, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x781b50` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 515 | `0x781b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 516 | `0x781b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x781b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 518 | `0x781b58` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x781b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000606, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x781b5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x781b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x781b68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 523 | `0x781b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x781b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000142b, 8)` | Load value from memory address |
| 525 | `0x781b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x781b6c` | **PTRSUB** | `(unique, 0x1000142b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 527 | `0x781b70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 528 | `0x781b74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 529 | `0x781b74` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x781b74` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(unique, 0x100009f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x781b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x781b78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001433, 8)` | Load value from memory address |
| 533 | `0x781b78` | **CAST** | `(unique, 0x10001433, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 534 | `0x781b7c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 535 | `0x781b80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 536 | `0x781b84` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 537 | `0x781b84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 538 | `0x781b8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 539 | `0x781b8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 540 | `0x781b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 541 | `0x781b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x980, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x781b94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000143b, 8)` | Load value from memory address |
| 543 | `0x781b94` | **CAST** | `(unique, 0x1000143b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 544 | `0x781b98` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 545 | `0x781b98` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 546 | `0x781b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 547 | `0x781b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x781ba0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001443, 8)` | Load value from memory address |
| 549 | `0x781ba0` | **CAST** | `(unique, 0x10001443, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 550 | `0x781ba4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 551 | `0x781ba4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 552 | `0x781ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 553 | `0x781ba8` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(register, 0x4000, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x781ba8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000063e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x781bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000144b, 8)` | Load value from memory address |
| 556 | `0x781bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x781bac` | **PTRSUB** | `(unique, 0x1000144b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 558 | `0x781bb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x781bb4` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x781bb4` | **PTRSUB** | `(unique, 0x10000cb7, 8)` | `(unique, 0x10000a17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x781bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x781bb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 563 | `0x781bb8` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x781bb8` | **PTRSUB** | `(unique, 0x10000cc7, 8)` | `(unique, 0x10000a27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x781bb8` | **PTRSUB** | `(unique, 0x10000e5f, 8)` | `(unique, 0x10000cc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x781bb8` | **PTRSUB** | `(unique, 0x10000f1f, 8)` | `(unique, 0x10000e5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x781bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f1f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x781bbc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 569 | `0x781bc0` | **CBRANCH** | `` | `(ram, 0x781bcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 570 | `0x781bc0` | **COPY** | `(unique, 0x100012db, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 571 | `0x781bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 572 | `0x781bc8` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x781bc8` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(unique, 0x10000a37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x781bc8` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(unique, 0x10000cd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x781bc8` | **PTRSUB** | `(unique, 0x10000f2f, 8)` | `(unique, 0x10000e6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x781bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f2f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x781bc8` | **COPY** | `(unique, 0x100012df, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 578 | `0x781bcc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fdf, 8)` | Load value from memory address |
| 579 | `0x781bcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 580 | `0x781bcc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100012db, 4), (unique, 0x100012df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x781bcc` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x781bcc` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x781bcc` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x10000a47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x781bcc` | **PTRSUB** | `(unique, 0x10000cef, 8)` | `(unique, 0x10000a4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x781bcc` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(unique, 0x10000ce7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x781bcc` | **PTRSUB** | `(unique, 0x10000e87, 8)` | `(unique, 0x10000cef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x781bcc` | **PTRSUB** | `(unique, 0x10000f3f, 8)` | `(unique, 0x10000e7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x781bcc` | **PTRSUB** | `(unique, 0x10000f47, 8)` | `(unique, 0x10000e87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x781bcc` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(unique, 0x10000f3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x781bcc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f47, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x781bd4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cff, 8)` | Load value from memory address |
| 592 | `0x781bd4` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x781bd4` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x781bd4` | **PTRSUB** | `(unique, 0x10000cff, 8)` | `(unique, 0x10000a5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x781bd4` | **PTRSUB** | `(unique, 0x10000d07, 8)` | `(unique, 0x10000a67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x781bd4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000d07, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x781bd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 598 | `0x781bdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 599 | `0x781bdc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 600 | `0x781be0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 601 | `0x781be0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 602 | `0x781be4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 603 | `0x781be4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 604 | `0x781be4` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x781be4` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x781be4` | **PTRSUB** | `(unique, 0x10000d17, 8)` | `(unique, 0x10000a77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x781be4` | **PTRSUB** | `(unique, 0x10000d27, 8)` | `(unique, 0x10000a87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x781be4` | **PTRSUB** | `(unique, 0x10000ea7, 8)` | `(unique, 0x10000d17, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x781be4` | **PTRSUB** | `(unique, 0x10000eb7, 8)` | `(unique, 0x10000d27, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x781be4` | **PTRSUB** | `(unique, 0x10000f57, 8)` | `(unique, 0x10000ea7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x781be4` | **PTRSUB** | `(unique, 0x10000f67, 8)` | `(unique, 0x10000eb7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x781be4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f57, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x781be4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f67, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x781be8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 615 | `0x781bec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 616 | `0x781bf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 617 | `0x781bf0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 618 | `0x781bf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 619 | `0x781bf4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 620 | `0x781bf8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 621 | `0x781c00` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 622 | `0x781c00` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 623 | `0x781c00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001263, 8), (unique, 0x1000126b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x781c00` | **COPY** | `(unique, 0x10001263, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 625 | `0x781c00` | **COPY** | `(unique, 0x1000126b, 8)` | `(unique, 0x10001453, 8)` | Direct copy/assignment of a value |
| 626 | `0x781c00` | **CAST** | `(unique, 0x10001453, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 627 | `0x781c04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fff, 8)` | Load value from memory address |
| 628 | `0x781c04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 629 | `0x781c04` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x781c04` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x781c04` | **PTRSUB** | `(unique, 0x10000d37, 8)` | `(unique, 0x10000a97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x781c04` | **PTRSUB** | `(unique, 0x10000d3f, 8)` | `(unique, 0x10000a9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x781c04` | **PTRSUB** | `(unique, 0x10000ec7, 8)` | `(unique, 0x10000d37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x781c04` | **PTRSUB** | `(unique, 0x10000ecf, 8)` | `(unique, 0x10000d3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x781c04` | **PTRSUB** | `(unique, 0x10000f77, 8)` | `(unique, 0x10000ec7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x781c04` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(unique, 0x10000ecf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x781c04` | **PTRSUB** | `(unique, 0x10000fff, 8)` | `(unique, 0x10000f77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x781c04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x781c08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 640 | `0x781c08` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x781c08` | **PTRSUB** | `(unique, 0x10000d4f, 8)` | `(unique, 0x10000aaf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x781c08` | **PTRSUB** | `(unique, 0x10000edf, 8)` | `(unique, 0x10000d4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x781c08` | **PTRSUB** | `(unique, 0x10000f8f, 8)` | `(unique, 0x10000edf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x781c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f8f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x781c0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 646 | `0x781c0c` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x781c0c` | **PTRSUB** | `(unique, 0x10000d5f, 8)` | `(unique, 0x10000abf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x781c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d5f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x781c10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 650 | `0x781c14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 651 | `0x781c14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 652 | `0x781c18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 653 | `0x781c18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 654 | `0x781c1c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 655 | `0x781c20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 656 | `0x781c24` | **CBRANCH** | `` | `(ram, 0x781c2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 657 | `0x781c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 658 | `0x781c28` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x781c28` | **PTRSUB** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000acf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x781c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d6f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x781c30` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x47c34fff, 4)` | Floating-point equality comparison |
| 662 | `0x781c34` | **CBRANCH** | `` | `(ram, 0x781cc4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 663 | `0x781c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 664 | `0x781c38` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x781c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a6, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x781c3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 667 | `0x781c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x781c40` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 669 | `0x781c40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 670 | `0x781c40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 671 | `0x781c40` | **CBRANCH** | `` | `(ram, 0x781cc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 672 | `0x781c44` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ae7, 8)` | Load value from memory address |
| 673 | `0x781c44` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x781c4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 675 | `0x781c4c` | **CBRANCH** | `` | `(ram, 0x781cc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 676 | `0x781c50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 677 | `0x781c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x980, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x781c58` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 679 | `0x781c60` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 680 | `0x781c64` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 681 | `0x781c68` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3e800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 682 | `0x781c6c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 683 | `0x781c6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x781c6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x781c6c` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4bb00, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x781c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x781c74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 688 | `0x781c74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 689 | `0x781c74` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x781c74` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x781c74` | **PTRSUB** | `(unique, 0x10000d7f, 8)` | `(unique, 0x10000b0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x781c74` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x10000b1f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x781c74` | **INT_ADD** | `(unique, 0x10001473, 8)` | `(unique, 0x1000146b, 8), (register, 0x4040, 8)` | Integer addition |
| 694 | `0x781c74` | **PTRSUB** | `(unique, 0x10000eff, 8)` | `(unique, 0x10000d7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x781c74` | **PTRSUB** | `(unique, 0x10000fa7, 8)` | `(unique, 0x10000eff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x781c74` | **INT_ADD** | `(unique, 0x10001463, 8)` | `(unique, 0x1000145b, 8), (register, 0x4040, 8)` | Integer addition |
| 697 | `0x781c74` | **CAST** | `(unique, 0x1000145b, 8)` | `(unique, 0x10000fa7, 8)` | Type cast without changing bit representation |
| 698 | `0x781c74` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001463, 8)` | Type cast without changing bit representation |
| 699 | `0x781c74` | **CAST** | `(unique, 0x1000146b, 8)` | `(unique, 0x10000d97, 8)` | Type cast without changing bit representation |
| 700 | `0x781c74` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001473, 8)` | Type cast without changing bit representation |
| 701 | `0x781c78` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 702 | `0x781c7c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 703 | `0x781c80` | **CBRANCH** | `` | `(ram, 0x781cb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 704 | `0x781c88` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 705 | `0x781c88` | **CBRANCH** | `` | `(ram, 0x781ca4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 706 | `0x781c8c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 707 | `0x781c90` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 708 | `0x781c90` | **CBRANCH** | `` | `(ram, 0x781c94, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 709 | `0x781c90` | **COPY** | `(unique, 0x100012c3, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 710 | `0x781c90` | **COPY** | `(unique, 0x100012c7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 711 | `0x781c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 712 | `0x781c94` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100012c3, 4), (unique, 0x100012c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x781c94` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x781c94` | **PTRSUB** | `(unique, 0x10000daf, 8)` | `(unique, 0x10000b2f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x781c94` | **INT_ADD** | `(unique, 0x10001483, 8)` | `(unique, 0x1000147b, 8), (register, 0x4040, 8)` | Integer addition |
| 716 | `0x781c94` | **CAST** | `(unique, 0x1000147b, 8)` | `(unique, 0x10000daf, 8)` | Type cast without changing bit representation |
| 717 | `0x781c94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001483, 8)` | Type cast without changing bit representation |
| 718 | `0x781c98` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 719 | `0x781c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x781ca0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 721 | `0x781ca0` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x781ca0` | **PTRSUB** | `(unique, 0x10000dc7, 8)` | `(unique, 0x10000b4f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x781ca0` | **INT_ADD** | `(unique, 0x10001493, 8)` | `(unique, 0x1000148b, 8), (register, 0x4040, 8)` | Integer addition |
| 724 | `0x781ca0` | **CAST** | `(unique, 0x1000148b, 8)` | `(unique, 0x10000dc7, 8)` | Type cast without changing bit representation |
| 725 | `0x781ca0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001493, 8)` | Type cast without changing bit representation |
| 726 | `0x781ca4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 727 | `0x781ca4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x781ca4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x781cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 730 | `0x781cac` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x781cac` | **PTRSUB** | `(unique, 0x10000dd7, 8)` | `(unique, 0x10000b67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x781cac` | **PTRSUB** | `(unique, 0x10000f0f, 8)` | `(unique, 0x10000dd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x781cac` | **PTRSUB** | `(unique, 0x10000fbf, 8)` | `(unique, 0x10000f0f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x781cac` | **INT_ADD** | `(unique, 0x100014a3, 8)` | `(unique, 0x1000149b, 8), (register, 0x4040, 8)` | Integer addition |
| 735 | `0x781cac` | **CAST** | `(unique, 0x1000149b, 8)` | `(unique, 0x10000fbf, 8)` | Type cast without changing bit representation |
| 736 | `0x781cac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100014a3, 8)` | Type cast without changing bit representation |
| 737 | `0x781cb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b77, 8)` | Load value from memory address |
| 738 | `0x781cb0` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x781cb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 740 | `0x781cb4` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x781cb8` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 742 | `0x781cbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 743 | `0x781cc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 744 | `0x781cc0` | **CBRANCH** | `` | `(ram, 0x781c6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 745 | `0x781cf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3878 | 4015 | 137 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 4027 | 4490 | 463 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 343 | 4437 | 4094 |
| puVar1 | (unique, 0xc200, 8) | ? | — | 1125 | 4465 | 3340 |
| puVar1 | (unique, 0xc200, 8) | ? | — | 1236 | 4474 | 3238 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 4025 | 4489 | 464 |
| ptVar11 | (register, 0x4040, 8) | ? | — | 272 | 3950 | 3678 |
| ptVar11 | (register, 0x4040, 8) | ? | — | 319 | 3954 | 3635 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 456 | 4454 | 3998 |
| pRVar9 | (unique, 0x10000225, 8) | ? | — | 436 | 3988 | 3552 |
| pRVar9 | (unique, 0x10001313, 8) | ? | — | 3867 | 4452 | 585 |
| pRVar9 | (unique, 0x1000131b, 8) | ? | — | 3867 | 4453 | 586 |
| pRVar9 | (unique, 0x10001323, 8) | ? | — | 3867 | 4454 | 587 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 1929 | 4345 | 2416 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 1073 | 1929 | 856 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 1317 | 1929 | 612 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 1183 | 4381 | 3198 |
| ppRVar10 | (unique, 0x10001283, 8) | ? | — | 1930 | 4430 | 2500 |
| ppRVar10 | (unique, 0x10001293, 8) | ? | — | 1930 | 4432 | 2502 |
| ppRVar10 | (register, 0x4040, 8) | ? | — | 1317 | 1930 | 613 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 80 | 4026 | 3946 |
| pCVar8 | (unique, 0x24100, 8) | ? | — | 4071 | 4075 | 4 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1926 | 4071 | 2145 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 175 | 4036 | 3861 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1176 | 1926 | 750 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 274 | 4088 | 3814 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 1631 | 4142 | 2511 |
| pCVar5 | (unique, 0x10001263, 8) | ? | — | 1631 | 4426 | 2795 |
| pCVar5 | (unique, 0x1000126b, 8) | ? | — | 1631 | 4427 | 2796 |
| pvVar6 | (unique, 0x10000193, 8) | ? | — | 1105 | 4464 | 3359 |
| pvVar6 | (unique, 0x100001dc, 8) | ? | — | 1216 | 4473 | 3257 |
| pvVar6 | (unique, 0x100012e3, 8) | ? | — | 3847 | 4446 | 599 |
| pvVar6 | (unique, 0x100012eb, 8) | ? | — | 3847 | 4447 | 600 |
| pvVar6 | (unique, 0x100012f3, 8) | ? | — | 3847 | 4448 | 601 |
| pvVar6 | (unique, 0x100012fb, 8) | ? | — | 3857 | 4449 | 592 |
| pvVar6 | (unique, 0x10001303, 8) | ? | — | 3857 | 4450 | 593 |
| pvVar6 | (unique, 0x1000130b, 8) | ? | — | 3857 | 4451 | 594 |
| pCVar19 | (register, 0x4058, 8) | ? | — | 1977 | 4165 | 2188 |
| pCVar19 | (register, 0x4058, 8) | ? | — | 817 | 4158 | 3341 |
| pCVar19 | (register, 0x4058, 8) | ? | — | 891 | 4162 | 3271 |
| pCVar20 | (register, 0x40a0, 8) | ? | — | 123 | 4167 | 4044 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 925 | 1937 | 1012 |
| lVar17 | (register, 0x4048, 8) | ? | — | 925 | 1937 | 1012 |
| lVar17 | (register, 0x4048, 8) | ? | — | 810 | 1937 | 1127 |
| iVar18 | (unique, 0x4a500, 2) | ? | — | 920 | 3844 | 2924 |
| iVar18 | (unique, 0x4bb00, 2) | ? | — | 777 | 3845 | 3068 |
| iVar18 | (register, 0x4050, 2) | ? | — | 930 | 3845 | 2915 |
| iVar18 | (register, 0x4050, 2) | ? | — | 3844 | 3845 | 1 |
| local_e0 | (unique, 0x1000019c, 8) | ? | — | 3486 | 3849 | 363 |
| local_e0 | (unique, 0x100001e5, 8) | ? | — | 3488 | 3859 | 371 |
| local_e0 | (unique, 0x1000022e, 8) | ? | — | 3489 | 3869 | 380 |
| local_e0 | (register, 0x5000, 8) | ? | — | 3849 | 4321 | 472 |
| local_e0 | (register, 0x5000, 8) | ? | — | 3859 | 4357 | 498 |
| local_e0 | (register, 0x5000, 8) | ? | — | 3869 | 4393 | 524 |
| local_e0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3490 | 3849 | 359 |
| local_e0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3491 | 3859 | 368 |
| local_e0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3492 | 3869 | 377 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 100 | 4426 | 4326 |
| puVar16 | (unique, 0x3b500, 8) | ? | — | 1645 | 4481 | 2836 |
| puVar16 | (unique, 0x10001273, 8) | ? | — | 1645 | 4428 | 2783 |
| puVar16 | (unique, 0x1000127b, 8) | ? | — | 1645 | 4429 | 2784 |
| puVar16 | (unique, 0x1000129b, 8) | ? | — | 1948 | 4433 | 2485 |
| puVar16 | (unique, 0x100012ab, 8) | ? | — | 1948 | 4435 | 2487 |
| puVar16 | (register, 0x4048, 8) | ? | — | 1948 | 4457 | 2509 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 4132 | 4492 | 360 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 945 | 1918 | 973 |
| lVar14 | (register, 0x4040, 8) | ? | — | 945 | 4305 | 3360 |
| lVar14 | (register, 0x4040, 8) | ? | — | 809 | 1918 | 1109 |
| fVar27 | (unique, 0x100012cf, 4) | ? | — | 3165 | 4441 | 1276 |
| fVar27 | (unique, 0x100012d3, 4) | ? | — | 3165 | 4442 | 1277 |
| fVar27 | (unique, 0x100012d7, 4) | ? | — | 3165 | 4443 | 1278 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1318 | 3165 | 1847 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1298 | 3217 | 1919 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1291 | 3217 | 1926 |
| fVar27 | (register, 0x5000, 4) | ? | — | 3217 | 3218 | 1 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1279 | 1289 | 10 |
| fVar27 | (register, 0x5020, 4) | ? | — | 264 | 311 | 47 |
| fVar27 | (register, 0x5040, 4) | ? | — | 240 | 264 | 24 |
| fVar27 | (register, 0x5040, 4) | ? | — | 615 | 638 | 23 |
| fVar28 | (unique, 0x48f00, 4) | ? | — | 221 | 3190 | 2969 |
| fVar28 | (unique, 0x1000125f, 4) | ? | — | 1272 | 4425 | 3153 |
| fVar28 | (unique, 0x100012cb, 4) | ? | — | 3163 | 4440 | 1277 |
| fVar28 | (register, 0x40e0, 4) | ? | — | 264 | 3190 | 2926 |
| fVar28 | (register, 0x5020, 4) | ? | — | 3163 | 4443 | 1280 |
| fVar28 | (register, 0x5020, 4) | ? | — | 3162 | 3163 | 1 |
| fVar28 | (register, 0x5020, 4) | ? | — | 649 | 666 | 17 |
| fVar28 | (register, 0x5040, 4) | ? | — | 276 | 309 | 33 |
| fVar28 | (register, 0x5040, 4) | ? | — | 705 | 723 | 18 |
| RVar25 | (unique, 0x1000125b, 4) | ? | — | 1177 | 4424 | 3247 |
| RVar25 | (register, 0x5000, 4) | ? | — | 248 | 3183 | 2935 |
| RVar25 | (register, 0x5000, 4) | ? | — | 215 | 3183 | 2968 |
| RVar25 | (register, 0x5000, 4) | ? | — | 1177 | 3183 | 2006 |
| fVar26 | (register, 0x5020, 4) | ? | — | 584 | 4445 | 3861 |
| fVar26 | (register, 0x5020, 4) | ? | — | 621 | 633 | 12 |
| fVar26 | (register, 0x5020, 4) | ? | — | 693 | 721 | 28 |
| fVar26 | (register, 0x5040, 4) | ? | — | 905 | 2487 | 1582 |
| fVar26 | (register, 0x5040, 4) | ? | — | 832 | 2487 | 1655 |
| fVar26 | (register, 0x5040, 4) | ? | — | 900 | 2487 | 1587 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1177 | 3158 | 1981 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 3155 | 3158 | 3 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 3042 | 3155 | 113 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 3155 | 3158 | 3 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1318 | 3156 | 1838 |
| pvVar23 | (register, 0x40c8, 8) | ? | — | 1082 | 1241 | 159 |
| fVar24 | (register, 0x5000, 4) | ? | — | 146 | 3318 | 3172 |
| fVar24 | (register, 0x5020, 4) | ? | — | 811 | 3330 | 2519 |
| uVar21 | (unique, 0x100012b3, 8) | ? | — | 2020 | 4436 | 2416 |
| uVar21 | (unique, 0x100012bb, 8) | ? | — | 2020 | 4437 | 2417 |
| uVar21 | (register, 0x40c0, 8) | ? | — | 250 | 4478 | 4228 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 409 | 4417 | 4008 |
| fVar31 | (unique, 0x100012c3, 4) | ? | — | 2488 | 4438 | 1950 |
| fVar31 | (unique, 0x100012c7, 4) | ? | — | 2488 | 4439 | 1951 |
| fVar31 | (unique, 0x100012db, 4) | ? | — | 3269 | 4444 | 1175 |
| fVar31 | (unique, 0x100012df, 4) | ? | — | 3269 | 4445 | 1176 |
| fVar31 | (register, 0x5000, 4) | ? | — | 640 | 3269 | 2629 |
| fVar31 | (register, 0x5000, 4) | ? | — | 590 | 4444 | 3854 |
| fVar31 | (register, 0x5000, 4) | ? | — | 548 | 572 | 24 |
| fVar31 | (register, 0x5000, 4) | ? | — | 699 | 716 | 17 |
| fVar31 | (register, 0x5000, 4) | ? | — | 725 | 3311 | 2586 |
| fVar31 | (register, 0x5040, 4) | ? | — | 889 | 2488 | 1599 |
| fVar31 | (register, 0x5040, 4) | ? | — | 871 | 4438 | 3567 |
| fVar31 | (register, 0x5060, 4) | ? | — | 826 | 871 | 45 |
| fVar31 | (register, 0x5140, 4) | ? | — | 154 | 3244 | 3090 |
| RVar32 | (unique, 0x10001257, 4) | ? | — | 3187 | 4423 | 1236 |
| RVar32 | (register, 0x51e0, 4) | ? | — | 246 | 3187 | 2941 |
| RVar32 | (register, 0x51e0, 4) | ? | — | 209 | 3187 | 2978 |
| fVar29 | (register, 0x5060, 4) | ? | — | 282 | 304 | 22 |
| fVar29 | (register, 0x5060, 4) | ? | — | 628 | 664 | 36 |
| fVar30 | (register, 0x5080, 4) | ? | — | 288 | 304 | 16 |
| fVar30 | (register, 0x5080, 4) | ? | — | 643 | 659 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar9 | (unique, 0x10000225, 8) | 0x781b24 | INT_NOTEQUAL@0x781b24, PTRSUB@0x781b28, PTRSUB@0x781b38 |
| pRVar9 | (register, 0x4040, 8) | 0x781964 | PTRSUB@0x781968, PTRSUB@0x781968, PTRSUB@0x781968, PTRSUB@0x781974, PTRSUB@0x781974, PT... |
| ppRVar10 | (register, 0x4040, 8) | 0x781958 | LOAD@0x78195c |
| pCVar8 | (register, 0x4040, 8) | 0x781a6c | PTRADD@0x781a78 |
| pCVar5 | (unique, 0x3b500, 8) | 0x781c00 | PTRSUB@0x781c04, PTRSUB@0x781c04, PTRSUB@0x781c08 |
| pvVar6 | (unique, 0x10000193, 8) | 0x781990 | INT_NOTEQUAL@0x781990, CAST@0x781994, CAST@0x7819a4 |
| pvVar6 | (unique, 0x100001dc, 8) | 0x781a0c | INT_NOTEQUAL@0x781a0c, CAST@0x781a10, CAST@0x781a20 |
| pCVar19 | (register, 0x4058, 8) | 0x781ca4 | PTRSUB@0x781cac |
| lVar17 | (register, 0x4048, 8) | 0x781c6c | INT_ADD@0x781cb4 |
| iVar18 | (register, 0x4050, 2) | 0x781cb4 | MULTIEQUAL@0x781c6c, INT_SEXT@0x781cb8 |
| iVar18 | (register, 0x4050, 2) | 0x781c6c | MULTIEQUAL@0x781cb4 |
| local_e0 | (unique, 0x1000019c, 8) | 0x781990 | INDIRECT@0x7819a0, SUBPIECE@0x7819b4, SUBPIECE@0x7819b4 |
| local_e0 | (unique, 0x100001e5, 8) | 0x781a0c | INDIRECT@0x781a1c, SUBPIECE@0x781a30 |
| local_e0 | (unique, 0x1000022e, 8) | 0x781b24 | INDIRECT@0x781b34, SUBPIECE@0x781b48 |
| puVar16 | (unique, 0x3b500, 8) | 0x781a88 | CAST@0x781a9c |
| puVar16 | (register, 0x4048, 8) | 0x781958 | CAST@0x781958 |
| lVar14 | (register, 0x4040, 8) | 0x781c6c | INT_ADD@0x781c74, INT_ADD@0x781c74, INT_ADD@0x781c94, INT_ADD@0x781ca0, INT_ADD@0x781ca... |
| fVar27 | (register, 0x5000, 4) | 0x781958 | FLOAT_MULT@0x781960 |
| fVar27 | (register, 0x5000, 4) | 0x781a60 | STORE@0x781a60 |
| fVar28 | (register, 0x40e0, 4) | 0x781a6c | FLOAT_ADD@0x781a8c |
| fVar28 | (register, 0x5020, 4) | 0x781934 | COPY@0x781940 |
| RVar25 | (register, 0x5000, 4) | 0x781a6c | STORE@0x781a80, STORE@0x781aa8 |
| fVar26 | (register, 0x5040, 4) | 0x781ca4 | FLOAT_ADD@0x781ca4 |
| fVar26 | (register, 0x51c0, 4) | 0x781964 | FLOAT_ADD@0x781a68, MULTIEQUAL@0x781a6c |
| fVar26 | (register, 0x51c0, 4) | 0x7818e0 | MULTIEQUAL@0x781964, MULTIEQUAL@0x781a6c |
| fVar26 | (register, 0x51c0, 4) | 0x781a6c | MULTIEQUAL@0x7818e0 |
| uVar21 | (register, 0x40c0, 8) | 0x7818e0 | SUBPIECE@0x781908, INT_AND@0x781910, INT_AND@0x7819bc, CAST@0x7818f0, PTRADD@0x7818f8, ... |
| fVar31 | (register, 0x5000, 4) | 0x781bcc | FLOAT_MULT@0x781be0, FLOAT_MULT@0x781be0 |
| fVar31 | (register, 0x5040, 4) | 0x781c94 | STORE@0x781c94 |
| RVar32 | (register, 0x51e0, 4) | 0x781a6c | STORE@0x781a80, STORE@0x781aa8 |

### SSA Def-Use Graph

Nodes: 130 | Edges: 431

## Decompiler AST

Nodes: 1545 | Edges: 1544

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x781848 | — |
| block_1 | BlockNode | B1 | 0x7818e0 | — |
| block_2 | BlockNode | B2 | 0x781908 | — |
| block_3 | BlockNode | B3 | 0x781944 | — |
| block_4 | BlockNode | B4 | 0x78194c | — |
| block_5 | BlockNode | B5 | 0x781930 | — |
| block_6 | BlockNode | B6 | 0x781934 | — |
| block_7 | BlockNode | B7 | 0x781958 | — |
| block_8 | BlockNode | B8 | 0x781964 | — |
| block_9 | BlockNode | B9 | 0x781990 | — |
| block_10 | BlockNode | B10 | 0x781994 | — |
| block_11 | BlockNode | B11 | 0x7819ac | — |
| block_12 | BlockNode | B12 | 0x7819b4 | — |
| block_13 | BlockNode | B13 | 0x7819d4 | — |
| block_14 | BlockNode | B14 | 0x781a5c | — |
| block_15 | BlockNode | B15 | 0x7819e0 | — |
| block_16 | BlockNode | B16 | 0x781a0c | — |
| block_17 | BlockNode | B17 | 0x781a10 | — |
| block_18 | BlockNode | B18 | 0x781a28 | — |
| block_19 | BlockNode | B19 | 0x781a30 | — |
| block_20 | BlockNode | B20 | 0x781a60 | — |
| block_21 | BlockNode | B21 | 0x7819c8 | — |
| block_22 | BlockNode | B22 | 0x7819cc | — |
| block_23 | BlockNode | B23 | 0x781a64 | — |
| block_24 | BlockNode | B24 | 0x7818e8 | — |
| block_25 | BlockNode | B25 | 0x781a6c | — |
| block_26 | BlockNode | B26 | 0x781a88 | — |
| block_27 | BlockNode | B27 | 0x781a88 | — |
| block_28 | BlockNode | B28 | 0x781af4 | — |
| block_29 | BlockNode | B29 | 0x781afc | — |
| block_30 | BlockNode | B30 | 0x781b24 | — |
| block_31 | BlockNode | B31 | 0x781b28 | — |
| block_32 | BlockNode | B32 | 0x781b40 | — |
| block_33 | BlockNode | B33 | 0x781b48 | — |
| block_34 | BlockNode | B34 | 0x781b58 | — |
| block_35 | BlockNode | B35 | 0x781bc4 | — |
| block_36 | BlockNode | B36 | 0x781bcc | — |
| block_37 | BlockNode | B37 | 0x781c00 | — |
| block_38 | BlockNode | B38 | 0x781c00 | — |
| block_39 | BlockNode | B39 | 0x781c28 | — |
| block_40 | BlockNode | B40 | 0x781c2c | — |
| block_41 | BlockNode | B41 | 0x781c38 | — |
| block_42 | BlockNode | B42 | 0x781c44 | — |
| block_43 | BlockNode | B43 | 0x781c50 | — |
| block_44 | BlockNode | B44 | 0x781c6c | — |
| block_45 | BlockNode | B45 | 0x781c84 | — |
| block_46 | BlockNode | B46 | 0x781c8c | — |
| block_47 | BlockNode | B47 | 0x781c90 | — |
| block_48 | BlockNode | B48 | 0x781c94 | — |
| block_49 | BlockNode | B49 | 0x781ca4 | — |
| block_50 | BlockNode | B50 | 0x781cb4 | — |
| block_51 | BlockNode | B51 | 0x781cc4 | — |
| stmt_0 | StmtNode | load | 0x781880 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x781880 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x781880 | 2 |
| expr_5 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x781880 | 3 |
| expr_7 | ExprNode | (unique, 0x100006d7, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x781880 | 4 |
| expr_9 | ExprNode | (unique, 0x10000b7f, 8) (unique, 0x100006d7, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x781880 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b7f, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78188c | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x781890 | 7 |
| expr_15 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x781890 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000286, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x781894 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x781894 | 10 |
| expr_21 | ExprNode | (unique, 0x1000026e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x781894 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x781898 | 12 |
| expr_25 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x781898 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029e, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78189c | 14 |
| expr_29 | ExprNode | (register, 0x51c0, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7818a4 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7818a4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7818a8 | 17 |
| expr_35 | ExprNode | (unique, 0x100006ff, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7818a8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006ff, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7818ac | 19 |
| expr_39 | ExprNode | (unique, 0x1000070f, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7818ac | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000070f, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7818b0 | 21 |
| expr_43 | ExprNode | (register, 0x5180, 4) (const, 0x3e800000, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7818b8 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7818b8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7818c4 | 24 |
| expr_49 | ExprNode | (register, 0x51a0, 4) (const, 0xbe800000, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7818c8 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000132b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7818c8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7818c8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000132b, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x7818d0 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7818d0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000072f, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7818d0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000737, 8) (unique, 0x1000072f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7818d0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000b8f, 8) (unique, 0x10000737, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7818d0 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b8f, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7818d8 | 33 |
| expr_67 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7818d8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000747, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7818d8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000b9f, 8) (unique, 0x10000747, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7818d8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b9f, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7818dc | 37 |
| expr_75 | ExprNode | (unique, 0x100012b3, 8) (register, 0x40c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7818e0 | 38 |
| expr_77 | ExprNode | (register, 0x40c0, 8) (unique, 0x100012b3, 8), (unique, 0x100012bb, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7818e0 | 39 |
| expr_79 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7818e0 | 40 |
| expr_81 | ExprNode | (register, 0x101, 1) (register, 0x5140, 4), (const, 0x47c34fff, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7818e4 | 41 |
| expr_83 | ExprNode | None (ram, 0x781908, 1), (register, 0x101, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7818e8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100013db, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7818e8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7818e8 | 44 |
| expr_89 | ExprNode | (unique, 0x100013db, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7818f0 | 45 |
| expr_91 | ExprNode | (unique, 0x5a00, 1) (const, 0x1, 8), (unique, 0x100013e3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7818f0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x5a00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7818f0 | 47 |
| expr_95 | ExprNode | (unique, 0x100013e3, 8) (register, 0x40c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7818f8 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_98 | StmtNode | load | 0x7818fc | 49 |
| expr_99 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x10000dff, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7818fc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7818fc | 51 |
| expr_103 | ExprNode | (unique, 0x10000767, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7818fc | 52 |
| expr_105 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7818fc | 53 |
| expr_107 | ExprNode | (unique, 0x10000baf, 8) (unique, 0x10000767, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7818fc | 54 |
| expr_109 | ExprNode | (unique, 0x10000bb7, 8) (unique, 0x1000076f, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7818fc | 55 |
| expr_111 | ExprNode | (unique, 0x10000dff, 8) (unique, 0x10000baf, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7818fc | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000bb7, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x781900 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x781900 | 58 |
| expr_117 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x958, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x781900 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002de, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | branch | 0x781904 | 60 |
| expr_121 | ExprNode | None (ram, 0x781a6c, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x781908 | 61 |
| expr_123 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x781910 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x78192c | 63 |
| expr_127 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x78192c | 64 |
| expr_129 | ExprNode | (unique, 0x10001283, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x78192c | 65 |
| expr_131 | ExprNode | (unique, 0x1000129b, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x78192c | 66 |
| expr_133 | ExprNode | (unique, 0x100012cb, 4) (register, 0x51a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x78192c | 67 |
| expr_135 | ExprNode | (unique, 0x100012cf, 4) (register, 0x5180, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x781930 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x3e800000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x781934 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (unique, 0x100012cb, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x781940 | 70 |
| expr_141 | ExprNode | None (ram, 0x781958, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x781940 | 71 |
| expr_143 | ExprNode | (unique, 0x10001293, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x781940 | 72 |
| expr_145 | ExprNode | (unique, 0x100012ab, 8) (unique, 0x10001333, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x781940 | 73 |
| expr_147 | ExprNode | (unique, 0x100012d7, 4) (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x781940 | 74 |
| expr_149 | ExprNode | (unique, 0x10001333, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x781944 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x781948 | 76 |
| expr_153 | ExprNode | None (ram, 0x781964, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x781950 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0xbe800000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x781954 | 78 |
| expr_157 | ExprNode | (unique, 0x100012d3, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | load | 0x781958 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000133b, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x781958 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x10001283, 8), (unique, 0x10001283, 8), (uniq... | — | — |
| stmt_162 | StmtNode | assignment | 0x781958 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (unique, 0x1000129b, 8), (unique, 0x1000129b, 8), (uniq... | — | — |
| stmt_164 | StmtNode | assignment | 0x781958 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (unique, 0x100012cf, 4), (unique, 0x100012d3, 4), (uniq... | — | — |
| stmt_166 | StmtNode | assignment | 0x781958 | 83 |
| expr_167 | ExprNode | (unique, 0x1000133b, 8) (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | load | 0x78195c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x781960 | 85 |
| expr_171 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | load | 0x781964 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x781964 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x781964 | 88 |
| expr_177 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x781964 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x781964 | 90 |
| expr_181 | ExprNode | (unique, 0x10000787, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x781964 | 91 |
| expr_183 | ExprNode | (unique, 0x10000bc7, 8) (unique, 0x10000787, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x781964 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000bc7, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | load | 0x781968 | 93 |
| expr_187 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10001343, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x781968 | 94 |
| expr_189 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x781968 | 95 |
| expr_191 | ExprNode | (unique, 0x1000079f, 8) (unique, 0x1000030e, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x781968 | 96 |
| expr_193 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x1000079f, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x781968 | 97 |
| expr_195 | ExprNode | (unique, 0x10001017, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x781968 | 98 |
| expr_197 | ExprNode | (unique, 0x1000101f, 8) (unique, 0x10001017, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x781968 | 99 |
| expr_199 | ExprNode | (unique, 0x10001027, 8) (unique, 0x1000101f, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x781968 | 100 |
| expr_201 | ExprNode | (unique, 0x1000102f, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x781968 | 101 |
| expr_203 | ExprNode | (unique, 0x10001037, 8) (unique, 0x1000102f, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x781968 | 102 |
| expr_205 | ExprNode | (unique, 0x1000103f, 8) (unique, 0x10001037, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x781968 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | load | 0x781968 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001027, 8) | — | — |
| stmt_210 | StmtNode | load | 0x781968 | 105 |
| expr_211 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000103f, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x781968 | 106 |
| expr_213 | ExprNode | (unique, 0x10001343, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_214 | StmtNode | load | 0x78196c | 107 |
| expr_215 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x78196c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x781974 | 109 |
| expr_219 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000134b, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x781974 | 110 |
| expr_221 | ExprNode | (unique, 0x10000336, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x781974 | 111 |
| expr_223 | ExprNode | (unique, 0x100007b7, 8) (unique, 0x10000336, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x781974 | 112 |
| expr_225 | ExprNode | (unique, 0x10000023, 8) (unique, 0x100007b7, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x781974 | 113 |
| expr_227 | ExprNode | (unique, 0x10001047, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x781974 | 114 |
| expr_229 | ExprNode | (unique, 0x1000104f, 8) (unique, 0x10001047, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x781974 | 115 |
| expr_231 | ExprNode | (unique, 0x10001057, 8) (unique, 0x1000104f, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x781974 | 116 |
| expr_233 | ExprNode | (unique, 0x1000105f, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x781974 | 117 |
| expr_235 | ExprNode | (unique, 0x10001067, 8) (unique, 0x1000105f, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x781974 | 118 |
| expr_237 | ExprNode | (unique, 0x1000106f, 8) (unique, 0x10001067, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x781974 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | load | 0x781974 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001057, 8) | — | — |
| stmt_242 | StmtNode | load | 0x781974 | 121 |
| expr_243 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000106f, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x781974 | 122 |
| expr_245 | ExprNode | (unique, 0x1000134b, 8) (unique, 0x10000023, 8) | — | — |
| stmt_246 | StmtNode | load | 0x78197c | 123 |
| expr_247 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10001353, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x78197c | 124 |
| expr_249 | ExprNode | (unique, 0x10000356, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x78197c | 125 |
| expr_251 | ExprNode | (unique, 0x100007cf, 8) (unique, 0x10000356, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x78197c | 126 |
| expr_253 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x100007cf, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x78197c | 127 |
| expr_255 | ExprNode | (unique, 0x10001077, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x78197c | 128 |
| expr_257 | ExprNode | (unique, 0x1000107f, 8) (unique, 0x10001077, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x78197c | 129 |
| expr_259 | ExprNode | (unique, 0x10001087, 8) (unique, 0x1000107f, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x78197c | 130 |
| expr_261 | ExprNode | (unique, 0x1000108f, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x78197c | 131 |
| expr_263 | ExprNode | (unique, 0x10001097, 8) (unique, 0x1000108f, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x78197c | 132 |
| expr_265 | ExprNode | (unique, 0x1000109f, 8) (unique, 0x10001097, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x78197c | 133 |
| expr_267 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | load | 0x78197c | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001087, 8) | — | — |
| stmt_270 | StmtNode | load | 0x78197c | 135 |
| expr_271 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000109f, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x78197c | 136 |
| expr_273 | ExprNode | (unique, 0x10001353, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_274 | StmtNode | load | 0x781984 | 137 |
| expr_275 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000135b, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x781984 | 138 |
| expr_277 | ExprNode | (unique, 0x10000376, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x781984 | 139 |
| expr_279 | ExprNode | (unique, 0x100007df, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x781984 | 140 |
| expr_281 | ExprNode | (unique, 0x10000033, 8) (unique, 0x100007df, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x781984 | 141 |
| expr_283 | ExprNode | (unique, 0x100010a7, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x781984 | 142 |
| expr_285 | ExprNode | (unique, 0x100010af, 8) (unique, 0x100010a7, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x781984 | 143 |
| expr_287 | ExprNode | (unique, 0x100010b7, 8) (unique, 0x100010af, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x781984 | 144 |
| expr_289 | ExprNode | (unique, 0x100010bf, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x781984 | 145 |
| expr_291 | ExprNode | (unique, 0x100010c7, 8) (unique, 0x100010bf, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x781984 | 146 |
| expr_293 | ExprNode | (unique, 0x100010cf, 8) (unique, 0x100010c7, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x781984 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | load | 0x781984 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100010b7, 8) | — | — |
| stmt_298 | StmtNode | load | 0x781984 | 149 |
| expr_299 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100010cf, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x781984 | 150 |
| expr_301 | ExprNode | (unique, 0x1000135b, 8) (unique, 0x10000033, 8) | — | — |
| stmt_302 | StmtNode | load | 0x78198c | 151 |
| expr_303 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x78198c | 152 |
| expr_305 | ExprNode | (unique, 0x10000386, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x78198c | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000386, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x781990 | 154 |
| expr_309 | ExprNode | (unique, 0x1000019b, 1) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x781990 | 155 |
| expr_311 | ExprNode | None (ram, 0x7819b4, 1), (unique, 0x1000019b, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x781990 | 156 |
| expr_313 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100012e3, 8), (unique, 0x100012eb, 8), (un... | — | — |
| stmt_314 | StmtNode | assignment | 0x781990 | 157 |
| expr_315 | ExprNode | (unique, 0x1000019c, 8) (register, 0x5000, 8), (stack, 0xffffffffffffff50, 8)... | — | — |
| stmt_316 | StmtNode | assignment | 0x781990 | 158 |
| expr_317 | ExprNode | (unique, 0x100001a4, 8) (register, 0x5008, 8), (stack, 0xffffffffffffff58, 8)... | — | — |
| stmt_318 | StmtNode | assignment | 0x781990 | 159 |
| expr_319 | ExprNode | (unique, 0x100001ac, 8) (register, 0x5000, 8), (stack, 0xffffffffffffff40, 8)... | — | — |
| stmt_320 | StmtNode | assignment | 0x781990 | 160 |
| expr_321 | ExprNode | (unique, 0x100001b4, 8) (register, 0x5008, 8), (stack, 0xffffffffffffff48, 8)... | — | — |
| stmt_322 | StmtNode | assignment | 0x781990 | 161 |
| expr_323 | ExprNode | (unique, 0x100001bc, 8) (register, 0x5000, 8), (stack, 0xffffffffffffff30, 8)... | — | — |
| stmt_324 | StmtNode | assignment | 0x781990 | 162 |
| expr_325 | ExprNode | (unique, 0x100001c4, 8) (register, 0x5008, 8), (stack, 0xffffffffffffff38, 8)... | — | — |
| stmt_326 | StmtNode | assignment | 0x781990 | 163 |
| expr_327 | ExprNode | (unique, 0x100001cc, 8) (register, 0x5000, 8), (stack, 0xffffffffffffff20, 8)... | — | — |
| stmt_328 | StmtNode | assignment | 0x781990 | 164 |
| expr_329 | ExprNode | (unique, 0x100001d4, 8) (register, 0x5008, 8), (stack, 0xffffffffffffff28, 8)... | — | — |
| stmt_330 | StmtNode | assignment | 0x781990 | 165 |
| expr_331 | ExprNode | (unique, 0x100012e3, 8) (register, 0x40e0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x781994 | 166 |
| expr_333 | ExprNode | (unique, 0x1000136b, 8) (unique, 0x10001363, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x781994 | 167 |
| expr_335 | ExprNode | (unique, 0x10001363, 8) (unique, 0x10000193, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x781994 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000136b, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x781998 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_340 | StmtNode | call | 0x7819a0 | 170 |
| expr_341 | ExprNode | None (ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_342 | StmtNode | assignment | 0x7819a0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff20, 8) (unique, 0x100001cc, 8), (const, 0x463, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7819a0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff28, 8) (unique, 0x100001d4, 8), (const, 0x463, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7819a0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff30, 8) (unique, 0x100001bc, 8), (const, 0x463, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7819a0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff38, 8) (unique, 0x100001c4, 8), (const, 0x463, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7819a0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x100001ac, 8), (const, 0x463, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7819a0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff48, 8) (unique, 0x100001b4, 8), (const, 0x463, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7819a0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x1000019c, 8), (const, 0x463, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7819a0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x100001a4, 8), (const, 0x463, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7819a4 | 179 |
| expr_359 | ExprNode | (unique, 0x1000137b, 8) (unique, 0x10001373, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | load | 0x7819a4 | 180 |
| expr_361 | ExprNode | (unique, 0x10001383, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7819a4 | 181 |
| expr_363 | ExprNode | (unique, 0x10001373, 8) (unique, 0x10000193, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7819a4 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000137b, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7819a4 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (unique, 0x10001383, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7819a8 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40c8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7819ac | 185 |
| expr_371 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x7819ac | 186 |
| expr_373 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7819ac | 187 |
| expr_375 | ExprNode | (unique, 0x100012eb, 8) (unique, 0x3b500, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7819ac | 188 |
| expr_377 | ExprNode | (unique, 0x100012f3, 8) (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7819b4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7819b4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x1000019c, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7819b4 | 191 |
| expr_383 | ExprNode | (unique, 0x10001257, 4) (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7819b4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000125b, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7819b8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7819b8 | 194 |
| expr_389 | ExprNode | (unique, 0x1000125f, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7819bc | 195 |
| expr_391 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0xffff, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7819bc | 196 |
| expr_393 | ExprNode | (unique, 0x10000161, 8) (register, 0x40c0, 8), (const, 0xffff, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7819c0 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x7819c4 | 198 |
| expr_397 | ExprNode | None (ram, 0x7819d4, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7819c8 | 199 |
| expr_399 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x7819c8 | 200 |
| expr_401 | ExprNode | None (ram, 0x781a64, 1), (unique, 0x31300, 1) | — | — |
| stmt_402 | StmtNode | store | 0x7819cc | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7819cc | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x958, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x7819d0 | 203 |
| expr_407 | ExprNode | None (ram, 0x781a64, 1) | — | — |
| stmt_408 | StmtNode | load | 0x7819d4 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7819d4 | 205 |
| expr_411 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7819d4 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a6, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | store | 0x7819d8 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7819d8 | 208 |
| expr_417 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4000, 8), (const, 0x958, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7819d8 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7819dc | 210 |
| expr_421 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x7819dc | 211 |
| expr_423 | ExprNode | None (ram, 0x781a5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_424 | StmtNode | load | 0x7819e0 | 212 |
| expr_425 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000138b, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7819e0 | 213 |
| expr_427 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7819e0 | 214 |
| expr_429 | ExprNode | (unique, 0x1000080f, 8) (unique, 0x100003d6, 8), (const, 0x30, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7819e0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000080f, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7819e0 | 216 |
| expr_433 | ExprNode | (unique, 0x100010d7, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7819e0 | 217 |
| expr_435 | ExprNode | (unique, 0x100010df, 8) (unique, 0x100010d7, 8), (const, 0x30, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7819e0 | 218 |
| expr_437 | ExprNode | (unique, 0x100010e7, 8) (unique, 0x100010df, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7819e0 | 219 |
| expr_439 | ExprNode | (unique, 0x100010ef, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7819e0 | 220 |
| expr_441 | ExprNode | (unique, 0x100010f7, 8) (unique, 0x100010ef, 8), (const, 0x30, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7819e0 | 221 |
| expr_443 | ExprNode | (unique, 0x100010ff, 8) (unique, 0x100010f7, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7819e0 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | load | 0x7819e0 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x781880 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x781880 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x781880 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x781880 | (unique, 0x100006d7, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x100006d7, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 4 | 0x781880 | (unique, 0x10000b7f, 8) = ptrsub((unique, 0x100006d7, 8), (const, 0x0, 8)) | (unique, 0x10000b7f, 8) | (unique, 0x100006d7, 8), (const, 0x0, 8) | inferred |
| 5 | 0x781880 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b7f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b7f, 8), (const, 0x32, 8) | inferred |
| 6 | 0x78188c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x781890 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 8 | 0x781890 | (unique, 0x23700, 8) = ptradd((unique, 0x10000286, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000286, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 9 | 0x781894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x781894 | (unique, 0x1000026e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000026e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 11 | 0x781894 | (unique, 0xe300, 8) = ptradd((unique, 0x1000026e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x781898 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 13 | 0x781898 | (unique, 0x23700, 8) = ptradd((unique, 0x1000029e, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029e, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x78189c | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x7818a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7818a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x7818a8 | (unique, 0x100006ff, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100006ff, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 18 | 0x7818a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ff, 8), (const, 0x28, 8) | inferred |
| 19 | 0x7818ac | (unique, 0x1000070f, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000070f, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 20 | 0x7818ac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000070f, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x7818b0 | (register, 0x5180, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5180, 4) | (const, 0x3e800000, 4) | inferred |
| 22 | 0x7818b8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7818b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 24 | 0x7818c4 | (register, 0x51a0, 4) = copy((const, 0xbe800000, 4)) | (register, 0x51a0, 4) | (const, 0xbe800000, 4) | inferred |
| 25 | 0x7818c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000132b, 8) | exact |
| 26 | 0x7818c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 27 | 0x7818c8 | (unique, 0x1000132b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000132b, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 28 | 0x7818d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x7818d0 | (unique, 0x1000072f, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000072f, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 30 | 0x7818d0 | (unique, 0x10000737, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0x1000072f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7818d0 | (unique, 0x10000b8f, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x0, 8)) | (unique, 0x10000b8f, 8) | (unique, 0x10000737, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7818d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b8f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b8f, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7818d8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7818d8 | (unique, 0x10000747, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7818d8 | (unique, 0x10000b9f, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x0, 8)) | (unique, 0x10000b9f, 8) | (unique, 0x10000747, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7818d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b9f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b9f, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7818dc | (unique, 0x100012b3, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100012b3, 8) | (register, 0x40c0, 8) | inferred |
| 38 | 0x7818e0 | (register, 0x40c0, 8) = phi((unique, 0x100012b3, 8), (unique, 0x100012bb, 8)) | (register, 0x40c0, 8) | (unique, 0x100012b3, 8), (unique, 0x100012bb, 8) | inferred |
| 39 | 0x7818e0 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 40 | 0x7818e0 | (register, 0x101, 1) = float_equal((register, 0x5140, 4), (const, 0x47c34fff, 4)) | (register, 0x101, 1) | (register, 0x5140, 4), (const, 0x47c34fff, 4) | inferred |
| 41 | 0x7818e4 | if ((register, 0x101, 1)) goto (ram, 0x781908, 1) |  | (ram, 0x781908, 1), (register, 0x101, 1) | inferred |
| 42 | 0x7818e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100013db, 8) | exact |
| 43 | 0x7818e8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 44 | 0x7818e8 | (unique, 0x100013db, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100013db, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 45 | 0x7818f0 | (unique, 0x5a00, 1) = int_sless((const, 0x1, 8), (unique, 0x100013e3, 8)) | (unique, 0x5a00, 1) | (const, 0x1, 8), (unique, 0x100013e3, 8) | inferred |
| 46 | 0x7818f0 | (register, 0x4048, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4048, 8) | (unique, 0x5a00, 1) | inferred |
| 47 | 0x7818f0 | (unique, 0x100013e3, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100013e3, 8) | (register, 0x40c0, 8) | inferred |
| 48 | 0x7818f8 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 49 | 0x7818fc | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x10000dff, 8) | exact |
| 50 | 0x7818fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x7818fc | (unique, 0x10000767, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7818fc | (unique, 0x1000076f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7818fc | (unique, 0x10000baf, 8) = ptrsub((unique, 0x10000767, 8), (const, 0x0, 8)) | (unique, 0x10000baf, 8) | (unique, 0x10000767, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7818fc | (unique, 0x10000bb7, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x0, 8)) | (unique, 0x10000bb7, 8) | (unique, 0x1000076f, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7818fc | (unique, 0x10000dff, 8) = ptrsub((unique, 0x10000baf, 8), (const, 0x0, 8)) | (unique, 0x10000dff, 8) | (unique, 0x10000baf, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7818fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000bb7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000bb7, 8), (const, 0x4, 8) | inferred |
| 57 | 0x781900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x781900 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x958, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x958, 8) | inferred |
| 59 | 0x781900 | (unique, 0xc000, 8) = ptradd((unique, 0x100002de, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002de, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 60 | 0x781904 | branch((ram, 0x781a6c, 1)) |  | (ram, 0x781a6c, 1) | inferred |
| 61 | 0x781908 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 62 | 0x781910 | (register, 0x4040, 8) = int_and((register, 0x40c0, 8), (const, 0xffffffff, 8)) | (register, 0x4040, 8) | (register, 0x40c0, 8), (const, 0xffffffff, 8) | inferred |
| 63 | 0x78192c | goto *((register, 0x4040, 8)) |  | (register, 0x4040, 8) | inferred |
| 64 | 0x78192c | (unique, 0x10001283, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001283, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x78192c | (unique, 0x1000129b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000129b, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x78192c | (unique, 0x100012cb, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100012cb, 4) | (register, 0x51a0, 4) | inferred |
| 67 | 0x78192c | (unique, 0x100012cf, 4) = copy((register, 0x5180, 4)) | (unique, 0x100012cf, 4) | (register, 0x5180, 4) | inferred |
| 68 | 0x781930 | (register, 0x5020, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5020, 4) | (const, 0x3e800000, 4) | inferred |
| 69 | 0x781934 | (register, 0x5020, 4) = phi((unique, 0x100012cb, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100012cb, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x781940 | branch((ram, 0x781958, 1)) |  | (ram, 0x781958, 1) | inferred |
| 71 | 0x781940 | (unique, 0x10001293, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001293, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x781940 | (unique, 0x100012ab, 8) = copy((unique, 0x10001333, 8)) | (unique, 0x100012ab, 8) | (unique, 0x10001333, 8) | inferred |
| 73 | 0x781940 | (unique, 0x100012d7, 4) = copy((register, 0x5020, 4)) | (unique, 0x100012d7, 4) | (register, 0x5020, 4) | inferred |
| 74 | 0x781940 | (unique, 0x10001333, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001333, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x781944 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x781948 | branch((ram, 0x781964, 1)) |  | (ram, 0x781964, 1) | inferred |
| 77 | 0x781950 | (register, 0x5000, 4) = copy((const, 0xbe800000, 4)) | (register, 0x5000, 4) | (const, 0xbe800000, 4) | inferred |
| 78 | 0x781954 | (unique, 0x100012d3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100012d3, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x781958 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000133b, 8) | exact |
| 80 | 0x781958 | (register, 0x4040, 8) = phi((unique, 0x10001283, 8), (unique, 0x10001283, 8), (unique, 0x10001293, 8)) | (register, 0x4040, 8) | (unique, 0x10001283, 8), (unique, 0x10001283, 8), (unique, 0x100012... | inferred |
| 81 | 0x781958 | (register, 0x4048, 8) = phi((unique, 0x1000129b, 8), (unique, 0x1000129b, 8), (unique, 0x100012ab, 8)) | (register, 0x4048, 8) | (unique, 0x1000129b, 8), (unique, 0x1000129b, 8), (unique, 0x100012... | inferred |
| 82 | 0x781958 | (register, 0x5000, 4) = phi((unique, 0x100012cf, 4), (unique, 0x100012d3, 4), (unique, 0x100012d7, 4)) | (register, 0x5000, 4) | (unique, 0x100012cf, 4), (unique, 0x100012d3, 4), (unique, 0x100012... | inferred |
| 83 | 0x781958 | (unique, 0x1000133b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000133b, 8) | (register, 0x4048, 8) | inferred |
| 84 | 0x78195c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 85 | 0x781960 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x781964 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x781964 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 88 | 0x781964 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 89 | 0x781964 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x781964 | (unique, 0x10000787, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x10000787, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 91 | 0x781964 | (unique, 0x10000bc7, 8) = ptrsub((unique, 0x10000787, 8), (const, 0x0, 8)) | (unique, 0x10000bc7, 8) | (unique, 0x10000787, 8), (const, 0x0, 8) | inferred |
| 92 | 0x781964 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bc7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bc7, 8), (const, 0x20, 8) | inferred |
| 93 | 0x781968 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10001343, 8) | exact |
| 94 | 0x781968 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000030e, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 95 | 0x781968 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x30, 8)) | (unique, 0x1000079f, 8) | (unique, 0x1000030e, 8), (const, 0x30, 8) | inferred |
| 96 | 0x781968 | (unique, 0x1000001b, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x8, 8)) | (unique, 0x1000001b, 8) | (unique, 0x1000079f, 8), (const, 0x8, 8) | inferred |
| 97 | 0x781968 | (unique, 0x10001017, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10001017, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 98 | 0x781968 | (unique, 0x1000101f, 8) = ptrsub((unique, 0x10001017, 8), (const, 0x30, 8)) | (unique, 0x1000101f, 8) | (unique, 0x10001017, 8), (const, 0x30, 8) | inferred |
| 99 | 0x781968 | (unique, 0x10001027, 8) = ptrsub((unique, 0x1000101f, 8), (const, 0x0, 8)) | (unique, 0x10001027, 8) | (unique, 0x1000101f, 8), (const, 0x0, 8) | inferred |
| 100 | 0x781968 | (unique, 0x1000102f, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000102f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 101 | 0x781968 | (unique, 0x10001037, 8) = ptrsub((unique, 0x1000102f, 8), (const, 0x30, 8)) | (unique, 0x10001037, 8) | (unique, 0x1000102f, 8), (const, 0x30, 8) | inferred |
| 102 | 0x781968 | (unique, 0x1000103f, 8) = ptrsub((unique, 0x10001037, 8), (const, 0x4, 8)) | (unique, 0x1000103f, 8) | (unique, 0x10001037, 8), (const, 0x4, 8) | inferred |
| 103 | 0x781968 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x781968 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001027, 8) | exact |
| 105 | 0x781968 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000103f, 8) | exact |
| 106 | 0x781968 | (unique, 0x10001343, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10001343, 8) | (unique, 0x1000001b, 8) | inferred |
| 107 | 0x78196c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x78196c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 109 | 0x781974 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000134b, 8) | exact |
| 110 | 0x781974 | (unique, 0x10000336, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000336, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 111 | 0x781974 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x20, 8)) | (unique, 0x100007b7, 8) | (unique, 0x10000336, 8), (const, 0x20, 8) | inferred |
| 112 | 0x781974 | (unique, 0x10000023, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x8, 8)) | (unique, 0x10000023, 8) | (unique, 0x100007b7, 8), (const, 0x8, 8) | inferred |
| 113 | 0x781974 | (unique, 0x10001047, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10001047, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 114 | 0x781974 | (unique, 0x1000104f, 8) = ptrsub((unique, 0x10001047, 8), (const, 0x20, 8)) | (unique, 0x1000104f, 8) | (unique, 0x10001047, 8), (const, 0x20, 8) | inferred |
| 115 | 0x781974 | (unique, 0x10001057, 8) = ptrsub((unique, 0x1000104f, 8), (const, 0x0, 8)) | (unique, 0x10001057, 8) | (unique, 0x1000104f, 8), (const, 0x0, 8) | inferred |
| 116 | 0x781974 | (unique, 0x1000105f, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000105f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 117 | 0x781974 | (unique, 0x10001067, 8) = ptrsub((unique, 0x1000105f, 8), (const, 0x20, 8)) | (unique, 0x10001067, 8) | (unique, 0x1000105f, 8), (const, 0x20, 8) | inferred |
| 118 | 0x781974 | (unique, 0x1000106f, 8) = ptrsub((unique, 0x10001067, 8), (const, 0x4, 8)) | (unique, 0x1000106f, 8) | (unique, 0x10001067, 8), (const, 0x4, 8) | inferred |
| 119 | 0x781974 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x781974 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001057, 8) | exact |
| 121 | 0x781974 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000106f, 8) | exact |
| 122 | 0x781974 | (unique, 0x1000134b, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x1000134b, 8) | (unique, 0x10000023, 8) | inferred |
| 123 | 0x78197c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10001353, 8) | exact |
| 124 | 0x78197c | (unique, 0x10000356, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000356, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 125 | 0x78197c | (unique, 0x100007cf, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x10, 8)) | (unique, 0x100007cf, 8) | (unique, 0x10000356, 8), (const, 0x10, 8) | inferred |
| 126 | 0x78197c | (unique, 0x1000002b, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x8, 8)) | (unique, 0x1000002b, 8) | (unique, 0x100007cf, 8), (const, 0x8, 8) | inferred |
| 127 | 0x78197c | (unique, 0x10001077, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10001077, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 128 | 0x78197c | (unique, 0x1000107f, 8) = ptrsub((unique, 0x10001077, 8), (const, 0x10, 8)) | (unique, 0x1000107f, 8) | (unique, 0x10001077, 8), (const, 0x10, 8) | inferred |
| 129 | 0x78197c | (unique, 0x10001087, 8) = ptrsub((unique, 0x1000107f, 8), (const, 0x0, 8)) | (unique, 0x10001087, 8) | (unique, 0x1000107f, 8), (const, 0x0, 8) | inferred |
| 130 | 0x78197c | (unique, 0x1000108f, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000108f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 131 | 0x78197c | (unique, 0x10001097, 8) = ptrsub((unique, 0x1000108f, 8), (const, 0x10, 8)) | (unique, 0x10001097, 8) | (unique, 0x1000108f, 8), (const, 0x10, 8) | inferred |
| 132 | 0x78197c | (unique, 0x1000109f, 8) = ptrsub((unique, 0x10001097, 8), (const, 0x4, 8)) | (unique, 0x1000109f, 8) | (unique, 0x10001097, 8), (const, 0x4, 8) | inferred |
| 133 | 0x78197c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x78197c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001087, 8) | exact |
| 135 | 0x78197c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000109f, 8) | exact |
| 136 | 0x78197c | (unique, 0x10001353, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x10001353, 8) | (unique, 0x1000002b, 8) | inferred |
| 137 | 0x781984 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000135b, 8) | exact |
| 138 | 0x781984 | (unique, 0x10000376, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000376, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 139 | 0x781984 | (unique, 0x100007df, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 140 | 0x781984 | (unique, 0x10000033, 8) = ptrsub((unique, 0x100007df, 8), (const, 0x8, 8)) | (unique, 0x10000033, 8) | (unique, 0x100007df, 8), (const, 0x8, 8) | inferred |
| 141 | 0x781984 | (unique, 0x100010a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100010a7, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 142 | 0x781984 | (unique, 0x100010af, 8) = ptrsub((unique, 0x100010a7, 8), (const, 0x0, 8)) | (unique, 0x100010af, 8) | (unique, 0x100010a7, 8), (const, 0x0, 8) | inferred |
| 143 | 0x781984 | (unique, 0x100010b7, 8) = ptrsub((unique, 0x100010af, 8), (const, 0x0, 8)) | (unique, 0x100010b7, 8) | (unique, 0x100010af, 8), (const, 0x0, 8) | inferred |
| 144 | 0x781984 | (unique, 0x100010bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100010bf, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 145 | 0x781984 | (unique, 0x100010c7, 8) = ptrsub((unique, 0x100010bf, 8), (const, 0x0, 8)) | (unique, 0x100010c7, 8) | (unique, 0x100010bf, 8), (const, 0x0, 8) | inferred |
| 146 | 0x781984 | (unique, 0x100010cf, 8) = ptrsub((unique, 0x100010c7, 8), (const, 0x4, 8)) | (unique, 0x100010cf, 8) | (unique, 0x100010c7, 8), (const, 0x4, 8) | inferred |
| 147 | 0x781984 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x781984 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100010b7, 8) | exact |
| 149 | 0x781984 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100010cf, 8) | exact |
| 150 | 0x781984 | (unique, 0x1000135b, 8) = cast((unique, 0x10000033, 8)) | (unique, 0x1000135b, 8) | (unique, 0x10000033, 8) | inferred |
| 151 | 0x78198c | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x78198c | (unique, 0x10000386, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x78198c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000386, 8), (const, 0x8, 8) | inferred |
| 154 | 0x781990 | (unique, 0x1000019b, 1) = int_notequal((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 1) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 155 | 0x781990 | if ((unique, 0x1000019b, 1)) goto (ram, 0x7819b4, 1) |  | (ram, 0x7819b4, 1), (unique, 0x1000019b, 1) | inferred |
| 156 | 0x781990 | (unique, 0x10000193, 8) = phi((unique, 0x100012e3, 8), (unique, 0x100012eb, 8), (unique, 0x100012f3, 8)) | (unique, 0x10000193, 8) | (unique, 0x100012e3, 8), (unique, 0x100012eb, 8), (unique, 0x100012... | inferred |
| 157 | 0x781990 | (unique, 0x1000019c, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (unique, 0x1000019c, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xff... | inferred |
| 158 | 0x781990 | (unique, 0x100001a4, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (unique, 0x100001a4, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xff... | inferred |
| 159 | 0x781990 | (unique, 0x100001ac, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x100001ac, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xff... | inferred |
| 160 | 0x781990 | (unique, 0x100001b4, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (unique, 0x100001b4, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xff... | inferred |
| 161 | 0x781990 | (unique, 0x100001bc, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (unique, 0x100001bc, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xff... | inferred |
| 162 | 0x781990 | (unique, 0x100001c4, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (unique, 0x100001c4, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xff... | inferred |
| 163 | 0x781990 | (unique, 0x100001cc, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (unique, 0x100001cc, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xff... | inferred |
| 164 | 0x781990 | (unique, 0x100001d4, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (unique, 0x100001d4, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xff... | inferred |
| 165 | 0x781990 | (unique, 0x100012e3, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100012e3, 8) | (register, 0x40e0, 8) | inferred |
| 166 | 0x781994 | (unique, 0x1000136b, 8) = (unique, 0x10001363, 8) + (const, 0x20, 8) | (unique, 0x1000136b, 8) | (unique, 0x10001363, 8), (const, 0x20, 8) | exact |
| 167 | 0x781994 | (unique, 0x10001363, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x10001363, 8) | (unique, 0x10000193, 8) | inferred |
| 168 | 0x781994 | (unique, 0x23700, 8) = cast((unique, 0x1000136b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000136b, 8) | inferred |
| 169 | 0x781998 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 170 | 0x7819a0 | (ram, 0x325550, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 171 | 0x7819a0 | (stack, 0xffffffffffffff20, 8) = indirect((unique, 0x100001cc, 8), (const, 0x463, 4)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x100001cc, 8), (const, 0x463, 4) | inferred |
| 172 | 0x7819a0 | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x100001d4, 8), (const, 0x463, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x100001d4, 8), (const, 0x463, 4) | inferred |
| 173 | 0x7819a0 | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x100001bc, 8), (const, 0x463, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100001bc, 8), (const, 0x463, 4) | inferred |
| 174 | 0x7819a0 | (stack, 0xffffffffffffff38, 8) = indirect((unique, 0x100001c4, 8), (const, 0x463, 4)) | (stack, 0xffffffffffffff38, 8) | (unique, 0x100001c4, 8), (const, 0x463, 4) | inferred |
| 175 | 0x7819a0 | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x100001ac, 8), (const, 0x463, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x100001ac, 8), (const, 0x463, 4) | inferred |
| 176 | 0x7819a0 | (stack, 0xffffffffffffff48, 8) = indirect((unique, 0x100001b4, 8), (const, 0x463, 4)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x100001b4, 8), (const, 0x463, 4) | inferred |
| 177 | 0x7819a0 | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x1000019c, 8), (const, 0x463, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x1000019c, 8), (const, 0x463, 4) | inferred |
| 178 | 0x7819a0 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x100001a4, 8), (const, 0x463, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100001a4, 8), (const, 0x463, 4) | inferred |
| 179 | 0x7819a4 | (unique, 0x1000137b, 8) = (unique, 0x10001373, 8) + (const, 0x8, 8) | (unique, 0x1000137b, 8) | (unique, 0x10001373, 8), (const, 0x8, 8) | exact |
| 180 | 0x7819a4 | (unique, 0x10001383, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001383, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x7819a4 | (unique, 0x10001373, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x10001373, 8) | (unique, 0x10000193, 8) | inferred |
| 182 | 0x7819a4 | (unique, 0xc200, 8) = cast((unique, 0x1000137b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000137b, 8) | inferred |
| 183 | 0x7819a4 | (register, 0x4040, 8) = cast((unique, 0x10001383, 8)) | (register, 0x4040, 8) | (unique, 0x10001383, 8) | inferred |
| 184 | 0x7819a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40c8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40c8, 8) | inferred |
| 185 | 0x7819ac | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 186 | 0x7819ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 187 | 0x7819ac | (unique, 0x100012eb, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100012eb, 8) | (unique, 0x3b500, 8) | inferred |
| 188 | 0x7819ac | (unique, 0x100012f3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100012f3, 8) | (register, 0x4040, 8) | inferred |
| 189 | 0x7819b4 | (stack, 0xffffffffffffff50, 4) = subpiece((unique, 0x1000019c, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7819b4 | (stack, 0xffffffffffffff54, 4) = subpiece((unique, 0x1000019c, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000019c, 8), (const, 0x4, 8) | inferred |
| 191 | 0x7819b4 | (unique, 0x10001257, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x10001257, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 192 | 0x7819b4 | (unique, 0x1000125b, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x1000125b, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 193 | 0x7819b8 | (stack, 0xffffffffffffff58, 4) = subpiece((unique, 0x100001a4, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7819b8 | (unique, 0x1000125f, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x1000125f, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 195 | 0x7819bc | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0xffff, 4) | inferred |
| 196 | 0x7819bc | (unique, 0x10000161, 8) = int_and((register, 0x40c0, 8), (const, 0xffff, 8)) | (unique, 0x10000161, 8) | (register, 0x40c0, 8), (const, 0xffff, 8) | inferred |
| 197 | 0x7819c0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 198 | 0x7819c4 | if ((register, 0x108, 1)) goto (ram, 0x7819d4, 1) |  | (ram, 0x7819d4, 1), (register, 0x108, 1) | inferred |
| 199 | 0x7819c8 | (unique, 0x31300, 1) = int_equal((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x31300, 1) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7819c8 | if ((unique, 0x31300, 1)) goto (ram, 0x781a64, 1) |  | (ram, 0x781a64, 1), (unique, 0x31300, 1) | inferred |
| 201 | 0x7819cc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 202 | 0x7819cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x958, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x958, 8) | inferred |
| 203 | 0x7819d0 | branch((ram, 0x781a64, 1)) |  | (ram, 0x781a64, 1) | inferred |
| 204 | 0x7819d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x7819d4 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 206 | 0x7819d4 | (unique, 0xc200, 8) = ptradd((unique, 0x100003a6, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a6, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 207 | 0x7819d8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 208 | 0x7819d8 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x958, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x958, 8) | inferred |
| 209 | 0x7819d8 | (unique, 0xc000, 8) = ptradd((unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 210 | 0x7819dc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7819dc | if ((unique, 0x31600, 1)) goto (ram, 0x781a5c, 1) |  | (ram, 0x781a5c, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x7819e0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000138b, 8) | exact |
| 213 | 0x7819e0 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003d6, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 214 | 0x7819e0 | (unique, 0x1000080f, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x30, 8)) | (unique, 0x1000080f, 8) | (unique, 0x100003d6, 8), (const, 0x30, 8) | inferred |
| 215 | 0x7819e0 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000080f, 8), (const, 0x8, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000080f, 8), (const, 0x8, 8) | inferred |
| 216 | 0x7819e0 | (unique, 0x100010d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100010d7, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 217 | 0x7819e0 | (unique, 0x100010df, 8) = ptrsub((unique, 0x100010d7, 8), (const, 0x30, 8)) | (unique, 0x100010df, 8) | (unique, 0x100010d7, 8), (const, 0x30, 8) | inferred |
| 218 | 0x7819e0 | (unique, 0x100010e7, 8) = ptrsub((unique, 0x100010df, 8), (const, 0x0, 8)) | (unique, 0x100010e7, 8) | (unique, 0x100010df, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7819e0 | (unique, 0x100010ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100010ef, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 220 | 0x7819e0 | (unique, 0x100010f7, 8) = ptrsub((unique, 0x100010ef, 8), (const, 0x30, 8)) | (unique, 0x100010f7, 8) | (unique, 0x100010ef, 8), (const, 0x30, 8) | inferred |
| 221 | 0x7819e0 | (unique, 0x100010ff, 8) = ptrsub((unique, 0x100010f7, 8), (const, 0x4, 8)) | (unique, 0x100010ff, 8) | (unique, 0x100010f7, 8), (const, 0x4, 8) | inferred |
| 222 | 0x7819e0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x7819e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100010e7, 8) | exact |
| 224 | 0x7819e0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100010ff, 8) | exact |
| 225 | 0x7819e0 | (unique, 0x1000138b, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x1000138b, 8) | (unique, 0x1000003b, 8) | inferred |
| 226 | 0x7819f0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10001393, 8) | exact |
| 227 | 0x7819f0 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003f6, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 228 | 0x7819f0 | (unique, 0x10000827, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x20, 8)) | (unique, 0x10000827, 8) | (unique, 0x100003f6, 8), (const, 0x20, 8) | inferred |
| 229 | 0x7819f0 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000827, 8), (const, 0x8, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000827, 8), (const, 0x8, 8) | inferred |
| 230 | 0x7819f0 | (unique, 0x10001107, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10001107, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 231 | 0x7819f0 | (unique, 0x1000110f, 8) = ptrsub((unique, 0x10001107, 8), (const, 0x20, 8)) | (unique, 0x1000110f, 8) | (unique, 0x10001107, 8), (const, 0x20, 8) | inferred |
| 232 | 0x7819f0 | (unique, 0x10001117, 8) = ptrsub((unique, 0x1000110f, 8), (const, 0x0, 8)) | (unique, 0x10001117, 8) | (unique, 0x1000110f, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7819f0 | (unique, 0x1000111f, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000111f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 234 | 0x7819f0 | (unique, 0x10001127, 8) = ptrsub((unique, 0x1000111f, 8), (const, 0x20, 8)) | (unique, 0x10001127, 8) | (unique, 0x1000111f, 8), (const, 0x20, 8) | inferred |
| 235 | 0x7819f0 | (unique, 0x1000112f, 8) = ptrsub((unique, 0x10001127, 8), (const, 0x4, 8)) | (unique, 0x1000112f, 8) | (unique, 0x10001127, 8), (const, 0x4, 8) | inferred |
| 236 | 0x7819f0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x7819f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001117, 8) | exact |
| 238 | 0x7819f0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000112f, 8) | exact |
| 239 | 0x7819f0 | (unique, 0x10001393, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x10001393, 8) | (unique, 0x10000043, 8) | inferred |
| 240 | 0x7819f8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000139b, 8) | exact |
| 241 | 0x7819f8 | (unique, 0x10000416, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000416, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 242 | 0x7819f8 | (unique, 0x1000083f, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x10, 8)) | (unique, 0x1000083f, 8) | (unique, 0x10000416, 8), (const, 0x10, 8) | inferred |
| 243 | 0x7819f8 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x8, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000083f, 8), (const, 0x8, 8) | inferred |
| 244 | 0x7819f8 | (unique, 0x10001137, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10001137, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 245 | 0x7819f8 | (unique, 0x1000113f, 8) = ptrsub((unique, 0x10001137, 8), (const, 0x10, 8)) | (unique, 0x1000113f, 8) | (unique, 0x10001137, 8), (const, 0x10, 8) | inferred |
| 246 | 0x7819f8 | (unique, 0x10001147, 8) = ptrsub((unique, 0x1000113f, 8), (const, 0x0, 8)) | (unique, 0x10001147, 8) | (unique, 0x1000113f, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7819f8 | (unique, 0x1000114f, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000114f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 248 | 0x7819f8 | (unique, 0x10001157, 8) = ptrsub((unique, 0x1000114f, 8), (const, 0x10, 8)) | (unique, 0x10001157, 8) | (unique, 0x1000114f, 8), (const, 0x10, 8) | inferred |
| 249 | 0x7819f8 | (unique, 0x1000115f, 8) = ptrsub((unique, 0x10001157, 8), (const, 0x4, 8)) | (unique, 0x1000115f, 8) | (unique, 0x10001157, 8), (const, 0x4, 8) | inferred |
| 250 | 0x7819f8 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x7819f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001147, 8) | exact |
| 252 | 0x7819f8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000115f, 8) | exact |
| 253 | 0x7819f8 | (unique, 0x1000139b, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x1000139b, 8) | (unique, 0x1000004b, 8) | inferred |
| 254 | 0x781a00 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100013a3, 8) | exact |
| 255 | 0x781a00 | (unique, 0x10000436, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000436, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 256 | 0x781a00 | (unique, 0x1000084f, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x1000084f, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 257 | 0x781a00 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0x8, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000084f, 8), (const, 0x8, 8) | inferred |
| 258 | 0x781a00 | (unique, 0x10001167, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10001167, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 259 | 0x781a00 | (unique, 0x1000116f, 8) = ptrsub((unique, 0x10001167, 8), (const, 0x0, 8)) | (unique, 0x1000116f, 8) | (unique, 0x10001167, 8), (const, 0x0, 8) | inferred |
| 260 | 0x781a00 | (unique, 0x10001177, 8) = ptrsub((unique, 0x1000116f, 8), (const, 0x0, 8)) | (unique, 0x10001177, 8) | (unique, 0x1000116f, 8), (const, 0x0, 8) | inferred |
| 261 | 0x781a00 | (unique, 0x1000117f, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000117f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 262 | 0x781a00 | (unique, 0x10001187, 8) = ptrsub((unique, 0x1000117f, 8), (const, 0x0, 8)) | (unique, 0x10001187, 8) | (unique, 0x1000117f, 8), (const, 0x0, 8) | inferred |
| 263 | 0x781a00 | (unique, 0x1000118f, 8) = ptrsub((unique, 0x10001187, 8), (const, 0x4, 8)) | (unique, 0x1000118f, 8) | (unique, 0x10001187, 8), (const, 0x4, 8) | inferred |
| 264 | 0x781a00 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x781a00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001177, 8) | exact |
| 266 | 0x781a00 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000118f, 8) | exact |
| 267 | 0x781a00 | (unique, 0x100013a3, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x100013a3, 8) | (unique, 0x10000053, 8) | inferred |
| 268 | 0x781a08 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x781a08 | (unique, 0x10000446, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 270 | 0x781a08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000446, 8), (const, 0x8, 8) | inferred |
| 271 | 0x781a0c | (unique, 0x100001e4, 1) = int_notequal((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 1) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 272 | 0x781a0c | if ((unique, 0x100001e4, 1)) goto (ram, 0x781a30, 1) |  | (ram, 0x781a30, 1), (unique, 0x100001e4, 1) | inferred |
| 273 | 0x781a0c | (unique, 0x100001dc, 8) = phi((unique, 0x100012fb, 8), (unique, 0x10001303, 8), (unique, 0x1000130b, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100012fb, 8), (unique, 0x10001303, 8), (unique, 0x100013... | inferred |
| 274 | 0x781a0c | (unique, 0x100001e5, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (unique, 0x100001e5, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xff... | inferred |
| 275 | 0x781a0c | (unique, 0x100001ed, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (unique, 0x100001ed, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xff... | inferred |
| 276 | 0x781a0c | (unique, 0x100001f5, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x100001f5, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xff... | inferred |
| 277 | 0x781a0c | (unique, 0x100001fd, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (unique, 0x100001fd, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xff... | inferred |
| 278 | 0x781a0c | (unique, 0x10000205, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (unique, 0x10000205, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xff... | inferred |
| 279 | 0x781a0c | (unique, 0x1000020d, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (unique, 0x1000020d, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xff... | inferred |
| 280 | 0x781a0c | (unique, 0x10000215, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (unique, 0x10000215, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xff... | inferred |
| 281 | 0x781a0c | (unique, 0x1000021d, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (unique, 0x1000021d, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xff... | inferred |
| 282 | 0x781a0c | (unique, 0x100012fb, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100012fb, 8) | (register, 0x40a8, 8) | inferred |
| 283 | 0x781a10 | (unique, 0x100013b3, 8) = (unique, 0x100013ab, 8) + (const, 0x20, 8) | (unique, 0x100013b3, 8) | (unique, 0x100013ab, 8), (const, 0x20, 8) | exact |
| 284 | 0x781a10 | (unique, 0x100013ab, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x100013ab, 8) | (unique, 0x100001dc, 8) | inferred |
| 285 | 0x781a10 | (unique, 0x23700, 8) = cast((unique, 0x100013b3, 8)) | (unique, 0x23700, 8) | (unique, 0x100013b3, 8) | inferred |
| 286 | 0x781a14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 287 | 0x781a1c | (ram, 0x325550, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 288 | 0x781a1c | (stack, 0xffffffffffffff20, 8) = indirect((unique, 0x10000215, 8), (const, 0x4d2, 4)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x10000215, 8), (const, 0x4d2, 4) | inferred |
| 289 | 0x781a1c | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x1000021d, 8), (const, 0x4d2, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x1000021d, 8), (const, 0x4d2, 4) | inferred |
| 290 | 0x781a1c | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x10000205, 8), (const, 0x4d2, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x10000205, 8), (const, 0x4d2, 4) | inferred |
| 291 | 0x781a1c | (stack, 0xffffffffffffff38, 8) = indirect((unique, 0x1000020d, 8), (const, 0x4d2, 4)) | (stack, 0xffffffffffffff38, 8) | (unique, 0x1000020d, 8), (const, 0x4d2, 4) | inferred |
| 292 | 0x781a1c | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x100001f5, 8), (const, 0x4d2, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x100001f5, 8), (const, 0x4d2, 4) | inferred |
| 293 | 0x781a1c | (stack, 0xffffffffffffff48, 8) = indirect((unique, 0x100001fd, 8), (const, 0x4d2, 4)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x100001fd, 8), (const, 0x4d2, 4) | inferred |
| 294 | 0x781a1c | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x100001e5, 8), (const, 0x4d2, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x100001e5, 8), (const, 0x4d2, 4) | inferred |
| 295 | 0x781a1c | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x100001ed, 8), (const, 0x4d2, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100001ed, 8), (const, 0x4d2, 4) | inferred |
| 296 | 0x781a20 | (unique, 0x100013c3, 8) = (unique, 0x100013bb, 8) + (const, 0x8, 8) | (unique, 0x100013c3, 8) | (unique, 0x100013bb, 8), (const, 0x8, 8) | exact |
| 297 | 0x781a20 | (unique, 0x100013cb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100013cb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x781a20 | (unique, 0x100013bb, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x100013bb, 8) | (unique, 0x100001dc, 8) | inferred |
| 299 | 0x781a20 | (unique, 0xc200, 8) = cast((unique, 0x100013c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100013c3, 8) | inferred |
| 300 | 0x781a20 | (register, 0x4040, 8) = cast((unique, 0x100013cb, 8)) | (register, 0x4040, 8) | (unique, 0x100013cb, 8) | inferred |
| 301 | 0x781a24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40c8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40c8, 8) | inferred |
| 302 | 0x781a28 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 303 | 0x781a28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 304 | 0x781a28 | (unique, 0x10001303, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10001303, 8) | (unique, 0x3b500, 8) | inferred |
| 305 | 0x781a28 | (unique, 0x1000130b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000130b, 8) | (register, 0x4040, 8) | inferred |
| 306 | 0x781a30 | (stack, 0xffffffffffffff54, 4) = subpiece((unique, 0x100001e5, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100001e5, 8), (const, 0x4, 8) | inferred |
| 307 | 0x781a30 | (stack, 0xffffffffffffff58, 4) = subpiece((unique, 0x100001ed, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 308 | 0x781a40 | (register, 0x5020, 4) = float_sub((unique, 0x1000125f, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5020, 4) | (unique, 0x1000125f, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 309 | 0x781a48 | (register, 0x5000, 4) = float_sub((unique, 0x1000125b, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5000, 4) | (unique, 0x1000125b, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 310 | 0x781a4c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 311 | 0x781a50 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 312 | 0x781a50 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 313 | 0x781a54 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 314 | 0x781a58 | branch((ram, 0x781a60, 1)) |  | (ram, 0x781a60, 1) | inferred |
| 315 | 0x781a5c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 316 | 0x781a60 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 317 | 0x781a60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 318 | 0x781a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 319 | 0x781a64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100013d3, 8) | exact |
| 320 | 0x781a64 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 321 | 0x781a64 | (unique, 0x100013d3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100013d3, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 322 | 0x781a68 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (unique, 0x1000125b, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (unique, 0x1000125b, 4) | inferred |
| 323 | 0x781a6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x781a6c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 325 | 0x781a6c | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 326 | 0x781a6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 327 | 0x781a6c | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (unique, 0x10001257, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (unique, 0x10001257, 4) | inferred |
| 328 | 0x781a6c | (register, 0x40e0, 4) = phi((unique, 0x48f00, 4), (unique, 0x1000125f, 4)) | (register, 0x40e0, 4) | (unique, 0x48f00, 4), (unique, 0x1000125f, 4) | inferred |
| 329 | 0x781a6c | (unique, 0x1000046e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x781a6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046e, 8), (const, 0x4a8, 8) | inferred |
| 331 | 0x781a78 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 332 | 0x781a7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x781a7c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xb8, 8) | inferred |
| 334 | 0x781a80 | *((unique, 0x10000e17, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e17, 8), (register, 0x51e0, 4) | exact |
| 335 | 0x781a80 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 336 | 0x781a80 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000087f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 337 | 0x781a80 | (unique, 0x10000887, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 338 | 0x781a80 | (unique, 0x10000c17, 8) = ptrsub((unique, 0x1000087f, 8), (const, 0x0, 8)) | (unique, 0x10000c17, 8) | (unique, 0x1000087f, 8), (const, 0x0, 8) | inferred |
| 339 | 0x781a80 | (unique, 0x10000c1f, 8) = ptrsub((unique, 0x10000887, 8), (const, 0x0, 8)) | (unique, 0x10000c1f, 8) | (unique, 0x10000887, 8), (const, 0x0, 8) | inferred |
| 340 | 0x781a80 | (unique, 0x10000e17, 8) = ptrsub((unique, 0x10000c17, 8), (const, 0x0, 8)) | (unique, 0x10000e17, 8) | (unique, 0x10000c17, 8), (const, 0x0, 8) | inferred |
| 341 | 0x781a80 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000c1f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000c1f, 8), (const, 0x4, 8) | inferred |
| 342 | 0x781a84 | (register, 0x105, 1) = int_less((const, 0x1, 8), (register, 0x40c0, 8)) | (register, 0x105, 1) | (const, 0x1, 8), (register, 0x40c0, 8) | inferred |
| 343 | 0x781a88 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 344 | 0x781a88 | (unique, 0x3b500, 8) = phi((unique, 0x10001273, 8), (unique, 0x1000127b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001273, 8), (unique, 0x1000127b, 8) | inferred |
| 345 | 0x781a88 | (unique, 0x10001273, 8) = copy((unique, 0x100013eb, 8)) | (unique, 0x10001273, 8) | (unique, 0x100013eb, 8) | inferred |
| 346 | 0x781a88 | (unique, 0x1000127b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000127b, 8) | (unique, 0x23700, 8) | inferred |
| 347 | 0x781a88 | (unique, 0x100013eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013eb, 8) | (unique, 0x23700, 8) | inferred |
| 348 | 0x781a8c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x40e0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x40e0, 4) | inferred |
| 349 | 0x781a90 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 350 | 0x781a90 | (unique, 0x10000897, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000897, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 351 | 0x781a90 | (unique, 0x10000c2f, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x0, 8)) | (unique, 0x10000c2f, 8) | (unique, 0x10000897, 8), (const, 0x0, 8) | inferred |
| 352 | 0x781a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c2f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c2f, 8), (const, 0x8, 8) | inferred |
| 353 | 0x781a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x781a94 | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x781a94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000496, 8), (const, 0x4a8, 8) | inferred |
| 356 | 0x781a98 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100013f3, 8) | exact |
| 357 | 0x781a98 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 358 | 0x781a98 | (unique, 0x100013f3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100013f3, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 359 | 0x781a9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100013fb, 8) | exact |
| 360 | 0x781a9c | (unique, 0x100013fb, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100013fb, 8) | (unique, 0x3b500, 8) | inferred |
| 361 | 0x781aa0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 362 | 0x781aa0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 363 | 0x781aa0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 364 | 0x781aa0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0xbc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0xbc, 8) | inferred |
| 365 | 0x781aa8 | *((unique, 0x10000c3f, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c3f, 8), (register, 0x51e0, 4) | exact |
| 366 | 0x781aa8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 367 | 0x781aa8 | (unique, 0x100008cf, 8) = ptradd((register, 0x4058, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100008cf, 8) | (register, 0x4058, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 368 | 0x781aa8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100008cf, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100008cf, 8), (const, 0x10, 8) | inferred |
| 369 | 0x781aa8 | (unique, 0x100008df, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100008df, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 370 | 0x781aa8 | (unique, 0x100008e7, 8) = ptradd((register, 0x4058, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100008e7, 8) | (register, 0x4058, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 371 | 0x781aa8 | (unique, 0x100008ef, 8) = ptrsub((unique, 0x100008e7, 8), (const, 0x10, 8)) | (unique, 0x100008ef, 8) | (unique, 0x100008e7, 8), (const, 0x10, 8) | inferred |
| 372 | 0x781aa8 | (unique, 0x10000c3f, 8) = ptrsub((unique, 0x100008df, 8), (const, 0x0, 8)) | (unique, 0x10000c3f, 8) | (unique, 0x100008df, 8), (const, 0x0, 8) | inferred |
| 373 | 0x781aa8 | (unique, 0x10000c47, 8) = ptrsub((unique, 0x100008ef, 8), (const, 0x0, 8)) | (unique, 0x10000c47, 8) | (unique, 0x100008ef, 8), (const, 0x0, 8) | inferred |
| 374 | 0x781aa8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000c47, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000c47, 8), (const, 0x4, 8) | inferred |
| 375 | 0x781aac | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 376 | 0x781ab0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0xbf000000, 4) | inferred |
| 377 | 0x781ab0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 378 | 0x781ab4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 379 | 0x781ab8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 380 | 0x781ab8 | (unique, 0x100008ff, 8) = ptradd((register, 0x4058, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100008ff, 8) | (register, 0x4058, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 381 | 0x781ab8 | (unique, 0x10000907, 8) = ptrsub((unique, 0x100008ff, 8), (const, 0x10, 8)) | (unique, 0x10000907, 8) | (unique, 0x100008ff, 8), (const, 0x10, 8) | inferred |
| 382 | 0x781ab8 | (unique, 0x10000c57, 8) = ptrsub((unique, 0x10000907, 8), (const, 0x0, 8)) | (unique, 0x10000c57, 8) | (unique, 0x10000907, 8), (const, 0x0, 8) | inferred |
| 383 | 0x781ab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c57, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c57, 8), (const, 0x8, 8) | inferred |
| 384 | 0x781abc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x781abc | (unique, 0x100004be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x781abc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004be, 8), (const, 0x4a8, 8) | inferred |
| 387 | 0x781ac0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 388 | 0x781ac0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 389 | 0x781ac0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 390 | 0x781ac0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0xbc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0xbc, 8) | inferred |
| 391 | 0x781ac8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 392 | 0x781acc | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 393 | 0x781ad0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 394 | 0x781ad4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 395 | 0x781ad4 | (unique, 0x10000506, 8) = ptrsub((register, 0x4000, 8), (const, 0x960, 8)) | (unique, 0x10000506, 8) | (register, 0x4000, 8), (const, 0x960, 8) | inferred |
| 396 | 0x781ad4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000506, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000506, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 397 | 0x781ad8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10001403, 8) | exact |
| 398 | 0x781ad8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 399 | 0x781ad8 | (unique, 0x10001403, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10001403, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 400 | 0x781ae0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x781ae0 | (unique, 0x1000093f, 8) = ptradd((register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x1000093f, 8) | (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 402 | 0x781ae0 | (unique, 0x10000947, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x0, 8)) | (unique, 0x10000947, 8) | (unique, 0x1000093f, 8), (const, 0x0, 8) | inferred |
| 403 | 0x781ae0 | (unique, 0x10000c67, 8) = ptrsub((unique, 0x10000947, 8), (const, 0x0, 8)) | (unique, 0x10000c67, 8) | (unique, 0x10000947, 8), (const, 0x0, 8) | inferred |
| 404 | 0x781ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c67, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c67, 8), (const, 0x8, 8) | inferred |
| 405 | 0x781ae4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 406 | 0x781ae4 | (unique, 0x10000957, 8) = ptradd((register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000957, 8) | (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 407 | 0x781ae4 | (unique, 0x1000095f, 8) = ptrsub((unique, 0x10000957, 8), (const, 0x10, 8)) | (unique, 0x1000095f, 8) | (unique, 0x10000957, 8), (const, 0x10, 8) | inferred |
| 408 | 0x781ae4 | (unique, 0x10000c77, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x0, 8)) | (unique, 0x10000c77, 8) | (unique, 0x1000095f, 8), (const, 0x0, 8) | inferred |
| 409 | 0x781ae4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c77, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c77, 8), (const, 0x8, 8) | inferred |
| 410 | 0x781ae8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 411 | 0x781aec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 412 | 0x781aec | (unique, 0x10000526, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000526, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 413 | 0x781aec | (unique, 0xc000, 8) = ptradd((unique, 0x10000526, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000526, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 414 | 0x781af0 | if ((register, 0x108, 1)) goto (ram, 0x7818e0, 1) |  | (ram, 0x7818e0, 1), (register, 0x108, 1) | inferred |
| 415 | 0x781af0 | (unique, 0x100012bb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100012bb, 8) | (unique, 0x23700, 8) | inferred |
| 416 | 0x781af4 | (register, 0x101, 1) = float_equal((register, 0x5140, 4), (const, 0x47c34fff, 4)) | (register, 0x101, 1) | (register, 0x5140, 4), (const, 0x47c34fff, 4) | inferred |
| 417 | 0x781af8 | if ((register, 0x101, 1)) goto (ram, 0x781b58, 1) |  | (ram, 0x781b58, 1), (register, 0x101, 1) | inferred |
| 418 | 0x781afc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x781afc | (unique, 0x10000536, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x10000536, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 420 | 0x781afc | (unique, 0xc200, 8) = ptradd((unique, 0x10000536, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000536, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 421 | 0x781b00 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000140b, 8) | exact |
| 422 | 0x781b00 | (unique, 0x10000556, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000556, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 423 | 0x781b00 | (unique, 0x10000987, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x30, 8)) | (unique, 0x10000987, 8) | (unique, 0x10000556, 8), (const, 0x30, 8) | inferred |
| 424 | 0x781b00 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000987, 8), (const, 0x8, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000987, 8), (const, 0x8, 8) | inferred |
| 425 | 0x781b00 | (unique, 0x10001197, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10001197, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 426 | 0x781b00 | (unique, 0x1000119f, 8) = ptrsub((unique, 0x10001197, 8), (const, 0x30, 8)) | (unique, 0x1000119f, 8) | (unique, 0x10001197, 8), (const, 0x30, 8) | inferred |
| 427 | 0x781b00 | (unique, 0x100011a7, 8) = ptrsub((unique, 0x1000119f, 8), (const, 0x0, 8)) | (unique, 0x100011a7, 8) | (unique, 0x1000119f, 8), (const, 0x0, 8) | inferred |
| 428 | 0x781b00 | (unique, 0x100011af, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100011af, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 429 | 0x781b00 | (unique, 0x100011b7, 8) = ptrsub((unique, 0x100011af, 8), (const, 0x30, 8)) | (unique, 0x100011b7, 8) | (unique, 0x100011af, 8), (const, 0x30, 8) | inferred |
| 430 | 0x781b00 | (unique, 0x100011bf, 8) = ptrsub((unique, 0x100011b7, 8), (const, 0x4, 8)) | (unique, 0x100011bf, 8) | (unique, 0x100011b7, 8), (const, 0x4, 8) | inferred |
| 431 | 0x781b00 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x781b00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100011a7, 8) | exact |
| 433 | 0x781b00 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100011bf, 8) | exact |
| 434 | 0x781b00 | (unique, 0x1000140b, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x1000140b, 8) | (unique, 0x1000005b, 8) | inferred |
| 435 | 0x781b08 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10001413, 8) | exact |
| 436 | 0x781b08 | (unique, 0x10000576, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000576, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 437 | 0x781b08 | (unique, 0x1000099f, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x20, 8)) | (unique, 0x1000099f, 8) | (unique, 0x10000576, 8), (const, 0x20, 8) | inferred |
| 438 | 0x781b08 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000099f, 8), (const, 0x8, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000099f, 8), (const, 0x8, 8) | inferred |
| 439 | 0x781b08 | (unique, 0x100011c7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100011c7, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 440 | 0x781b08 | (unique, 0x100011cf, 8) = ptrsub((unique, 0x100011c7, 8), (const, 0x20, 8)) | (unique, 0x100011cf, 8) | (unique, 0x100011c7, 8), (const, 0x20, 8) | inferred |
| 441 | 0x781b08 | (unique, 0x100011d7, 8) = ptrsub((unique, 0x100011cf, 8), (const, 0x0, 8)) | (unique, 0x100011d7, 8) | (unique, 0x100011cf, 8), (const, 0x0, 8) | inferred |
| 442 | 0x781b08 | (unique, 0x100011df, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100011df, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 443 | 0x781b08 | (unique, 0x100011e7, 8) = ptrsub((unique, 0x100011df, 8), (const, 0x20, 8)) | (unique, 0x100011e7, 8) | (unique, 0x100011df, 8), (const, 0x20, 8) | inferred |
| 444 | 0x781b08 | (unique, 0x100011ef, 8) = ptrsub((unique, 0x100011e7, 8), (const, 0x4, 8)) | (unique, 0x100011ef, 8) | (unique, 0x100011e7, 8), (const, 0x4, 8) | inferred |
| 445 | 0x781b08 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 446 | 0x781b08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100011d7, 8) | exact |
| 447 | 0x781b08 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100011ef, 8) | exact |
| 448 | 0x781b08 | (unique, 0x10001413, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x10001413, 8) | (unique, 0x10000063, 8) | inferred |
| 449 | 0x781b10 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000141b, 8) | exact |
| 450 | 0x781b10 | (unique, 0x10000596, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000596, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 451 | 0x781b10 | (unique, 0x100009b7, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x10, 8)) | (unique, 0x100009b7, 8) | (unique, 0x10000596, 8), (const, 0x10, 8) | inferred |
| 452 | 0x781b10 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x100009b7, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (unique, 0x100009b7, 8), (const, 0x8, 8) | inferred |
| 453 | 0x781b10 | (unique, 0x100011f7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100011f7, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 454 | 0x781b10 | (unique, 0x100011ff, 8) = ptrsub((unique, 0x100011f7, 8), (const, 0x10, 8)) | (unique, 0x100011ff, 8) | (unique, 0x100011f7, 8), (const, 0x10, 8) | inferred |
| 455 | 0x781b10 | (unique, 0x10001207, 8) = ptrsub((unique, 0x100011ff, 8), (const, 0x0, 8)) | (unique, 0x10001207, 8) | (unique, 0x100011ff, 8), (const, 0x0, 8) | inferred |
| 456 | 0x781b10 | (unique, 0x1000120f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x1000120f, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 457 | 0x781b10 | (unique, 0x10001217, 8) = ptrsub((unique, 0x1000120f, 8), (const, 0x10, 8)) | (unique, 0x10001217, 8) | (unique, 0x1000120f, 8), (const, 0x10, 8) | inferred |
| 458 | 0x781b10 | (unique, 0x1000121f, 8) = ptrsub((unique, 0x10001217, 8), (const, 0x4, 8)) | (unique, 0x1000121f, 8) | (unique, 0x10001217, 8), (const, 0x4, 8) | inferred |
| 459 | 0x781b10 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 460 | 0x781b10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001207, 8) | exact |
| 461 | 0x781b10 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000121f, 8) | exact |
| 462 | 0x781b10 | (unique, 0x1000141b, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x1000141b, 8) | (unique, 0x1000006b, 8) | inferred |
| 463 | 0x781b18 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10001423, 8) | exact |
| 464 | 0x781b18 | (unique, 0x100005b6, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100005b6, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 465 | 0x781b18 | (unique, 0x100009c7, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x0, 8)) | (unique, 0x100009c7, 8) | (unique, 0x100005b6, 8), (const, 0x0, 8) | inferred |
| 466 | 0x781b18 | (unique, 0x10000073, 8) = ptrsub((unique, 0x100009c7, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (unique, 0x100009c7, 8), (const, 0x8, 8) | inferred |
| 467 | 0x781b18 | (unique, 0x10001227, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10001227, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 468 | 0x781b18 | (unique, 0x1000122f, 8) = ptrsub((unique, 0x10001227, 8), (const, 0x0, 8)) | (unique, 0x1000122f, 8) | (unique, 0x10001227, 8), (const, 0x0, 8) | inferred |
| 469 | 0x781b18 | (unique, 0x10001237, 8) = ptrsub((unique, 0x1000122f, 8), (const, 0x0, 8)) | (unique, 0x10001237, 8) | (unique, 0x1000122f, 8), (const, 0x0, 8) | inferred |
| 470 | 0x781b18 | (unique, 0x1000123f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x1000123f, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 471 | 0x781b18 | (unique, 0x10001247, 8) = ptrsub((unique, 0x1000123f, 8), (const, 0x0, 8)) | (unique, 0x10001247, 8) | (unique, 0x1000123f, 8), (const, 0x0, 8) | inferred |
| 472 | 0x781b18 | (unique, 0x1000124f, 8) = ptrsub((unique, 0x10001247, 8), (const, 0x4, 8)) | (unique, 0x1000124f, 8) | (unique, 0x10001247, 8), (const, 0x4, 8) | inferred |
| 473 | 0x781b18 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 474 | 0x781b18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001237, 8) | exact |
| 475 | 0x781b18 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000124f, 8) | exact |
| 476 | 0x781b18 | (unique, 0x10001423, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x10001423, 8) | (unique, 0x10000073, 8) | inferred |
| 477 | 0x781b20 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x781b20 | (unique, 0x100005c6, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 479 | 0x781b20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c6, 8), (const, 0x8, 8) | inferred |
| 480 | 0x781b24 | (unique, 0x1000022d, 1) = int_notequal((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 1) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 481 | 0x781b24 | if ((unique, 0x1000022d, 1)) goto (ram, 0x781b48, 1) |  | (ram, 0x781b48, 1), (unique, 0x1000022d, 1) | inferred |
| 482 | 0x781b24 | (unique, 0x10000225, 8) = phi((unique, 0x10001313, 8), (unique, 0x1000131b, 8), (unique, 0x10001323, 8)) | (unique, 0x10000225, 8) | (unique, 0x10001313, 8), (unique, 0x1000131b, 8), (unique, 0x100013... | inferred |
| 483 | 0x781b24 | (unique, 0x1000022e, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (unique, 0x1000022e, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xff... | inferred |
| 484 | 0x781b24 | (unique, 0x10000236, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (unique, 0x10000236, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xff... | inferred |
| 485 | 0x781b24 | (unique, 0x1000023e, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x1000023e, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xff... | inferred |
| 486 | 0x781b24 | (unique, 0x10000246, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (unique, 0x10000246, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xff... | inferred |
| 487 | 0x781b24 | (unique, 0x1000024e, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (unique, 0x1000024e, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xff... | inferred |
| 488 | 0x781b24 | (unique, 0x10000256, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (unique, 0x10000256, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xff... | inferred |
| 489 | 0x781b24 | (unique, 0x1000025e, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (unique, 0x1000025e, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xff... | inferred |
| 490 | 0x781b24 | (unique, 0x10000266, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (unique, 0x10000266, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xff... | inferred |
| 491 | 0x781b24 | (unique, 0x10001313, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10001313, 8) | (register, 0x40c8, 8) | inferred |
| 492 | 0x781b28 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000225, 8), (const, 0x20, 8) | inferred |
| 493 | 0x781b2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 494 | 0x781b34 | (ram, 0x325550, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 495 | 0x781b34 | (stack, 0xffffffffffffff20, 8) = indirect((unique, 0x1000025e, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x1000025e, 8), (const, 0x1c6, 4) | inferred |
| 496 | 0x781b34 | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x10000266, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x10000266, 8), (const, 0x1c6, 4) | inferred |
| 497 | 0x781b34 | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x1000024e, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x1000024e, 8), (const, 0x1c6, 4) | inferred |
| 498 | 0x781b34 | (stack, 0xffffffffffffff38, 8) = indirect((unique, 0x10000256, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff38, 8) | (unique, 0x10000256, 8), (const, 0x1c6, 4) | inferred |
| 499 | 0x781b34 | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x1000023e, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x1000023e, 8), (const, 0x1c6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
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

**Basic Blocks:** 52 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x781848\n0x7818dc"]
    BB1["Block 1\n0x7818e0\n0x7818e4"]
    BB2["Block 2\n0x781908\n0x78192c"]
    BB3["Block 3\n0x781944\n0x781948"]
    BB4["Block 4\n0x78194c\n0x781954"]
    BB5["Block 5\n0x781930\n0x781930"]
    BB6["Block 6\n0x781934\n0x781940"]
    BB7["Block 7\n0x781958\n0x781960"]
    BB8["Block 8\n0x781964\n0x781990"]
    BB9["Block 9\n0x781990\n0x781990"]
    BB10["Block 10\n0x781994\n0x7819ac"]
    BB11["Block 11\n0x7819ac\n0x7819ac"]
    BB12["Block 12\n0x7819b4\n0x7819c4"]
    BB13["Block 13\n0x7819d4\n0x7819dc"]
    BB14["Block 14\n0x781a5c\n0x781a5c"]
    BB15["Block 15\n0x7819e0\n0x781a0c"]
    BB16["Block 16\n0x781a0c\n0x781a0c"]
    BB17["Block 17\n0x781a10\n0x781a28"]
    BB18["Block 18\n0x781a28\n0x781a28"]
    BB19["Block 19\n0x781a30\n0x781a58"]
    BB20["Block 20\n0x781a60\n0x781a60"]
    BB21["Block 21\n0x7819c8\n0x7819c8"]
    BB22["Block 22\n0x7819cc\n0x7819d0"]
    BB23["Block 23\n0x781a64\n0x781a68"]
    BB24["Block 24\n0x7818e8\n0x781904"]
    BB25["Block 25\n0x781a6c\n0x781a88"]
    BB26["Block 26\n0x781a88\n0x781a88"]
    BB27["Block 27\n0x781a88\n0x781af0"]
    BB28["Block 28\n0x781af4\n0x781af8"]
    BB29["Block 29\n0x781afc\n0x781b24"]
    BB30["Block 30\n0x781b24\n0x781b24"]
    BB31["Block 31\n0x781b28\n0x781b40"]
    BB32["Block 32\n0x781b40\n0x781b40"]
    BB33["Block 33\n0x781b48\n0x781b54"]
    BB34["Block 34\n0x781b58\n0x781bc0"]
    BB35["Block 35\n0x781bc4\n0x781bc8"]
    BB36["Block 36\n0x781bcc\n0x781c00"]
    BB37["Block 37\n0x781c00\n0x781c00"]
    BB38["Block 38\n0x781c00\n0x781c24"]
    BB39["Block 39\n0x781c28\n0x781c28"]
    BB40["Block 40\n0x781c2c\n0x781c34"]
    BB41["Block 41\n0x781c38\n0x781c40"]
    BB42["Block 42\n0x781c44\n0x781c4c"]
    BB43["Block 43\n0x781c50\n0x781c68"]
    BB44["Block 44\n0x781c6c\n0x781c80"]
    BB45["Block 45\n0x781c84\n0x781c88"]
    BB46["Block 46\n0x781c8c\n0x781c90"]
    BB47["Block 47\n0x781c90\n0x781c90"]
    BB48["Block 48\n0x781c94\n0x781ca0"]
    BB49["Block 49\n0x781ca4\n0x781cb0"]
    BB50["Block 50\n0x781cb4\n0x781cc0"]
    BB51["Block 51\n0x781cc4\n0x781cf0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB9
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB9
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB16
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB16
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB30
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB30
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB51
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB51
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB51
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781848 | 0x7818dc | 0 | 1 |
| 1 | 0x7818e0 | 0x7818e4 | 2 | 2 |
| 2 | 0x781908 | 0x78192c | 1 | 5 |
| 3 | 0x781944 | 0x781948 | 1 | 1 |
| 4 | 0x78194c | 0x781954 | 1 | 1 |
| 5 | 0x781930 | 0x781930 | 1 | 1 |
| 6 | 0x781934 | 0x781940 | 2 | 1 |
| 7 | 0x781958 | 0x781960 | 3 | 1 |
| 8 | 0x781964 | 0x781990 | 2 | 1 |
| 9 | 0x781990 | 0x781990 | 3 | 2 |
| 10 | 0x781994 | 0x7819ac | 1 | 2 |
| 11 | 0x7819ac | 0x7819ac | 1 | 1 |
| 12 | 0x7819b4 | 0x7819c4 | 1 | 2 |
| 13 | 0x7819d4 | 0x7819dc | 1 | 2 |
| 14 | 0x781a5c | 0x781a5c | 1 | 1 |
| 15 | 0x7819e0 | 0x781a0c | 1 | 1 |
| 16 | 0x781a0c | 0x781a0c | 3 | 2 |
| 17 | 0x781a10 | 0x781a28 | 1 | 2 |
| 18 | 0x781a28 | 0x781a28 | 1 | 1 |
| 19 | 0x781a30 | 0x781a58 | 1 | 1 |
| 20 | 0x781a60 | 0x781a60 | 2 | 1 |
| 21 | 0x7819c8 | 0x7819c8 | 1 | 2 |
| 22 | 0x7819cc | 0x7819d0 | 1 | 1 |
| 23 | 0x781a64 | 0x781a68 | 3 | 1 |
| 24 | 0x7818e8 | 0x781904 | 1 | 1 |
| 25 | 0x781a6c | 0x781a88 | 2 | 2 |
| 26 | 0x781a88 | 0x781a88 | 1 | 1 |
| 27 | 0x781a88 | 0x781af0 | 2 | 2 |
| 28 | 0x781af4 | 0x781af8 | 1 | 2 |
| 29 | 0x781afc | 0x781b24 | 1 | 1 |
| 30 | 0x781b24 | 0x781b24 | 3 | 2 |
| 31 | 0x781b28 | 0x781b40 | 1 | 2 |
| 32 | 0x781b40 | 0x781b40 | 1 | 1 |
| 33 | 0x781b48 | 0x781b54 | 1 | 1 |
| 34 | 0x781b58 | 0x781bc0 | 2 | 2 |
| 35 | 0x781bc4 | 0x781bc8 | 1 | 1 |
| 36 | 0x781bcc | 0x781c00 | 2 | 2 |
| 37 | 0x781c00 | 0x781c00 | 1 | 1 |
| 38 | 0x781c00 | 0x781c24 | 2 | 2 |
| 39 | 0x781c28 | 0x781c28 | 1 | 1 |
| 40 | 0x781c2c | 0x781c34 | 2 | 2 |
| 41 | 0x781c38 | 0x781c40 | 1 | 2 |
| 42 | 0x781c44 | 0x781c4c | 1 | 2 |
| 43 | 0x781c50 | 0x781c68 | 1 | 1 |
| 44 | 0x781c6c | 0x781c80 | 2 | 2 |
| 45 | 0x781c84 | 0x781c88 | 1 | 2 |
| 46 | 0x781c8c | 0x781c90 | 1 | 2 |
| 47 | 0x781c90 | 0x781c90 | 1 | 1 |
| 48 | 0x781c94 | 0x781ca0 | 2 | 1 |
| 49 | 0x781ca4 | 0x781cb0 | 2 | 1 |
| 50 | 0x781cb4 | 0x781cc0 | 2 | 2 |
| 51 | 0x781cc4 | 0x781cf0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x781848\n0x7818df"]
    BB1["Block 1\n0x7818e0\n0x7818e7"]
    BB2["Block 2\n0x7818e8\n0x781907"]
    BB3["Block 3\n0x781908\n0x78190f"]
    BB4["Block 4\n0x781910\n0x78192b"]
    BB5["Block 5\n0x78192c\n0x78192f"]
    BB6["Block 6\n0x781930\n0x781933"]
    BB7["Block 7\n0x781934\n0x781943"]
    BB8["Block 8\n0x781944\n0x78194b"]
    BB9["Block 9\n0x78194c\n0x781957"]
    BB10["Block 10\n0x781958\n0x781963"]
    BB11["Block 11\n0x781964\n0x781993"]
    BB12["Block 12\n0x781994\n0x7819b3"]
    BB13["Block 13\n0x7819b4\n0x7819c7"]
    BB14["Block 14\n0x7819c8\n0x7819cb"]
    BB15["Block 15\n0x7819cc\n0x7819d3"]
    BB16["Block 16\n0x7819d4\n0x7819df"]
    BB17["Block 17\n0x7819e0\n0x781a0f"]
    BB18["Block 18\n0x781a10\n0x781a2f"]
    BB19["Block 19\n0x781a30\n0x781a5b"]
    BB20["Block 20\n0x781a5c\n0x781a5f"]
    BB21["Block 21\n0x781a60\n0x781a63"]
    BB22["Block 22\n0x781a64\n0x781a6b"]
    BB23["Block 23\n0x781a6c\n0x781af3"]
    BB24["Block 24\n0x781af4\n0x781afb"]
    BB25["Block 25\n0x781afc\n0x781b27"]
    BB26["Block 26\n0x781b28\n0x781b47"]
    BB27["Block 27\n0x781b48\n0x781b57"]
    BB28["Block 28\n0x781b58\n0x781bc3"]
    BB29["Block 29\n0x781bc4\n0x781bcb"]
    BB30["Block 30\n0x781bcc\n0x781c27"]
    BB31["Block 31\n0x781c28\n0x781c2b"]
    BB32["Block 32\n0x781c2c\n0x781c37"]
    BB33["Block 33\n0x781c38\n0x781c43"]
    BB34["Block 34\n0x781c44\n0x781c4f"]
    BB35["Block 35\n0x781c50\n0x781c6b"]
    BB36["Block 36\n0x781c6c\n0x781c83"]
    BB37["Block 37\n0x781c84\n0x781c8b"]
    BB38["Block 38\n0x781c8c\n0x781ca3"]
    BB39["Block 39\n0x781ca4\n0x781cb3"]
    BB40["Block 40\n0x781cb4\n0x781cc3"]
    BB41["Block 41\n0x781cc4\n0x781cf3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB23
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB1
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB36
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x781848 | 0x7818df | 38 |
| 1 | 0x7818e0 | 0x7818e7 | 2 |
| 2 | 0x7818e8 | 0x781907 | 8 |
| 3 | 0x781908 | 0x78190f | 2 |
| 4 | 0x781910 | 0x78192b | 7 |
| 5 | 0x78192c | 0x78192f | 1 |
| 6 | 0x781930 | 0x781933 | 1 |
| 7 | 0x781934 | 0x781943 | 4 |
| 8 | 0x781944 | 0x78194b | 2 |
| 9 | 0x78194c | 0x781957 | 3 |
| 10 | 0x781958 | 0x781963 | 3 |
| 11 | 0x781964 | 0x781993 | 12 |
| 12 | 0x781994 | 0x7819b3 | 8 |
| 13 | 0x7819b4 | 0x7819c7 | 5 |
| 14 | 0x7819c8 | 0x7819cb | 1 |
| 15 | 0x7819cc | 0x7819d3 | 2 |
| 16 | 0x7819d4 | 0x7819df | 3 |
| 17 | 0x7819e0 | 0x781a0f | 12 |
| 18 | 0x781a10 | 0x781a2f | 8 |
| 19 | 0x781a30 | 0x781a5b | 11 |
| 20 | 0x781a5c | 0x781a5f | 1 |
| 21 | 0x781a60 | 0x781a63 | 1 |
| 22 | 0x781a64 | 0x781a6b | 2 |
| 23 | 0x781a6c | 0x781af3 | 34 |
| 24 | 0x781af4 | 0x781afb | 2 |
| 25 | 0x781afc | 0x781b27 | 11 |
| 26 | 0x781b28 | 0x781b47 | 8 |
| 27 | 0x781b48 | 0x781b57 | 4 |
| 28 | 0x781b58 | 0x781bc3 | 27 |
| 29 | 0x781bc4 | 0x781bcb | 2 |
| 30 | 0x781bcc | 0x781c27 | 23 |
| 31 | 0x781c28 | 0x781c2b | 1 |
| 32 | 0x781c2c | 0x781c37 | 3 |
| 33 | 0x781c38 | 0x781c43 | 3 |
| 34 | 0x781c44 | 0x781c4f | 3 |
| 35 | 0x781c50 | 0x781c6b | 7 |
| 36 | 0x781c6c | 0x781c83 | 6 |
| 37 | 0x781c84 | 0x781c8b | 2 |
| 38 | 0x781c8c | 0x781ca3 | 6 |
| 39 | 0x781ca4 | 0x781cb3 | 4 |
| 40 | 0x781cb4 | 0x781cc3 | 4 |
| 41 | 0x781cc4 | 0x781cf3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 13 | 20 |
| 12 | 21 |
| 21 | 22 |
| 12 | 23 |
| 1 | 24 |
| 1 | 25 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 28 | 34 |
| 34 | 35 |
| 34 | 36 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 45 | 49 |
| 44 | 50 |
| 40 | 51 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 5, 6, 7, 4, 3 | out_edges=5 |
| jump_table_candidate | 2 | 0x78192c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000e17, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c3f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupSuspensionLines["SetupSuspensionLines"]
    CBike_caller["CBike"]
    CBike_caller --> SetupSuspensionLines
    RwMatrixTransform_callee["RwMatrixTransform"]
    SetupSuspensionLines -->|"call"| RwMatrixTransform_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    SetupSuspensionLines -->|"call"| RwMatrixTransform_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    SetupSuspensionLines -->|"call"| RwMatrixTransform_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBike` | `CBike` | `0x781404` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixTransform` | `—` | `0x325550` | `0x7819a0` | No | Yes | RwMatrixTransform |
| `RwMatrixTransform` | `—` | `0x325550` | `0x781a1c` | No | Yes | RwMatrixTransform |
| `RwMatrixTransform` | `—` | `0x325550` | `0x781b34` | No | Yes | RwMatrixTransform |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c50` | — | — | INDIRECTION | No | Yes |
| `0x903850` | — | — | DATA | No | Yes |
| `0x7816b8` | CBike::CBike | CBike | COMPUTED_CALL | Yes | Yes |
| `0x93bfc8` | — | — | DATA | No | Yes |
| `0x93c1f8` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
