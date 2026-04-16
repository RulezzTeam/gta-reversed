# Function: `WeaveForOtherCar`

> **Qualified Name:** `CCarCtrl::WeaveForOtherCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c0680` |
| **Signature** | `void WeaveForOtherCar(CEntity * pEntity, CVehicle * pVehicle, float * pLeftAngle, float * pRightAngle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 343 |
| **Body Range** | `0x4c0680` .. `0x4c0bdb` |

## Function Metadata

**Comment:**

carctrl.cpp:4325
DWARF DIE: 4f713c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c0680
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void WeaveForOtherCar(CEntity * pEntity, CVehicle * pVehicle, float * pLeftAngle, float * pRightAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: TestForThisAngle @ 0x321390 | (global)
 * TYPE: undefined4 | undefined4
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int16 * | int16
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:4325
   DWARF DIE: 4f713c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::WeaveForOtherCar
               (CEntity *pEntity,CVehicle *pVehicle,float *pLeftAngle,float *pRightAngle)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  bool bVar4;
  CVehicle *pCVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  int iVar8;
  int16 *piVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  CVector CVar23;
  CVector local_110;
  CVector local_100;
  CVector local_f0;
  CVector local_e0;
  CVector local_d0;
  CVector local_c0;
  CVector local_b0;
  CVector local_a0;
  CVector local_90;
  
                    /* Unresolved local var: CVehicle * pOtherCar@[???]
                       Unresolved local var: float DotProd1@[???]
                       Unresolved local var: float DotProd2@[???]
                       Unresolved local var: bool bSwapRound@[???]
                       Unresolved local var: float OurMoveSpeed@[???]
                       Unresolved local var: Int32 Tests@[???]
                       Unresolved local var: CVector Line2Delta_Other@[???]
                       Unresolved local var: CVector Line2Start_Other@[???]
                       Unresolved local var: CVector Line1Delta_Other@[???]
                       Unresolved local var: CVector Line1Start_Other@[???]
                       Unresolved local var: CVector Line2Delta@[???]
                       Unresolved local var: CVector Line2Start@[???]
                       Unresolved local var: CVector Line1Delta@[???]
                       Unresolved local var: CVector Line1Start@[???]
                       Unresolved local var: float DiffX@[???]
                       Unresolved local var: float DiffY@[???] */
  cVar3 = (pVehicle->AutoPilot).Mission;
  if (cVar3 == '\x03') {
    pCVar5 = FindPlayerVehicle(-1,false);
    if (pCVar5 == (CVehicle *)pEntity) {
      return;
    }
    cVar3 = (pVehicle->AutoPilot).Mission;
  }
  if (cVar3 == '7') {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((((byte)pEntity->m_info & 7) == 3) &&
        (((ulong)pEntity[0xe].m_pLastRenderedLink & 0x10000000000) != 0)) &&
       (*(CEntity **)&pEntity[0x12].m_nScanCode == (pVehicle->AutoPilot).pTargetEntity)) {
      return;
    }
  }
  else if (cVar3 == '5') {
    if ((pVehicle->AutoPilot).pTargetEntity == pEntity) {
      return;
    }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((byte)pEntity->m_info & 7) == 2) &&
       (((byte)pEntity[0xe].m_nFlags.field_0x3 >> 3 & 1) != 0)) {
      return;
    }
  }
  else if ((cVar3 == '\x10') && ((pVehicle->AutoPilot).pTargetEntity == pEntity)) {
    return;
  }
  if ((5 < *(byte *)((long)&pEntity[0xd].super_CPlaceable.m_transform.m_translate.super_RwV3d.x + 2)
           - 0x1b) ||
     (*(CVehicle **)&pEntity[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.z != pVehicle
     )) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pEntity->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    uVar10 = (pCVar1->m_translate).super_RwV3d.x;
    uVar13 = (pCVar1->m_translate).super_RwV3d.y;
    uVar15 = (pCVar2->m_translate).super_RwV3d.x;
    uVar17 = (pCVar2->m_translate).super_RwV3d.y;
    uVar18 = pCVar6->xy;
    uVar20 = pCVar6->yy;
    fVar21 = (float)uVar10 - (float)uVar15;
    fVar22 = (float)uVar13 - (float)uVar17;
    fVar11 = fVar21 * (float)uVar18 + fVar22 * (float)uVar20;
    if (0.0 <= fVar11) {
      fVar19 = pCVar6->xx;
      fVar16 = pCVar6->yx;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      if (fVar11 <= 0.0) {
        fVar11 = (CModelInfo::ms_modelInfoPtrs
                  [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
        local_90.super_RwV3d.y =
             (CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]
              ->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y + -0.2;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      }
      else {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        fVar11 = (CModelInfo::ms_modelInfoPtrs
                  [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
        local_90.super_RwV3d.y =
             (CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]
              ->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y + 0.2;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      }
      local_90.super_RwV3d.x = fVar11 + -0.2;
      piVar9 = &(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
      local_90.super_RwV3d.z = 0.0;
      CVar23 = operator*(pCVar6,&local_90);
      local_90.super_RwV3d.z = CVar23.super_RwV3d.z;
      local_90.super_RwV3d.y = CVar23.super_RwV3d.y;
      local_90.super_RwV3d.x = CVar23.super_RwV3d.x;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      local_a0.super_RwV3d.x =
           (((CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]
              ->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x + 0.2) -
           (CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x) + -0.2;
      local_a0.super_RwV3d.y = 0.0;
      local_a0.super_RwV3d.z = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CVar23 = Multiply3x3((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                           &local_a0);
      local_b0.super_RwV3d.z = CVar23.super_RwV3d.z;
      local_b0.super_RwV3d.y = CVar23.super_RwV3d.y;
      local_b0.super_RwV3d.x = CVar23.super_RwV3d.x;
      if (fVar16 * fVar22 + fVar19 * fVar21 <= 0.0) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        fVar11 = (CModelInfo::ms_modelInfoPtrs[*piVar9]->m_pColModel->super_CBoundingBox).m_boxBound
                 .m_vecMin.super_RwV3d.y;
        local_a0.super_RwV3d.x =
             (CModelInfo::ms_modelInfoPtrs[*piVar9]->m_pColModel->super_CBoundingBox).m_boxBound.
             m_vecMin.super_RwV3d.x + -0.2;
      }
      else {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        fVar11 = (CModelInfo::ms_modelInfoPtrs[*piVar9]->m_pColModel->super_CBoundingBox).m_boxBound
                 .m_vecMin.super_RwV3d.y;
        local_a0.super_RwV3d.x =
             (CModelInfo::ms_modelInfoPtrs[*piVar9]->m_pColModel->super_CBoundingBox).m_boxBound.
             m_vecMax.super_RwV3d.x + 0.2;
      }
      local_a0.super_RwV3d.z = 0.0;
      local_a0.super_RwV3d.y = fVar11 + -0.2;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CVar23 = operator*((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&local_a0
                        );
      local_a0.super_RwV3d.x = CVar23.super_RwV3d.x;
      local_a0.super_RwV3d._4_8_ = CVar23.super_RwV3d._4_8_;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_d0.super_RwV3d.x = 0.0;
      local_d0.super_RwV3d.z = 0.0;
      local_d0.super_RwV3d.y =
           (((CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]
              ->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y + 0.2) -
           (CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y) + -0.2;
      CVar23 = Multiply3x3((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                           &local_d0);
      local_c0.super_RwV3d.z = CVar23.super_RwV3d.z;
      local_c0.super_RwV3d.y = CVar23.super_RwV3d.y;
      local_c0.super_RwV3d.x = CVar23.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar6 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      uVar12 = pCVar6->xy;
      uVar14 = pCVar6->yy;
      fVar16 = pCVar6->xx;
      fVar11 = pCVar6->yx;
      if (0.0 <= fVar21 * (float)uVar12 + fVar22 * (float)uVar14) {
        fVar19 = (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
        local_d0.super_RwV3d.y =
             (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox)
             .m_boxBound.m_vecMin.super_RwV3d.y + -0.2;
      }
      else {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        fVar19 = (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
        local_d0.super_RwV3d.y =
             (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox)
             .m_boxBound.m_vecMax.super_RwV3d.y + 0.2;
      }
      local_d0.super_RwV3d.x = fVar19 + -0.2;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_d0.super_RwV3d.z = 0.0;
      CVar23 = operator*(pCVar6,&local_d0);
      local_d0.super_RwV3d.z = CVar23.super_RwV3d.z;
      local_d0.super_RwV3d.y = CVar23.super_RwV3d.y;
      local_d0.super_RwV3d.x = CVar23.super_RwV3d.x;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      local_e0.super_RwV3d.y = 0.0;
      local_e0.super_RwV3d.z = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_e0.super_RwV3d.x =
           (((CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox)
             .m_boxBound.m_vecMax.super_RwV3d.x + 0.2) -
           (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
           m_boxBound.m_vecMin.super_RwV3d.x) + -0.2;
      CVar23 = Multiply3x3((pEntity->super_CPlaceable).m_pMat,&local_e0);
      local_f0.super_RwV3d.z = CVar23.super_RwV3d.z;
      local_f0.super_RwV3d.y = CVar23.super_RwV3d.y;
      local_f0.super_RwV3d.x = CVar23.super_RwV3d.x;
      if (0.0 <= fVar22 * fVar11 + fVar16 * fVar21) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        fVar11 = (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
        local_e0.super_RwV3d.x =
             (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox)
             .m_boxBound.m_vecMin.super_RwV3d.x + -0.2;
      }
      else {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        fVar11 = (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
        local_e0.super_RwV3d.x =
             (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox)
             .m_boxBound.m_vecMax.super_RwV3d.x + 0.2;
      }
      local_e0.super_RwV3d.z = 0.0;
      local_e0.super_RwV3d.y = fVar11 + -0.2;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CVar23 = operator*((pEntity->super_CPlaceable).m_pMat,&local_e0);
      local_e0.super_RwV3d.x = CVar23.super_RwV3d.x;
      local_e0.super_RwV3d._4_8_ = CVar23.super_RwV3d._4_8_;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_110.super_RwV3d.x = 0.0;
      local_110.super_RwV3d.z = 0.0;
      local_110.super_RwV3d.y =
           (((CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox)
             .m_boxBound.m_vecMax.super_RwV3d.y + 0.2) -
           (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
           m_boxBound.m_vecMin.super_RwV3d.y) + -0.2;
      CVar23 = Multiply3x3((pEntity->super_CPlaceable).m_pMat,&local_110);
      local_100.super_RwV3d.z = CVar23.super_RwV3d.z;
      local_100.super_RwV3d.y = CVar23.super_RwV3d.y;
      local_100.super_RwV3d.x = CVar23.super_RwV3d.x;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      fVar21 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar22 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
      fVar11 = *pLeftAngle;
      fVar16 = (CModelInfo::ms_modelInfoPtrs
                [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
               super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
      fVar19 = (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->
               super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
                    /* Begin: inline float Sqrt(float f) */
      fVar21 = SQRT(fVar22 * fVar22 + fVar21 * fVar21);
      iVar8 = -1;
      do {
        bVar4 = TestForThisAngle(fVar11,&local_90,&local_b0,&local_a0,&local_c0,&local_d0,&local_f0,
                                 &local_e0,&local_100,
                                 pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x,
                                 pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y,
                                 fVar21,fVar16 < fVar19);
        if (!bVar4) break;
        iVar8 = iVar8 + 1;
        fVar22 = *pLeftAngle + -0.10471976;
        fVar11 = fVar22 + 6.2831855;
        if (0.0 <= fVar22) {
          fVar11 = fVar22;
        }
        *pLeftAngle = fVar11;
      } while (iVar8 < 7);
      fVar11 = *pRightAngle;
      iVar8 = -1;
      do {
        bVar4 = TestForThisAngle(fVar11,&local_90,&local_b0,&local_a0,&local_c0,&local_d0,&local_f0,
                                 &local_e0,&local_100,
                                 pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x,
                                 pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y,
                                 fVar21,fVar16 < fVar19);
        if (!bVar4) {
          return;
        }
        iVar8 = iVar8 + 1;
        fVar22 = *pRightAngle + 0.10471976;
        fVar11 = fVar22 + -6.2831855;
        if (fVar22 <= 6.2831855) {
          fVar11 = fVar22;
        }
        *pRightAngle = fVar11;
      } while (iVar8 < 7);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c06ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4c06ac` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c06ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000217, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c06bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 4 | `0x4c06c0` | **CBRANCH** | `` | `(ram, 0x4c06dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c06cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6 | `0x4c06d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100010af, 8)` | Integer equality comparison (==) |
| 7 | `0x4c06d0` | **CAST** | `(unique, 0x100010af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x4c06d4` | **CBRANCH** | `` | `(ram, 0x4c0bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4c06d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x4c06d8` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c06d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000227, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c06dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x37, 1)` | Integer equality comparison (==) |
| 13 | `0x4c06dc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4c06e0` | **CBRANCH** | `` | `(ram, 0x4c072c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4c06e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x35, 1)` | Integer equality comparison (==) |
| 16 | `0x4c06e8` | **CBRANCH** | `` | `(ram, 0x4c0704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4c06ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 18 | `0x4c06f0` | **CBRANCH** | `` | `(ram, 0x4c0754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4c06f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4c06f4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c06f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000237, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c06f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 23 | `0x4c06fc` | **CBRANCH** | `` | `(ram, 0x4c0754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4c0704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4c0704` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c0704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000247, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c0708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 28 | `0x4c070c` | **CBRANCH** | `` | `(ram, 0x4c0bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4c0710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x4c0710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c0714` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100010c8, 1), (const, 0x7, 1)` | Bitwise AND |
| 32 | `0x4c0714` | **CAST** | `(unique, 0x100010c8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 33 | `0x4c0718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 34 | `0x4c071c` | **CBRANCH** | `` | `(ram, 0x4c0754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4c0720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x4c0720` | **PTRADD** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4c0720` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4c0720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000267, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4c0724` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000168, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x4c0724` | **CBRANCH** | `` | `(ram, 0x4c0754, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4c0724` | **INT_RIGHT** | `(unique, 0x10000167, 1)` | `(unique, 0x100010c9, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x4c0724` | **INT_AND** | `(unique, 0x10000168, 1)` | `(unique, 0x10000167, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x4c0724` | **CAST** | `(unique, 0x100010c9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 44 | `0x4c072c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x4c072c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4c0730` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100010b7, 1), (const, 0x7, 1)` | Bitwise AND |
| 47 | `0x4c0730` | **CAST** | `(unique, 0x100010b7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 48 | `0x4c0734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 49 | `0x4c0738` | **CBRANCH** | `` | `(ram, 0x4c0754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4c073c` | **LOAD** | `(unique, 0x10000ff7, 8)` | `(const, 0x1b1, 4), (unique, 0x10000287, 8)` | Load value from memory address |
| 51 | `0x4c073c` | **PTRADD** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4c073c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x1000027f, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4c0740` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000169, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x4c0740` | **CBRANCH** | `` | `(ram, 0x4c0754, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4c0740` | **INT_AND** | `(unique, 0x10000169, 1)` | `(unique, 0x100010b8, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 56 | `0x4c0740` | **CAST** | `(unique, 0x100010b8, 8)` | `(unique, 0x10000ff7, 8)` | Type cast without changing bit representation |
| 57 | `0x4c0744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010c0, 8)` | Load value from memory address |
| 58 | `0x4c0744` | **PTRADD** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4c0744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000297, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c0744` | **CAST** | `(unique, 0x100010c0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 61 | `0x4c0748` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x4c0748` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4c0748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a7, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4c074c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 65 | `0x4c0750` | **CBRANCH** | `` | `(ram, 0x4c0bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4c0754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x4c0754` | **PTRADD** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4c0754` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4c0754` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x100002bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4c0754` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4c0754` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(unique, 0x10000a1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4c0754` | **PTRSUB** | `(unique, 0x10000e2f, 8)` | `(unique, 0x10000c8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4c0754` | **INT_ADD** | `(unique, 0x100010d2, 8)` | `(unique, 0x100010ca, 8), (const, 0x2, 8)` | Integer addition |
| 74 | `0x4c0754` | **CAST** | `(unique, 0x100010ca, 8)` | `(unique, 0x10000e2f, 8)` | Type cast without changing bit representation |
| 75 | `0x4c0754` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100010d2, 8)` | Type cast without changing bit representation |
| 76 | `0x4c0758` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1b, 4)` | Integer subtraction |
| 77 | `0x4c0758` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x4c0760` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 79 | `0x4c0760` | **CBRANCH** | `` | `(ram, 0x4c0770, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4c0764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010da, 8)` | Load value from memory address |
| 81 | `0x4c0764` | **PTRADD** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4c0764` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4c0764` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100002d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4c0764` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4c0764` | **PTRSUB** | `(unique, 0x10000c9f, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4c0764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c9f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4c0764` | **CAST** | `(unique, 0x100010da, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 88 | `0x4c0768` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 89 | `0x4c076c` | **CBRANCH** | `` | `(ram, 0x4c0bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4c0770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x4c0770` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4c0770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4c0774` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x4c0774` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4c0774` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4c0774` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x100006d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4c0774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4c0778` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4c0778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000307, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4c077c` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4c077c` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4c077c` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x100006ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4c077c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a4f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4c0780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x4c0784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4c0788` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4c0788` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000108f, 8), (unique, 0x10001097, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4c0788` | **COPY** | `(unique, 0x1000108f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 109 | `0x4c0788` | **COPY** | `(unique, 0x10001097, 8)` | `(unique, 0x100010e2, 8)` | Direct copy/assignment of a value |
| 110 | `0x4c0788` | **CAST** | `(unique, 0x100010e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x4c078c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4c0790` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x4c0794` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4c0794` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000107f, 8), (unique, 0x10001087, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4c0794` | **COPY** | `(unique, 0x1000107f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 116 | `0x4c0794` | **COPY** | `(unique, 0x10001087, 8)` | `(unique, 0x100010ea, 8)` | Direct copy/assignment of a value |
| 117 | `0x4c0794` | **CAST** | `(unique, 0x100010ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x4c0798` | **PTRSUB** | `(unique, 0x10000fff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4c0798` | **PTRSUB** | `(unique, 0x10001007, 8)` | `(unique, 0x10000fff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4c0798` | **PTRSUB** | `(unique, 0x1000100f, 8)` | `(unique, 0x10001007, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4c0798` | **PTRSUB** | `(unique, 0x10001017, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4c0798` | **PTRSUB** | `(unique, 0x1000101f, 8)` | `(unique, 0x10001017, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4c0798` | **PTRSUB** | `(unique, 0x10001027, 8)` | `(unique, 0x1000101f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4c0798` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000100f, 8)` | Load value from memory address |
| 125 | `0x4c0798` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001027, 8)` | Load value from memory address |
| 126 | `0x4c079c` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4c079c` | **PTRSUB** | `(unique, 0x10001037, 8)` | `(unique, 0x1000102f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4c079c` | **PTRSUB** | `(unique, 0x1000103f, 8)` | `(unique, 0x10001037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4c079c` | **PTRSUB** | `(unique, 0x10001047, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4c079c` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(unique, 0x10001047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4c079c` | **PTRSUB** | `(unique, 0x10001057, 8)` | `(unique, 0x1000104f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4c079c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000103f, 8)` | Load value from memory address |
| 133 | `0x4c079c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001057, 8)` | Load value from memory address |
| 134 | `0x4c07a0` | **PTRSUB** | `(unique, 0x1000105f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4c07a0` | **PTRSUB** | `(unique, 0x10001067, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4c07a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000105f, 8)` | Load value from memory address |
| 137 | `0x4c07a0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001067, 8)` | Load value from memory address |
| 138 | `0x4c07a4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x100010f2, 4), (unique, 0x100010f6, 4)` | Floating-point subtraction |
| 139 | `0x4c07a4` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(unique, 0x100010fa, 4), (unique, 0x100010fe, 4)` | Floating-point subtraction |
| 140 | `0x4c07a4` | **CAST** | `(unique, 0x100010f2, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 141 | `0x4c07a4` | **CAST** | `(unique, 0x100010f6, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 142 | `0x4c07a4` | **CAST** | `(unique, 0x100010fa, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 143 | `0x4c07a4` | **CAST** | `(unique, 0x100010fe, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 144 | `0x4c07a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x10001102, 4)` | Floating-point multiplication |
| 145 | `0x4c07a8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5064, 4), (unique, 0x10001106, 4)` | Floating-point multiplication |
| 146 | `0x4c07a8` | **CAST** | `(unique, 0x10001102, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 147 | `0x4c07a8` | **CAST** | `(unique, 0x10001106, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 148 | `0x4c07ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 149 | `0x4c07b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 150 | `0x4c07b4` | **CBRANCH** | `` | `(ram, 0x4c0bb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4c07b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 152 | `0x4c07b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 153 | `0x4c07b8` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4c07b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4c07c8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 156 | `0x4c07cc` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 157 | `0x4c07cc` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 158 | `0x4c07d0` | **CBRANCH** | `` | `(ram, 0x4c0810, 1), (unique, 0x10000176, 1)` | Conditional branch based on boolean condition |
| 159 | `0x4c07d0` | **FLOAT_LESSEQUAL** | `(unique, 0x10000176, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 160 | `0x4c07d8` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 161 | `0x4c07d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 162 | `0x4c07d8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4c07d8` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4c07d8` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000070f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4c07e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 166 | `0x4c07e0` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4c07e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4c07f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x4c07f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4c07f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f57, 8)` | Load value from memory address |
| 171 | `0x4c07f8` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4c07f8` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4c07f8` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(unique, 0x10000a67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4c07f8` | **PTRSUB** | `(unique, 0x10000e47, 8)` | `(unique, 0x10000cbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4c07f8` | **PTRSUB** | `(unique, 0x10000f57, 8)` | `(unique, 0x10000e47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4c07fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x4c07fc` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4c07fc` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4c07fc` | **PTRSUB** | `(unique, 0x10000cc7, 8)` | `(unique, 0x10000a6f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4c07fc` | **PTRSUB** | `(unique, 0x10000e4f, 8)` | `(unique, 0x10000cc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4c07fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e4f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4c0800` | **FLOAT_ADD** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100001a3, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 183 | `0x4c0804` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 184 | `0x4c080c` | **BRANCH** | `` | `(ram, 0x4c083c, 1)` | Unconditional jump to target address |
| 185 | `0x4c0814` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 186 | `0x4c0814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 187 | `0x4c0814` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4c0814` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4c0814` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000073f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4c081c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 191 | `0x4c081c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4c081c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x4c0828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x4c0828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4c082c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f67, 8)` | Load value from memory address |
| 196 | `0x4c082c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 197 | `0x4c082c` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4c082c` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4c082c` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4c082c` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x1000075f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4c082c` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(unique, 0x10000a87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4c082c` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(unique, 0x10000a8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4c082c` | **PTRSUB** | `(unique, 0x10000e5f, 8)` | `(unique, 0x10000cd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4c082c` | **PTRSUB** | `(unique, 0x10000e67, 8)` | `(unique, 0x10000cdf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4c082c` | **PTRSUB** | `(unique, 0x10000f67, 8)` | `(unique, 0x10000e5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4c082c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e67, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4c0834` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 208 | `0x4c083c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4c083c` | **MULTIEQUAL** | `(unique, 0x100001a3, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4c083c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4c083c` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4c083c` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4c083c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000076f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4c0840` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x4c0844` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 216 | `0x4c0844` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x4c0844` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x4c0844` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x4c0844` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4c0844` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4c0844` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4c0854` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 223 | `0x4c0854` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 224 | `0x4c0854` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4c0854` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4c0854` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000077f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4c0864` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x4c0864` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4c0864` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4c0864` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4c0864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aaf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4c0868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 233 | `0x4c0868` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4c0868` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x4c086c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4c0870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x4c0870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4c0874` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000abf, 8)` | Load value from memory address |
| 239 | `0x4c0874` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4c0874` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4c0874` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x100007a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4c0874` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x100007af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4c0874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4c0878` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f77, 8)` | Load value from memory address |
| 245 | `0x4c0878` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4c0878` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4c0878` | **PTRSUB** | `(unique, 0x10000cff, 8)` | `(unique, 0x10000ad7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4c0878` | **PTRSUB** | `(unique, 0x10000e77, 8)` | `(unique, 0x10000cff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4c0878` | **PTRSUB** | `(unique, 0x10000f77, 8)` | `(unique, 0x10000e77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4c0884` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 251 | `0x4c0888` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 252 | `0x4c0890` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 253 | `0x4c0898` | **PIECE** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff64, 4)` | Concatenate two values into a larger one |
| 254 | `0x4c0898` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 255 | `0x4c0898` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 256 | `0x4c08a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 257 | `0x4c08a0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x4c08a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x4c08a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x4c08a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4c08a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4c08a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4c08a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4c08a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4c08ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x4c08ac` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4c08ac` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4c08ac` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(unique, 0x100007c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4c08ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000adf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4c08b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 271 | `0x4c08b4` | **CBRANCH** | `` | `(ram, 0x4c08d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 272 | `0x4c08b8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 273 | `0x4c08b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 274 | `0x4c08bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 275 | `0x4c08bc` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4c08bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bf, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x4c08c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x4c08c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4c08c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aef, 8)` | Load value from memory address |
| 280 | `0x4c08c4` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4c08c4` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4c08c4` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(unique, 0x100007ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4c08c4` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x100007df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4c08c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4c08c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x4c08c8` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4c08c8` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x100007f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4c08c8` | **PTRSUB** | `(unique, 0x10000d17, 8)` | `(unique, 0x10000b07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4c08c8` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(unique, 0x10000d17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4c08c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4c08cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 292 | `0x4c08d0` | **BRANCH** | `` | `(ram, 0x4c08e8, 1)` | Unconditional jump to target address |
| 293 | `0x4c08d4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 294 | `0x4c08d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 295 | `0x4c08d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 296 | `0x4c08d8` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4c08d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x4c08dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x4c08dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4c08e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f87, 8)` | Load value from memory address |
| 301 | `0x4c08e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 302 | `0x4c08e0` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4c08e0` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4c08e0` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(unique, 0x1000080f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4c08e0` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0x10000817, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4c08e0` | **PTRSUB** | `(unique, 0x10000d27, 8)` | `(unique, 0x10000b17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4c08e0` | **PTRSUB** | `(unique, 0x10000d2f, 8)` | `(unique, 0x10000b1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4c08e0` | **PTRSUB** | `(unique, 0x10000e8f, 8)` | `(unique, 0x10000d27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4c08e0` | **PTRSUB** | `(unique, 0x10000e97, 8)` | `(unique, 0x10000d2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4c08e0` | **PTRSUB** | `(unique, 0x10000f87, 8)` | `(unique, 0x10000e8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4c08e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e97, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4c08e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 313 | `0x4c08e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 314 | `0x4c08e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4c08e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4c08ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4c08f4` | **PIECE** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff64, 4)` | Concatenate two values into a larger one |
| 318 | `0x4c08f4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 319 | `0x4c08f4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 320 | `0x4c08f8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 321 | `0x4c08f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x4c08f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4c08f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4c08f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4c08f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4c08f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4c08f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4c08f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4c08f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4c0900` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 8)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x4c0904` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 332 | `0x4c0904` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 333 | `0x4c0904` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4c0904` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4c0904` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000827, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4c0908` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x4c0908` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4c0908` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4c0908` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4c0908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b37, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4c090c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4c0910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 343 | `0x4c0910` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4c0910` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cf, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x4c0914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x4c0914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4c0918` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x4c0918` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4c0918` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(unique, 0x1000084f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4c0918` | **PTRSUB** | `(unique, 0x10000d47, 8)` | `(unique, 0x10000b47, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4c0918` | **PTRSUB** | `(unique, 0x10000ea7, 8)` | `(unique, 0x10000d47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4c0918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ea7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4c091c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 354 | `0x4c091c` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4c091c` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(unique, 0x1000085f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4c091c` | **PTRSUB** | `(unique, 0x10000d57, 8)` | `(unique, 0x10000b57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4c091c` | **PTRSUB** | `(unique, 0x10000eb7, 8)` | `(unique, 0x10000d57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4c091c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eb7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4c0920` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 360 | `0x4c0924` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x4c0928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 362 | `0x4c092c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 363 | `0x4c0930` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 364 | `0x4c0938` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 365 | `0x4c0938` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x4c0938` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x4c0938` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x4c0938` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4c0938` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4c0938` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4c0938` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4c0938` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4c0938` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4c0938` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4c0938` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4c0938` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4c0938` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4c0938` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4c0944` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x4c0944` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4c0944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4c0950` | **PTRSUB** | `(unique, 0x1000106f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4c0950` | **PTRSUB** | `(unique, 0x10001077, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4c0950` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000106f, 8)` | Load value from memory address |
| 385 | `0x4c0950` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001077, 8)` | Load value from memory address |
| 386 | `0x4c0954` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000467, 8)` | Load value from memory address |
| 387 | `0x4c0954` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 388 | `0x4c0954` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4c0954` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4c0958` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x1000110a, 4)` | Floating-point multiplication |
| 391 | `0x4c0958` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5064, 4), (unique, 0x1000110e, 4)` | Floating-point multiplication |
| 392 | `0x4c0958` | **CAST** | `(unique, 0x1000110a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 393 | `0x4c0958` | **CAST** | `(unique, 0x1000110e, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 394 | `0x4c095c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 395 | `0x4c0960` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5064, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 396 | `0x4c0964` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 397 | `0x4c0968` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 398 | `0x4c0968` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 399 | `0x4c096c` | **CBRANCH** | `` | `(ram, 0x4c0990, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 400 | `0x4c0970` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 401 | `0x4c0970` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 402 | `0x4c0970` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4c0974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 404 | `0x4c0974` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4c0974` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x4c0978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 407 | `0x4c0978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4c097c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fa7, 8)` | Load value from memory address |
| 409 | `0x4c097c` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4c097c` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(unique, 0x1000087f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4c097c` | **PTRSUB** | `(unique, 0x10000d67, 8)` | `(unique, 0x10000b67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4c097c` | **PTRSUB** | `(unique, 0x10000ec7, 8)` | `(unique, 0x10000d67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x4c097c` | **PTRSUB** | `(unique, 0x10000fa7, 8)` | `(unique, 0x10000ec7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4c0980` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x4c0980` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4c0980` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(unique, 0x10000887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4c0980` | **PTRSUB** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000b6f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4c0980` | **PTRSUB** | `(unique, 0x10000ecf, 8)` | `(unique, 0x10000d6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4c0980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ecf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4c0984` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 421 | `0x4c0988` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 422 | `0x4c098c` | **BRANCH** | `` | `(ram, 0x4c09a8, 1)` | Unconditional jump to target address |
| 423 | `0x4c0990` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 424 | `0x4c0990` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 425 | `0x4c0990` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4c0994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 427 | `0x4c0994` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4c0994` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x4c0998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x4c0998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4c099c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb7, 8)` | Load value from memory address |
| 432 | `0x4c099c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 433 | `0x4c099c` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4c099c` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x4c099c` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0x1000089f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4c099c` | **PTRSUB** | `(unique, 0x10000b87, 8)` | `(unique, 0x100008a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4c099c` | **PTRSUB** | `(unique, 0x10000d7f, 8)` | `(unique, 0x10000b7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4c099c` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000b87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4c099c` | **PTRSUB** | `(unique, 0x10000edf, 8)` | `(unique, 0x10000d7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4c099c` | **PTRSUB** | `(unique, 0x10000ee7, 8)` | `(unique, 0x10000d87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4c099c` | **PTRSUB** | `(unique, 0x10000fb7, 8)` | `(unique, 0x10000edf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4c099c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ee7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4c09a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 444 | `0x4c09a8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4c09a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x4c09a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4c09a8` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x4c09b0` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 449 | `0x4c09b4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 450 | `0x4c09b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x4c09b4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x4c09b4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4c09b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4c09c0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 468 | `0x4c09c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 469 | `0x4c09c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4c09c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 471 | `0x4c09c4` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x4c09c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4c09c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x4c09cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 475 | `0x4c09cc` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4c09cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x4c09d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x4c09d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4c09d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b97, 8)` | Load value from memory address |
| 480 | `0x4c09d4` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4c09d4` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4c09d4` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(unique, 0x100008c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4c09d4` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x100008cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4c09d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b9f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4c09d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc7, 8)` | Load value from memory address |
| 486 | `0x4c09d8` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4c09d8` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(unique, 0x100008df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4c09d8` | **PTRSUB** | `(unique, 0x10000d9f, 8)` | `(unique, 0x10000baf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4c09d8` | **PTRSUB** | `(unique, 0x10000ef7, 8)` | `(unique, 0x10000d9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4c09d8` | **PTRSUB** | `(unique, 0x10000fc7, 8)` | `(unique, 0x10000ef7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4c09dc` | **PIECE** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff24, 4)` | Concatenate two values into a larger one |
| 492 | `0x4c09dc` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 493 | `0x4c09dc` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 494 | `0x4c09e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 495 | `0x4c09e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 496 | `0x4c09e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 497 | `0x4c09f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 498 | `0x4c09f0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 499 | `0x4c09f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 500 | `0x4c09f0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 501 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4c09f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4c09fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 518 | `0x4c09fc` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4c09fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x4c0a00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 521 | `0x4c0a04` | **CBRANCH** | `` | `(ram, 0x4c0a24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 522 | `0x4c0a08` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 523 | `0x4c0a08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 524 | `0x4c0a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 525 | `0x4c0a0c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4c0a0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x4c0a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x4c0a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4c0a14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb7, 8)` | Load value from memory address |
| 530 | `0x4c0a14` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4c0a14` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4c0a14` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(unique, 0x10000907, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4c0a14` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(unique, 0x100008f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4c0a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bbf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4c0a18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x4c0a18` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x4c0a18` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(unique, 0x1000090f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4c0a18` | **PTRSUB** | `(unique, 0x10000daf, 8)` | `(unique, 0x10000bcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4c0a18` | **PTRSUB** | `(unique, 0x10000eff, 8)` | `(unique, 0x10000daf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x4c0a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x4c0a1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 542 | `0x4c0a20` | **BRANCH** | `` | `(ram, 0x4c0a38, 1)` | Unconditional jump to target address |
| 543 | `0x4c0a24` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 544 | `0x4c0a24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 545 | `0x4c0a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 546 | `0x4c0a28` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x4c0a28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x4c0a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x4c0a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4c0a30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fd7, 8)` | Load value from memory address |
| 551 | `0x4c0a30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 552 | `0x4c0a30` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4c0a30` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x4c0a30` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(unique, 0x10000927, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4c0a30` | **PTRSUB** | `(unique, 0x10000be7, 8)` | `(unique, 0x1000092f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4c0a30` | **PTRSUB** | `(unique, 0x10000dbf, 8)` | `(unique, 0x10000bdf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4c0a30` | **PTRSUB** | `(unique, 0x10000dc7, 8)` | `(unique, 0x10000be7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4c0a30` | **PTRSUB** | `(unique, 0x10000f0f, 8)` | `(unique, 0x10000dbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4c0a30` | **PTRSUB** | `(unique, 0x10000f17, 8)` | `(unique, 0x10000dc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x4c0a30` | **PTRSUB** | `(unique, 0x10000fd7, 8)` | `(unique, 0x10000f0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x4c0a30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f17, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x4c0a34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 563 | `0x4c0a38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 564 | `0x4c0a38` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x4c0a38` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4c0a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4c0a44` | **PIECE** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff24, 4)` | Concatenate two values into a larger one |
| 568 | `0x4c0a44` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 569 | `0x4c0a44` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 570 | `0x4c0a48` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 571 | `0x4c0a48` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 572 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4c0a48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4c0a50` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 8)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 592 | `0x4c0a54` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 593 | `0x4c0a54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 594 | `0x4c0a54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4c0a58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 596 | `0x4c0a58` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x4c0a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x4c0a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x4c0a60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 600 | `0x4c0a60` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x4c0a60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ff, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x4c0a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 603 | `0x4c0a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x4c0a68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x4c0a68` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4c0a68` | **PTRSUB** | `(unique, 0x10000bf7, 8)` | `(unique, 0x1000094f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4c0a68` | **PTRSUB** | `(unique, 0x10000dd7, 8)` | `(unique, 0x10000bf7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4c0a68` | **PTRSUB** | `(unique, 0x10000f27, 8)` | `(unique, 0x10000dd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4c0a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f27, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4c0a6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 611 | `0x4c0a6c` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x4c0a6c` | **PTRSUB** | `(unique, 0x10000c07, 8)` | `(unique, 0x1000095f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x4c0a6c` | **PTRSUB** | `(unique, 0x10000de7, 8)` | `(unique, 0x10000c07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x4c0a6c` | **PTRSUB** | `(unique, 0x10000f37, 8)` | `(unique, 0x10000de7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4c0a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f37, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x4c0a70` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 617 | `0x4c0a74` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 618 | `0x4c0a78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 619 | `0x4c0a7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 620 | `0x4c0a80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 621 | `0x4c0a88` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 622 | `0x4c0a88` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 623 | `0x4c0a88` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 624 | `0x4c0a88` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 625 | `0x4c0a88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4c0a88` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5000, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4c0a88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4c0a88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4c0a94` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 648 | `0x4c0a94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 649 | `0x4c0a94` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x4c0a94` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x1000053f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x4c0a94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000096f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x4c0a98` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 653 | `0x4c0a98` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 654 | `0x4c0a98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x4c0a9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097f, 8)` | Load value from memory address |
| 656 | `0x4c0a9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 657 | `0x4c0a9c` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x4c0a9c` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x4c0a9c` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x4c0a9c` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x4c0a9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000557, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x4c0a9c` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x1000056f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x4c0a9c` | **PTRSUB** | `(unique, 0x10000c1f, 8)` | `(unique, 0x1000098f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4c0a9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c1f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x4c0aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 666 | `0x4c0aa4` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x4c0aa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000207, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x4c0aa8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 669 | `0x4c0aa8` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4c0aa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x4c0ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 672 | `0x4c0ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4c0ab8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 674 | `0x4c0ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x4c0abc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 676 | `0x4c0ac4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c2f, 8)` | Load value from memory address |
| 677 | `0x4c0ac4` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x4c0ac4` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x4c0ac4` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(unique, 0x100009bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4c0ac4` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(unique, 0x100009af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x4c0ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c37, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4c0ac8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c47, 8)` | Load value from memory address |
| 683 | `0x4c0ac8` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x4c0ac8` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x4c0ac8` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(unique, 0x100009d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x4c0ac8` | **PTRSUB** | `(unique, 0x10000c4f, 8)` | `(unique, 0x100009c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x4c0ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x4c0acc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 689 | `0x4c0ad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 690 | `0x4c0ad0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 691 | `0x4c0ad4` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 692 | `0x4c0ad8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 693 | `0x4c0adc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c5f, 8)` | Load value from memory address |
| 694 | `0x4c0adc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 695 | `0x4c0adc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x4c0adc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x4c0adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x4c0adc` | **PTRADD** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x4c0adc` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4c0adc` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x4c0adc` | **PTRADD** | `(unique, 0x100005af, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x4c0adc` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x4c0adc` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x100005a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4c0adc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000597, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x4c0adc` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(unique, 0x100005b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4c0adc` | **PTRSUB** | `(unique, 0x10000c5f, 8)` | `(unique, 0x100009df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x4c0adc` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(unique, 0x100009ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x4c0adc` | **PTRSUB** | `(unique, 0x10000e0f, 8)` | `(unique, 0x10000c67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x4c0adc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e0f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x4c0ae0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 735 | `0x4c0ae8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x4c0aec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x4c0af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4c0af4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x4c0af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x4c0afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4c0b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4c0b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4c0b10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321390, 8), (register, 0x5000, 4), (register, 0x4000, 8), (un...` | Direct function call |
| 744 | `0x4c0b10` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4c0b10` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4c0b10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4c0b10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4c0b14` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 770 | `0x4c0b14` | **CBRANCH** | `` | `(ram, 0x4c0b3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 771 | `0x4c0b18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 772 | `0x4c0b1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 773 | `0x4c0b20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbdd67750, 4)` | Floating-point addition |
| 774 | `0x4c0b24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 775 | `0x4c0b28` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 776 | `0x4c0b2c` | **CBRANCH** | `` | `(ram, 0x4c0b30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 777 | `0x4c0b2c` | **COPY** | `(unique, 0x1000109f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 778 | `0x4c0b2c` | **COPY** | `(unique, 0x100010a3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 779 | `0x4c0b30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000109f, 4), (unique, 0x100010a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x4c0b34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 781 | `0x4c0b38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 782 | `0x4c0b38` | **CBRANCH** | `` | `(ram, 0x4c0adc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 783 | `0x4c0b44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 784 | `0x4c0b50` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 785 | `0x4c0b54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c77, 8)` | Load value from memory address |
| 786 | `0x4c0b54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 787 | `0x4c0b54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4c0b54` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4c0b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x4c0b54` | **PTRADD** | `(unique, 0x10000607, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x4c0b54` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x4c0b54` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x4c0b54` | **PTRADD** | `(unique, 0x10000627, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x4c0b54` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x10000627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x4c0b54` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x1000061f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x4c0b54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000060f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x4c0b54` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x1000062f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x4c0b54` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(unique, 0x100009ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x4c0b54` | **PTRSUB** | `(unique, 0x10000c7f, 8)` | `(unique, 0x10000a0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x4c0b54` | **PTRSUB** | `(unique, 0x10000e1f, 8)` | `(unique, 0x10000c7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x4c0b54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e1f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x4c0b58` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 827 | `0x4c0b60` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x4c0b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x4c0b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x4c0b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x4c0b70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x4c0b74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x4c0b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x4c0b7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x4c0b88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321390, 8), (register, 0x5000, 4), (register, 0x4000, 8), (un...` | Direct function call |
| 836 | `0x4c0b88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4c0b88` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4c0b88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4c0b88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4c0b8c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 862 | `0x4c0b8c` | **CBRANCH** | `` | `(ram, 0x4c0bb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 863 | `0x4c0b90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 864 | `0x4c0b94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 865 | `0x4c0b98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dd67750, 4)` | Floating-point addition |
| 866 | `0x4c0b9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 867 | `0x4c0ba4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point less-than-or-equal |
| 868 | `0x4c0ba4` | **CBRANCH** | `` | `(ram, 0x4c0ba8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 869 | `0x4c0ba4` | **COPY** | `(unique, 0x100010a7, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 870 | `0x4c0ba4` | **COPY** | `(unique, 0x100010ab, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 871 | `0x4c0ba8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100010a7, 4), (unique, 0x100010ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x4c0bac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 873 | `0x4c0bb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 874 | `0x4c0bb0` | **CBRANCH** | `` | `(ram, 0x4c0b54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 875 | `0x4c0bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 876 | `0x4c0bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 877 | `0x4c0bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 878 | `0x4c0bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 879 | `0x4c0bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 880 | `0x4c0bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 881 | `0x4c0bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar18 | (register, 0x5040, 4) | ? | — | 4969 | 5009 | 40 |
| uVar17 | (register, 0x5024, 4) | ? | — | 4965 | 5008 | 43 |
| uVar20 | (register, 0x5044, 4) | ? | — | 4970 | 5010 | 40 |
| fVar19 | (register, 0x5000, 4) | ? | — | 739 | 3773 | 3034 |
| fVar19 | (register, 0x5000, 4) | ? | — | 728 | 3773 | 3045 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1407 | 3773 | 2366 |
| fVar19 | (register, 0x5040, 4) | ? | — | 332 | 364 | 32 |
| fVar19 | (register, 0x5140, 4) | ? | — | 1025 | 3739 | 2714 |
| uVar14 | (register, 0x5004, 4) | ? | — | 4980 | 5012 | 32 |
| uVar13 | (register, 0x5004, 4) | ? | — | 4956 | 5007 | 51 |
| fVar16 | (register, 0x5020, 4) | ? | — | 338 | 359 | 21 |
| fVar16 | (register, 0x5040, 4) | ? | — | 674 | 713 | 39 |
| fVar16 | (register, 0x5120, 4) | ? | — | 1019 | 3739 | 2720 |
| uVar15 | (register, 0x5020, 4) | ? | — | 4964 | 5006 | 42 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1145 | 4991 | 3846 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1318 | 4993 | 3675 |
| fVar22 | (register, 0x5040, 4) | ? | — | 979 | 1030 | 51 |
| fVar22 | (register, 0x5064, 4) | ? | — | 302 | 695 | 393 |
| fVar21 | (register, 0x5020, 4) | ? | — | 973 | 1035 | 62 |
| fVar21 | (register, 0x5060, 4) | ? | — | 301 | 713 | 412 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1037 | 1299 | 262 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 433 | 1605 | 1172 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 519 | 1609 | 1090 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 592 | 4158 | 3566 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 654 | 1617 | 963 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 765 | 1621 | 856 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 825 | 1625 | 800 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 897 | 3985 | 3088 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 959 | 1633 | 674 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1788 | 4960 | 3172 |
| pCVar2 | (unique, 0x1000107f, 8) | ? | — | 1788 | 4986 | 3198 |
| pCVar2 | (unique, 0x10001087, 8) | ? | — | 1788 | 4987 | 3199 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1790 | 4951 | 3161 |
| pCVar1 | (unique, 0x1000108f, 8) | ? | — | 1790 | 4988 | 3198 |
| pCVar1 | (unique, 0x10001097, 8) | ? | — | 1790 | 4989 | 3199 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1126 | 1129 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1299 | 1302 | 3 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 88 | 3765 | 3677 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 48 | 3765 | 3717 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 81 | 3765 | 3684 |
| uVar10 | (register, 0x5000, 4) | ? | — | 4955 | 5005 | 50 |
| piVar9 | (register, 0x40c0, 8) | ? | — | 545 | 4771 | 4226 |
| uVar12 | (register, 0x5000, 4) | ? | — | 4979 | 5011 | 32 |
| fVar11 | (unique, 0x100001a3, 4) | ? | — | 412 | 4482 | 4070 |
| fVar11 | (unique, 0x1000109f, 4) | ? | — | 3675 | 4990 | 1315 |
| fVar11 | (unique, 0x100010a3, 4) | ? | — | 3675 | 4991 | 1316 |
| fVar11 | (unique, 0x100010a7, 4) | ? | — | 3723 | 4992 | 1269 |
| fVar11 | (unique, 0x100010ab, 4) | ? | — | 3723 | 4993 | 1270 |
| fVar11 | (register, 0x5000, 4) | ? | — | 311 | 3782 | 3471 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1126 | 3674 | 2548 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1007 | 3674 | 2667 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1192 | 3675 | 2483 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1299 | 3722 | 2423 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1198 | 3722 | 2524 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1366 | 3723 | 2357 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1476 | 4482 | 3006 |
| fVar11 | (register, 0x5020, 4) | ? | — | 572 | 3555 | 2983 |
| fVar11 | (register, 0x5020, 4) | ? | — | 561 | 3555 | 2994 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1445 | 3555 | 2110 |
| fVar11 | (register, 0x5020, 4) | ? | — | 680 | 695 | 15 |
| fVar11 | (register, 0x5020, 4) | ? | — | 877 | 3638 | 2761 |
| fVar11 | (register, 0x5020, 4) | ? | — | 866 | 3638 | 2772 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1386 | 3638 | 2252 |
| fVar11 | (register, 0x5040, 4) | ? | — | 401 | 4482 | 4081 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 229 | 4967 | 4738 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 662 | 4977 | 4315 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 69 | 74 | 5 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 1141 | 3707 | 2566 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 1314 | 3746 | 2432 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 1314 | 3746 | 2432 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 3746 | 3747 | 1 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 1141 | 3707 | 2566 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 3707 | 3708 | 1 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 227 | 4532 | 4305 |
| local_110 | (register, 0x5000, 4) | ? | — | 951 | 3851 | 2900 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | ? | — | 3851 | 3856 | 5 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | ? | — | 3852 | 3856 | 4 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | ? | — | 3852 | 3856 | 4 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | ? | — | 3853 | 3855 | 2 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | ? | — | 3853 | 3855 | 2 |
| local_f0 | (register, 0x5000, 4) | ? | — | 1625 | 3925 | 2300 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3925 | 3926 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3926 | 3931 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3927 | 3931 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3927 | 3931 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3928 | 3930 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3928 | 3930 | 2 |
| local_100 | (register, 0x5000, 4) | ? | — | 1633 | 3886 | 2253 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3882 | 3886 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3882 | 3886 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3883 | 3885 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3883 | 3885 | 2 |
| local_d0 | (register, 0x5000, 4) | ? | — | 646 | 4020 | 3374 |
| local_d0 | (register, 0x5020, 4) | ? | — | 1620 | 4022 | 2402 |
| local_d0 | (register, 0x5020, 4) | ? | — | 3606 | 4021 | 415 |
| local_d0 | (register, 0x5020, 4) | ? | — | 744 | 3606 | 2862 |
| local_d0 | (register, 0x5020, 4) | ? | — | 1423 | 3606 | 2183 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 4020 | 4020 | 0 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 4021 | 4021 | 0 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 4022 | 4023 | 1 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 4023 | 4024 | 1 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 4024 | 4029 | 5 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 4025 | 4029 | 4 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 4025 | 4029 | 4 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 4026 | 4028 | 2 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 4026 | 4028 | 2 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | ? | — | 3992 | 4981 | 989 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | ? | — | 3992 | 3992 | 0 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | ? | — | 3983 | 3993 | 10 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | ? | — | 3993 | 3993 | 0 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | ? | — | 3985 | 3994 | 9 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | ? | — | 3994 | 3999 | 5 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | ? | — | 3995 | 3999 | 4 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | ? | — | 3995 | 3999 | 4 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | ? | — | 3996 | 3998 | 2 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | ? | — | 3996 | 3998 | 2 |
| local_c0 | (register, 0x5000, 4) | ? | — | 1617 | 4051 | 2434 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4051 | 4052 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4052 | 4053 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4053 | 4054 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4054 | 4059 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4055 | 4059 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4055 | 4059 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4056 | 4058 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4056 | 4058 | 2 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4161 | 4971 | 810 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4161 | 4161 | 0 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4156 | 4162 | 6 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4162 | 4162 | 0 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4158 | 4163 | 5 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4163 | 4164 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4164 | 4165 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4165 | 4166 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4166 | 4167 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4167 | 4172 | 5 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4168 | 4172 | 4 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4168 | 4172 | 4 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4169 | 4171 | 2 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | ? | — | 4169 | 4171 | 2 |
| local_b0 | (register, 0x5000, 4) | ? | — | 1609 | 4094 | 2485 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4094 | 4095 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4095 | 4096 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4096 | 4097 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4097 | 4098 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4098 | 4099 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4099 | 4104 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4100 | 4104 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4100 | 4104 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4101 | 4103 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4101 | 4103 | 2 |
| local_90 | (register, 0x5000, 4) | ? | — | 1492 | 4204 | 2712 |
| local_90 | (register, 0x5020, 4) | ? | — | 1604 | 4192 | 2588 |
| local_90 | (register, 0x5020, 4) | ? | — | 417 | 4204 | 3787 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4191 | 4204 | 13 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4191 | 4191 | 0 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4192 | 4193 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4193 | 4194 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4194 | 4195 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4195 | 4196 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4196 | 4197 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4197 | 4198 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4198 | 4203 | 5 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4199 | 4203 | 4 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4199 | 4203 | 4 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4200 | 4202 | 2 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4200 | 4202 | 2 |
| pVehicle | (register, 0x4008, 8) | ? | — | 220 | 4605 | 4385 |
| pEntity | (register, 0x4000, 8) | ? | — | 123 | 4994 | 4871 |
| pRightAngle | (register, 0x4018, 8) | ? | — | 1198 | 1366 | 168 |
| pLeftAngle | (register, 0x4010, 8) | ? | — | 1007 | 1192 | 185 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pEntity | CEntity * | 1 |
| pRightAngle | float * | 1 |
| pLeftAngle | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x5000, 4) | 0x4c09a8 | FLOAT_ADD@0x4c0984 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4c0794 | PTRSUB@0x4c079c, PTRSUB@0x4c079c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4c0788 | PTRSUB@0x4c0798, PTRSUB@0x4c0798 |
| cVar3 | (unique, 0x4a100, 1) | 0x4c06dc | INT_EQUAL@0x4c06dc, INT_EQUAL@0x4c06e4, INT_EQUAL@0x4c06ec |
| fVar11 | (unique, 0x100001a3, 4) | 0x4c083c | FLOAT_ADD@0x4c0800 |
| fVar11 | (register, 0x5000, 4) | 0x4c0adc | CALL@0x4c0b10 |
| fVar11 | (register, 0x5000, 4) | 0x4c0b30 | MULTIEQUAL@0x4c0adc, STORE@0x4c0b34 |
| fVar11 | (register, 0x5000, 4) | 0x4c0b54 | CALL@0x4c0b88 |
| fVar11 | (register, 0x5000, 4) | 0x4c0ba8 | MULTIEQUAL@0x4c0b54, STORE@0x4c0bac |
| fVar11 | (register, 0x5020, 4) | 0x4c08e8 | FLOAT_ADD@0x4c08e8 |
| fVar11 | (register, 0x5020, 4) | 0x4c0a38 | FLOAT_ADD@0x4c0a38 |
| iVar8 | (register, 0x40a8, 4) | 0x4c0b54 | INT_ADD@0x4c0b94 |
| iVar8 | (register, 0x40b0, 4) | 0x4c0adc | INT_ADD@0x4c0b1c |
| local_110 | (stack, 0xfffffffffffffef4, 4) | 0x4c0adc | INDIRECT@0x4c0b10 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | 0x4c0b54 | INDIRECT@0x4c0b88 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x4c0adc | INDIRECT@0x4c0b10 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x4c0b54 | INDIRECT@0x4c0b88 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4c0adc | INDIRECT@0x4c0b10 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4c0b54 | INDIRECT@0x4c0b88 |
| local_d0 | (register, 0x5020, 4) | 0x4c09a8 | INDIRECT@0x4c09b4 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | 0x4c0adc | INDIRECT@0x4c0b10 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | 0x4c0b54 | INDIRECT@0x4c0b88 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | 0x4c0adc | INDIRECT@0x4c0b10 |
| local_e0 | (stack, 0xffffffffffffff24, 8) | 0x4c0b54 | INDIRECT@0x4c0b88 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4c0adc | INDIRECT@0x4c0b10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4c0b54 | INDIRECT@0x4c0b88 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x4c0adc | INDIRECT@0x4c0b10 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x4c0b54 | INDIRECT@0x4c0b88 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4c0adc | INDIRECT@0x4c0b10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4c0b54 | INDIRECT@0x4c0b88 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4c083c | INDIRECT@0x4c0844 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4c0adc | INDIRECT@0x4c0b10 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4c0b54 | INDIRECT@0x4c0b88 |

### SSA Def-Use Graph

Nodes: 170 | Edges: 436

## Decompiler AST

Nodes: 1814 | Edges: 1813

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c0680 | — |
| block_1 | BlockNode | B1 | 0x4c06c4 | — |
| block_2 | BlockNode | B2 | 0x4c0bb4 | — |
| block_3 | BlockNode | B3 | 0x4c06d8 | — |
| block_4 | BlockNode | B4 | 0x4c06dc | — |
| block_5 | BlockNode | B5 | 0x4c072c | — |
| block_6 | BlockNode | B6 | 0x4c073c | — |
| block_7 | BlockNode | B7 | 0x4c0744 | — |
| block_8 | BlockNode | B8 | 0x4c0bb4 | — |
| block_9 | BlockNode | B9 | 0x4c06e4 | — |
| block_10 | BlockNode | B10 | 0x4c0704 | — |
| block_11 | BlockNode | B11 | 0x4c0bb4 | — |
| block_12 | BlockNode | B12 | 0x4c0710 | — |
| block_13 | BlockNode | B13 | 0x4c0720 | — |
| block_14 | BlockNode | B14 | 0x4c0bb4 | — |
| block_15 | BlockNode | B15 | 0x4c06ec | — |
| block_16 | BlockNode | B16 | 0x4c06f4 | — |
| block_17 | BlockNode | B17 | 0x4c0bb4 | — |
| block_18 | BlockNode | B18 | 0x4c0754 | — |
| block_19 | BlockNode | B19 | 0x4c0764 | — |
| block_20 | BlockNode | B20 | 0x4c0770 | — |
| block_21 | BlockNode | B21 | 0x4c0788 | — |
| block_22 | BlockNode | B22 | 0x4c0788 | — |
| block_23 | BlockNode | B23 | 0x4c0794 | — |
| block_24 | BlockNode | B24 | 0x4c0794 | — |
| block_25 | BlockNode | B25 | 0x4c07b8 | — |
| block_26 | BlockNode | B26 | 0x4c0810 | — |
| block_27 | BlockNode | B27 | 0x4c07d4 | — |
| block_28 | BlockNode | B28 | 0x4c083c | — |
| block_29 | BlockNode | B29 | 0x4c08d4 | — |
| block_30 | BlockNode | B30 | 0x4c08b8 | — |
| block_31 | BlockNode | B31 | 0x4c08e8 | — |
| block_32 | BlockNode | B32 | 0x4c0990 | — |
| block_33 | BlockNode | B33 | 0x4c0970 | — |
| block_34 | BlockNode | B34 | 0x4c09a8 | — |
| block_35 | BlockNode | B35 | 0x4c0a24 | — |
| block_36 | BlockNode | B36 | 0x4c0a08 | — |
| block_37 | BlockNode | B37 | 0x4c0a38 | — |
| block_38 | BlockNode | B38 | 0x4c0adc | — |
| block_39 | BlockNode | B39 | 0x4c0b18 | — |
| block_40 | BlockNode | B40 | 0x4c0b2c | — |
| block_41 | BlockNode | B41 | 0x4c0b30 | — |
| block_42 | BlockNode | B42 | 0x4c0b3c | — |
| block_43 | BlockNode | B43 | 0x4c0b54 | — |
| block_44 | BlockNode | B44 | 0x4c0bb4 | — |
| block_45 | BlockNode | B45 | 0x4c0b90 | — |
| block_46 | BlockNode | B46 | 0x4c0ba4 | — |
| block_47 | BlockNode | B47 | 0x4c0ba8 | — |
| block_48 | BlockNode | B48 | 0x4c0bb4 | — |
| stmt_0 | StmtNode | load | 0x4c06ac | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c06ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000217, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c06ac | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000217, 8), (const, 0x2a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c06bc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c06c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c06dc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4c06cc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c06d0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100010af, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c06d0 | 7 |
| expr_15 | ExprNode | (unique, 0x100010af, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4c06d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x4c0bb4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4c06d8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c06d8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000227, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c06d8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000227, 8), (const, 0x2a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c06dc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x37, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c06dc | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x4c06e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x4c072c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c06e4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x35, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4c06e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4c0704, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c06ec | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4c06f0 | 18 |
| expr_37 | ExprNode | None (ram, 0x4c0754, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4c06f4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c06f4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000237, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c06f4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000237, 8), (const, 0x90, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c06f8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4c06fc | 23 |
| expr_47 | ExprNode | None (ram, 0x4c0754, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x4c0704 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c0704 | 25 |
| expr_51 | ExprNode | (unique, 0x10000247, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c0704 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000247, 8), (const, 0x90, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c0708 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4c070c | 28 |
| expr_57 | ExprNode | None (ram, 0x4c0bb4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4c0710 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c0710 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c0714 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 1) (unique, 0x100010c8, 1), (const, 0x7, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c0714 | 32 |
| expr_65 | ExprNode | (unique, 0x100010c8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c0718 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4c071c | 34 |
| expr_69 | ExprNode | None (ram, 0x4c0754, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4c0720 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c0720 | 36 |
| expr_73 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c0720 | 37 |
| expr_75 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c0720 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000267, 8), (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c0724 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000168, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4c0724 | 40 |
| expr_81 | ExprNode | None (ram, 0x4c0754, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c0724 | 41 |
| expr_83 | ExprNode | (unique, 0x10000167, 1) (unique, 0x100010c9, 1), (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c0724 | 42 |
| expr_85 | ExprNode | (unique, 0x10000168, 1) (unique, 0x10000167, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c0724 | 43 |
| expr_87 | ExprNode | (unique, 0x100010c9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | load | 0x4c072c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c072c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c0730 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 1) (unique, 0x100010b7, 1), (const, 0x7, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c0730 | 47 |
| expr_95 | ExprNode | (unique, 0x100010b7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c0734 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x4c0738 | 49 |
| expr_99 | ExprNode | None (ram, 0x4c0754, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4c073c | 50 |
| expr_101 | ExprNode | (unique, 0x10000ff7, 8) (const, 0x1b1, 4), (unique, 0x10000287, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c073c | 51 |
| expr_103 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c073c | 52 |
| expr_105 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000027f, 8), (const, 0x40, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c0740 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000169, 1), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4c0740 | 54 |
| expr_109 | ExprNode | None (ram, 0x4c0754, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c0740 | 55 |
| expr_111 | ExprNode | (unique, 0x10000169, 1) (unique, 0x100010b8, 8), (const, 0x10000000000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c0740 | 56 |
| expr_113 | ExprNode | (unique, 0x100010b8, 8) (unique, 0x10000ff7, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4c0744 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100010c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c0744 | 58 |
| expr_117 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x12, 8), (const, 0x60... | — | — |
| stmt_118 | StmtNode | assignment | 0x4c0744 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000297, 8), (const, 0x48, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c0744 | 60 |
| expr_121 | ExprNode | (unique, 0x100010c0, 8) (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4c0748 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c0748 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c0748 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a7, 8), (const, 0x90, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c074c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4c0750 | 65 |
| expr_131 | ExprNode | None (ram, 0x4c0bb4, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x4c0754 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c0754 | 67 |
| expr_135 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c0754 | 68 |
| expr_137 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c0754 | 69 |
| expr_139 | ExprNode | (unique, 0x100006af, 8) (unique, 0x100002bf, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c0754 | 70 |
| expr_141 | ExprNode | (unique, 0x10000a1f, 8) (unique, 0x100006af, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c0754 | 71 |
| expr_143 | ExprNode | (unique, 0x10000c8f, 8) (unique, 0x10000a1f, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c0754 | 72 |
| expr_145 | ExprNode | (unique, 0x10000e2f, 8) (unique, 0x10000c8f, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c0754 | 73 |
| expr_147 | ExprNode | (unique, 0x100010d2, 8) (unique, 0x100010ca, 8), (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c0754 | 74 |
| expr_149 | ExprNode | (unique, 0x100010ca, 8) (unique, 0x10000e2f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c0754 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100010d2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c0758 | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c0758 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c0760 | 78 |
| expr_157 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x4c0760 | 79 |
| expr_159 | ExprNode | None (ram, 0x4c0770, 1), (unique, 0x1d00, 1) | — | — |
| stmt_160 | StmtNode | load | 0x4c0764 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100010da, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c0764 | 81 |
| expr_163 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c0764 | 82 |
| expr_165 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c0764 | 83 |
| expr_167 | ExprNode | (unique, 0x100006bf, 8) (unique, 0x100002d7, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c0764 | 84 |
| expr_169 | ExprNode | (unique, 0x10000a2f, 8) (unique, 0x100006bf, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c0764 | 85 |
| expr_171 | ExprNode | (unique, 0x10000c9f, 8) (unique, 0x10000a2f, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c0764 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c9f, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c0764 | 87 |
| expr_175 | ExprNode | (unique, 0x100010da, 8) (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c0768 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4c076c | 89 |
| expr_179 | ExprNode | None (ram, 0x4c0bb4, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x4c0770 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c0770 | 91 |
| expr_183 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c0770 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e7, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4c0774 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c0774 | 94 |
| expr_189 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c0774 | 95 |
| expr_191 | ExprNode | (unique, 0x100006d7, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c0774 | 96 |
| expr_193 | ExprNode | (unique, 0x10000a3f, 8) (unique, 0x100006d7, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c0774 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a3f, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c0778 | 98 |
| expr_197 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c0778 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000307, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c077c | 100 |
| expr_201 | ExprNode | (unique, 0x10000317, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c077c | 101 |
| expr_203 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c077c | 102 |
| expr_205 | ExprNode | (unique, 0x10000a4f, 8) (unique, 0x100006ef, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c077c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a4f, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c0780 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c0784 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x4c0788 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c0788 | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000108f, 8), (unique, 0x10001097, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c0788 | 108 |
| expr_217 | ExprNode | (unique, 0x1000108f, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c0788 | 109 |
| expr_219 | ExprNode | (unique, 0x10001097, 8) (unique, 0x100010e2, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c0788 | 110 |
| expr_221 | ExprNode | (unique, 0x100010e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c078c | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c0790 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x4c0794 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c0794 | 114 |
| expr_229 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000107f, 8), (unique, 0x10001087, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c0794 | 115 |
| expr_231 | ExprNode | (unique, 0x1000107f, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c0794 | 116 |
| expr_233 | ExprNode | (unique, 0x10001087, 8) (unique, 0x100010ea, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c0794 | 117 |
| expr_235 | ExprNode | (unique, 0x100010ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c0798 | 118 |
| expr_237 | ExprNode | (unique, 0x10000fff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c0798 | 119 |
| expr_239 | ExprNode | (unique, 0x10001007, 8) (unique, 0x10000fff, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c0798 | 120 |
| expr_241 | ExprNode | (unique, 0x1000100f, 8) (unique, 0x10001007, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c0798 | 121 |
| expr_243 | ExprNode | (unique, 0x10001017, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c0798 | 122 |
| expr_245 | ExprNode | (unique, 0x1000101f, 8) (unique, 0x10001017, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c0798 | 123 |
| expr_247 | ExprNode | (unique, 0x10001027, 8) (unique, 0x1000101f, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x4c0798 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000100f, 8) | — | — |
| stmt_250 | StmtNode | load | 0x4c0798 | 125 |
| expr_251 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10001027, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c079c | 126 |
| expr_253 | ExprNode | (unique, 0x1000102f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c079c | 127 |
| expr_255 | ExprNode | (unique, 0x10001037, 8) (unique, 0x1000102f, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c079c | 128 |
| expr_257 | ExprNode | (unique, 0x1000103f, 8) (unique, 0x10001037, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c079c | 129 |
| expr_259 | ExprNode | (unique, 0x10001047, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c079c | 130 |
| expr_261 | ExprNode | (unique, 0x1000104f, 8) (unique, 0x10001047, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c079c | 131 |
| expr_263 | ExprNode | (unique, 0x10001057, 8) (unique, 0x1000104f, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x4c079c | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000103f, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4c079c | 133 |
| expr_267 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10001057, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c07a0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000105f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c07a0 | 135 |
| expr_271 | ExprNode | (unique, 0x10001067, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4c07a0 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000105f, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4c07a0 | 137 |
| expr_275 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10001067, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c07a4 | 138 |
| expr_277 | ExprNode | (register, 0x5060, 4) (unique, 0x100010f2, 4), (unique, 0x100010f6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c07a4 | 139 |
| expr_279 | ExprNode | (register, 0x5064, 4) (unique, 0x100010fa, 4), (unique, 0x100010fe, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c07a4 | 140 |
| expr_281 | ExprNode | (unique, 0x100010f2, 4) (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c07a4 | 141 |
| expr_283 | ExprNode | (unique, 0x100010f6, 4) (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c07a4 | 142 |
| expr_285 | ExprNode | (unique, 0x100010fa, 4) (register, 0x5004, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c07a4 | 143 |
| expr_287 | ExprNode | (unique, 0x100010fe, 4) (register, 0x5024, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c07a8 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x10001102, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c07a8 | 145 |
| expr_291 | ExprNode | (register, 0x5004, 4) (register, 0x5064, 4), (unique, 0x10001106, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c07a8 | 146 |
| expr_293 | ExprNode | (unique, 0x10001102, 4) (register, 0x5040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c07a8 | 147 |
| expr_295 | ExprNode | (unique, 0x10001106, 4) (register, 0x5044, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c07ac | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c07b0 | 149 |
| expr_299 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x4c07b4 | 150 |
| expr_301 | ExprNode | None (ram, 0x4c0bb4, 1), (register, 0x100, 1) | — | — |
| stmt_302 | StmtNode | load | 0x4c07b8 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000034f, 8) | — | — |
| stmt_304 | StmtNode | load | 0x4c07b8 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c07b8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c07b8 | 154 |
| expr_309 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c07c8 | 155 |
| expr_311 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5064, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c07cc | 156 |
| expr_313 | ExprNode | (unique, 0x17d600, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c07cc | 157 |
| expr_315 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (unique, 0x17d600, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x4c07d0 | 158 |
| expr_317 | ExprNode | None (ram, 0x4c0810, 1), (unique, 0x10000176, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c07d0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000176, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | load | 0x4c07d8 | 160 |
| expr_321 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c07d8 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (unique, 0x4c500, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c07d8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c07d8 | 163 |
| expr_327 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c07d8 | 164 |
| expr_329 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000070f, 8), (const, 0x32, 8) | — | — |
| stmt_330 | StmtNode | load | 0x4c07e0 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c07e0 | 166 |
| expr_333 | ExprNode | (unique, 0x100001a7, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c07e0 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_336 | StmtNode | load | 0x4c07f0 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c07f0 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4c07f8 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000f57, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c07f8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000727, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c07f8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000a67, 8) (unique, 0x10000727, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c07f8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000cbf, 8) (unique, 0x10000a67, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c07f8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000e47, 8) (unique, 0x10000cbf, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c07f8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000f57, 8) (unique, 0x10000e47, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | load | 0x4c07fc | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c07fc | 177 |
| expr_355 | ExprNode | (unique, 0x1000072f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c07fc | 178 |
| expr_357 | ExprNode | (unique, 0x10000a6f, 8) (unique, 0x1000072f, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c07fc | 179 |
| expr_359 | ExprNode | (unique, 0x10000cc7, 8) (unique, 0x10000a6f, 8), (const, 0xc, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c07fc | 180 |
| expr_361 | ExprNode | (unique, 0x10000e4f, 8) (unique, 0x10000cc7, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c07fc | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000e4f, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c0800 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x100001a3, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c0804 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x4c080c | 184 |
| expr_369 | ExprNode | None (ram, 0x4c083c, 1) | — | — |
| stmt_370 | StmtNode | load | 0x4c0814 | 185 |
| expr_371 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c0814 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (unique, 0x4c500, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c0814 | 187 |
| expr_375 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c0814 | 188 |
| expr_377 | ExprNode | (unique, 0x1000073f, 8) (unique, 0x1000037f, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c0814 | 189 |
| expr_379 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000073f, 8), (const, 0x32, 8) | — | — |
| stmt_380 | StmtNode | load | 0x4c081c | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c081c | 191 |
| expr_383 | ExprNode | (unique, 0x100001af, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c081c | 192 |
| expr_385 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_386 | StmtNode | load | 0x4c0828 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c0828 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | load | 0x4c082c | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000f67, 8) | — | — |
| stmt_392 | StmtNode | load | 0x4c082c | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c082c | 197 |
| expr_395 | ExprNode | (unique, 0x10000757, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c082c | 198 |
| expr_397 | ExprNode | (unique, 0x1000075f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c082c | 199 |
| expr_399 | ExprNode | (unique, 0x10000a87, 8) (unique, 0x10000757, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c082c | 200 |
| expr_401 | ExprNode | (unique, 0x10000a8f, 8) (unique, 0x1000075f, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c082c | 201 |
| expr_403 | ExprNode | (unique, 0x10000cd7, 8) (unique, 0x10000a87, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c082c | 202 |
| expr_405 | ExprNode | (unique, 0x10000cdf, 8) (unique, 0x10000a8f, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c082c | 203 |
| expr_407 | ExprNode | (unique, 0x10000e5f, 8) (unique, 0x10000cd7, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c082c | 204 |
| expr_409 | ExprNode | (unique, 0x10000e67, 8) (unique, 0x10000cdf, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c082c | 205 |
| expr_411 | ExprNode | (unique, 0x10000f67, 8) (unique, 0x10000e5f, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c082c | 206 |
| expr_413 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000e67, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c0834 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c083c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c083c | 209 |
| expr_419 | ExprNode | (unique, 0x100001a3, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c083c | 210 |
| expr_421 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c083c | 211 |
| expr_423 | ExprNode | (unique, 0x100003a7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c083c | 212 |
| expr_425 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x100003a7, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c083c | 213 |
| expr_427 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000076f, 8), (const, 0x32, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c0840 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | call | 0x4c0844 | 215 |
| expr_431 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_432 | StmtNode | assignment | 0x4c0844 | 216 |
| expr_433 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c0844 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c0844 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c0844 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1b1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c0844 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c0844 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1b1, 4) | — | — |
| stmt_444 | StmtNode | load | 0x4c0854 | 222 |
| expr_445 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c0854 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c0854 | 224 |
| expr_449 | ExprNode | (unique, 0x100003b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c06ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4c06ac | (unique, 0x10000217, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x10000217, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x4c06ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000217, 8), (const, 0x2a, 8) | inferred |
| 3 | 0x4c06bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 4 | 0x4c06c0 | if ((register, 0x108, 1)) goto (ram, 0x4c06dc, 1) |  | (ram, 0x4c06dc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4c06cc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 6 | 0x4c06d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100010af, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100010af, 8) | inferred |
| 7 | 0x4c06d0 | (unique, 0x100010af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100010af, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x4c06d4 | if ((register, 0x108, 1)) goto (ram, 0x4c0bb4, 1) |  | (ram, 0x4c0bb4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4c06d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x4c06d8 | (unique, 0x10000227, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x10000227, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 11 | 0x4c06d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000227, 8), (const, 0x2a, 8) | inferred |
| 12 | 0x4c06dc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x37, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x37, 1) | inferred |
| 13 | 0x4c06dc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 14 | 0x4c06e0 | if ((register, 0x108, 1)) goto (ram, 0x4c072c, 1) |  | (ram, 0x4c072c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4c06e4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x35, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x35, 1) | inferred |
| 16 | 0x4c06e8 | if ((register, 0x108, 1)) goto (ram, 0x4c0704, 1) |  | (ram, 0x4c0704, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4c06ec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 18 | 0x4c06f0 | if ((register, 0x108, 1)) goto (ram, 0x4c0754, 1) |  | (ram, 0x4c0754, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4c06f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4c06f4 | (unique, 0x10000237, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x10000237, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 21 | 0x4c06f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000237, 8), (const, 0x90, 8) | inferred |
| 22 | 0x4c06f8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4c06fc | if ((register, 0x108, 1)) goto (ram, 0x4c0754, 1) |  | (ram, 0x4c0754, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4c0704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4c0704 | (unique, 0x10000247, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x10000247, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 26 | 0x4c0704 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000247, 8), (const, 0x90, 8) | inferred |
| 27 | 0x4c0708 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x4c070c | if ((register, 0x108, 1)) goto (ram, 0x4c0bb4, 1) |  | (ram, 0x4c0bb4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4c0710 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x4c0710 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 31 | 0x4c0714 | (unique, 0x24300, 1) = int_and((unique, 0x100010c8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100010c8, 1), (const, 0x7, 1) | inferred |
| 32 | 0x4c0714 | (unique, 0x100010c8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100010c8, 1) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x4c0718 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 34 | 0x4c071c | if ((register, 0x108, 1)) goto (ram, 0x4c0754, 1) |  | (ram, 0x4c0754, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4c0720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x4c0720 | (unique, 0x1000025f, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 37 | 0x4c0720 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x28, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x28, 8) | inferred |
| 38 | 0x4c0720 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000267, 8), (const, 0x3, 8) | inferred |
| 39 | 0x4c0724 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000168, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000168, 1), (const, 0x0, 1) | inferred |
| 40 | 0x4c0724 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c0754, 1) |  | (ram, 0x4c0754, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x4c0724 | (unique, 0x10000167, 1) = int_right((unique, 0x100010c9, 1), (const, 0x3, 4)) | (unique, 0x10000167, 1) | (unique, 0x100010c9, 1), (const, 0x3, 4) | inferred |
| 42 | 0x4c0724 | (unique, 0x10000168, 1) = int_and((unique, 0x10000167, 1), (const, 0x1, 1)) | (unique, 0x10000168, 1) | (unique, 0x10000167, 1), (const, 0x1, 1) | inferred |
| 43 | 0x4c0724 | (unique, 0x100010c9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100010c9, 1) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x4c072c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x4c072c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 46 | 0x4c0730 | (unique, 0x24300, 1) = int_and((unique, 0x100010b7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100010b7, 1), (const, 0x7, 1) | inferred |
| 47 | 0x4c0730 | (unique, 0x100010b7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100010b7, 1) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x4c0734 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 49 | 0x4c0738 | if ((register, 0x108, 1)) goto (ram, 0x4c0754, 1) |  | (ram, 0x4c0754, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4c073c | (unique, 0x10000ff7, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ff7, 8) | (const, 0x1b1, 4), (unique, 0x10000287, 8) | exact |
| 51 | 0x4c073c | (unique, 0x1000027f, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 52 | 0x4c073c | (unique, 0x10000287, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x40, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000027f, 8), (const, 0x40, 8) | inferred |
| 53 | 0x4c0740 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000169, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000169, 1), (const, 0x0, 8) | inferred |
| 54 | 0x4c0740 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c0754, 1) |  | (ram, 0x4c0754, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x4c0740 | (unique, 0x10000169, 1) = int_and((unique, 0x100010b8, 8), (const, 0x10000000000, 8)) | (unique, 0x10000169, 1) | (unique, 0x100010b8, 8), (const, 0x10000000000, 8) | inferred |
| 56 | 0x4c0740 | (unique, 0x100010b8, 8) = cast((unique, 0x10000ff7, 8)) | (unique, 0x100010b8, 8) | (unique, 0x10000ff7, 8) | inferred |
| 57 | 0x4c0744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100010c0, 8) | exact |
| 58 | 0x4c0744 | (unique, 0x10000297, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 59 | 0x4c0744 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000297, 8), (const, 0x48, 8) | inferred |
| 60 | 0x4c0744 | (unique, 0x100010c0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100010c0, 8) | (unique, 0xc200, 8) | inferred |
| 61 | 0x4c0748 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x4c0748 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 63 | 0x4c0748 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a7, 8), (const, 0x90, 8) | inferred |
| 64 | 0x4c074c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 65 | 0x4c0750 | if ((register, 0x108, 1)) goto (ram, 0x4c0bb4, 1) |  | (ram, 0x4c0bb4, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4c0754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x4c0754 | (unique, 0x100002b7, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 68 | 0x4c0754 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4c0754 | (unique, 0x100006af, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x8, 8)) | (unique, 0x100006af, 8) | (unique, 0x100002bf, 8), (const, 0x8, 8) | inferred |
| 70 | 0x4c0754 | (unique, 0x10000a1f, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x0, 8)) | (unique, 0x10000a1f, 8) | (unique, 0x100006af, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4c0754 | (unique, 0x10000c8f, 8) = ptrsub((unique, 0x10000a1f, 8), (const, 0x0, 8)) | (unique, 0x10000c8f, 8) | (unique, 0x10000a1f, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4c0754 | (unique, 0x10000e2f, 8) = ptrsub((unique, 0x10000c8f, 8), (const, 0x0, 8)) | (unique, 0x10000e2f, 8) | (unique, 0x10000c8f, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4c0754 | (unique, 0x100010d2, 8) = (unique, 0x100010ca, 8) + (const, 0x2, 8) | (unique, 0x100010d2, 8) | (unique, 0x100010ca, 8), (const, 0x2, 8) | exact |
| 74 | 0x4c0754 | (unique, 0x100010ca, 8) = cast((unique, 0x10000e2f, 8)) | (unique, 0x100010ca, 8) | (unique, 0x10000e2f, 8) | inferred |
| 75 | 0x4c0754 | (unique, 0xbc00, 8) = cast((unique, 0x100010d2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010d2, 8) | inferred |
| 76 | 0x4c0758 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1b, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1b, 4) | exact |
| 77 | 0x4c0758 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 78 | 0x4c0760 | (unique, 0x1d00, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 79 | 0x4c0760 | if ((unique, 0x1d00, 1)) goto (ram, 0x4c0770, 1) |  | (ram, 0x4c0770, 1), (unique, 0x1d00, 1) | inferred |
| 80 | 0x4c0764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100010da, 8) | exact |
| 81 | 0x4c0764 | (unique, 0x100002cf, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 82 | 0x4c0764 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4c0764 | (unique, 0x100006bf, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x8, 8)) | (unique, 0x100006bf, 8) | (unique, 0x100002d7, 8), (const, 0x8, 8) | inferred |
| 84 | 0x4c0764 | (unique, 0x10000a2f, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x0, 8)) | (unique, 0x10000a2f, 8) | (unique, 0x100006bf, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4c0764 | (unique, 0x10000c9f, 8) = ptrsub((unique, 0x10000a2f, 8), (const, 0x0, 8)) | (unique, 0x10000c9f, 8) | (unique, 0x10000a2f, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4c0764 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c9f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c9f, 8), (const, 0x8, 8) | inferred |
| 87 | 0x4c0764 | (unique, 0x100010da, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100010da, 8) | (unique, 0xc200, 8) | inferred |
| 88 | 0x4c0768 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 89 | 0x4c076c | if ((register, 0x108, 1)) goto (ram, 0x4c0bb4, 1) |  | (ram, 0x4c0bb4, 1), (register, 0x108, 1) | inferred |
| 90 | 0x4c0770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x4c0770 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4c0770 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e7, 8), (const, 0x18, 8) | inferred |
| 93 | 0x4c0774 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x4c0774 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4c0774 | (unique, 0x100006d7, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100006d7, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4c0774 | (unique, 0x10000a3f, 8) = ptrsub((unique, 0x100006d7, 8), (const, 0x0, 8)) | (unique, 0x10000a3f, 8) | (unique, 0x100006d7, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4c0774 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a3f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a3f, 8), (const, 0x18, 8) | inferred |
| 98 | 0x4c0778 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4c0778 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000307, 8), (const, 0x8, 8) | inferred |
| 100 | 0x4c077c | (unique, 0x10000317, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4c077c | (unique, 0x100006ef, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x100006ef, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4c077c | (unique, 0x10000a4f, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x0, 8)) | (unique, 0x10000a4f, 8) | (unique, 0x100006ef, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4c077c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a4f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a4f, 8), (const, 0x8, 8) | inferred |
| 104 | 0x4c0780 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4c0784 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 106 | 0x4c0788 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x4c0788 | (unique, 0x3b500, 8) = phi((unique, 0x1000108f, 8), (unique, 0x10001097, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000108f, 8), (unique, 0x10001097, 8) | inferred |
| 108 | 0x4c0788 | (unique, 0x1000108f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000108f, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x4c0788 | (unique, 0x10001097, 8) = copy((unique, 0x100010e2, 8)) | (unique, 0x10001097, 8) | (unique, 0x100010e2, 8) | inferred |
| 110 | 0x4c0788 | (unique, 0x100010e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010e2, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x4c078c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 112 | 0x4c0790 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4c0794 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 114 | 0x4c0794 | (unique, 0x3b500, 8) = phi((unique, 0x1000107f, 8), (unique, 0x10001087, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000107f, 8), (unique, 0x10001087, 8) | inferred |
| 115 | 0x4c0794 | (unique, 0x1000107f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000107f, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x4c0794 | (unique, 0x10001087, 8) = copy((unique, 0x100010ea, 8)) | (unique, 0x10001087, 8) | (unique, 0x100010ea, 8) | inferred |
| 117 | 0x4c0794 | (unique, 0x100010ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010ea, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x4c0798 | (unique, 0x10000fff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000fff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4c0798 | (unique, 0x10001007, 8) = ptrsub((unique, 0x10000fff, 8), (const, 0x0, 8)) | (unique, 0x10001007, 8) | (unique, 0x10000fff, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4c0798 | (unique, 0x1000100f, 8) = ptrsub((unique, 0x10001007, 8), (const, 0x0, 8)) | (unique, 0x1000100f, 8) | (unique, 0x10001007, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4c0798 | (unique, 0x10001017, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001017, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4c0798 | (unique, 0x1000101f, 8) = ptrsub((unique, 0x10001017, 8), (const, 0x0, 8)) | (unique, 0x1000101f, 8) | (unique, 0x10001017, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4c0798 | (unique, 0x10001027, 8) = ptrsub((unique, 0x1000101f, 8), (const, 0x4, 8)) | (unique, 0x10001027, 8) | (unique, 0x1000101f, 8), (const, 0x4, 8) | inferred |
| 124 | 0x4c0798 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000100f, 8) | exact |
| 125 | 0x4c0798 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001027, 8) | exact |
| 126 | 0x4c079c | (unique, 0x1000102f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000102f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4c079c | (unique, 0x10001037, 8) = ptrsub((unique, 0x1000102f, 8), (const, 0x0, 8)) | (unique, 0x10001037, 8) | (unique, 0x1000102f, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4c079c | (unique, 0x1000103f, 8) = ptrsub((unique, 0x10001037, 8), (const, 0x0, 8)) | (unique, 0x1000103f, 8) | (unique, 0x10001037, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4c079c | (unique, 0x10001047, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001047, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4c079c | (unique, 0x1000104f, 8) = ptrsub((unique, 0x10001047, 8), (const, 0x0, 8)) | (unique, 0x1000104f, 8) | (unique, 0x10001047, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4c079c | (unique, 0x10001057, 8) = ptrsub((unique, 0x1000104f, 8), (const, 0x4, 8)) | (unique, 0x10001057, 8) | (unique, 0x1000104f, 8), (const, 0x4, 8) | inferred |
| 132 | 0x4c079c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000103f, 8) | exact |
| 133 | 0x4c079c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10001057, 8) | exact |
| 134 | 0x4c07a0 | (unique, 0x1000105f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000105f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 135 | 0x4c07a0 | (unique, 0x10001067, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10001067, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 136 | 0x4c07a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000105f, 8) | exact |
| 137 | 0x4c07a0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10001067, 8) | exact |
| 138 | 0x4c07a4 | (register, 0x5060, 4) = float_sub((unique, 0x100010f2, 4), (unique, 0x100010f6, 4)) | (register, 0x5060, 4) | (unique, 0x100010f2, 4), (unique, 0x100010f6, 4) | inferred |
| 139 | 0x4c07a4 | (register, 0x5064, 4) = float_sub((unique, 0x100010fa, 4), (unique, 0x100010fe, 4)) | (register, 0x5064, 4) | (unique, 0x100010fa, 4), (unique, 0x100010fe, 4) | inferred |
| 140 | 0x4c07a4 | (unique, 0x100010f2, 4) = cast((register, 0x5000, 4)) | (unique, 0x100010f2, 4) | (register, 0x5000, 4) | inferred |
| 141 | 0x4c07a4 | (unique, 0x100010f6, 4) = cast((register, 0x5020, 4)) | (unique, 0x100010f6, 4) | (register, 0x5020, 4) | inferred |
| 142 | 0x4c07a4 | (unique, 0x100010fa, 4) = cast((register, 0x5004, 4)) | (unique, 0x100010fa, 4) | (register, 0x5004, 4) | inferred |
| 143 | 0x4c07a4 | (unique, 0x100010fe, 4) = cast((register, 0x5024, 4)) | (unique, 0x100010fe, 4) | (register, 0x5024, 4) | inferred |
| 144 | 0x4c07a8 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (unique, 0x10001102, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x10001102, 4) | inferred |
| 145 | 0x4c07a8 | (register, 0x5004, 4) = float_mult((register, 0x5064, 4), (unique, 0x10001106, 4)) | (register, 0x5004, 4) | (register, 0x5064, 4), (unique, 0x10001106, 4) | inferred |
| 146 | 0x4c07a8 | (unique, 0x10001102, 4) = cast((register, 0x5040, 4)) | (unique, 0x10001102, 4) | (register, 0x5040, 4) | inferred |
| 147 | 0x4c07a8 | (unique, 0x10001106, 4) = cast((register, 0x5044, 4)) | (unique, 0x10001106, 4) | (register, 0x5044, 4) | inferred |
| 148 | 0x4c07ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 149 | 0x4c07b0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x4c07b4 | if ((register, 0x100, 1)) goto (ram, 0x4c0bb4, 1) |  | (ram, 0x4c0bb4, 1), (register, 0x100, 1) | inferred |
| 151 | 0x4c07b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 152 | 0x4c07b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 153 | 0x4c07b8 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4c07b8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 155 | 0x4c07c8 | (register, 0x5160, 4) = float_mult((register, 0x5020, 4), (register, 0x5064, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5064, 4) | inferred |
| 156 | 0x4c07cc | (unique, 0x17d600, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x17d600, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 157 | 0x4c07cc | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (unique, 0x17d600, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x17d600, 4) | inferred |
| 158 | 0x4c07d0 | if ((unique, 0x10000176, 1)) goto (ram, 0x4c0810, 1) |  | (ram, 0x4c0810, 1), (unique, 0x10000176, 1) | inferred |
| 159 | 0x4c07d0 | (unique, 0x10000176, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000176, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 160 | 0x4c07d8 | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 161 | 0x4c07d8 | (register, 0x4040, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4040, 8) | (unique, 0x4c500, 2) | inferred |
| 162 | 0x4c07d8 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4c07d8 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4c07d8 | (register, 0x40c0, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x32, 8)) | (register, 0x40c0, 8) | (unique, 0x1000070f, 8), (const, 0x32, 8) | inferred |
| 165 | 0x4c07e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 166 | 0x4c07e0 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 167 | 0x4c07e0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 168 | 0x4c07f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x4c07f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 170 | 0x4c07f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000f57, 8) | exact |
| 171 | 0x4c07f8 | (unique, 0x10000727, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4c07f8 | (unique, 0x10000a67, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x10000a67, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4c07f8 | (unique, 0x10000cbf, 8) = ptrsub((unique, 0x10000a67, 8), (const, 0x0, 8)) | (unique, 0x10000cbf, 8) | (unique, 0x10000a67, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4c07f8 | (unique, 0x10000e47, 8) = ptrsub((unique, 0x10000cbf, 8), (const, 0x0, 8)) | (unique, 0x10000e47, 8) | (unique, 0x10000cbf, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4c07f8 | (unique, 0x10000f57, 8) = ptrsub((unique, 0x10000e47, 8), (const, 0x0, 8)) | (unique, 0x10000f57, 8) | (unique, 0x10000e47, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4c07fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x4c07fc | (unique, 0x1000072f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4c07fc | (unique, 0x10000a6f, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x0, 8)) | (unique, 0x10000a6f, 8) | (unique, 0x1000072f, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4c07fc | (unique, 0x10000cc7, 8) = ptrsub((unique, 0x10000a6f, 8), (const, 0xc, 8)) | (unique, 0x10000cc7, 8) | (unique, 0x10000a6f, 8), (const, 0xc, 8) | inferred |
| 180 | 0x4c07fc | (unique, 0x10000e4f, 8) = ptrsub((unique, 0x10000cc7, 8), (const, 0x0, 8)) | (unique, 0x10000e4f, 8) | (unique, 0x10000cc7, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4c07fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e4f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e4f, 8), (const, 0x4, 8) | inferred |
| 182 | 0x4c0800 | (stack, 0xffffffffffffff70, 4) = float_add((unique, 0x100001a3, 4), (const, 0xbe4ccccd, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100001a3, 4), (const, 0xbe4ccccd, 4) | inferred |
| 183 | 0x4c0804 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 184 | 0x4c080c | branch((ram, 0x4c083c, 1)) |  | (ram, 0x4c083c, 1) | inferred |
| 185 | 0x4c0814 | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 186 | 0x4c0814 | (register, 0x4040, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4040, 8) | (unique, 0x4c500, 2) | inferred |
| 187 | 0x4c0814 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4c0814 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4c0814 | (register, 0x40c0, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x32, 8)) | (register, 0x40c0, 8) | (unique, 0x1000073f, 8), (const, 0x32, 8) | inferred |
| 190 | 0x4c081c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 191 | 0x4c081c | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 192 | 0x4c081c | (unique, 0xe300, 8) = ptradd((unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 193 | 0x4c0828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x4c0828 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 195 | 0x4c082c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000f67, 8) | exact |
| 196 | 0x4c082c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 197 | 0x4c082c | (unique, 0x10000757, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000757, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4c082c | (unique, 0x1000075f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000075f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4c082c | (unique, 0x10000a87, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x0, 8)) | (unique, 0x10000a87, 8) | (unique, 0x10000757, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4c082c | (unique, 0x10000a8f, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x0, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x1000075f, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4c082c | (unique, 0x10000cd7, 8) = ptrsub((unique, 0x10000a87, 8), (const, 0x0, 8)) | (unique, 0x10000cd7, 8) | (unique, 0x10000a87, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4c082c | (unique, 0x10000cdf, 8) = ptrsub((unique, 0x10000a8f, 8), (const, 0x0, 8)) | (unique, 0x10000cdf, 8) | (unique, 0x10000a8f, 8), (const, 0x0, 8) | inferred |
| 203 | 0x4c082c | (unique, 0x10000e5f, 8) = ptrsub((unique, 0x10000cd7, 8), (const, 0x0, 8)) | (unique, 0x10000e5f, 8) | (unique, 0x10000cd7, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4c082c | (unique, 0x10000e67, 8) = ptrsub((unique, 0x10000cdf, 8), (const, 0x0, 8)) | (unique, 0x10000e67, 8) | (unique, 0x10000cdf, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4c082c | (unique, 0x10000f67, 8) = ptrsub((unique, 0x10000e5f, 8), (const, 0x0, 8)) | (unique, 0x10000f67, 8) | (unique, 0x10000e5f, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4c082c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000e67, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000e67, 8), (const, 0x4, 8) | inferred |
| 207 | 0x4c0834 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xbe4ccccd, 4) | inferred |
| 208 | 0x4c083c | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x4c083c | (unique, 0x100001a3, 4) = phi((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x100001a3, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x4c083c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 211 | 0x4c083c | (unique, 0x100003a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4c083c | (unique, 0x1000076f, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4c083c | (register, 0x40c0, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x32, 8)) | (register, 0x40c0, 8) | (unique, 0x1000076f, 8), (const, 0x32, 8) | inferred |
| 214 | 0x4c0840 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x4c0844 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 216 | 0x4c0844 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 217 | 0x4c0844 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 218 | 0x4c0844 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 219 | 0x4c0844 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1b1, 4) | inferred |
| 220 | 0x4c0844 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4) | inferred |
| 221 | 0x4c0844 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b1, 4) | inferred |
| 222 | 0x4c0854 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 223 | 0x4c0854 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 224 | 0x4c0854 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4c0854 | (unique, 0x1000077f, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4c0854 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000077f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000077f, 8), (const, 0x32, 8) | inferred |
| 227 | 0x4c0864 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x4c0864 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4c0864 | (unique, 0x1000078f, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x1000078f, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4c0864 | (unique, 0x10000aaf, 8) = ptrsub((unique, 0x1000078f, 8), (const, 0x0, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x1000078f, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4c0864 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aaf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aaf, 8), (const, 0x18, 8) | inferred |
| 232 | 0x4c0868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 233 | 0x4c0868 | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 234 | 0x4c0868 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 235 | 0x4c086c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 236 | 0x4c0870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x4c0870 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 238 | 0x4c0874 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000abf, 8) | exact |
| 239 | 0x4c0874 | (unique, 0x100007a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4c0874 | (unique, 0x100007af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 241 | 0x4c0874 | (unique, 0x10000abf, 8) = ptrsub((unique, 0x100007a7, 8), (const, 0x0, 8)) | (unique, 0x10000abf, 8) | (unique, 0x100007a7, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4c0874 | (unique, 0x10000ac7, 8) = ptrsub((unique, 0x100007af, 8), (const, 0x0, 8)) | (unique, 0x10000ac7, 8) | (unique, 0x100007af, 8), (const, 0x0, 8) | inferred |
| 243 | 0x4c0874 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ac7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ac7, 8), (const, 0xc, 8) | inferred |
| 244 | 0x4c0878 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000f77, 8) | exact |
| 245 | 0x4c0878 | (unique, 0x100007bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4c0878 | (unique, 0x10000ad7, 8) = ptrsub((unique, 0x100007bf, 8), (const, 0x0, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x100007bf, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4c0878 | (unique, 0x10000cff, 8) = ptrsub((unique, 0x10000ad7, 8), (const, 0x0, 8)) | (unique, 0x10000cff, 8) | (unique, 0x10000ad7, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4c0878 | (unique, 0x10000e77, 8) = ptrsub((unique, 0x10000cff, 8), (const, 0x0, 8)) | (unique, 0x10000e77, 8) | (unique, 0x10000cff, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4c0878 | (unique, 0x10000f77, 8) = ptrsub((unique, 0x10000e77, 8), (const, 0x0, 8)) | (unique, 0x10000f77, 8) | (unique, 0x10000e77, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4c0884 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 251 | 0x4c0888 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 252 | 0x4c0890 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 253 | 0x4c0898 | (stack, 0xffffffffffffff64, 8) = piece((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 254 | 0x4c0898 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x0, 4) | inferred |
| 255 | 0x4c0898 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 256 | 0x4c08a0 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 257 | 0x4c08a0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 258 | 0x4c08a0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 259 | 0x4c08a0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 260 | 0x4c08a0 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x207, 4) | inferred |
| 261 | 0x4c08a0 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x207, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x207, 4) | inferred |
| 262 | 0x4c08a0 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x207, 4) | inferred |
| 263 | 0x4c08a0 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x207, 4) | inferred |
| 264 | 0x4c08a0 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x207, 4) | inferred |
| 265 | 0x4c08ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x4c08ac | (unique, 0x100003ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 267 | 0x4c08ac | (unique, 0x100007c7, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4c08ac | (unique, 0x10000adf, 8) = ptrsub((unique, 0x100007c7, 8), (const, 0x0, 8)) | (unique, 0x10000adf, 8) | (unique, 0x100007c7, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4c08ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000adf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000adf, 8), (const, 0x18, 8) | inferred |
| 270 | 0x4c08b4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 271 | 0x4c08b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c08d4, 1) |  | (ram, 0x4c08d4, 1), (unique, 0x2b00, 1) | inferred |
| 272 | 0x4c08b8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 273 | 0x4c08b8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 274 | 0x4c08bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 275 | 0x4c08bc | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 276 | 0x4c08bc | (unique, 0xe300, 8) = ptradd((unique, 0x100001bf, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bf, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 277 | 0x4c08c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x4c08c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 279 | 0x4c08c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000aef, 8) | exact |
| 280 | 0x4c08c4 | (unique, 0x100007df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 281 | 0x4c08c4 | (unique, 0x100007ef, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x4c08c4 | (unique, 0x10000aef, 8) = ptrsub((unique, 0x100007ef, 8), (const, 0x0, 8)) | (unique, 0x10000aef, 8) | (unique, 0x100007ef, 8), (const, 0x0, 8) | inferred |
| 283 | 0x4c08c4 | (unique, 0x10000af7, 8) = ptrsub((unique, 0x100007df, 8), (const, 0x0, 8)) | (unique, 0x10000af7, 8) | (unique, 0x100007df, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4c08c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000af7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000af7, 8), (const, 0xc, 8) | inferred |
| 285 | 0x4c08c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x4c08c8 | (unique, 0x100007f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 287 | 0x4c08c8 | (unique, 0x10000b07, 8) = ptrsub((unique, 0x100007f7, 8), (const, 0x0, 8)) | (unique, 0x10000b07, 8) | (unique, 0x100007f7, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4c08c8 | (unique, 0x10000d17, 8) = ptrsub((unique, 0x10000b07, 8), (const, 0x0, 8)) | (unique, 0x10000d17, 8) | (unique, 0x10000b07, 8), (const, 0x0, 8) | inferred |
| 289 | 0x4c08c8 | (unique, 0x10000e7f, 8) = ptrsub((unique, 0x10000d17, 8), (const, 0x0, 8)) | (unique, 0x10000e7f, 8) | (unique, 0x10000d17, 8), (const, 0x0, 8) | inferred |
| 290 | 0x4c08c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e7f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e7f, 8), (const, 0x4, 8) | inferred |
| 291 | 0x4c08cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 292 | 0x4c08d0 | branch((ram, 0x4c08e8, 1)) |  | (ram, 0x4c08e8, 1) | inferred |
| 293 | 0x4c08d4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 294 | 0x4c08d4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 295 | 0x4c08d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 296 | 0x4c08d8 | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 297 | 0x4c08d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 298 | 0x4c08dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x4c08dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 300 | 0x4c08e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f87, 8) | exact |
| 301 | 0x4c08e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 302 | 0x4c08e0 | (unique, 0x1000080f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000080f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4c08e0 | (unique, 0x10000817, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000817, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4c08e0 | (unique, 0x10000b17, 8) = ptrsub((unique, 0x1000080f, 8), (const, 0x0, 8)) | (unique, 0x10000b17, 8) | (unique, 0x1000080f, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4c08e0 | (unique, 0x10000b1f, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x0, 8)) | (unique, 0x10000b1f, 8) | (unique, 0x10000817, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4c08e0 | (unique, 0x10000d27, 8) = ptrsub((unique, 0x10000b17, 8), (const, 0x0, 8)) | (unique, 0x10000d27, 8) | (unique, 0x10000b17, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4c08e0 | (unique, 0x10000d2f, 8) = ptrsub((unique, 0x10000b1f, 8), (const, 0x0, 8)) | (unique, 0x10000d2f, 8) | (unique, 0x10000b1f, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4c08e0 | (unique, 0x10000e8f, 8) = ptrsub((unique, 0x10000d27, 8), (const, 0x0, 8)) | (unique, 0x10000e8f, 8) | (unique, 0x10000d27, 8), (const, 0x0, 8) | inferred |
| 309 | 0x4c08e0 | (unique, 0x10000e97, 8) = ptrsub((unique, 0x10000d2f, 8), (const, 0x0, 8)) | (unique, 0x10000e97, 8) | (unique, 0x10000d2f, 8), (const, 0x0, 8) | inferred |
| 310 | 0x4c08e0 | (unique, 0x10000f87, 8) = ptrsub((unique, 0x10000e8f, 8), (const, 0x0, 8)) | (unique, 0x10000f87, 8) | (unique, 0x10000e8f, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4c08e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000e97, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000e97, 8), (const, 0x4, 8) | inferred |
| 312 | 0x4c08e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 313 | 0x4c08e8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 314 | 0x4c08e8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 315 | 0x4c08e8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x4c08ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 317 | 0x4c08f4 | (stack, 0xffffffffffffff64, 8) = piece((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 318 | 0x4c08f4 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 319 | 0x4c08f4 | (stack, 0xffffffffffffff64, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4) | inferred |
| 320 | 0x4c08f8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 321 | 0x4c08f8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 322 | 0x4c08f8 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x250, 4) | inferred |
| 323 | 0x4c08f8 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x250, 4) | inferred |
| 324 | 0x4c08f8 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x250, 4) | inferred |
| 325 | 0x4c08f8 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x250, 4) | inferred |
| 326 | 0x4c08f8 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x250, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x250, 4) | inferred |
| 327 | 0x4c08f8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x250, 4) | inferred |
| 328 | 0x4c08f8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x250, 4) | inferred |
| 329 | 0x4c08f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x250, 4) | inferred |
| 330 | 0x4c0900 | (stack, 0xffffffffffffff64, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 8) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 331 | 0x4c0904 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 332 | 0x4c0904 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 333 | 0x4c0904 | (unique, 0x1000041f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 334 | 0x4c0904 | (unique, 0x10000827, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x10000827, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 335 | 0x4c0904 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000827, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000827, 8), (const, 0x32, 8) | inferred |
| 336 | 0x4c0908 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x4c0908 | (unique, 0x1000042f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4c0908 | (unique, 0x10000837, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x10000837, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4c0908 | (unique, 0x10000b37, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x0, 8)) | (unique, 0x10000b37, 8) | (unique, 0x10000837, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4c0908 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b37, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b37, 8), (const, 0x18, 8) | inferred |
| 341 | 0x4c090c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 342 | 0x4c0910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 343 | 0x4c0910 | (unique, 0x100001cf, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 344 | 0x4c0910 | (unique, 0xe300, 8) = ptradd((unique, 0x100001cf, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cf, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 345 | 0x4c0914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x4c0914 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 347 | 0x4c0918 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x4c0918 | (unique, 0x1000084f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000084f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 349 | 0x4c0918 | (unique, 0x10000b47, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0x0, 8)) | (unique, 0x10000b47, 8) | (unique, 0x1000084f, 8), (const, 0x0, 8) | inferred |
| 350 | 0x4c0918 | (unique, 0x10000d47, 8) = ptrsub((unique, 0x10000b47, 8), (const, 0xc, 8)) | (unique, 0x10000d47, 8) | (unique, 0x10000b47, 8), (const, 0xc, 8) | inferred |
| 351 | 0x4c0918 | (unique, 0x10000ea7, 8) = ptrsub((unique, 0x10000d47, 8), (const, 0x0, 8)) | (unique, 0x10000ea7, 8) | (unique, 0x10000d47, 8), (const, 0x0, 8) | inferred |
| 352 | 0x4c0918 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ea7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ea7, 8), (const, 0x4, 8) | inferred |
| 353 | 0x4c091c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 354 | 0x4c091c | (unique, 0x1000085f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 355 | 0x4c091c | (unique, 0x10000b57, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x0, 8)) | (unique, 0x10000b57, 8) | (unique, 0x1000085f, 8), (const, 0x0, 8) | inferred |
| 356 | 0x4c091c | (unique, 0x10000d57, 8) = ptrsub((unique, 0x10000b57, 8), (const, 0x0, 8)) | (unique, 0x10000d57, 8) | (unique, 0x10000b57, 8), (const, 0x0, 8) | inferred |
| 357 | 0x4c091c | (unique, 0x10000eb7, 8) = ptrsub((unique, 0x10000d57, 8), (const, 0x0, 8)) | (unique, 0x10000eb7, 8) | (unique, 0x10000d57, 8), (const, 0x0, 8) | inferred |
| 358 | 0x4c091c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000eb7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000eb7, 8), (const, 0x4, 8) | inferred |
| 359 | 0x4c0920 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 360 | 0x4c0924 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 361 | 0x4c0928 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 362 | 0x4c092c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 363 | 0x4c0930 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 364 | 0x4c0938 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 365 | 0x4c0938 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 366 | 0x4c0938 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 367 | 0x4c0938 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 368 | 0x4c0938 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x28e, 4) | inferred |
| 369 | 0x4c0938 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5000, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5000, 4), (const, 0x28e, 4) | inferred |
| 370 | 0x4c0938 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x28e, 4) | inferred |
| 371 | 0x4c0938 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x28e, 4) | inferred |
| 372 | 0x4c0938 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x28e, 4) | inferred |
| 373 | 0x4c0938 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x28e, 4) | inferred |
| 374 | 0x4c0938 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x28e, 4) | inferred |
| 375 | 0x4c0938 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x28e, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x28e, 4) | inferred |
| 376 | 0x4c0938 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x28e, 4) | inferred |
| 377 | 0x4c0938 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x28e, 4) | inferred |
| 378 | 0x4c0938 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x28e, 4) | inferred |
| 379 | 0x4c0944 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x4c0944 | (unique, 0x1000044f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x4c0944 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044f, 8), (const, 0x18, 8) | inferred |
| 382 | 0x4c0950 | (unique, 0x1000106f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000106f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 383 | 0x4c0950 | (unique, 0x10001077, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10001077, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 384 | 0x4c0950 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000106f, 8) | exact |
| 385 | 0x4c0950 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001077, 8) | exact |
| 386 | 0x4c0954 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000467, 8) | exact |
| 387 | 0x4c0954 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 388 | 0x4c0954 | (unique, 0x10000467, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 389 | 0x4c0954 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 390 | 0x4c0958 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (unique, 0x1000110a, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x1000110a, 4) | inferred |
| 391 | 0x4c0958 | (register, 0x5004, 4) = float_mult((register, 0x5064, 4), (unique, 0x1000110e, 4)) | (register, 0x5004, 4) | (register, 0x5064, 4), (unique, 0x1000110e, 4) | inferred |
| 392 | 0x4c0958 | (unique, 0x1000110a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000110a, 4) | (register, 0x5000, 4) | inferred |
| 393 | 0x4c0958 | (unique, 0x1000110e, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000110e, 4) | (register, 0x5004, 4) | inferred |
| 394 | 0x4c095c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 395 | 0x4c0960 | (register, 0x5020, 4) = float_mult((register, 0x5064, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5064, 4), (register, 0x5020, 4) | inferred |
| 396 | 0x4c0964 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 397 | 0x4c0968 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 398 | 0x4c0968 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 399 | 0x4c096c | if ((register, 0x100, 1)) goto (ram, 0x4c0990, 1) |  | (ram, 0x4c0990, 1), (register, 0x100, 1) | inferred |
| 400 | 0x4c0970 | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 401 | 0x4c0970 | (register, 0x4040, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4040, 8) | (unique, 0x4c500, 2) | inferred |
| 402 | 0x4c0970 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 403 | 0x4c0974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 404 | 0x4c0974 | (unique, 0x100001d7, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001d7, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 405 | 0x4c0974 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 406 | 0x4c0978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 407 | 0x4c0978 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 408 | 0x4c097c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000fa7, 8) | exact |
| 409 | 0x4c097c | (unique, 0x1000087f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000087f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 410 | 0x4c097c | (unique, 0x10000b67, 8) = ptrsub((unique, 0x1000087f, 8), (const, 0x0, 8)) | (unique, 0x10000b67, 8) | (unique, 0x1000087f, 8), (const, 0x0, 8) | inferred |
| 411 | 0x4c097c | (unique, 0x10000d67, 8) = ptrsub((unique, 0x10000b67, 8), (const, 0x0, 8)) | (unique, 0x10000d67, 8) | (unique, 0x10000b67, 8), (const, 0x0, 8) | inferred |
| 412 | 0x4c097c | (unique, 0x10000ec7, 8) = ptrsub((unique, 0x10000d67, 8), (const, 0x0, 8)) | (unique, 0x10000ec7, 8) | (unique, 0x10000d67, 8), (const, 0x0, 8) | inferred |
| 413 | 0x4c097c | (unique, 0x10000fa7, 8) = ptrsub((unique, 0x10000ec7, 8), (const, 0x0, 8)) | (unique, 0x10000fa7, 8) | (unique, 0x10000ec7, 8), (const, 0x0, 8) | inferred |
| 414 | 0x4c0980 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x4c0980 | (unique, 0x10000887, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 416 | 0x4c0980 | (unique, 0x10000b6f, 8) = ptrsub((unique, 0x10000887, 8), (const, 0x0, 8)) | (unique, 0x10000b6f, 8) | (unique, 0x10000887, 8), (const, 0x0, 8) | inferred |
| 417 | 0x4c0980 | (unique, 0x10000d6f, 8) = ptrsub((unique, 0x10000b6f, 8), (const, 0xc, 8)) | (unique, 0x10000d6f, 8) | (unique, 0x10000b6f, 8), (const, 0xc, 8) | inferred |
| 418 | 0x4c0980 | (unique, 0x10000ecf, 8) = ptrsub((unique, 0x10000d6f, 8), (const, 0x0, 8)) | (unique, 0x10000ecf, 8) | (unique, 0x10000d6f, 8), (const, 0x0, 8) | inferred |
| 419 | 0x4c0980 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ecf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ecf, 8), (const, 0x4, 8) | inferred |
| 420 | 0x4c0984 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 421 | 0x4c0988 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 422 | 0x4c098c | branch((ram, 0x4c09a8, 1)) |  | (ram, 0x4c09a8, 1) | inferred |
| 423 | 0x4c0990 | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 424 | 0x4c0990 | (register, 0x4040, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4040, 8) | (unique, 0x4c500, 2) | inferred |
| 425 | 0x4c0990 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 426 | 0x4c0994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 427 | 0x4c0994 | (unique, 0x100001df, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001df, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 428 | 0x4c0994 | (unique, 0xe300, 8) = ptradd((unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 429 | 0x4c0998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x4c0998 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 431 | 0x4c099c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000fb7, 8) | exact |
| 432 | 0x4c099c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 433 | 0x4c099c | (unique, 0x1000089f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000089f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 434 | 0x4c099c | (unique, 0x100008a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008a7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 435 | 0x4c099c | (unique, 0x10000b7f, 8) = ptrsub((unique, 0x1000089f, 8), (const, 0x0, 8)) | (unique, 0x10000b7f, 8) | (unique, 0x1000089f, 8), (const, 0x0, 8) | inferred |
| 436 | 0x4c099c | (unique, 0x10000b87, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x0, 8)) | (unique, 0x10000b87, 8) | (unique, 0x100008a7, 8), (const, 0x0, 8) | inferred |
| 437 | 0x4c099c | (unique, 0x10000d7f, 8) = ptrsub((unique, 0x10000b7f, 8), (const, 0x0, 8)) | (unique, 0x10000d7f, 8) | (unique, 0x10000b7f, 8), (const, 0x0, 8) | inferred |
| 438 | 0x4c099c | (unique, 0x10000d87, 8) = ptrsub((unique, 0x10000b87, 8), (const, 0x0, 8)) | (unique, 0x10000d87, 8) | (unique, 0x10000b87, 8), (const, 0x0, 8) | inferred |
| 439 | 0x4c099c | (unique, 0x10000edf, 8) = ptrsub((unique, 0x10000d7f, 8), (const, 0x0, 8)) | (unique, 0x10000edf, 8) | (unique, 0x10000d7f, 8), (const, 0x0, 8) | inferred |
| 440 | 0x4c099c | (unique, 0x10000ee7, 8) = ptrsub((unique, 0x10000d87, 8), (const, 0x0, 8)) | (unique, 0x10000ee7, 8) | (unique, 0x10000d87, 8), (const, 0x0, 8) | inferred |
| 441 | 0x4c099c | (unique, 0x10000fb7, 8) = ptrsub((unique, 0x10000edf, 8), (const, 0x0, 8)) | (unique, 0x10000fb7, 8) | (unique, 0x10000edf, 8), (const, 0x0, 8) | inferred |
| 442 | 0x4c099c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000ee7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000ee7, 8), (const, 0x4, 8) | inferred |
| 443 | 0x4c09a4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 444 | 0x4c09a8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 445 | 0x4c09a8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 446 | 0x4c09a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 447 | 0x4c09a8 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 448 | 0x4c09b0 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 449 | 0x4c09b4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 450 | 0x4c09b4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 451 | 0x4c09b4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 452 | 0x4c09b4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 453 | 0x4c09b4 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5000, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (const, 0x2fd, 4) | inferred |
| 454 | 0x4c09b4 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5020, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (const, 0x2fd, 4) | inferred |
| 455 | 0x4c09b4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2fd, 4) | inferred |
| 456 | 0x4c09b4 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x2fd, 4) | inferred |
| 457 | 0x4c09b4 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x2fd, 4) | inferred |
| 458 | 0x4c09b4 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x2fd, 4) | inferred |
| 459 | 0x4c09b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2fd, 4) | inferred |
| 460 | 0x4c09b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2fd, 4) | inferred |
| 461 | 0x4c09b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4) | inferred |
| 462 | 0x4c09b4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2fd, 4) | inferred |
| 463 | 0x4c09b4 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x2fd, 4) | inferred |
| 464 | 0x4c09b4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2fd, 4) | inferred |
| 465 | 0x4c09b4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2fd, 4) | inferred |
| 466 | 0x4c09b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2fd, 4) | inferred |
| 467 | 0x4c09c0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 468 | 0x4c09c0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 469 | 0x4c09c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 470 | 0x4c09c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 471 | 0x4c09c4 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 472 | 0x4c09c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bf, 8), (const, 0x18, 8) | inferred |
| 473 | 0x4c09c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 474 | 0x4c09cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 475 | 0x4c09cc | (unique, 0x100001e7, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001e7, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 476 | 0x4c09cc | (unique, 0xe300, 8) = ptradd((unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 477 | 0x4c09d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x4c09d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 479 | 0x4c09d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b97, 8) | exact |
| 480 | 0x4c09d4 | (unique, 0x100008c7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 481 | 0x4c09d4 | (unique, 0x100008cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008cf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 482 | 0x4c09d4 | (unique, 0x10000b97, 8) = ptrsub((unique, 0x100008c7, 8), (const, 0x0, 8)) | (unique, 0x10000b97, 8) | (unique, 0x100008c7, 8), (const, 0x0, 8) | inferred |
| 483 | 0x4c09d4 | (unique, 0x10000b9f, 8) = ptrsub((unique, 0x100008cf, 8), (const, 0x0, 8)) | (unique, 0x10000b9f, 8) | (unique, 0x100008cf, 8), (const, 0x0, 8) | inferred |
| 484 | 0x4c09d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b9f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b9f, 8), (const, 0xc, 8) | inferred |
| 485 | 0x4c09d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000fc7, 8) | exact |
| 486 | 0x4c09d8 | (unique, 0x100008df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 487 | 0x4c09d8 | (unique, 0x10000baf, 8) = ptrsub((unique, 0x100008df, 8), (const, 0x0, 8)) | (unique, 0x10000baf, 8) | (unique, 0x100008df, 8), (const, 0x0, 8) | inferred |
| 488 | 0x4c09d8 | (unique, 0x10000d9f, 8) = ptrsub((unique, 0x10000baf, 8), (const, 0x0, 8)) | (unique, 0x10000d9f, 8) | (unique, 0x10000baf, 8), (const, 0x0, 8) | inferred |
| 489 | 0x4c09d8 | (unique, 0x10000ef7, 8) = ptrsub((unique, 0x10000d9f, 8), (const, 0x0, 8)) | (unique, 0x10000ef7, 8) | (unique, 0x10000d9f, 8), (const, 0x0, 8) | inferred |
| 490 | 0x4c09d8 | (unique, 0x10000fc7, 8) = ptrsub((unique, 0x10000ef7, 8), (const, 0x0, 8)) | (unique, 0x10000fc7, 8) | (unique, 0x10000ef7, 8), (const, 0x0, 8) | inferred |
| 491 | 0x4c09dc | (stack, 0xffffffffffffff24, 8) = piece((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 492 | 0x4c09dc | (stack, 0xffffffffffffff24, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x0, 4) | inferred |
| 493 | 0x4c09dc | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 494 | 0x4c09e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 495 | 0x4c09e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 496 | 0x4c09e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 497 | 0x4c09f0 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 498 | 0x4c09f0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 499 | 0x4c09f0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined1 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1[16] | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0680\n0x4c06c0"]
    BB1["Block 1\n0x4c06c4\n0x4c06d4"]
    BB2["Block 2\n0x4c0bb4\n0x4c0bd8"]
    BB3["Block 3\n0x4c06d8\n0x4c06d8"]
    BB4["Block 4\n0x4c06dc\n0x4c06e0"]
    BB5["Block 5\n0x4c072c\n0x4c0738"]
    BB6["Block 6\n0x4c073c\n0x4c0740"]
    BB7["Block 7\n0x4c0744\n0x4c0750"]
    BB8["Block 8\n0x4c0bb4\n0x4c0bd8"]
    BB9["Block 9\n0x4c06e4\n0x4c06e8"]
    BB10["Block 10\n0x4c0704\n0x4c070c"]
    BB11["Block 11\n0x4c0bb4\n0x4c0bd8"]
    BB12["Block 12\n0x4c0710\n0x4c071c"]
    BB13["Block 13\n0x4c0720\n0x4c0724"]
    BB14["Block 14\n0x4c0bb4\n0x4c0bd8"]
    BB15["Block 15\n0x4c06ec\n0x4c06f0"]
    BB16["Block 16\n0x4c06f4\n0x4c06fc"]
    BB17["Block 17\n0x4c0bb4\n0x4c0bd8"]
    BB18["Block 18\n0x4c0754\n0x4c0760"]
    BB19["Block 19\n0x4c0764\n0x4c076c"]
    BB20["Block 20\n0x4c0770\n0x4c0788"]
    BB21["Block 21\n0x4c0788\n0x4c0788"]
    BB22["Block 22\n0x4c0788\n0x4c0794"]
    BB23["Block 23\n0x4c0794\n0x4c0794"]
    BB24["Block 24\n0x4c0794\n0x4c07b4"]
    BB25["Block 25\n0x4c07b8\n0x4c07d0"]
    BB26["Block 26\n0x4c0810\n0x4c0838"]
    BB27["Block 27\n0x4c07d4\n0x4c080c"]
    BB28["Block 28\n0x4c083c\n0x4c08b4"]
    BB29["Block 29\n0x4c08d4\n0x4c08e4"]
    BB30["Block 30\n0x4c08b8\n0x4c08d0"]
    BB31["Block 31\n0x4c08e8\n0x4c096c"]
    BB32["Block 32\n0x4c0990\n0x4c09a4"]
    BB33["Block 33\n0x4c0970\n0x4c098c"]
    BB34["Block 34\n0x4c09a8\n0x4c0a04"]
    BB35["Block 35\n0x4c0a24\n0x4c0a34"]
    BB36["Block 36\n0x4c0a08\n0x4c0a20"]
    BB37["Block 37\n0x4c0a38\n0x4c0ad8"]
    BB38["Block 38\n0x4c0adc\n0x4c0b14"]
    BB39["Block 39\n0x4c0b18\n0x4c0b2c"]
    BB40["Block 40\n0x4c0b2c\n0x4c0b2c"]
    BB41["Block 41\n0x4c0b30\n0x4c0b38"]
    BB42["Block 42\n0x4c0b3c\n0x4c0b50"]
    BB43["Block 43\n0x4c0b54\n0x4c0b8c"]
    BB44["Block 44\n0x4c0bb4\n0x4c0bd8"]
    BB45["Block 45\n0x4c0b90\n0x4c0ba4"]
    BB46["Block 46\n0x4c0ba4\n0x4c0ba4"]
    BB47["Block 47\n0x4c0ba8\n0x4c0bb0"]
    BB48["Block 48\n0x4c0bb4\n0x4c0bd8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB48
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB48
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB48
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB48
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB48
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB48
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB48
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB38
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c0680 | 0x4c06c0 | 0 | 2 |
| 1 | 0x4c06c4 | 0x4c06d4 | 1 | 2 |
| 2 | 0x4c0bb4 | 0x4c0bd8 | 1 | 0 |
| 3 | 0x4c06d8 | 0x4c06d8 | 1 | 1 |
| 4 | 0x4c06dc | 0x4c06e0 | 2 | 2 |
| 5 | 0x4c072c | 0x4c0738 | 1 | 2 |
| 6 | 0x4c073c | 0x4c0740 | 1 | 2 |
| 7 | 0x4c0744 | 0x4c0750 | 1 | 2 |
| 8 | 0x4c0bb4 | 0x4c0bd8 | 1 | 0 |
| 9 | 0x4c06e4 | 0x4c06e8 | 1 | 2 |
| 10 | 0x4c0704 | 0x4c070c | 1 | 2 |
| 11 | 0x4c0bb4 | 0x4c0bd8 | 1 | 0 |
| 12 | 0x4c0710 | 0x4c071c | 1 | 2 |
| 13 | 0x4c0720 | 0x4c0724 | 1 | 2 |
| 14 | 0x4c0bb4 | 0x4c0bd8 | 1 | 0 |
| 15 | 0x4c06ec | 0x4c06f0 | 1 | 2 |
| 16 | 0x4c06f4 | 0x4c06fc | 1 | 2 |
| 17 | 0x4c0bb4 | 0x4c0bd8 | 1 | 0 |
| 18 | 0x4c0754 | 0x4c0760 | 7 | 2 |
| 19 | 0x4c0764 | 0x4c076c | 1 | 2 |
| 20 | 0x4c0770 | 0x4c0788 | 2 | 2 |
| 21 | 0x4c0788 | 0x4c0788 | 1 | 1 |
| 22 | 0x4c0788 | 0x4c0794 | 2 | 2 |
| 23 | 0x4c0794 | 0x4c0794 | 1 | 1 |
| 24 | 0x4c0794 | 0x4c07b4 | 2 | 2 |
| 25 | 0x4c07b8 | 0x4c07d0 | 1 | 2 |
| 26 | 0x4c0810 | 0x4c0838 | 1 | 1 |
| 27 | 0x4c07d4 | 0x4c080c | 1 | 1 |
| 28 | 0x4c083c | 0x4c08b4 | 2 | 2 |
| 29 | 0x4c08d4 | 0x4c08e4 | 1 | 1 |
| 30 | 0x4c08b8 | 0x4c08d0 | 1 | 1 |
| 31 | 0x4c08e8 | 0x4c096c | 2 | 2 |
| 32 | 0x4c0990 | 0x4c09a4 | 1 | 1 |
| 33 | 0x4c0970 | 0x4c098c | 1 | 1 |
| 34 | 0x4c09a8 | 0x4c0a04 | 2 | 2 |
| 35 | 0x4c0a24 | 0x4c0a34 | 1 | 1 |
| 36 | 0x4c0a08 | 0x4c0a20 | 1 | 1 |
| 37 | 0x4c0a38 | 0x4c0ad8 | 2 | 1 |
| 38 | 0x4c0adc | 0x4c0b14 | 2 | 2 |
| 39 | 0x4c0b18 | 0x4c0b2c | 1 | 2 |
| 40 | 0x4c0b2c | 0x4c0b2c | 1 | 1 |
| 41 | 0x4c0b30 | 0x4c0b38 | 2 | 2 |
| 42 | 0x4c0b3c | 0x4c0b50 | 2 | 1 |
| 43 | 0x4c0b54 | 0x4c0b8c | 2 | 2 |
| 44 | 0x4c0bb4 | 0x4c0bd8 | 1 | 0 |
| 45 | 0x4c0b90 | 0x4c0ba4 | 1 | 2 |
| 46 | 0x4c0ba4 | 0x4c0ba4 | 1 | 1 |
| 47 | 0x4c0ba8 | 0x4c0bb0 | 2 | 2 |
| 48 | 0x4c0bb4 | 0x4c0bd8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0680\n0x4c06c3"]
    BB1["Block 1\n0x4c06c4\n0x4c06d7"]
    BB2["Block 2\n0x4c06d8\n0x4c06db"]
    BB3["Block 3\n0x4c06dc\n0x4c06e3"]
    BB4["Block 4\n0x4c06e4\n0x4c06eb"]
    BB5["Block 5\n0x4c06ec\n0x4c06f3"]
    BB6["Block 6\n0x4c06f4\n0x4c06ff"]
    BB7["Block 7\n0x4c0700\n0x4c0703"]
    BB8["Block 8\n0x4c0704\n0x4c070f"]
    BB9["Block 9\n0x4c0710\n0x4c071f"]
    BB10["Block 10\n0x4c0720\n0x4c0727"]
    BB11["Block 11\n0x4c0728\n0x4c072b"]
    BB12["Block 12\n0x4c072c\n0x4c073b"]
    BB13["Block 13\n0x4c073c\n0x4c0743"]
    BB14["Block 14\n0x4c0744\n0x4c0753"]
    BB15["Block 15\n0x4c0754\n0x4c0763"]
    BB16["Block 16\n0x4c0764\n0x4c076f"]
    BB17["Block 17\n0x4c0770\n0x4c07b7"]
    BB18["Block 18\n0x4c07b8\n0x4c07d3"]
    BB19["Block 19\n0x4c07d4\n0x4c080f"]
    BB20["Block 20\n0x4c0810\n0x4c083b"]
    BB21["Block 21\n0x4c083c\n0x4c08b7"]
    BB22["Block 22\n0x4c08b8\n0x4c08d3"]
    BB23["Block 23\n0x4c08d4\n0x4c08e7"]
    BB24["Block 24\n0x4c08e8\n0x4c096f"]
    BB25["Block 25\n0x4c0970\n0x4c098f"]
    BB26["Block 26\n0x4c0990\n0x4c09a7"]
    BB27["Block 27\n0x4c09a8\n0x4c0a07"]
    BB28["Block 28\n0x4c0a08\n0x4c0a23"]
    BB29["Block 29\n0x4c0a24\n0x4c0a37"]
    BB30["Block 30\n0x4c0a38\n0x4c0adb"]
    BB31["Block 31\n0x4c0adc\n0x4c0b17"]
    BB32["Block 32\n0x4c0b18\n0x4c0b3b"]
    BB33["Block 33\n0x4c0b3c\n0x4c0b53"]
    BB34["Block 34\n0x4c0b54\n0x4c0b8f"]
    BB35["Block 35\n0x4c0b90\n0x4c0bb3"]
    BB36["Block 36\n0x4c0bb4\n0x4c0bdb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB36
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB36
    BB8 -->|"CONDITIONAL JUMP"| BB36
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB36
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB36
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB36
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB36
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB34
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c0680 | 0x4c06c3 | 17 |
| 1 | 0x4c06c4 | 0x4c06d7 | 5 |
| 2 | 0x4c06d8 | 0x4c06db | 1 |
| 3 | 0x4c06dc | 0x4c06e3 | 2 |
| 4 | 0x4c06e4 | 0x4c06eb | 2 |
| 5 | 0x4c06ec | 0x4c06f3 | 2 |
| 6 | 0x4c06f4 | 0x4c06ff | 3 |
| 7 | 0x4c0700 | 0x4c0703 | 1 |
| 8 | 0x4c0704 | 0x4c070f | 3 |
| 9 | 0x4c0710 | 0x4c071f | 4 |
| 10 | 0x4c0720 | 0x4c0727 | 2 |
| 11 | 0x4c0728 | 0x4c072b | 1 |
| 12 | 0x4c072c | 0x4c073b | 4 |
| 13 | 0x4c073c | 0x4c0743 | 2 |
| 14 | 0x4c0744 | 0x4c0753 | 4 |
| 15 | 0x4c0754 | 0x4c0763 | 4 |
| 16 | 0x4c0764 | 0x4c076f | 3 |
| 17 | 0x4c0770 | 0x4c07b7 | 18 |
| 18 | 0x4c07b8 | 0x4c07d3 | 7 |
| 19 | 0x4c07d4 | 0x4c080f | 15 |
| 20 | 0x4c0810 | 0x4c083b | 11 |
| 21 | 0x4c083c | 0x4c08b7 | 31 |
| 22 | 0x4c08b8 | 0x4c08d3 | 7 |
| 23 | 0x4c08d4 | 0x4c08e7 | 5 |
| 24 | 0x4c08e8 | 0x4c096f | 34 |
| 25 | 0x4c0970 | 0x4c098f | 8 |
| 26 | 0x4c0990 | 0x4c09a7 | 6 |
| 27 | 0x4c09a8 | 0x4c0a07 | 24 |
| 28 | 0x4c0a08 | 0x4c0a23 | 7 |
| 29 | 0x4c0a24 | 0x4c0a37 | 5 |
| 30 | 0x4c0a38 | 0x4c0adb | 41 |
| 31 | 0x4c0adc | 0x4c0b17 | 15 |
| 32 | 0x4c0b18 | 0x4c0b3b | 9 |
| 33 | 0x4c0b3c | 0x4c0b53 | 6 |
| 34 | 0x4c0b54 | 0x4c0b8f | 15 |
| 35 | 0x4c0b90 | 0x4c0bb3 | 9 |
| 36 | 0x4c0bb4 | 0x4c0bdb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 9 |
| 9 | 10 |
| 10 | 12 |
| 12 | 13 |
| 9 | 15 |
| 15 | 16 |
| 4 | 18 |
| 18 | 19 |
| 18 | 20 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 38 | 42 |
| 42 | 43 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pEntity | CEntity * |
| parameter | pRightAngle | float * |
| parameter | pLeftAngle | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x321390, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x321390, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WeaveForOtherCar["WeaveForOtherCar"]
    WeaveForOtherCar_caller["WeaveForOtherCar"]
    WeaveForOtherCar_caller --> WeaveForOtherCar
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    WeaveForOtherCar -->|"call"| FindPlayerVehicle_callee
    operator__callee["operator*"]
    WeaveForOtherCar -->|"call"| operator__callee
    Multiply3x3_callee["Multiply3x3"]
    WeaveForOtherCar -->|"call"| Multiply3x3_callee
    operator__callee["operator*"]
    WeaveForOtherCar -->|"call"| operator__callee
    Multiply3x3_callee["Multiply3x3"]
    WeaveForOtherCar -->|"call"| Multiply3x3_callee
    operator__callee["operator*"]
    WeaveForOtherCar -->|"call"| operator__callee
    Multiply3x3_callee["Multiply3x3"]
    WeaveForOtherCar -->|"call"| Multiply3x3_callee
    operator__callee["operator*"]
    WeaveForOtherCar -->|"call"| operator__callee
    Multiply3x3_callee["Multiply3x3"]
    WeaveForOtherCar -->|"call"| Multiply3x3_callee
    TestForThisAngle_callee["TestForThisAngle"]
    WeaveForOtherCar -->|"call"| TestForThisAngle_callee
    TestForThisAngle_callee["TestForThisAngle"]
    WeaveForOtherCar -->|"call"| TestForThisAngle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaveForOtherCar` | `CCarCtrl` | `0x321510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4c06cc` | No | Yes | FindPlayerVehicle |
| `operator*` | `—` | `0x3272a0` | `0x4c0844` | No | Yes | operator* |
| `Multiply3x3` | `—` | `0x31b400` | `0x4c08a0` | No | Yes | Multiply3x3 |
| `operator*` | `—` | `0x3272a0` | `0x4c08f8` | No | Yes | operator* |
| `Multiply3x3` | `—` | `0x31b400` | `0x4c0938` | No | Yes | Multiply3x3 |
| `operator*` | `—` | `0x3272a0` | `0x4c09b4` | No | Yes | operator* |
| `Multiply3x3` | `—` | `0x31b400` | `0x4c09f0` | No | Yes | Multiply3x3 |
| `operator*` | `—` | `0x3272a0` | `0x4c0a48` | No | Yes | operator* |
| `Multiply3x3` | `—` | `0x31b400` | `0x4c0a88` | No | Yes | Multiply3x3 |
| `TestForThisAngle` | `—` | `0x321390` | `0x4c0b10` | No | Yes | TestForThisAngle |
| `TestForThisAngle` | `—` | `0x321390` | `0x4c0b88` | No | Yes | TestForThisAngle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b38` | — | — | DATA | No | Yes |
| `0x32151c` | CCarCtrl::WeaveForOtherCar | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871620` | — | — | INDIRECTION | No | Yes |
| `0x8b2b18` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

