# Function: `MakeTyresMuddySectorList`

> **Qualified Name:** `CPed::MakeTyresMuddySectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77e8f4` |
| **Signature** | `void MakeTyresMuddySectorList(CPed * this, CPtrList * list)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 373 |
| **Body Range** | `0x77e8f4` .. `0x77eec7` |

## Function Metadata

**Comment:**

Automobile.cpp:9843
DWARF DIE: 10dae54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakeTyresMuddySectorList(CPed * this, CPtrList * list)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77e8f4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void MakeTyresMuddySectorList(CPed * this, CPtrList * list)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: long | long
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPad * | CPad
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: CPtrList * | CPtrList
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9843
   DWARF DIE: 10dae54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakeTyresMuddySectorList(CPed * this, CPtrList * list) */

void __thiscall CPed::MakeTyresMuddySectorList(CPed *this,CPtrList *list)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  undefined1[12] auVar4 [12];
  undefined1[12] auVar5 [12];
  uint16 uVar6;
  bool bVar7;
  bool8 bVar8;
  CVehicle *pCVar9;
  CPad *pCVar10;
  CColModel *pCVar11;
  CMatrix *pCVar12;
  CMatrix *pCVar13;
  CVehicle *pCVar14;
  CVehicle *pCVar15;
  CVehicle *pCVar16;
  CVehicle *pCVar17;
  CVehicle *pCVar18;
  CVehicle *pCVar19;
  CVehicle *pCVar20;
  CVehicle *this_00;
  CVehicle *pCVar21;
  CVehicle *this_01;
  long lVar22;
  CVehicle *pCVar23;
  CVehicle *pCVar24;
  CPtrNode *pCVar25;
  CVehicle *pCVar26;
  CVehicle *pCVar27;
  CVehicle *pCVar28;
  CVehicle *pCVar29;
  ulong uVar30;
  long lVar31;
  float fVar32;
  float fVar33;
  CVector CVar34;
  CVector vecOffset;
  CVector vecOffset_00;
  CVector local_b0;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CBike * pBike@[???]
                       Unresolved local var: CAutomobile * pCar@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVector WheelOffset@[???]
                       Unresolved local var: float DistSqr@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CVector WheelOffsetXFormed@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar25 = list->m_pHead;
  if (pCVar25 != (CPtrNode *)0x0) {
    pCVar21 = (CVehicle *)0x0;
    pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    uVar6 = CWorld::ms_nCurrentScanCode;
    pCVar28 = (CVehicle *)0x0;
    pCVar26 = (CVehicle *)0x0;
    pCVar23 = (CVehicle *)0x0;
    pCVar20 = (CVehicle *)0x0;
    pCVar18 = (CVehicle *)0x0;
    pCVar16 = (CVehicle *)0x0;
    pCVar14 = (CVehicle *)0x0;
    do {
      while( true ) {
        pCVar9 = pCVar25->m_pVoid;
        pCVar25 = pCVar25->m_pNext;
        if ((pCVar9->super_CPhysical).super_CEntity.m_nScanCode != uVar6) break;
joined_r0x0077ee88:
        if (pCVar25 == (CPtrNode *)0x0) {
          return;
        }
      }
      (pCVar9->super_CPhysical).super_CEntity.m_nScanCode = uVar6;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar13 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = pCVar1;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar12->tx;
      }
      pCVar2 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar13 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar13->tx;
      }
      if ((10.0 <= ABS((pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x))
         || (10.0 <= ABS((pCVar3->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y))
         ) goto joined_r0x0077ee88;
      if (pCVar9->m_baseVehicleType == 0) {
        pCVar15 = (CVehicle *)0x0;
        pCVar17 = (CVehicle *)0x0;
        this_00 = (CVehicle *)0x0;
        pCVar19 = pCVar9;
        this_01 = pCVar9;
        pCVar24 = pCVar9;
        pCVar27 = pCVar9;
        pCVar29 = pCVar9;
      }
      else {
        bVar7 = pCVar9->m_baseVehicleType != 9;
        this_00 = pCVar9;
        pCVar17 = pCVar9;
        pCVar15 = pCVar9;
        if (bVar7) {
          this_00 = pCVar20;
          pCVar17 = pCVar16;
          pCVar15 = pCVar14;
        }
        pCVar19 = (CVehicle *)0x0;
        if (bVar7) {
          pCVar19 = pCVar18;
        }
        pCVar24 = (CVehicle *)0x0;
        if (bVar7) {
          pCVar24 = pCVar23;
        }
        pCVar27 = (CVehicle *)0x0;
        if (bVar7) {
          pCVar27 = pCVar26;
        }
        pCVar29 = (CVehicle *)0x0;
        if (bVar7) {
          pCVar29 = pCVar28;
        }
        this_01 = (CVehicle *)0x0;
        if (bVar7) {
          this_01 = pCVar21;
        }
      }
      fVar33 = (pCVar9->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar32 = (pCVar9->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      pCVar14 = pCVar15;
      pCVar16 = pCVar17;
      pCVar18 = pCVar19;
      pCVar20 = this_00;
      pCVar21 = this_01;
      pCVar23 = pCVar24;
      pCVar26 = pCVar27;
      pCVar28 = pCVar29;
      uVar6 = CWorld::ms_nCurrentScanCode;
      if (fVar32 * fVar32 + fVar33 * fVar33 <= 0.05) goto joined_r0x0077ee88;
      if (this_01 != (CVehicle *)0x0) {
        uVar30 = 0;
        do {
          if (((&this_01[1].m_VehicleAudioEntity.m_EngineSounds[5].field_0x4)[uVar30] == '\0') &&
             (*(float *)((long)&this_01[1].m_VehicleAudioEntity.m_EngineSounds[0].SoundPtr +
                        uVar30 * 4) < 1.0)) {
            switch(uVar30 & 0xffffffff) {
            case 0:
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              pCVar11 = (CColModel *)
                        &(CModelInfo::ms_modelInfoPtrs
                          [(pCVar29->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                         super_CBoundingBox).m_boxBound.m_vecMax;
              local_b0.super_RwV3d.x = -(((CVector *)pCVar11)->super_RwV3d).x;
              break;
            case 1:
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              pCVar11 = CModelInfo::ms_modelInfoPtrs
                        [(pCVar27->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel;
              local_b0.super_RwV3d.x =
                   -(pCVar11->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
              break;
            case 2:
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              pCVar11 = (CColModel *)
                        &(CModelInfo::ms_modelInfoPtrs
                          [(pCVar24->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                         super_CBoundingBox).m_boxBound.m_vecMax;
              local_b0.super_RwV3d.x = (((CVector *)pCVar11)->super_RwV3d).x;
              break;
            case 3:
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              pCVar11 = CModelInfo::ms_modelInfoPtrs
                        [(pCVar19->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel;
              local_b0.super_RwV3d.x =
                   (pCVar11->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
              break;
            default:
              goto switchD_0077eae0_default;
            }
            local_b0.super_RwV3d.y = (pCVar11->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y
            ;
            local_b0.super_RwV3d.z = 0.0;
switchD_0077eae0_default:
            CVar34 = operator*((this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                               &local_b0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar3 = pCVar1;
            if (pCVar12 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar12->tx;
            }
            if ((ABS(CVar34.super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z) < 2.0) &&
               (fVar33 = CVar34.super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y,
               fVar32 = CVar34.super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x,
               fVar33 * fVar33 + fVar32 * fVar32 < 1.0)) {
              bVar8 = CLocalisation::Blood();
              if (bVar8 != '\0') {
                (&this_01[1].m_VehicleAudioEntity.m_EngineSounds[5].field_0x4)[uVar30] = 1;
                CAEVehicleAudioEntity::AddAudioEvent(&this_01->m_VehicleAudioEntity,0x78,0.0);
              }
              if (500.0 < (this_01->super_CPhysical).m_fMass) {
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, float xd, float yd, float
                       zd) */
                fVar32 = (float)NEON_fminnm((this->super_CPhysical).m_fMass / 1000.0,0x3f800000);
                auVar4._4_8_ = 0;
                auVar4._0_4_ = fVar32 * 50.0;
                CPhysical::ApplyMoveForce(&this_01->super_CPhysical,(CVector)(auVar4 << 0x40));
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar12 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void ApplyTurnForce(CPhysical * this, float xd, float yd, float
                       zd, float xo, float yo, float zo) */
                fVar32 = (float)NEON_fminnm((this->super_CPhysical).m_fTurnMass / 2000.0,0x3f800000)
                ;
                pCVar3 = &(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                if (pCVar12 != (CMatrix *)0x0) {
                  pCVar3 = (CSimpleTransform *)&pCVar12->tx;
                }
                vecOffset.super_RwV3d.x = CVar34.super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x
                ;
                vecOffset.super_RwV3d.y = CVar34.super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y
                ;
                vecOffset.super_RwV3d.z = CVar34.super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z
                ;
                auVar5._4_8_ = 0;
                auVar5._0_4_ = fVar32 * 50.0;
                CPhysical::ApplyTurnForce
                          (&this_01->super_CPhysical,(CVector)(auVar5 << 0x40),vecOffset);
                pCVar9 = FindPlayerVehicle(-1,false);
                if (this_01 == pCVar9) {
                  pCVar10 = CPad::GetPad(0);
                  CPad::StartShake(pCVar10,300,'F',0);
                }
              }
            }
          }
          uVar30 = uVar30 + 1;
          uVar6 = CWorld::ms_nCurrentScanCode;
        } while (uVar30 != 4);
        goto joined_r0x0077ee88;
      }
      if (this_00 != (CVehicle *)0x0) {
        lVar31 = 0;
        lVar22 = 0x900;
        do {
          if ((*(char *)((long)&this_00[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
                                m_PositionLastFrame.super_RwV3d.x + lVar31) == '\0') &&
             (*(float *)((long)&(this_00->super_CPhysical).super_CEntity.super_CPlaceable.
                                _vptr_CPlaceable + lVar22) < 1.0)) {
            if ((int)lVar31 == 1) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              pCVar11 = CModelInfo::ms_modelInfoPtrs
                        [(pCVar15->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel;
LAB_0077ed3c:
              local_b0.super_RwV3d.x = 0.0;
              local_b0.super_RwV3d.z = 0.0;
              local_b0.super_RwV3d.y =
                   (pCVar11->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y * 0.8;
            }
            else if ((int)lVar31 == 0) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetBoundBoxMax(CBoundingBox * this) */
              pCVar11 = (CColModel *)
                        &(CModelInfo::ms_modelInfoPtrs
                          [(pCVar17->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                         super_CBoundingBox).m_boxBound.m_vecMax;
              goto LAB_0077ed3c;
            }
            CVar34 = operator*((this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                               &local_b0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar3 = pCVar1;
            if (pCVar12 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar12->tx;
            }
            if ((ABS(CVar34.super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z) < 2.0) &&
               (fVar33 = CVar34.super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y,
               fVar32 = CVar34.super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x,
               fVar33 * fVar33 + fVar32 * fVar32 < 1.0)) {
              bVar8 = CLocalisation::Blood();
              if (bVar8 != '\0') {
                *(undefined1 *)
                 ((long)&this_00[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
                         m_PositionLastFrame.super_RwV3d.x + lVar31) = 1;
                CAEVehicleAudioEntity::AddAudioEvent(&this_00->m_VehicleAudioEntity,0x78,0.0);
              }
              if (100.0 < (this_00->super_CPhysical).m_fMass) {
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, float xd, float yd, float
                       zd) */
                CPhysical::ApplyMoveForce
                          (&this_00->super_CPhysical,(CVector)(ZEXT412(0x41200000) << 0x40));
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar12 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void ApplyTurnForce(CPhysical * this, float xd, float yd, float
                       zd, float xo, float yo, float zo) */
                pCVar3 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                if (pCVar12 != (CMatrix *)0x0) {
                  pCVar3 = (CSimpleTransform *)&pCVar12->tx;
                }
                vecOffset_00.super_RwV3d.x =
                     CVar34.super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
                vecOffset_00.super_RwV3d.y =
                     CVar34.super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
                vecOffset_00.super_RwV3d.z =
                     CVar34.super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
                CPhysical::ApplyTurnForce
                          (&this_00->super_CPhysical,(CVector)(ZEXT412(0x41200000) << 0x40),
                           vecOffset_00);
                pCVar21 = FindPlayerVehicle(-1,false);
                if (this_00 == pCVar21) {
                  pCVar10 = CPad::GetPad(0);
                  CPad::StartShake(pCVar10,300,'F',0);
                }
              }
            }
          }
          lVar31 = lVar31 + 1;
          lVar22 = lVar22 + 8;
        } while (lVar31 != 2);
        pCVar21 = (CVehicle *)0x0;
        uVar6 = CWorld::ms_nCurrentScanCode;
        goto joined_r0x0077ee88;
      }
      pCVar21 = (CVehicle *)0x0;
    } while (pCVar25 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77e924` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 1 | `0x77e924` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77e92c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x77e92c` | **CBRANCH** | `` | `(ram, 0x77ee98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x77e970` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x77e974` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x77e978` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x77e97c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x77e980` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x77e984` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x77e988` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x77e98c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x77e990` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x77e990` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77e990` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x77e990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77e99c` | **COPY** | `(unique, 0x10000f79, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 17 | `0x77e99c` | **COPY** | `(unique, 0x10000f85, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 18 | `0x77e99c` | **COPY** | `(unique, 0x10000f9d, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 19 | `0x77e99c` | **COPY** | `(unique, 0x10000fb5, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 20 | `0x77e99c` | **COPY** | `(unique, 0x10000fcd, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 21 | `0x77e99c` | **COPY** | `(unique, 0x10000fe5, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 22 | `0x77e99c` | **COPY** | `(unique, 0x10000ffd, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 23 | `0x77e99c` | **COPY** | `(unique, 0x10001015, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 24 | `0x77e9a4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 25 | `0x77e9a4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 26 | `0x77e9a4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48700, 8), (register, 0x40b8, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x77e9a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x100006b4, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x77e9a4` | **MULTIEQUAL** | `(unique, 0x1000022d, 2)` | `(unique, 0x10000f77, 2), (unique, 0x10000f79, 2), (unique, 0x100010e5...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x77e9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100006b0, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x77e9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100006ac, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x77e9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100006a8, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x77e9a4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000f7d, 8), (unique, 0x10000f85, 8), (unique, 0x100010cd...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x77e9a4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000f95, 8), (unique, 0x10000f9d, 8), (unique, 0x100010b5...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x77e9a4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000fad, 8), (unique, 0x10000fb5, 8), (unique, 0x1000109d...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x77e9a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000688, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x77e9a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000fc5, 8), (unique, 0x10000fcd, 8), (unique, 0x1000106d...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x77e9a4` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000fdd, 8), (unique, 0x10000fe5, 8), (unique, 0x10001055...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x77e9a4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10000ff5, 8), (unique, 0x10000ffd, 8), (unique, 0x1000103d...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x77e9a4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000100d, 8), (unique, 0x10001015, 8), (unique, 0x10001025...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x77e9a4` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x77e9a4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x77e9a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x77e9a8` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77e9a8` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x77e9a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006cf, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77e9ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x1000022d, 2)` | Integer inequality comparison (!=) |
| 47 | `0x77e9b0` | **CBRANCH** | `` | `(ram, 0x77ea0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x77e9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000022d, 2)` | Store value to memory address |
| 49 | `0x77e9b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x77e9b4` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x77e9b4` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x77e9b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006df, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x77e9b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x77e9b8` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x77e9b8` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77e9b8` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x100006ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x77e9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a67, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x77e9bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x77e9bc` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x77e9bc` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x77e9bc` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x77e9bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a77, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x77e9c0` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77e9c0` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x77e9c0` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x77e9c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a87, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x77e9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x77e9c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x77e9cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x77e9d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x77e9d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f0f, 8), (unique, 0x10000f17, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x77e9d0` | **COPY** | `(unique, 0x10000f0f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 73 | `0x77e9d0` | **COPY** | `(unique, 0x10000f17, 8)` | `(unique, 0x100010eb, 8)` | Direct copy/assignment of a value |
| 74 | `0x77e9d0` | **CAST** | `(unique, 0x100010eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x77e9d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x77e9d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x77e9d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000eff, 8), (unique, 0x10000f07, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x77e9d8` | **COPY** | `(unique, 0x10000eff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x77e9d8` | **COPY** | `(unique, 0x10000f07, 8)` | `(unique, 0x100010f3, 8)` | Direct copy/assignment of a value |
| 80 | `0x77e9d8` | **CAST** | `(unique, 0x100010f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x77e9dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a97, 8)` | Load value from memory address |
| 82 | `0x77e9dc` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77e9dc` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x77e9dc` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x77e9e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a9f, 8)` | Load value from memory address |
| 86 | `0x77e9e0` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x77e9e0` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x77e9e0` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x77e9e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 90 | `0x77e9e8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 91 | `0x77e9ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 92 | `0x77e9f0` | **CBRANCH** | `` | `(ram, 0x77ea0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 93 | `0x77e9f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x77e9f4` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x77e9f4` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x77e9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x77e9f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x77e9f8` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x77e9f8` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x77e9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x77e9fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 102 | `0x77ea00` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 103 | `0x77ea04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 104 | `0x77ea08` | **CBRANCH** | `` | `(ram, 0x77ea14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x77ea14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x77ea14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x77ea18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 108 | `0x77ea18` | **CBRANCH** | `` | `(ram, 0x77ea44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x77ea1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 110 | `0x77ea20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x77ea20` | **COPY** | `(unique, 0x10000eef, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 112 | `0x77ea20` | **COPY** | `(unique, 0x10000f57, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 113 | `0x77ea20` | **COPY** | `(unique, 0x10000f67, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 114 | `0x77ea28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000eef, 8), (unique, 0x10000ef7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x77ea28` | **MULTIEQUAL** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000f57, 8), (unique, 0x10000f5f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x77ea28` | **MULTIEQUAL** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000f67, 8), (unique, 0x10000f6f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x77ea28` | **COPY** | `(unique, 0x10000ef7, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 118 | `0x77ea28` | **COPY** | `(unique, 0x10000f5f, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 119 | `0x77ea28` | **COPY** | `(unique, 0x10000f6f, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 120 | `0x77ea2c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x77ea2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x77ea2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000edf, 8), (unique, 0x10000ee7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x77ea2c` | **COPY** | `(unique, 0x10000edf, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 124 | `0x77ea2c` | **COPY** | `(unique, 0x10000ee7, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 125 | `0x77ea30` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 126 | `0x77ea30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x77ea30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ecf, 8), (unique, 0x10000ed7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x77ea30` | **COPY** | `(unique, 0x10000ecf, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 129 | `0x77ea30` | **COPY** | `(unique, 0x10000ed7, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 130 | `0x77ea34` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x77ea34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x77ea34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ebf, 8), (unique, 0x10000ec7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x77ea34` | **COPY** | `(unique, 0x10000ebf, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 134 | `0x77ea34` | **COPY** | `(unique, 0x10000ec7, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 135 | `0x77ea38` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x77ea38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x77ea38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000eaf, 8), (unique, 0x10000eb7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x77ea38` | **COPY** | `(unique, 0x10000eaf, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 139 | `0x77ea38` | **COPY** | `(unique, 0x10000eb7, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 140 | `0x77ea3c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 141 | `0x77ea3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x77ea3c` | **COPY** | `(unique, 0x10000f2f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 143 | `0x77ea3c` | **COPY** | `(unique, 0x10000f37, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 144 | `0x77ea44` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 145 | `0x77ea48` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 146 | `0x77ea4c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 147 | `0x77ea60` | **COPY** | `(unique, 0x10000f1f, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 148 | `0x77ea60` | **COPY** | `(unique, 0x10000f27, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 149 | `0x77ea60` | **COPY** | `(unique, 0x10000f3f, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 150 | `0x77ea60` | **COPY** | `(unique, 0x10000f47, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 151 | `0x77ea60` | **COPY** | `(unique, 0x10000f4f, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 152 | `0x77ea64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8)` | Load value from memory address |
| 153 | `0x77ea64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 154 | `0x77ea64` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x100001f2, 8), (unique, 0x100001f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x77ea64` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x100001ea, 8), (unique, 0x100001ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x77ea64` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000f1f, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x77ea64` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x77ea64` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000f27, 8), (unique, 0x10000f2f, 8), (unique, 0x10000f37...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x77ea64` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000f3f, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x77ea64` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000f47, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x77ea64` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000f4f, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x77ea64` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x77ea64` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x77ea64` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x77ea64` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x77ea64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000031f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x77ea64` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0x10000337, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x77ea64` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(unique, 0x1000075f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x77ea64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ab7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x77ea68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 171 | `0x77ea6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 172 | `0x77ea6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 173 | `0x77ea74` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 174 | `0x77ea74` | **CBRANCH** | `` | `(ram, 0x77ee88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x77ea74` | **COPY** | `(unique, 0x10001025, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 176 | `0x77ea74` | **COPY** | `(unique, 0x1000103d, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 177 | `0x77ea74` | **COPY** | `(unique, 0x10001055, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 178 | `0x77ea74` | **COPY** | `(unique, 0x1000106d, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 179 | `0x77ea74` | **COPY** | `(unique, 0x10001085, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 180 | `0x77ea74` | **COPY** | `(unique, 0x1000109d, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 181 | `0x77ea74` | **COPY** | `(unique, 0x100010b5, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 182 | `0x77ea74` | **COPY** | `(unique, 0x100010cd, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 183 | `0x77ea74` | **COPY** | `(unique, 0x100010e5, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 184 | `0x77ea78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 185 | `0x77ea78` | **CBRANCH** | `` | `(ram, 0x77eca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 186 | `0x77ea7c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x77ea7c` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x77ea7c` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x1000076f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x77ea7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ac7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x77ea80` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 191 | `0x77ea88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x77eaa4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x77eaa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x77eaa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x77eaa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x77eaa4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x77eaa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 198 | `0x77eaa8` | **PTRADD** | `(unique, 0x10000377, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x77eaa8` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000377, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x77eaa8` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x1000037f, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x77eaa8` | **PTRADD** | `(unique, 0x10000adf, 8)` | `(unique, 0x10000787, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x77eaa8` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000adf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x77eaa8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae7, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x77eaac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 205 | `0x77eaac` | **CBRANCH** | `` | `(ram, 0x77ec90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x77eab0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Integer multiplication |
| 207 | `0x77eab4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x77eab4` | **PTRADD** | `(unique, 0x1000039f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x77eab4` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x1000039f, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x77eab4` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x100003a7, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x77eab4` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x1000079f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x77eab4` | **INT_ADD** | `(unique, 0x10001103, 8)` | `(unique, 0x100010fb, 8), (unique, 0x8800, 8)` | Integer addition |
| 213 | `0x77eab4` | **CAST** | `(unique, 0x100010fb, 8)` | `(unique, 0x10000aff, 8)` | Type cast without changing bit representation |
| 214 | `0x77eab4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001103, 8)` | Type cast without changing bit representation |
| 215 | `0x77eab8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 216 | `0x77eabc` | **CBRANCH** | `` | `(ram, 0x77ec90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 217 | `0x77ead0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40d8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 218 | `0x77eae0` | **BRANCHIND** | `` | `(register, 0x4040, 8)` | Indirect (computed) branch; target from register/memory |
| 219 | `0x77eae8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 220 | `0x77eae8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 221 | `0x77eae8` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x77eae8` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x77eae8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007af, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x77eaf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 225 | `0x77eaf0` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x77eaf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000022f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x77eaf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x77eaf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x77eaf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b17, 8)` | Load value from memory address |
| 230 | `0x77eaf8` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x77eaf8` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x10001123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x77eaf8` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(unique, 0x100007d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x77eaf8` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0x100007c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x77eaf8` | **PTRSUB** | `(unique, 0x1000111b, 8)` | `(unique, 0x10000b1f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x77eaf8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000111b, 8)` | Type cast without changing bit representation |
| 236 | `0x77eaf8` | **CAST** | `(unique, 0x10001123, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 237 | `0x77eafc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 238 | `0x77eb00` | **BRANCH** | `` | `(ram, 0x77eb5c, 1)` | Unconditional jump to target address |
| 239 | `0x77eb08` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 240 | `0x77eb08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 241 | `0x77eb08` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x77eb08` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x77eb08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007df, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x77eb10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 245 | `0x77eb10` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x77eb10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000237, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x77eb14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x77eb14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x77eb18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b37, 8)` | Load value from memory address |
| 250 | `0x77eb18` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x77eb18` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x77eb18` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x100007f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x77eb18` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x77eb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b3f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x77eb1c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 256 | `0x77eb20` | **BRANCH** | `` | `(ram, 0x77eb5c, 1)` | Unconditional jump to target address |
| 257 | `0x77eb28` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 258 | `0x77eb28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 259 | `0x77eb28` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x77eb28` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x77eb28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000080f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x77eb30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 263 | `0x77eb30` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x77eb30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x77eb34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x77eb34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x77eb38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b57, 8)` | Load value from memory address |
| 268 | `0x77eb38` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x77eb38` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x10001113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x77eb38` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x77eb38` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x10000827, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x77eb38` | **PTRSUB** | `(unique, 0x1000110b, 8)` | `(unique, 0x10000b5f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x77eb38` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000110b, 8)` | Type cast without changing bit representation |
| 274 | `0x77eb38` | **CAST** | `(unique, 0x10001113, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 275 | `0x77eb3c` | **BRANCH** | `` | `(ram, 0x77eb5c, 1)` | Unconditional jump to target address |
| 276 | `0x77eb48` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 277 | `0x77eb48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 278 | `0x77eb48` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x77eb48` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x77eb48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000083f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x77eb50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 282 | `0x77eb50` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x77eb50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000247, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x77eb54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x77eb54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x77eb58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b77, 8)` | Load value from memory address |
| 287 | `0x77eb58` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x77eb58` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x77eb58` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(unique, 0x10000857, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x77eb58` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0x1000085f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x77eb58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x77eb5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x77eb5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x77eb5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x77eb5c` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x77eb5c` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(unique, 0x1000086f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x77eb5c` | **PTRSUB** | `(unique, 0x10000d5f, 8)` | `(unique, 0x10000b8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x77eb5c` | **PTRSUB** | `(unique, 0x10000dff, 8)` | `(unique, 0x10000d5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x77eb5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x77eb64` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 301 | `0x77eb68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x77eb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x77eb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x77eb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x77eb68` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x77eb68` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x77eb68` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x1000087f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x77eb68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b9f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x77eb6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x77eb70` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 311 | `0x77eb70` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 312 | `0x77eb70` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x77eb70` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 314 | `0x77eb70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x77eb70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x77eb70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x77eb70` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x77eb74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x77eb74` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x77eb74` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x77eb74` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(unique, 0x1000088f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x77eb74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000baf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x77eb80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x77eb84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 325 | `0x77eb88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x77eb88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e9f, 8), (unique, 0x10000ea7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x77eb88` | **COPY** | `(unique, 0x10000e9f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 328 | `0x77eb88` | **COPY** | `(unique, 0x10000ea7, 8)` | `(unique, 0x1000112b, 8)` | Direct copy/assignment of a value |
| 329 | `0x77eb88` | **CAST** | `(unique, 0x1000112b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 330 | `0x77eb8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x77eb8c` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x77eb8c` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x77eb8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000089f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x77eb90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 335 | `0x77eb94` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 336 | `0x77eb98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 337 | `0x77eba0` | **CBRANCH** | `` | `(ram, 0x77ec90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 338 | `0x77eba4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc7, 8)` | Load value from memory address |
| 339 | `0x77eba4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 340 | `0x77eba4` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x77eba4` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x77eba4` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x77eba4` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x77eba4` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(unique, 0x100008af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x77eba4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x77eba8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 347 | `0x77ebac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 348 | `0x77ebb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 349 | `0x77ebb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 350 | `0x77ebb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 351 | `0x77ebb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 352 | `0x77ebbc` | **CBRANCH** | `` | `(ram, 0x77ec90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 353 | `0x77ebc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 354 | `0x77ebc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x77ebc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x77ebc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x77ebc0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x77ebc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 359 | `0x77ebc8` | **CBRANCH** | `` | `(ram, 0x77ebe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 360 | `0x77ebd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 361 | `0x77ebd0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x77ebd0` | **PTRADD** | `(unique, 0x1000048f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x77ebd0` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x1000048f, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x77ebd0` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x10000497, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x77ebd0` | **PTRADD** | `(unique, 0x10000bdf, 8)` | `(unique, 0x100008cf, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x77ebd0` | **PTRSUB** | `(unique, 0x10000be7, 8)` | `(unique, 0x10000bdf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x77ebd0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000be7, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x77ebe0` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x78, 4), (const, 0...` | Direct function call |
| 369 | `0x77ebe0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x77ebe0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x77ebe0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x77ebe0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x77ebe4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 374 | `0x77ebe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x77ebe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x77ebe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x77ebe4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x77ebe4` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x77ebe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a7, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x77ebf0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 381 | `0x77ebf0` | **CBRANCH** | `` | `(ram, 0x77ec90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 382 | `0x77ebf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x77ebf4` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x77ebf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b7, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x77ec00` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 386 | `0x77ec04` | **CALLOTHER** | `(unique, 0x10001133, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 387 | `0x77ec04` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001133, 4)` | Type cast without changing bit representation |
| 388 | `0x77ec08` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 389 | `0x77ec14` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001137, 8), (unique, 0x1000113f, 12)` | Direct function call |
| 390 | `0x77ec14` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100001b2, 12), (const, 0x40, 4)` | Left bit shift |
| 391 | `0x77ec14` | **PIECE** | `(unique, 0x100001b2, 12)` | `(unique, 0x100001b6, 8), (unique, 0x100001b2, 4)` | Concatenate two values into a larger one |
| 392 | `0x77ec14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x77ec14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x77ec14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x77ec14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x77ec14` | **COPY** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 397 | `0x77ec14` | **COPY** | `(unique, 0x100001b2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 398 | `0x77ec14` | **PTRSUB** | `(unique, 0x10001137, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 399 | `0x77ec14` | **CAST** | `(unique, 0x1000113f, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 400 | `0x77ec18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 401 | `0x77ec18` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x77ec18` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x77ec18` | **PTRSUB** | `(unique, 0x10000bf7, 8)` | `(unique, 0x100008ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x77ec18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bf7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x77ec1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x77ec1c` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x77ec1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d7, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x77ec28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x77ec2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 410 | `0x77ec34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point division |
| 411 | `0x77ec38` | **CALLOTHER** | `(unique, 0x1000114b, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 412 | `0x77ec38` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000114b, 4)` | Type cast without changing bit representation |
| 413 | `0x77ec3c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 414 | `0x77ec40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 415 | `0x77ec40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e7f, 8), (unique, 0x10000e87, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x77ec40` | **COPY** | `(unique, 0x10000e7f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 417 | `0x77ec40` | **COPY** | `(unique, 0x10000e87, 8)` | `(unique, 0x1000114f, 8)` | Direct copy/assignment of a value |
| 418 | `0x77ec40` | **CAST** | `(unique, 0x1000114f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 419 | `0x77ec44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c07, 8)` | Load value from memory address |
| 420 | `0x77ec44` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 421 | `0x77ec44` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x77ec44` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x77ec44` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x77ec44` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x77ec44` | **PTRSUB** | `(unique, 0x10000c07, 8)` | `(unique, 0x10000907, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x77ec44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000090f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x77ec48` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x77ec48` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x77ec48` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x77ec48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000091f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x77ec50` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 432 | `0x77ec54` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 433 | `0x77ec58` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 434 | `0x77ec60` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001157, 8), (unique, 0x1000115f, 12)...` | Direct function call |
| 435 | `0x77ec60` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100001be, 12), (const, 0x40, 4)` | Left bit shift |
| 436 | `0x77ec60` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 437 | `0x77ec60` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 438 | `0x77ec60` | **PIECE** | `(unique, 0x100001be, 12)` | `(unique, 0x100001c2, 8), (unique, 0x100001be, 4)` | Concatenate two values into a larger one |
| 439 | `0x77ec60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x77ec60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x77ec60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x77ec60` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x77ec60` | **COPY** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 444 | `0x77ec60` | **COPY** | `(unique, 0x100001be, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 445 | `0x77ec60` | **PTRSUB** | `(unique, 0x10001157, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 446 | `0x77ec60` | **CAST** | `(unique, 0x1000115f, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 447 | `0x77ec6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 448 | `0x77ec6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x77ec6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x77ec6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x77ec6c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x77ec70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 453 | `0x77ec74` | **CBRANCH** | `` | `(ram, 0x77ec90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 454 | `0x77ec7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 455 | `0x77ec7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x77ec7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x77ec7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x77ec7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x77ec8c` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0x12c, 2), (const,...` | Direct function call |
| 460 | `0x77ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x77ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x77ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x77ec8c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x77ec90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 465 | `0x77ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x77ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x77ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x77ec90` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x77ec94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 470 | `0x77ec98` | **CBRANCH** | `` | `(ram, 0x77eaa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 471 | `0x77ec98` | **COPY** | `(unique, 0x100010e9, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 472 | `0x77eca0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 473 | `0x77eca0` | **CBRANCH** | `` | `(ram, 0x77ee90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 474 | `0x77eca4` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x77eca4` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x10000517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x77eca4` | **PTRSUB** | `(unique, 0x10000c1f, 8)` | `(unique, 0x1000092f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x77eca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c1f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x77eca8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 479 | `0x77ecb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x77ecb4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x900, 8)` | Direct copy/assignment of a value |
| 481 | `0x77ecd0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x77ecd0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x77ecd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x77ecd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x77ecd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x77ecd0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x77ecd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 488 | `0x77ecd4` | **PTRADD** | `(unique, 0x10000547, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x77ecd4` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000547, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x77ecd4` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x1000054f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x77ecd4` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(unique, 0x1000093f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x77ecd4` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x10000c37, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x77ecd4` | **PTRSUB** | `(unique, 0x10000e0f, 8)` | `(unique, 0x10000d97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x77ecd4` | **PTRSUB** | `(unique, 0x10000e47, 8)` | `(unique, 0x10000e0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x77ecd4` | **INT_ADD** | `(unique, 0x10001173, 8)` | `(unique, 0x1000116b, 8), (register, 0x40d8, 8)` | Integer addition |
| 496 | `0x77ecd4` | **CAST** | `(unique, 0x1000116b, 8)` | `(unique, 0x10000e47, 8)` | Type cast without changing bit representation |
| 497 | `0x77ecd4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001173, 8)` | Type cast without changing bit representation |
| 498 | `0x77ecd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 499 | `0x77ecd8` | **CBRANCH** | `` | `(ram, 0x77ee58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 500 | `0x77ecdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 501 | `0x77ecdc` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x77ecdc` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x1000055f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x77ecdc` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(unique, 0x1000094f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x77ecdc` | **PTRSUB** | `(unique, 0x10000da7, 8)` | `(unique, 0x10000c47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x77ecdc` | **INT_ADD** | `(unique, 0x10001183, 8)` | `(unique, 0x1000117b, 8), (register, 0x40a8, 8)` | Integer addition |
| 506 | `0x77ecdc` | **CAST** | `(unique, 0x1000117b, 8)` | `(unique, 0x10000da7, 8)` | Type cast without changing bit representation |
| 507 | `0x77ecdc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001183, 8)` | Type cast without changing bit representation |
| 508 | `0x77ece0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 509 | `0x77ece4` | **CBRANCH** | `` | `(ram, 0x77ee58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 510 | `0x77ece8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 511 | `0x77ece8` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x77ecec` | **CBRANCH** | `` | `(ram, 0x77ed1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 513 | `0x77ecf4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 514 | `0x77ecf4` | **CBRANCH** | `` | `(ram, 0x77ed50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 515 | `0x77ed00` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 516 | `0x77ed00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 517 | `0x77ed00` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x77ed00` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x1000056f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x77ed00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000095f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x77ed0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 521 | `0x77ed0c` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x77ed0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000024f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x77ed10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 524 | `0x77ed10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x77ed14` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x77ed14` | **PTRSUB** | `(unique, 0x10000c5f, 8)` | `(unique, 0x10000977, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x77ed14` | **PTRSUB** | `(unique, 0x1000118b, 8)` | `(unique, 0x10000c5f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x77ed14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000118b, 8)` | Type cast without changing bit representation |
| 529 | `0x77ed18` | **BRANCH** | `` | `(ram, 0x77ed3c, 1)` | Unconditional jump to target address |
| 530 | `0x77ed28` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 531 | `0x77ed28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 532 | `0x77ed28` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x77ed28` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x77ed28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000987, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x77ed34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 536 | `0x77ed34` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x77ed34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000257, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x77ed38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x77ed38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x77ed3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 541 | `0x77ed3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x77ed3c` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x77ed3c` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(unique, 0x1000099f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x77ed3c` | **PTRSUB** | `(unique, 0x10000dbf, 8)` | `(unique, 0x10000c77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x77ed3c` | **PTRSUB** | `(unique, 0x10000e1f, 8)` | `(unique, 0x10000dbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x77ed3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e1f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x77ed40` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 548 | `0x77ed44` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 549 | `0x77ed48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 550 | `0x77ed50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 551 | `0x77ed50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x77ed50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x77ed50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x77ed50` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x77ed50` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x77ed50` | **PTRSUB** | `(unique, 0x10000c87, 8)` | `(unique, 0x100009af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x77ed50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c87, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x77ed54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x77ed58` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 560 | `0x77ed58` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 561 | `0x77ed58` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 562 | `0x77ed58` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 563 | `0x77ed58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x77ed58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x77ed58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x77ed58` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x77ed5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 568 | `0x77ed5c` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x77ed5c` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x100005b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x77ed5c` | **PTRSUB** | `(unique, 0x10000c97, 8)` | `(unique, 0x100009bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x77ed5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c97, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x77ed68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x77ed6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 574 | `0x77ed70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 575 | `0x77ed70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e8f, 8), (unique, 0x10000e97, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x77ed70` | **COPY** | `(unique, 0x10000e8f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 577 | `0x77ed70` | **COPY** | `(unique, 0x10000e97, 8)` | `(unique, 0x10001193, 8)` | Direct copy/assignment of a value |
| 578 | `0x77ed70` | **CAST** | `(unique, 0x10001193, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 579 | `0x77ed74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 580 | `0x77ed74` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x77ed74` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x77ed74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x77ed78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 584 | `0x77ed7c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 585 | `0x77ed80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 586 | `0x77ed88` | **CBRANCH** | `` | `(ram, 0x77ee58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 587 | `0x77ed8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000caf, 8)` | Load value from memory address |
| 588 | `0x77ed8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 589 | `0x77ed8c` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x77ed8c` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x77ed8c` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x77ed8c` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(unique, 0x100005e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x77ed8c` | **PTRSUB** | `(unique, 0x10000caf, 8)` | `(unique, 0x100009df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x77ed8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x77ed90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 596 | `0x77ed94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 597 | `0x77ed98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 598 | `0x77ed9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 599 | `0x77ed9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 600 | `0x77eda0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 601 | `0x77eda4` | **CBRANCH** | `` | `(ram, 0x77ee58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 602 | `0x77eda8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 603 | `0x77eda8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x77eda8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x77eda8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x77eda8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x77edb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 608 | `0x77edb0` | **CBRANCH** | `` | `(ram, 0x77edcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 609 | `0x77edb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 610 | `0x77edb8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x77edb8` | **PTRADD** | `(unique, 0x100005ff, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x77edb8` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x100005ff, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x77edb8` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x77edb8` | **PTRSUB** | `(unique, 0x10000cc7, 8)` | `(unique, 0x100009f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x77edb8` | **PTRSUB** | `(unique, 0x10000de7, 8)` | `(unique, 0x10000cc7, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x77edb8` | **PTRSUB** | `(unique, 0x10000e2f, 8)` | `(unique, 0x10000de7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x77edb8` | **PTRSUB** | `(unique, 0x10000e5f, 8)` | `(unique, 0x10000e2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x77edb8` | **INT_ADD** | `(unique, 0x100011a3, 8)` | `(unique, 0x1000119b, 8), (register, 0x40d8, 8)` | Integer addition |
| 619 | `0x77edb8` | **CAST** | `(unique, 0x1000119b, 8)` | `(unique, 0x10000e5f, 8)` | Type cast without changing bit representation |
| 620 | `0x77edb8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100011a3, 8)` | Type cast without changing bit representation |
| 621 | `0x77edc8` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x78, 4), (const, 0...` | Direct function call |
| 622 | `0x77edc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x77edc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x77edc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x77edc8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x77edcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 627 | `0x77edcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x77edcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x77edcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x77edcc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x77edcc` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x77edcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000617, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x77edd8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 634 | `0x77edd8` | **CBRANCH** | `` | `(ram, 0x77ee58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 635 | `0x77edec` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x100011ab, 8), (unique, 0x100011b3, 12)` | Direct function call |
| 636 | `0x77edec` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100001ca, 12), (const, 0x40, 4)` | Left bit shift |
| 637 | `0x77edec` | **INT_ZEXT** | `(unique, 0x100001ca, 12)` | `(const, 0x41200000, 4)` | Zero-extend integer to a larger bit-width |
| 638 | `0x77edec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x77edec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x77edec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x77edec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x77edec` | **PTRSUB** | `(unique, 0x100011ab, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 643 | `0x77edec` | **CAST** | `(unique, 0x100011b3, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 644 | `0x77edf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 645 | `0x77edf0` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x77edf0` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x10000627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x77edf0` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(unique, 0x10000a0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x77edf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x77edf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x77edfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 651 | `0x77ee04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 652 | `0x77ee04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e6f, 8), (unique, 0x10000e77, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x77ee04` | **COPY** | `(unique, 0x10000e6f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 654 | `0x77ee04` | **COPY** | `(unique, 0x10000e77, 8)` | `(unique, 0x100011bf, 8)` | Direct copy/assignment of a value |
| 655 | `0x77ee04` | **CAST** | `(unique, 0x100011bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 656 | `0x77ee08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce7, 8)` | Load value from memory address |
| 657 | `0x77ee08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 658 | `0x77ee08` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x77ee08` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x77ee08` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x1000063f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x77ee08` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(unique, 0x10000647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x77ee08` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x10000a1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x77ee08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a27, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x77ee0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 665 | `0x77ee0c` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x77ee0c` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x10000657, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x77ee0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x77ee10` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 669 | `0x77ee14` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 670 | `0x77ee18` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 671 | `0x77ee28` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x100011c7, 8), (unique, 0x100011cf, 12)...` | Direct function call |
| 672 | `0x77ee28` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100001d6, 12), (const, 0x40, 4)` | Left bit shift |
| 673 | `0x77ee28` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 674 | `0x77ee28` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 675 | `0x77ee28` | **INT_ZEXT** | `(unique, 0x100001d6, 12)` | `(const, 0x41200000, 4)` | Zero-extend integer to a larger bit-width |
| 676 | `0x77ee28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x77ee28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x77ee28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x77ee28` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x77ee28` | **PTRSUB** | `(unique, 0x100011c7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 681 | `0x77ee28` | **CAST** | `(unique, 0x100011cf, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 682 | `0x77ee34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 683 | `0x77ee34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x77ee34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x77ee34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x77ee34` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x77ee38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 688 | `0x77ee3c` | **CBRANCH** | `` | `(ram, 0x77ee58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 689 | `0x77ee44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 690 | `0x77ee44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x77ee44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x77ee44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x77ee44` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x77ee54` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0x12c, 2), (const,...` | Direct function call |
| 695 | `0x77ee54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x77ee54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x77ee54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x77ee54` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x77ee58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 700 | `0x77ee58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x77ee58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x77ee58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x77ee58` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x77ee5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer inequality comparison (!=) |
| 705 | `0x77ee60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 706 | `0x77ee64` | **CBRANCH** | `` | `(ram, 0x77ecd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 707 | `0x77ee68` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 708 | `0x77ee68` | **COPY** | `(unique, 0x1000108d, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 709 | `0x77ee68` | **COPY** | `(unique, 0x100010e7, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 710 | `0x77ee88` | **INT_EQUAL** | `(unique, 0x10000667, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 711 | `0x77ee88` | **CBRANCH** | `` | `(ram, 0x77e9a0, 1), (unique, 0x10000667, 1)` | Conditional branch based on boolean condition |
| 712 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x10000668, 8)` | `(unique, 0x10001025, 8), (unique, 0x10001025, 8), (unique, 0x10001025...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x10000670, 8)` | `(unique, 0x1000103d, 8), (unique, 0x1000103d, 8), (unique, 0x1000103d...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x10000678, 8)` | `(unique, 0x10001055, 8), (unique, 0x10001055, 8), (unique, 0x10001055...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x10000680, 8)` | `(unique, 0x1000106d, 8), (unique, 0x1000106d, 8), (unique, 0x1000106d...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x10000688, 8)` | `(unique, 0x10001085, 8), (unique, 0x1000108d, 8), (unique, 0x10001085...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x10000690, 8)` | `(unique, 0x1000109d, 8), (unique, 0x1000109d, 8), (unique, 0x1000109d...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x10000698, 8)` | `(unique, 0x100010b5, 8), (unique, 0x100010b5, 8), (unique, 0x100010b5...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x100006a0, 8)` | `(unique, 0x100010cd, 8), (unique, 0x100010cd, 8), (unique, 0x100010cd...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x100006a8, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x100006ac, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x100006b0, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x100006b4, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x77ee88` | **MULTIEQUAL** | `(unique, 0x100006b6, 2)` | `(unique, 0x100010e5, 2), (unique, 0x100010e7, 2), (unique, 0x100010e9...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x77ee88` | **COPY** | `(unique, 0x10000f77, 2)` | `(unique, 0x100006b6, 2)` | Direct copy/assignment of a value |
| 726 | `0x77ee88` | **COPY** | `(unique, 0x10000f7d, 8)` | `(unique, 0x100006a0, 8)` | Direct copy/assignment of a value |
| 727 | `0x77ee88` | **COPY** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000698, 8)` | Direct copy/assignment of a value |
| 728 | `0x77ee88` | **COPY** | `(unique, 0x10000fad, 8)` | `(unique, 0x10000690, 8)` | Direct copy/assignment of a value |
| 729 | `0x77ee88` | **COPY** | `(unique, 0x10000fc5, 8)` | `(unique, 0x10000680, 8)` | Direct copy/assignment of a value |
| 730 | `0x77ee88` | **COPY** | `(unique, 0x10000fdd, 8)` | `(unique, 0x10000678, 8)` | Direct copy/assignment of a value |
| 731 | `0x77ee88` | **COPY** | `(unique, 0x10000ff5, 8)` | `(unique, 0x10000670, 8)` | Direct copy/assignment of a value |
| 732 | `0x77ee88` | **COPY** | `(unique, 0x1000100d, 8)` | `(unique, 0x10000668, 8)` | Direct copy/assignment of a value |
| 733 | `0x77ee90` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 734 | `0x77ee94` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 735 | `0x77ee94` | **CBRANCH** | `` | `(ram, 0x77e9a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 736 | `0x77ee98` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x77eec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 738 | `0x77eec4` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 739 | `0x77eec4` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x100006b4, 2)` | Direct copy/assignment of a value |
| 740 | `0x77eec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar14 | (unique, 0x10000668, 8) | ? | — | 5945 | 6272 | 327 |
| pCVar14 | (unique, 0x1000100d, 8) | ? | — | 5808 | 6272 | 464 |
| pCVar14 | (unique, 0x10001015, 8) | ? | — | 5808 | 6273 | 465 |
| pCVar14 | (unique, 0x10001025, 8) | ? | — | 5808 | 6275 | 467 |
| pCVar14 | (register, 0x4080, 8) | ? | — | 5808 | 6250 | 442 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 1488 | 5157 | 3669 |
| local_b0 | (unique, 0x100006ac, 4) | ? | — | 5799 | 5954 | 155 |
| local_b0 | (register, 0x5000, 4) | ? | — | 1111 | 5156 | 4045 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5799 | 5799 | 0 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5158 | 5954 | 796 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5153 | 5160 | 7 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5144 | 5157 | 13 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5144 | 5153 | 9 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5145 | 5155 | 10 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5146 | 5155 | 9 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5147 | 5155 | 8 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5147 | 5148 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5148 | 5149 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5149 | 5153 | 4 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5150 | 5151 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5151 | 5153 | 2 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5153 | 5954 | 801 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5152 | 5158 | 6 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5136 | 5156 | 20 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5136 | 5152 | 16 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5137 | 5154 | 17 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5138 | 5154 | 16 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5139 | 5154 | 15 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5139 | 5140 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5140 | 5141 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5141 | 5152 | 11 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5142 | 5143 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5143 | 5152 | 9 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5152 | 5954 | 802 |
| pCVar15 | (unique, 0x100001f2, 8) | ? | — | 2905 | 4847 | 1942 |
| pCVar15 | (unique, 0x10000f67, 8) | ? | — | 4847 | 6249 | 1402 |
| pCVar15 | (unique, 0x10000f6f, 8) | ? | — | 4847 | 6250 | 1403 |
| pCVar15 | (register, 0x4080, 8) | ? | — | 2905 | 6275 | 3370 |
| pCVar15 | (register, 0x4080, 8) | ? | — | 1458 | 2905 | 1447 |
| pCVar16 | (unique, 0x10000670, 8) | ? | — | 5946 | 6269 | 323 |
| pCVar16 | (unique, 0x10000ff5, 8) | ? | — | 5807 | 6269 | 462 |
| pCVar16 | (unique, 0x10000ffd, 8) | ? | — | 5807 | 6270 | 463 |
| pCVar16 | (unique, 0x1000103d, 8) | ? | — | 5807 | 6278 | 471 |
| pCVar16 | (register, 0x4088, 8) | ? | — | 5807 | 6248 | 441 |
| pCVar17 | (unique, 0x100001ea, 8) | ? | — | 2932 | 4846 | 1914 |
| pCVar17 | (unique, 0x10000f57, 8) | ? | — | 4846 | 6247 | 1401 |
| pCVar17 | (unique, 0x10000f5f, 8) | ? | — | 4846 | 6248 | 1402 |
| pCVar17 | (register, 0x4088, 8) | ? | — | 2932 | 6278 | 3346 |
| pCVar17 | (register, 0x4088, 8) | ? | — | 1459 | 2932 | 1473 |
| pCVar18 | (unique, 0x10000678, 8) | ? | — | 5947 | 6266 | 319 |
| pCVar18 | (unique, 0x10000fdd, 8) | ? | — | 5806 | 6266 | 460 |
| pCVar18 | (unique, 0x10000fe5, 8) | ? | — | 5806 | 6267 | 461 |
| pCVar18 | (unique, 0x10001055, 8) | ? | — | 5806 | 6281 | 475 |
| pCVar18 | (register, 0x4090, 8) | ? | — | 5806 | 6233 | 427 |
| pCVar19 | (unique, 0x3b500, 8) | ? | — | 2047 | 2956 | 909 |
| pCVar19 | (unique, 0x10000edf, 8) | ? | — | 2047 | 6232 | 4185 |
| pCVar19 | (unique, 0x10000ee7, 8) | ? | — | 2047 | 6233 | 4186 |
| pCVar19 | (unique, 0x10000f1f, 8) | ? | — | 2956 | 6240 | 3284 |
| pCVar19 | (register, 0x4090, 8) | ? | — | 2956 | 6281 | 3325 |
| pCVar20 | (unique, 0x10000680, 8) | ? | — | 5948 | 6263 | 315 |
| pCVar20 | (unique, 0x10000fc5, 8) | ? | — | 5805 | 6263 | 458 |
| pCVar20 | (unique, 0x10000fcd, 8) | ? | — | 5805 | 6264 | 459 |
| pCVar20 | (unique, 0x1000106d, 8) | ? | — | 5805 | 6284 | 479 |
| pCVar20 | (register, 0x40a0, 8) | ? | — | 5805 | 6235 | 430 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 2049 | 2960 | 911 |
| this_00 | (unique, 0x10000eef, 8) | ? | — | 2049 | 6234 | 4185 |
| this_00 | (unique, 0x10000ef7, 8) | ? | — | 2049 | 6235 | 4186 |
| this_00 | (register, 0x40a0, 8) | ? | — | 981 | 6329 | 5348 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1460 | 2960 | 1500 |
| pCVar21 | (unique, 0x10000688, 8) | ? | — | 5804 | 5949 | 145 |
| pCVar21 | (unique, 0x10001085, 8) | ? | — | 5949 | 6287 | 338 |
| pCVar21 | (unique, 0x1000108d, 8) | ? | — | 5949 | 6288 | 339 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 1382 | 1387 | 5 |
| pCVar21 | (register, 0x40a8, 8) | ? | — | 5804 | 6243 | 439 |
| pCVar21 | (register, 0x40a8, 8) | ? | — | 117 | 5804 | 5687 |
| pCVar21 | (register, 0x40a8, 8) | ? | — | 1455 | 5804 | 4349 |
| this_01 | (unique, 0x10000f27, 8) | ? | — | 2963 | 6241 | 3278 |
| this_01 | (unique, 0x10000f2f, 8) | ? | — | 2963 | 6242 | 3279 |
| this_01 | (unique, 0x10000f37, 8) | ? | — | 2963 | 6243 | 3280 |
| this_01 | (register, 0x40a8, 8) | ? | — | 472 | 6316 | 5844 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 1424 | 2965 | 1541 |
| lVar22 | (register, 0x40a8, 8) | ? | — | 1424 | 6187 | 4763 |
| lVar22 | (register, 0x40a8, 8) | ? | — | 1000 | 2965 | 1965 |
| pCVar23 | (unique, 0x10000690, 8) | ? | — | 5950 | 6260 | 310 |
| pCVar23 | (unique, 0x10000fad, 8) | ? | — | 5803 | 6260 | 457 |
| pCVar23 | (unique, 0x10000fb5, 8) | ? | — | 5803 | 6261 | 458 |
| pCVar23 | (unique, 0x1000109d, 8) | ? | — | 5803 | 6290 | 487 |
| pCVar23 | (register, 0x40b0, 8) | ? | — | 5803 | 6231 | 428 |
| pCVar24 | (unique, 0x3b500, 8) | ? | — | 2046 | 2969 | 923 |
| pCVar24 | (unique, 0x10000ecf, 8) | ? | — | 2046 | 6230 | 4184 |
| pCVar24 | (unique, 0x10000ed7, 8) | ? | — | 2046 | 6231 | 4185 |
| pCVar24 | (unique, 0x10000f3f, 8) | ? | — | 2969 | 6244 | 3275 |
| pCVar24 | (register, 0x40b0, 8) | ? | — | 2969 | 6290 | 3321 |
| pCVar25 | (unique, 0x48700, 8) | ? | — | 153 | 2974 | 2821 |
| pCVar25 | (register, 0x40b8, 8) | ? | — | 2974 | 5819 | 2845 |
| pCVar25 | (register, 0x40b8, 8) | ? | — | 61 | 2974 | 2913 |
| pCVar26 | (unique, 0x10000698, 8) | ? | — | 5951 | 6257 | 306 |
| pCVar26 | (unique, 0x10000f95, 8) | ? | — | 5802 | 6257 | 455 |
| pCVar26 | (unique, 0x10000f9d, 8) | ? | — | 5802 | 6258 | 456 |
| pCVar26 | (unique, 0x100010b5, 8) | ? | — | 5802 | 6293 | 491 |
| pCVar26 | (register, 0x40c8, 8) | ? | — | 5802 | 6229 | 427 |
| pCVar27 | (unique, 0x3b500, 8) | ? | — | 2044 | 2976 | 932 |
| pCVar27 | (unique, 0x10000ebf, 8) | ? | — | 2044 | 6228 | 4184 |
| pCVar27 | (unique, 0x10000ec7, 8) | ? | — | 2044 | 6229 | 4185 |
| pCVar27 | (unique, 0x10000f47, 8) | ? | — | 2976 | 6245 | 3269 |
| pCVar27 | (register, 0x40c8, 8) | ? | — | 2976 | 6293 | 3317 |
| this | (register, 0x4000, 8) | ? | — | 5816 | 5922 | 106 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 6165 | 6238 | 73 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2054 | 5836 | 3782 |
| pCVar2 | (unique, 0x10000eff, 8) | ? | — | 2054 | 6236 | 4182 |
| pCVar2 | (unique, 0x10000f07, 8) | ? | — | 2054 | 6237 | 4183 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2056 | 5834 | 3778 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2038 | 5882 | 3844 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2035 | 5900 | 3865 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2037 | 5928 | 3891 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2033 | 5942 | 3909 |
| pCVar3 | (unique, 0x10000e6f, 8) | ? | — | 2033 | 6218 | 4185 |
| pCVar3 | (unique, 0x10000e77, 8) | ? | — | 2033 | 6219 | 4186 |
| pCVar3 | (unique, 0x10000e7f, 8) | ? | — | 2035 | 6220 | 4185 |
| pCVar3 | (unique, 0x10000e87, 8) | ? | — | 2035 | 6221 | 4186 |
| pCVar3 | (unique, 0x10000e8f, 8) | ? | — | 2037 | 6222 | 4185 |
| pCVar3 | (unique, 0x10000e97, 8) | ? | — | 2037 | 6223 | 4186 |
| pCVar3 | (unique, 0x10000e9f, 8) | ? | — | 2038 | 6224 | 4186 |
| pCVar3 | (unique, 0x10000ea7, 8) | ? | — | 2038 | 6225 | 4187 |
| pCVar3 | (unique, 0x10000f0f, 8) | ? | — | 2056 | 6238 | 4182 |
| pCVar3 | (unique, 0x10000f17, 8) | ? | — | 2056 | 6239 | 4183 |
| auVar4 | (unique, 0x100001b2, 12) | ? | — | 1623 | 4841 | 3218 |
| auVar5 | (unique, 0x100001be, 12) | ? | — | 1629 | 4842 | 3213 |
| uVar6 | (unique, 0x1000022d, 2) | ? | — | 163 | 5957 | 5794 |
| uVar6 | (unique, 0x100006b6, 2) | ? | — | 5957 | 6251 | 294 |
| uVar6 | (unique, 0x10000f77, 2) | ? | — | 5797 | 6251 | 454 |
| uVar6 | (unique, 0x10000f79, 2) | ? | — | 5797 | 6252 | 455 |
| uVar6 | (unique, 0x100010e5, 2) | ? | — | 5797 | 6299 | 502 |
| uVar6 | (unique, 0x100010e7, 2) | ? | — | 5957 | 6300 | 343 |
| uVar6 | (unique, 0x100010e9, 2) | ? | — | 5957 | 6301 | 344 |
| bVar7 | (register, 0x108, 1) | ? | — | 395 | 434 | 39 |
| bVar8 | (register, 0x4000, 1) | ? | — | 708 | 711 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1235 | 1238 | 3 |
| pCVar9 | (unique, 0x48400, 8) | ? | — | 151 | 6249 | 6098 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 895 | 900 | 5 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 910 | 916 | 6 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1397 | 1403 | 6 |
| pCVar11 | (unique, 0x23700, 8) | ? | — | 2661 | 6322 | 3661 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2664 | 6019 | 3355 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1480 | 6017 | 4537 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2664 | 6307 | 3643 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1531 | 6005 | 4474 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2664 | 6309 | 3645 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2661 | 6057 | 3396 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1454 | 2661 | 1207 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 603 | 5878 | 5275 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 796 | 5896 | 5100 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1130 | 5924 | 4794 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1303 | 5938 | 4635 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 173 | 5830 | 5657 |
| pCVar13 | (register, 0x4058, 8) | ? | — | 175 | 5831 | 5656 |
| pCVar28 | (unique, 0x100006a0, 8) | ? | — | 5952 | 6254 | 302 |
| pCVar28 | (unique, 0x10000f7d, 8) | ? | — | 5801 | 6254 | 453 |
| pCVar28 | (unique, 0x10000f85, 8) | ? | — | 5801 | 6255 | 454 |
| pCVar28 | (unique, 0x100010cd, 8) | ? | — | 5801 | 6296 | 495 |
| pCVar28 | (register, 0x40d0, 8) | ? | — | 5801 | 6227 | 426 |
| pCVar29 | (unique, 0x3b500, 8) | ? | — | 2041 | 2979 | 938 |
| pCVar29 | (unique, 0x10000eaf, 8) | ? | — | 2041 | 6226 | 4185 |
| pCVar29 | (unique, 0x10000eb7, 8) | ? | — | 2041 | 6227 | 4186 |
| pCVar29 | (unique, 0x10000f4f, 8) | ? | — | 2979 | 6246 | 3267 |
| pCVar29 | (register, 0x40d0, 8) | ? | — | 2979 | 6296 | 3317 |
| uVar30 | (unique, 0x23700, 8) | ? | — | 920 | 2991 | 2071 |
| uVar30 | (register, 0x40d8, 8) | ? | — | 523 | 6131 | 5608 |
| uVar30 | (register, 0x40d8, 8) | ? | — | 481 | 2991 | 2510 |
| lVar31 | (unique, 0x23700, 8) | ? | — | 1407 | 2989 | 1582 |
| lVar31 | (register, 0x40d8, 8) | ? | — | 1407 | 6210 | 4803 |
| lVar31 | (register, 0x40d8, 8) | ? | — | 990 | 2989 | 1999 |
| fVar32 | (register, 0x5000, 4) | ? | — | 445 | 450 | 5 |
| fVar32 | (register, 0x5000, 4) | ? | — | 681 | 691 | 10 |
| fVar32 | (register, 0x5000, 4) | ? | — | 776 | 6311 | 5535 |
| fVar32 | (register, 0x5000, 4) | ? | — | 835 | 6314 | 5479 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1208 | 1218 | 10 |
| fVar33 | (register, 0x5020, 4) | ? | — | 439 | 455 | 16 |
| fVar33 | (register, 0x5020, 4) | ? | — | 676 | 686 | 10 |
| fVar33 | (register, 0x5020, 4) | ? | — | 1203 | 1213 | 10 |
| list | (register, 0x4008, 8) | ? | — | 5815 | 5815 | 0 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 890 | 1641 | 751 |
| vecOffset_00 | (VARIABLE, 0x10, 12) | ? | — | 1377 | 1635 | 258 |
| CVar34 | (VARIABLE, 0x0, 12) | ? | — | 601 | 1606 | 1005 |
| CVar34 | (VARIABLE, 0x0, 12) | ? | — | 1128 | 1610 | 482 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| list | CPtrList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar14 | (unique, 0x10000668, 8) | 0x77ee88 | COPY@0x77ee88 |
| pCVar14 | (register, 0x4080, 8) | 0x77e9a4 | COPY@0x77ea28, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88 |
| local_b0 | (unique, 0x100006ac, 4) | 0x77ee88 | MULTIEQUAL@0x77e9a4 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x77e9a4 | MULTIEQUAL@0x77e9a4, MULTIEQUAL@0x77eaa4, MULTIEQUAL@0x77ecd0, MULTIEQUAL@0x77ee88, MUL... |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x77eaa4 | MULTIEQUAL@0x77eb68, MULTIEQUAL@0x77ec90, MULTIEQUAL@0x77ec90 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x77eb68 | INDIRECT@0x77eb70 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x77ebe4 | INDIRECT@0x77ec14, MULTIEQUAL@0x77ec90 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x77ec90 | MULTIEQUAL@0x77eaa4, MULTIEQUAL@0x77ee88 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x77ecd0 | MULTIEQUAL@0x77ed50, MULTIEQUAL@0x77ee58, MULTIEQUAL@0x77ee58 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x77ed50 | INDIRECT@0x77ed58 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x77edcc | INDIRECT@0x77edec, MULTIEQUAL@0x77ee58 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x77ee58 | MULTIEQUAL@0x77ecd0, MULTIEQUAL@0x77ee88 |
| pCVar15 | (unique, 0x100001f2, 8) | 0x77ea28 | MULTIEQUAL@0x77ea64, MULTIEQUAL@0x77ea64 |
| pCVar15 | (register, 0x4080, 8) | 0x77ea64 | COPY@0x77ea74, PTRSUB@0x77ed28 |
| pCVar16 | (unique, 0x10000670, 8) | 0x77ee88 | COPY@0x77ee88 |
| pCVar16 | (register, 0x4088, 8) | 0x77e9a4 | COPY@0x77ea28, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88 |
| pCVar17 | (unique, 0x100001ea, 8) | 0x77ea28 | MULTIEQUAL@0x77ea64, MULTIEQUAL@0x77ea64 |
| pCVar17 | (register, 0x4088, 8) | 0x77ea64 | COPY@0x77ea74, PTRSUB@0x77ed00 |
| pCVar18 | (unique, 0x10000678, 8) | 0x77ee88 | COPY@0x77ee88 |
| pCVar18 | (register, 0x4090, 8) | 0x77e9a4 | COPY@0x77ea2c, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88 |
| pCVar19 | (unique, 0x3b500, 8) | 0x77ea2c | MULTIEQUAL@0x77ea64, MULTIEQUAL@0x77ea64 |
| pCVar19 | (register, 0x4090, 8) | 0x77ea64 | COPY@0x77ea74, PTRSUB@0x77eb48 |
| pCVar20 | (unique, 0x10000680, 8) | 0x77ee88 | COPY@0x77ee88 |
| pCVar20 | (register, 0x40a0, 8) | 0x77e9a4 | COPY@0x77ea28, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88 |
| this_00 | (unique, 0x3b500, 8) | 0x77ea28 | MULTIEQUAL@0x77ea64, MULTIEQUAL@0x77ea64 |
| this_00 | (register, 0x40a0, 8) | 0x77ea64 | COPY@0x77ea74, INT_NOTEQUAL@0x77eca0, PTRSUB@0x77eca4, PTRSUB@0x77ecb0, PTRADD@0x77ecd4... |
| pCVar21 | (unique, 0x10000688, 8) | 0x77ee88 | MULTIEQUAL@0x77e9a4 |
| pCVar21 | (register, 0x40a8, 8) | 0x77e9a4 | COPY@0x77ea3c, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88 |
| this_01 | (register, 0x40a8, 8) | 0x77ea64 | COPY@0x77ea74, INT_NOTEQUAL@0x77ea78, PTRSUB@0x77ea7c, PTRSUB@0x77ea88, PTRADD@0x77eaa8... |
| lVar22 | (register, 0x40a8, 8) | 0x77ecd0 | INT_ADD@0x77ecdc, INT_ADD@0x77ee60 |
| pCVar23 | (unique, 0x10000690, 8) | 0x77ee88 | COPY@0x77ee88 |
| pCVar23 | (register, 0x40b0, 8) | 0x77e9a4 | COPY@0x77ea30, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88 |
| pCVar24 | (unique, 0x3b500, 8) | 0x77ea30 | MULTIEQUAL@0x77ea64, MULTIEQUAL@0x77ea64 |
| pCVar24 | (register, 0x40b0, 8) | 0x77ea64 | COPY@0x77ea74, PTRSUB@0x77eb28 |
| pCVar25 | (register, 0x40b8, 8) | 0x77e9a4 | PTRSUB@0x77e9a4, PTRSUB@0x77e9a4 |
| pCVar26 | (unique, 0x10000698, 8) | 0x77ee88 | COPY@0x77ee88 |
| pCVar26 | (register, 0x40c8, 8) | 0x77e9a4 | COPY@0x77ea34, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88 |
| pCVar27 | (unique, 0x3b500, 8) | 0x77ea34 | MULTIEQUAL@0x77ea64, MULTIEQUAL@0x77ea64 |
| pCVar27 | (register, 0x40c8, 8) | 0x77ea64 | COPY@0x77ea74, PTRSUB@0x77eb08 |
| pCVar2 | (unique, 0x3b500, 8) | 0x77e9d8 | PTRSUB@0x77e9e0, PTRSUB@0x77e9f8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x77e9d0 | PTRSUB@0x77e9dc, PTRSUB@0x77e9f4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x77eb88 | PTRSUB@0x77eb8c, PTRSUB@0x77eba4, PTRSUB@0x77eba4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x77ec40 | PTRSUB@0x77ec44, PTRSUB@0x77ec44, PTRSUB@0x77ec48 |
| pCVar3 | (unique, 0x3b500, 8) | 0x77ed70 | PTRSUB@0x77ed74, PTRSUB@0x77ed8c, PTRSUB@0x77ed8c |
| pCVar3 | (unique, 0x3b500, 8) | 0x77ee04 | PTRSUB@0x77ee08, PTRSUB@0x77ee08, PTRSUB@0x77ee0c |
| uVar6 | (unique, 0x1000022d, 2) | 0x77e9a4 | INT_NOTEQUAL@0x77e9ac, STORE@0x77e9b4, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88, MULTIE... |
| uVar6 | (unique, 0x100006b6, 2) | 0x77ee88 | COPY@0x77ee88 |
| pCVar11 | (register, 0x4040, 8) | 0x77eb5c | PTRSUB@0x77eb5c |
| pCVar11 | (register, 0x4040, 8) | 0x77ed3c | PTRSUB@0x77ed3c |
| pCVar28 | (unique, 0x100006a0, 8) | 0x77ee88 | COPY@0x77ee88 |
| pCVar28 | (register, 0x40d0, 8) | 0x77e9a4 | COPY@0x77ea38, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88, MULTIEQUAL@0x77ee88 |
| pCVar29 | (unique, 0x3b500, 8) | 0x77ea38 | MULTIEQUAL@0x77ea64, MULTIEQUAL@0x77ea64 |
| pCVar29 | (register, 0x40d0, 8) | 0x77ea64 | COPY@0x77ea74, PTRSUB@0x77eae8 |
| uVar30 | (register, 0x40d8, 8) | 0x77eaa4 | PTRADD@0x77eaa8, INT_MULT@0x77eab0, INT_AND@0x77ead0, PTRADD@0x77ebd0, INT_ADD@0x77ec90 |
| lVar31 | (register, 0x40d8, 8) | 0x77ecd0 | INT_ADD@0x77ecd4, SUBPIECE@0x77ece8, INT_ADD@0x77edb8, INT_ADD@0x77ee58 |

### SSA Def-Use Graph

Nodes: 185 | Edges: 548

## Decompiler AST

Nodes: 1555 | Edges: 1554

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77e8f4 | — |
| block_1 | BlockNode | B1 | 0x77e930 | — |
| block_2 | BlockNode | B2 | 0x77e9a4 | — |
| block_3 | BlockNode | B3 | 0x77e9b4 | — |
| block_4 | BlockNode | B4 | 0x77e9d0 | — |
| block_5 | BlockNode | B5 | 0x77e9d0 | — |
| block_6 | BlockNode | B6 | 0x77e9d8 | — |
| block_7 | BlockNode | B7 | 0x77e9d8 | — |
| block_8 | BlockNode | B8 | 0x77e9f4 | — |
| block_9 | BlockNode | B9 | 0x77ea14 | — |
| block_10 | BlockNode | B10 | 0x77ea44 | — |
| block_11 | BlockNode | B11 | 0x77ea1c | — |
| block_12 | BlockNode | B12 | 0x77ea20 | — |
| block_13 | BlockNode | B13 | 0x77ea28 | — |
| block_14 | BlockNode | B14 | 0x77ea2c | — |
| block_15 | BlockNode | B15 | 0x77ea2c | — |
| block_16 | BlockNode | B16 | 0x77ea30 | — |
| block_17 | BlockNode | B17 | 0x77ea30 | — |
| block_18 | BlockNode | B18 | 0x77ea34 | — |
| block_19 | BlockNode | B19 | 0x77ea34 | — |
| block_20 | BlockNode | B20 | 0x77ea38 | — |
| block_21 | BlockNode | B21 | 0x77ea38 | — |
| block_22 | BlockNode | B22 | 0x77ea3c | — |
| block_23 | BlockNode | B23 | 0x77ea64 | — |
| block_24 | BlockNode | B24 | 0x77ea78 | — |
| block_25 | BlockNode | B25 | 0x77ea7c | — |
| block_26 | BlockNode | B26 | 0x77eaa4 | — |
| block_27 | BlockNode | B27 | 0x77eab0 | — |
| block_28 | BlockNode | B28 | 0x77eac0 | — |
| block_29 | BlockNode | B29 | 0x77eb40 | — |
| block_30 | BlockNode | B30 | 0x77eb24 | — |
| block_31 | BlockNode | B31 | 0x77eb04 | — |
| block_32 | BlockNode | B32 | 0x77eae4 | — |
| block_33 | BlockNode | B33 | 0x77eb5c | — |
| block_34 | BlockNode | B34 | 0x77eb68 | — |
| block_35 | BlockNode | B35 | 0x77eb88 | — |
| block_36 | BlockNode | B36 | 0x77eb88 | — |
| block_37 | BlockNode | B37 | 0x77eba4 | — |
| block_38 | BlockNode | B38 | 0x77ebc0 | — |
| block_39 | BlockNode | B39 | 0x77ebcc | — |
| block_40 | BlockNode | B40 | 0x77ebe4 | — |
| block_41 | BlockNode | B41 | 0x77ebf4 | — |
| block_42 | BlockNode | B42 | 0x77ec40 | — |
| block_43 | BlockNode | B43 | 0x77ec40 | — |
| block_44 | BlockNode | B44 | 0x77ec78 | — |
| block_45 | BlockNode | B45 | 0x77ec90 | — |
| block_46 | BlockNode | B46 | 0x77eca0 | — |
| block_47 | BlockNode | B47 | 0x77eca4 | — |
| block_48 | BlockNode | B48 | 0x77ecd0 | — |
| block_49 | BlockNode | B49 | 0x77ecdc | — |
| block_50 | BlockNode | B50 | 0x77ece8 | — |
| block_51 | BlockNode | B51 | 0x77ed1c | — |
| block_52 | BlockNode | B52 | 0x77ecf0 | — |
| block_53 | BlockNode | B53 | 0x77ecf8 | — |
| block_54 | BlockNode | B54 | 0x77ed3c | — |
| block_55 | BlockNode | B55 | 0x77ed50 | — |
| block_56 | BlockNode | B56 | 0x77ed70 | — |
| block_57 | BlockNode | B57 | 0x77ed70 | — |
| block_58 | BlockNode | B58 | 0x77ed8c | — |
| block_59 | BlockNode | B59 | 0x77eda8 | — |
| block_60 | BlockNode | B60 | 0x77edb4 | — |
| block_61 | BlockNode | B61 | 0x77edcc | — |
| block_62 | BlockNode | B62 | 0x77eddc | — |
| block_63 | BlockNode | B63 | 0x77ee04 | — |
| block_64 | BlockNode | B64 | 0x77ee04 | — |
| block_65 | BlockNode | B65 | 0x77ee40 | — |
| block_66 | BlockNode | B66 | 0x77ee58 | — |
| block_67 | BlockNode | B67 | 0x77ee68 | — |
| block_68 | BlockNode | B68 | 0x77ee90 | — |
| block_69 | BlockNode | B69 | 0x77ee88 | — |
| block_70 | BlockNode | B70 | 0x77ee98 | — |
| block_71 | BlockNode | B71 | 0x77ee98 | — |
| stmt_0 | StmtNode | load | 0x77e924 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77e924 | 1 |
| expr_3 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77e92c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x77e92c | 3 |
| expr_7 | ExprNode | None (ram, 0x77ee98, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x77e970 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77e974 | 5 |
| expr_11 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x77e978 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77e97c | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77e980 | 8 |
| expr_17 | ExprNode | (register, 0x4090, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77e984 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77e988 | 10 |
| expr_21 | ExprNode | (register, 0x4088, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77e98c | 11 |
| expr_23 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77e990 | 12 |
| expr_25 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77e990 | 13 |
| expr_27 | ExprNode | (unique, 0x100006bf, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77e990 | 14 |
| expr_29 | ExprNode | (unique, 0x10000a47, 8) (unique, 0x100006bf, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77e990 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a47, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77e99c | 16 |
| expr_33 | ExprNode | (unique, 0x10000f79, 2) (ram, 0xd18350, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x77e99c | 17 |
| expr_35 | ExprNode | (unique, 0x10000f85, 8) (register, 0x40d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77e99c | 18 |
| expr_37 | ExprNode | (unique, 0x10000f9d, 8) (register, 0x40c8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77e99c | 19 |
| expr_39 | ExprNode | (unique, 0x10000fb5, 8) (register, 0x40b0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77e99c | 20 |
| expr_41 | ExprNode | (unique, 0x10000fcd, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x77e99c | 21 |
| expr_43 | ExprNode | (unique, 0x10000fe5, 8) (register, 0x4090, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x77e99c | 22 |
| expr_45 | ExprNode | (unique, 0x10000ffd, 8) (register, 0x4088, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x77e99c | 23 |
| expr_47 | ExprNode | (unique, 0x10001015, 8) (register, 0x4080, 8) | — | — |
| stmt_48 | StmtNode | load | 0x77e9a4 | 24 |
| expr_49 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000277, 8) | — | — |
| stmt_50 | StmtNode | load | 0x77e9a4 | 25 |
| expr_51 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77e9a4 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (unique, 0x48700, 8), (register, 0x40b8, 8), (unique, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x77e9a4 | 27 |
| expr_55 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100006b4, 2), (ram, 0xd18350, 2), (ram, 0xd1835... | — | — |
| stmt_56 | StmtNode | assignment | 0x77e9a4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000022d, 2) (unique, 0x10000f77, 2), (unique, 0x10000f79, 2), (un... | — | — |
| stmt_58 | StmtNode | assignment | 0x77e9a4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x100006b0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x77e9a4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x100006ac, 4), (stack, 0xfffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x77e9a4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x100006a8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x77e9a4 | 32 |
| expr_65 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000f7d, 8), (unique, 0x10000f85, 8), (uniq... | — | — |
| stmt_66 | StmtNode | assignment | 0x77e9a4 | 33 |
| expr_67 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000f95, 8), (unique, 0x10000f9d, 8), (uniq... | — | — |
| stmt_68 | StmtNode | assignment | 0x77e9a4 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000fad, 8), (unique, 0x10000fb5, 8), (uniq... | — | — |
| stmt_70 | StmtNode | assignment | 0x77e9a4 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000688, 8), (register, 0x40a8, 8), (regist... | — | — |
| stmt_72 | StmtNode | assignment | 0x77e9a4 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000fc5, 8), (unique, 0x10000fcd, 8), (uniq... | — | — |
| stmt_74 | StmtNode | assignment | 0x77e9a4 | 37 |
| expr_75 | ExprNode | (register, 0x4090, 8) (unique, 0x10000fdd, 8), (unique, 0x10000fe5, 8), (uniq... | — | — |
| stmt_76 | StmtNode | assignment | 0x77e9a4 | 38 |
| expr_77 | ExprNode | (register, 0x4088, 8) (unique, 0x10000ff5, 8), (unique, 0x10000ffd, 8), (uniq... | — | — |
| stmt_78 | StmtNode | assignment | 0x77e9a4 | 39 |
| expr_79 | ExprNode | (register, 0x4080, 8) (unique, 0x1000100d, 8), (unique, 0x10001015, 8), (uniq... | — | — |
| stmt_80 | StmtNode | assignment | 0x77e9a4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000277, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x77e9a4 | 41 |
| expr_83 | ExprNode | (unique, 0x48500, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x77e9a8 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77e9a8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000287, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77e9a8 | 44 |
| expr_89 | ExprNode | (unique, 0x100006cf, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77e9a8 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006cf, 8), (const, 0x48, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77e9ac | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x1000022d, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x77e9b0 | 47 |
| expr_95 | ExprNode | None (ram, 0x77ea0c, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | store | 0x77e9b4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000022d, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x77e9b4 | 49 |
| expr_99 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xab, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x77e9b4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000297, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x77e9b4 | 51 |
| expr_103 | ExprNode | (unique, 0x100006df, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x77e9b4 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006df, 8), (const, 0x48, 8) | — | — |
| stmt_106 | StmtNode | load | 0x77e9b8 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x77e9b8 | 54 |
| expr_109 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77e9b8 | 55 |
| expr_111 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77e9b8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000a67, 8) (unique, 0x100006ef, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77e9b8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a67, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | load | 0x77e9bc | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x77e9bc | 59 |
| expr_119 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x77e9bc | 60 |
| expr_121 | ExprNode | (unique, 0x100006ff, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x77e9bc | 61 |
| expr_123 | ExprNode | (unique, 0x10000a77, 8) (unique, 0x100006ff, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77e9bc | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a77, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77e9c0 | 63 |
| expr_127 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77e9c0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77e9c0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000a87, 8) (unique, 0x1000070f, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77e9c0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a87, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77e9c4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x77e9c8 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x77e9cc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x77e9d0 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x77e9d0 | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000f0f, 8), (unique, 0x10000f17, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x77e9d0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000f0f, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x77e9d0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000f17, 8) (unique, 0x100010eb, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x77e9d0 | 74 |
| expr_149 | ExprNode | (unique, 0x100010eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x77e9d4 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x77e9d8 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x77e9d8 | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000eff, 8), (unique, 0x10000f07, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x77e9d8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000eff, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x77e9d8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000f07, 8) (unique, 0x100010f3, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x77e9d8 | 80 |
| expr_161 | ExprNode | (unique, 0x100010f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | load | 0x77e9dc | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000a97, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x77e9dc | 82 |
| expr_165 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77e9dc | 83 |
| expr_167 | ExprNode | (unique, 0x1000071f, 8) (unique, 0x100002e7, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77e9dc | 84 |
| expr_169 | ExprNode | (unique, 0x10000a97, 8) (unique, 0x1000071f, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x77e9e0 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000a9f, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x77e9e0 | 86 |
| expr_173 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x77e9e0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000727, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x77e9e0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000a9f, 8) (unique, 0x10000727, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x77e9e4 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x77e9e8 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x77e9ec | 91 |
| expr_183 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x77e9f0 | 92 |
| expr_185 | ExprNode | None (ram, 0x77ea0c, 1), (register, 0x100, 1) | — | — |
| stmt_186 | StmtNode | load | 0x77e9f4 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x77e9f4 | 94 |
| expr_189 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x77e9f4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000072f, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x77e9f4 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000072f, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x77e9f8 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x77e9f8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000307, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77e9f8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000073f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x77e9f8 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000073f, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x77e9fc | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x77ea00 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x77ea04 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x77ea08 | 104 |
| expr_209 | ExprNode | None (ram, 0x77ea14, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | load | 0x77ea14 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x77ea14 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x734, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x77ea18 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x77ea18 | 108 |
| expr_217 | ExprNode | None (ram, 0x77ea44, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x77ea1c | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x77ea20 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x77ea20 | 111 |
| expr_223 | ExprNode | (unique, 0x10000eef, 8) (unique, 0x48400, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x77ea20 | 112 |
| expr_225 | ExprNode | (unique, 0x10000f57, 8) (unique, 0x48400, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x77ea20 | 113 |
| expr_227 | ExprNode | (unique, 0x10000f67, 8) (unique, 0x48400, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x77ea28 | 114 |
| expr_229 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000eef, 8), (unique, 0x10000ef7, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x77ea28 | 115 |
| expr_231 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000f57, 8), (unique, 0x10000f5f, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x77ea28 | 116 |
| expr_233 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000f67, 8), (unique, 0x10000f6f, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x77ea28 | 117 |
| expr_235 | ExprNode | (unique, 0x10000ef7, 8) (register, 0x40a0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x77ea28 | 118 |
| expr_237 | ExprNode | (unique, 0x10000f5f, 8) (register, 0x4088, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x77ea28 | 119 |
| expr_239 | ExprNode | (unique, 0x10000f6f, 8) (register, 0x4080, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x77ea2c | 120 |
| expr_241 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x77ea2c | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x77ea2c | 122 |
| expr_245 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000edf, 8), (unique, 0x10000ee7, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x77ea2c | 123 |
| expr_247 | ExprNode | (unique, 0x10000edf, 8) (unique, 0x3b500, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x77ea2c | 124 |
| expr_249 | ExprNode | (unique, 0x10000ee7, 8) (register, 0x4090, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x77ea30 | 125 |
| expr_251 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x77ea30 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x77ea30 | 127 |
| expr_255 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ecf, 8), (unique, 0x10000ed7, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x77ea30 | 128 |
| expr_257 | ExprNode | (unique, 0x10000ecf, 8) (unique, 0x3b500, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x77ea30 | 129 |
| expr_259 | ExprNode | (unique, 0x10000ed7, 8) (register, 0x40b0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x77ea34 | 130 |
| expr_261 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x77ea34 | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x77ea34 | 132 |
| expr_265 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ebf, 8), (unique, 0x10000ec7, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x77ea34 | 133 |
| expr_267 | ExprNode | (unique, 0x10000ebf, 8) (unique, 0x3b500, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x77ea34 | 134 |
| expr_269 | ExprNode | (unique, 0x10000ec7, 8) (register, 0x40c8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x77ea38 | 135 |
| expr_271 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x77ea38 | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x77ea38 | 137 |
| expr_275 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000eaf, 8), (unique, 0x10000eb7, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x77ea38 | 138 |
| expr_277 | ExprNode | (unique, 0x10000eaf, 8) (unique, 0x3b500, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x77ea38 | 139 |
| expr_279 | ExprNode | (unique, 0x10000eb7, 8) (register, 0x40d0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x77ea3c | 140 |
| expr_281 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x77ea3c | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x77ea3c | 142 |
| expr_285 | ExprNode | (unique, 0x10000f2f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x77ea3c | 143 |
| expr_287 | ExprNode | (unique, 0x10000f37, 8) (register, 0x40a8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x77ea44 | 144 |
| expr_289 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x77ea48 | 145 |
| expr_291 | ExprNode | (register, 0x4088, 8) (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x77ea4c | 146 |
| expr_293 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x77ea60 | 147 |
| expr_295 | ExprNode | (unique, 0x10000f1f, 8) (unique, 0x48400, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x77ea60 | 148 |
| expr_297 | ExprNode | (unique, 0x10000f27, 8) (unique, 0x48400, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x77ea60 | 149 |
| expr_299 | ExprNode | (unique, 0x10000f3f, 8) (unique, 0x48400, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x77ea60 | 150 |
| expr_301 | ExprNode | (unique, 0x10000f47, 8) (unique, 0x48400, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x77ea60 | 151 |
| expr_303 | ExprNode | (unique, 0x10000f4f, 8) (unique, 0x48400, 8) | — | — |
| stmt_304 | StmtNode | load | 0x77ea64 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000074f, 8) | — | — |
| stmt_306 | StmtNode | load | 0x77ea64 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x77ea64 | 154 |
| expr_309 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x100001f2, 8), (unique... | — | — |
| stmt_310 | StmtNode | assignment | 0x77ea64 | 155 |
| expr_311 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (unique, 0x100001ea, 8), (unique... | — | — |
| stmt_312 | StmtNode | assignment | 0x77ea64 | 156 |
| expr_313 | ExprNode | (register, 0x4090, 8) (unique, 0x10000f1f, 8), (unique, 0x3b500, 8), (unique,... | — | — |
| stmt_314 | StmtNode | assignment | 0x77ea64 | 157 |
| expr_315 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x3b500, 8), (unique, 0... | — | — |
| stmt_316 | StmtNode | assignment | 0x77ea64 | 158 |
| expr_317 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000f27, 8), (unique, 0x10000f2f, 8), (uniq... | — | — |
| stmt_318 | StmtNode | assignment | 0x77ea64 | 159 |
| expr_319 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000f3f, 8), (unique, 0x3b500, 8), (unique,... | — | — |
| stmt_320 | StmtNode | assignment | 0x77ea64 | 160 |
| expr_321 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000f47, 8), (unique, 0x3b500, 8), (unique,... | — | — |
| stmt_322 | StmtNode | assignment | 0x77ea64 | 161 |
| expr_323 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000f4f, 8), (unique, 0x3b500, 8), (unique,... | — | — |
| stmt_324 | StmtNode | assignment | 0x77ea64 | 162 |
| expr_325 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x77ea64 | 163 |
| expr_327 | ExprNode | (unique, 0x1000032f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x77ea64 | 164 |
| expr_329 | ExprNode | (unique, 0x10000337, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x77ea64 | 165 |
| expr_331 | ExprNode | (unique, 0x1000074f, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x77ea64 | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000031f, 8), (const, 0x68, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x77ea64 | 167 |
| expr_335 | ExprNode | (unique, 0x1000075f, 8) (unique, 0x10000337, 8), (const, 0x68, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x77ea64 | 168 |
| expr_337 | ExprNode | (unique, 0x10000ab7, 8) (unique, 0x1000075f, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x77ea64 | 169 |
| expr_339 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000ab7, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x77ea68 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x77ea6c | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x77ea6c | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x77ea74 | 173 |
| expr_347 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x77ea74 | 174 |
| expr_349 | ExprNode | None (ram, 0x77ee88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x77ea74 | 175 |
| expr_351 | ExprNode | (unique, 0x10001025, 8) (register, 0x4080, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x77ea74 | 176 |
| expr_353 | ExprNode | (unique, 0x1000103d, 8) (register, 0x4088, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x77ea74 | 177 |
| expr_355 | ExprNode | (unique, 0x10001055, 8) (register, 0x4090, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x77ea74 | 178 |
| expr_357 | ExprNode | (unique, 0x1000106d, 8) (register, 0x40a0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x77ea74 | 179 |
| expr_359 | ExprNode | (unique, 0x10001085, 8) (register, 0x40a8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x77ea74 | 180 |
| expr_361 | ExprNode | (unique, 0x1000109d, 8) (register, 0x40b0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x77ea74 | 181 |
| expr_363 | ExprNode | (unique, 0x100010b5, 8) (register, 0x40c8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x77ea74 | 182 |
| expr_365 | ExprNode | (unique, 0x100010cd, 8) (register, 0x40d0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x77ea74 | 183 |
| expr_367 | ExprNode | (unique, 0x100010e5, 2) (ram, 0xd18350, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x77ea78 | 184 |
| expr_369 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x77ea78 | 185 |
| expr_371 | ExprNode | None (ram, 0x77eca0, 1), (unique, 0x31600, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x77ea7c | 186 |
| expr_373 | ExprNode | (unique, 0x10000347, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x77ea7c | 187 |
| expr_375 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x77ea7c | 188 |
| expr_377 | ExprNode | (unique, 0x10000ac7, 8) (unique, 0x1000076f, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x77ea7c | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ac7, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x77ea80 | 190 |
| expr_381 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x77ea88 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x198, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x77eaa4 | 192 |
| expr_385 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x77eaa4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x77eaa4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x77eaa4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x77eaa4 | 196 |
| expr_393 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_394 | StmtNode | load | 0x77eaa8 | 197 |
| expr_395 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x77eaa8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000377, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_398 | StmtNode | assignment | 0x77eaa8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x10000377, 8), (const, 0x198, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x77eaa8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000787, 8) (unique, 0x1000037f, 8), (const, 0xf8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x77eaa8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000adf, 8) (unique, 0x10000787, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_404 | StmtNode | assignment | 0x77eaa8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000ae7, 8) (unique, 0x10000adf, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x77eaa8 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ae7, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_408 | StmtNode | assignment | 0x77eaac | 204 |
| expr_409 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x77eaac | 205 |
| expr_411 | ExprNode | None (ram, 0x77ec90, 1), (unique, 0x31300, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x77eab0 | 206 |
| expr_413 | ExprNode | (unique, 0x8800, 8) (register, 0x40d8, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | load | 0x77eab4 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x77eab4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000039f, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_418 | StmtNode | assignment | 0x77eab4 | 209 |
| expr_419 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x1000039f, 8), (const, 0x198, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x77eab4 | 210 |
| expr_421 | ExprNode | (unique, 0x1000079f, 8) (unique, 0x100003a7, 8), (const, 0xf8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x77eab4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000aff, 8) (unique, 0x1000079f, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x77eab4 | 212 |
| expr_425 | ExprNode | (unique, 0x10001103, 8) (unique, 0x100010fb, 8), (unique, 0x8800, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x77eab4 | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77e924 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 1 | 0x77e924 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x77e92c | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77e92c | if ((unique, 0x31600, 1)) goto (ram, 0x77ee98, 1) |  | (ram, 0x77ee98, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x77e970 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x77e974 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x77e978 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x77e97c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x77e980 | (register, 0x4090, 8) = copy((const, 0x0, 8)) | (register, 0x4090, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x77e984 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x77e988 | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x77e98c | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x77e990 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x77e990 | (unique, 0x100006bf, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x100006bf, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 14 | 0x77e990 | (unique, 0x10000a47, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x0, 8)) | (unique, 0x10000a47, 8) | (unique, 0x100006bf, 8), (const, 0x0, 8) | inferred |
| 15 | 0x77e990 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a47, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a47, 8), (const, 0x8, 8) | inferred |
| 16 | 0x77e99c | (unique, 0x10000f79, 2) = copy((ram, 0xd18350, 2)) | (unique, 0x10000f79, 2) | (ram, 0xd18350, 2) | inferred |
| 17 | 0x77e99c | (unique, 0x10000f85, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000f85, 8) | (register, 0x40d0, 8) | inferred |
| 18 | 0x77e99c | (unique, 0x10000f9d, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000f9d, 8) | (register, 0x40c8, 8) | inferred |
| 19 | 0x77e99c | (unique, 0x10000fb5, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000fb5, 8) | (register, 0x40b0, 8) | inferred |
| 20 | 0x77e99c | (unique, 0x10000fcd, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000fcd, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x77e99c | (unique, 0x10000fe5, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000fe5, 8) | (register, 0x4090, 8) | inferred |
| 22 | 0x77e99c | (unique, 0x10000ffd, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000ffd, 8) | (register, 0x4088, 8) | inferred |
| 23 | 0x77e99c | (unique, 0x10001015, 8) = copy((register, 0x4080, 8)) | (unique, 0x10001015, 8) | (register, 0x4080, 8) | inferred |
| 24 | 0x77e9a4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 25 | 0x77e9a4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 26 | 0x77e9a4 | (register, 0x40b8, 8) = phi((unique, 0x48700, 8), (register, 0x40b8, 8), (unique, 0x48700, 8)) | (register, 0x40b8, 8) | (unique, 0x48700, 8), (register, 0x40b8, 8), (unique, 0x48700, 8) | inferred |
| 27 | 0x77e9a4 | (ram, 0xd18350, 2) = phi((unique, 0x100006b4, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x100006b4, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 28 | 0x77e9a4 | (unique, 0x1000022d, 2) = phi((unique, 0x10000f77, 2), (unique, 0x10000f79, 2), (unique, 0x100010e5, 2)) | (unique, 0x1000022d, 2) | (unique, 0x10000f77, 2), (unique, 0x10000f79, 2), (unique, 0x100010... | inferred |
| 29 | 0x77e9a4 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x100006b0, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100006b0, 4), (stack, 0xffffffffffffff58, 4), (stack, 0x... | inferred |
| 30 | 0x77e9a4 | (stack, 0xffffffffffffff54, 4) = phi((unique, 0x100006ac, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100006ac, 4), (stack, 0xffffffffffffff54, 4), (stack, 0x... | inferred |
| 31 | 0x77e9a4 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x100006a8, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100006a8, 4), (stack, 0xffffffffffffff50, 4), (stack, 0x... | inferred |
| 32 | 0x77e9a4 | (register, 0x40d0, 8) = phi((unique, 0x10000f7d, 8), (unique, 0x10000f85, 8), (unique, 0x100010cd, 8)) | (register, 0x40d0, 8) | (unique, 0x10000f7d, 8), (unique, 0x10000f85, 8), (unique, 0x100010... | inferred |
| 33 | 0x77e9a4 | (register, 0x40c8, 8) = phi((unique, 0x10000f95, 8), (unique, 0x10000f9d, 8), (unique, 0x100010b5, 8)) | (register, 0x40c8, 8) | (unique, 0x10000f95, 8), (unique, 0x10000f9d, 8), (unique, 0x100010... | inferred |
| 34 | 0x77e9a4 | (register, 0x40b0, 8) = phi((unique, 0x10000fad, 8), (unique, 0x10000fb5, 8), (unique, 0x1000109d, 8)) | (register, 0x40b0, 8) | (unique, 0x10000fad, 8), (unique, 0x10000fb5, 8), (unique, 0x100010... | inferred |
| 35 | 0x77e9a4 | (register, 0x40a8, 8) = phi((unique, 0x10000688, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000688, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 36 | 0x77e9a4 | (register, 0x40a0, 8) = phi((unique, 0x10000fc5, 8), (unique, 0x10000fcd, 8), (unique, 0x1000106d, 8)) | (register, 0x40a0, 8) | (unique, 0x10000fc5, 8), (unique, 0x10000fcd, 8), (unique, 0x100010... | inferred |
| 37 | 0x77e9a4 | (register, 0x4090, 8) = phi((unique, 0x10000fdd, 8), (unique, 0x10000fe5, 8), (unique, 0x10001055, 8)) | (register, 0x4090, 8) | (unique, 0x10000fdd, 8), (unique, 0x10000fe5, 8), (unique, 0x100010... | inferred |
| 38 | 0x77e9a4 | (register, 0x4088, 8) = phi((unique, 0x10000ff5, 8), (unique, 0x10000ffd, 8), (unique, 0x1000103d, 8)) | (register, 0x4088, 8) | (unique, 0x10000ff5, 8), (unique, 0x10000ffd, 8), (unique, 0x100010... | inferred |
| 39 | 0x77e9a4 | (register, 0x4080, 8) = phi((unique, 0x1000100d, 8), (unique, 0x10001015, 8), (unique, 0x10001025, 8)) | (register, 0x4080, 8) | (unique, 0x1000100d, 8), (unique, 0x10001015, 8), (unique, 0x100010... | inferred |
| 40 | 0x77e9a4 | (unique, 0x10000277, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x77e9a4 | (unique, 0x48500, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 42 | 0x77e9a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x77e9a8 | (unique, 0x10000287, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 44 | 0x77e9a8 | (unique, 0x100006cf, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x100006cf, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 45 | 0x77e9a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006cf, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006cf, 8), (const, 0x48, 8) | inferred |
| 46 | 0x77e9ac | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x1000022d, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x1000022d, 2) | inferred |
| 47 | 0x77e9b0 | if ((register, 0x108, 1)) goto (ram, 0x77ea0c, 1) |  | (ram, 0x77ea0c, 1), (register, 0x108, 1) | inferred |
| 48 | 0x77e9b4 | *((unique, 0xbe00, 8)) = (unique, 0x1000022d, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000022d, 2) | exact |
| 49 | 0x77e9b4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xab, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xab, 4) | inferred |
| 50 | 0x77e9b4 | (unique, 0x10000297, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 51 | 0x77e9b4 | (unique, 0x100006df, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x100006df, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 52 | 0x77e9b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006df, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006df, 8), (const, 0x48, 8) | inferred |
| 53 | 0x77e9b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x77e9b8 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x77e9b8 | (unique, 0x100006ef, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100006ef, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 56 | 0x77e9b8 | (unique, 0x10000a67, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x0, 8)) | (unique, 0x10000a67, 8) | (unique, 0x100006ef, 8), (const, 0x0, 8) | inferred |
| 57 | 0x77e9b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a67, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a67, 8), (const, 0x18, 8) | inferred |
| 58 | 0x77e9bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x77e9bc | (unique, 0x100002b7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 60 | 0x77e9bc | (unique, 0x100006ff, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100006ff, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 61 | 0x77e9bc | (unique, 0x10000a77, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x0, 8)) | (unique, 0x10000a77, 8) | (unique, 0x100006ff, 8), (const, 0x0, 8) | inferred |
| 62 | 0x77e9bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a77, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a77, 8), (const, 0x18, 8) | inferred |
| 63 | 0x77e9c0 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 64 | 0x77e9c0 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 65 | 0x77e9c0 | (unique, 0x10000a87, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x0, 8)) | (unique, 0x10000a87, 8) | (unique, 0x1000070f, 8), (const, 0x0, 8) | inferred |
| 66 | 0x77e9c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a87, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a87, 8), (const, 0x8, 8) | inferred |
| 67 | 0x77e9c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 68 | 0x77e9c8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 69 | 0x77e9cc | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 70 | 0x77e9d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x77e9d0 | (unique, 0x3b500, 8) = phi((unique, 0x10000f0f, 8), (unique, 0x10000f17, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f0f, 8), (unique, 0x10000f17, 8) | inferred |
| 72 | 0x77e9d0 | (unique, 0x10000f0f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f0f, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x77e9d0 | (unique, 0x10000f17, 8) = copy((unique, 0x100010eb, 8)) | (unique, 0x10000f17, 8) | (unique, 0x100010eb, 8) | inferred |
| 74 | 0x77e9d0 | (unique, 0x100010eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010eb, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x77e9d4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 76 | 0x77e9d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x77e9d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000eff, 8), (unique, 0x10000f07, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000eff, 8), (unique, 0x10000f07, 8) | inferred |
| 78 | 0x77e9d8 | (unique, 0x10000eff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000eff, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x77e9d8 | (unique, 0x10000f07, 8) = copy((unique, 0x100010f3, 8)) | (unique, 0x10000f07, 8) | (unique, 0x100010f3, 8) | inferred |
| 80 | 0x77e9d8 | (unique, 0x100010f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010f3, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x77e9dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a97, 8) | exact |
| 82 | 0x77e9dc | (unique, 0x100002e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x77e9dc | (unique, 0x1000071f, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 84 | 0x77e9dc | (unique, 0x10000a97, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x0, 8)) | (unique, 0x10000a97, 8) | (unique, 0x1000071f, 8), (const, 0x0, 8) | inferred |
| 85 | 0x77e9e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a9f, 8) | exact |
| 86 | 0x77e9e0 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x77e9e0 | (unique, 0x10000727, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 88 | 0x77e9e0 | (unique, 0x10000a9f, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x10000a9f, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 89 | 0x77e9e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x77e9e8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 91 | 0x77e9ec | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x77e9f0 | if ((register, 0x100, 1)) goto (ram, 0x77ea0c, 1) |  | (ram, 0x77ea0c, 1), (register, 0x100, 1) | inferred |
| 93 | 0x77e9f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x77e9f4 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x77e9f4 | (unique, 0x1000072f, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 96 | 0x77e9f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072f, 8), (const, 0x4, 8) | inferred |
| 97 | 0x77e9f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x77e9f8 | (unique, 0x10000307, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x77e9f8 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 100 | 0x77e9f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073f, 8), (const, 0x4, 8) | inferred |
| 101 | 0x77e9fc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x77ea00 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x77ea04 | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x77ea08 | if ((register, 0x100, 1)) goto (ram, 0x77ea14, 1) |  | (ram, 0x77ea14, 1), (register, 0x100, 1) | inferred |
| 105 | 0x77ea14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x77ea14 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x734, 8) | inferred |
| 107 | 0x77ea18 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x77ea18 | if ((unique, 0x31500, 1)) goto (ram, 0x77ea44, 1) |  | (ram, 0x77ea44, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x77ea1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 110 | 0x77ea20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x77ea20 | (unique, 0x10000eef, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000eef, 8) | (unique, 0x48400, 8) | inferred |
| 112 | 0x77ea20 | (unique, 0x10000f57, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000f57, 8) | (unique, 0x48400, 8) | inferred |
| 113 | 0x77ea20 | (unique, 0x10000f67, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000f67, 8) | (unique, 0x48400, 8) | inferred |
| 114 | 0x77ea28 | (unique, 0x3b500, 8) = phi((unique, 0x10000eef, 8), (unique, 0x10000ef7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000eef, 8), (unique, 0x10000ef7, 8) | inferred |
| 115 | 0x77ea28 | (unique, 0x100001ea, 8) = phi((unique, 0x10000f57, 8), (unique, 0x10000f5f, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000f57, 8), (unique, 0x10000f5f, 8) | inferred |
| 116 | 0x77ea28 | (unique, 0x100001f2, 8) = phi((unique, 0x10000f67, 8), (unique, 0x10000f6f, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000f67, 8), (unique, 0x10000f6f, 8) | inferred |
| 117 | 0x77ea28 | (unique, 0x10000ef7, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000ef7, 8) | (register, 0x40a0, 8) | inferred |
| 118 | 0x77ea28 | (unique, 0x10000f5f, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000f5f, 8) | (register, 0x4088, 8) | inferred |
| 119 | 0x77ea28 | (unique, 0x10000f6f, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000f6f, 8) | (register, 0x4080, 8) | inferred |
| 120 | 0x77ea2c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x77ea2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 122 | 0x77ea2c | (unique, 0x3b500, 8) = phi((unique, 0x10000edf, 8), (unique, 0x10000ee7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000edf, 8), (unique, 0x10000ee7, 8) | inferred |
| 123 | 0x77ea2c | (unique, 0x10000edf, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000edf, 8) | (unique, 0x3b500, 8) | inferred |
| 124 | 0x77ea2c | (unique, 0x10000ee7, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000ee7, 8) | (register, 0x4090, 8) | inferred |
| 125 | 0x77ea30 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 126 | 0x77ea30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x77ea30 | (unique, 0x3b500, 8) = phi((unique, 0x10000ecf, 8), (unique, 0x10000ed7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ecf, 8), (unique, 0x10000ed7, 8) | inferred |
| 128 | 0x77ea30 | (unique, 0x10000ecf, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000ecf, 8) | (unique, 0x3b500, 8) | inferred |
| 129 | 0x77ea30 | (unique, 0x10000ed7, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000ed7, 8) | (register, 0x40b0, 8) | inferred |
| 130 | 0x77ea34 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x77ea34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 132 | 0x77ea34 | (unique, 0x3b500, 8) = phi((unique, 0x10000ebf, 8), (unique, 0x10000ec7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ebf, 8), (unique, 0x10000ec7, 8) | inferred |
| 133 | 0x77ea34 | (unique, 0x10000ebf, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000ebf, 8) | (unique, 0x3b500, 8) | inferred |
| 134 | 0x77ea34 | (unique, 0x10000ec7, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000ec7, 8) | (register, 0x40c8, 8) | inferred |
| 135 | 0x77ea38 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x77ea38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 137 | 0x77ea38 | (unique, 0x3b500, 8) = phi((unique, 0x10000eaf, 8), (unique, 0x10000eb7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000eaf, 8), (unique, 0x10000eb7, 8) | inferred |
| 138 | 0x77ea38 | (unique, 0x10000eaf, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000eaf, 8) | (unique, 0x3b500, 8) | inferred |
| 139 | 0x77ea38 | (unique, 0x10000eb7, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000eb7, 8) | (register, 0x40d0, 8) | inferred |
| 140 | 0x77ea3c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 141 | 0x77ea3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 142 | 0x77ea3c | (unique, 0x10000f2f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000f2f, 8) | (unique, 0x3b500, 8) | inferred |
| 143 | 0x77ea3c | (unique, 0x10000f37, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000f37, 8) | (register, 0x40a8, 8) | inferred |
| 144 | 0x77ea44 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 145 | 0x77ea48 | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 146 | 0x77ea4c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 147 | 0x77ea60 | (unique, 0x10000f1f, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000f1f, 8) | (unique, 0x48400, 8) | inferred |
| 148 | 0x77ea60 | (unique, 0x10000f27, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000f27, 8) | (unique, 0x48400, 8) | inferred |
| 149 | 0x77ea60 | (unique, 0x10000f3f, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000f3f, 8) | (unique, 0x48400, 8) | inferred |
| 150 | 0x77ea60 | (unique, 0x10000f47, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000f47, 8) | (unique, 0x48400, 8) | inferred |
| 151 | 0x77ea60 | (unique, 0x10000f4f, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000f4f, 8) | (unique, 0x48400, 8) | inferred |
| 152 | 0x77ea64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000074f, 8) | exact |
| 153 | 0x77ea64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 154 | 0x77ea64 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x100001f2, 8), (unique, 0x100001f2, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x100001f2, 8), (unique, 0x100001f2... | inferred |
| 155 | 0x77ea64 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x100001ea, 8), (unique, 0x100001ea, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x100001ea, 8), (unique, 0x100001ea... | inferred |
| 156 | 0x77ea64 | (register, 0x4090, 8) = phi((unique, 0x10000f1f, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x4090, 8) | (unique, 0x10000f1f, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 157 | 0x77ea64 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 158 | 0x77ea64 | (register, 0x40a8, 8) = phi((unique, 0x10000f27, 8), (unique, 0x10000f2f, 8), (unique, 0x10000f37, 8)) | (register, 0x40a8, 8) | (unique, 0x10000f27, 8), (unique, 0x10000f2f, 8), (unique, 0x10000f... | inferred |
| 159 | 0x77ea64 | (register, 0x40b0, 8) = phi((unique, 0x10000f3f, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x40b0, 8) | (unique, 0x10000f3f, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 160 | 0x77ea64 | (register, 0x40c8, 8) = phi((unique, 0x10000f47, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x40c8, 8) | (unique, 0x10000f47, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 161 | 0x77ea64 | (register, 0x40d0, 8) = phi((unique, 0x10000f4f, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x40d0, 8) | (unique, 0x10000f4f, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 162 | 0x77ea64 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 163 | 0x77ea64 | (unique, 0x1000032f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 164 | 0x77ea64 | (unique, 0x10000337, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 165 | 0x77ea64 | (unique, 0x1000074f, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 166 | 0x77ea64 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000031f, 8), (const, 0x68, 8) | inferred |
| 167 | 0x77ea64 | (unique, 0x1000075f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x68, 8)) | (unique, 0x1000075f, 8) | (unique, 0x10000337, 8), (const, 0x68, 8) | inferred |
| 168 | 0x77ea64 | (unique, 0x10000ab7, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x0, 8)) | (unique, 0x10000ab7, 8) | (unique, 0x1000075f, 8), (const, 0x0, 8) | inferred |
| 169 | 0x77ea64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000ab7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000ab7, 8), (const, 0x4, 8) | inferred |
| 170 | 0x77ea68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x77ea6c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 172 | 0x77ea6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 173 | 0x77ea74 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 174 | 0x77ea74 | if ((unique, 0x2b00, 1)) goto (ram, 0x77ee88, 1) |  | (ram, 0x77ee88, 1), (unique, 0x2b00, 1) | inferred |
| 175 | 0x77ea74 | (unique, 0x10001025, 8) = copy((register, 0x4080, 8)) | (unique, 0x10001025, 8) | (register, 0x4080, 8) | inferred |
| 176 | 0x77ea74 | (unique, 0x1000103d, 8) = copy((register, 0x4088, 8)) | (unique, 0x1000103d, 8) | (register, 0x4088, 8) | inferred |
| 177 | 0x77ea74 | (unique, 0x10001055, 8) = copy((register, 0x4090, 8)) | (unique, 0x10001055, 8) | (register, 0x4090, 8) | inferred |
| 178 | 0x77ea74 | (unique, 0x1000106d, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000106d, 8) | (register, 0x40a0, 8) | inferred |
| 179 | 0x77ea74 | (unique, 0x10001085, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10001085, 8) | (register, 0x40a8, 8) | inferred |
| 180 | 0x77ea74 | (unique, 0x1000109d, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000109d, 8) | (register, 0x40b0, 8) | inferred |
| 181 | 0x77ea74 | (unique, 0x100010b5, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100010b5, 8) | (register, 0x40c8, 8) | inferred |
| 182 | 0x77ea74 | (unique, 0x100010cd, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100010cd, 8) | (register, 0x40d0, 8) | inferred |
| 183 | 0x77ea74 | (unique, 0x100010e5, 2) = copy((ram, 0xd18350, 2)) | (unique, 0x100010e5, 2) | (ram, 0xd18350, 2) | inferred |
| 184 | 0x77ea78 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 185 | 0x77ea78 | if ((unique, 0x31600, 1)) goto (ram, 0x77eca0, 1) |  | (ram, 0x77eca0, 1), (unique, 0x31600, 1) | inferred |
| 186 | 0x77ea7c | (unique, 0x10000347, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 187 | 0x77ea7c | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 188 | 0x77ea7c | (unique, 0x10000ac7, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x0, 8)) | (unique, 0x10000ac7, 8) | (unique, 0x1000076f, 8), (const, 0x0, 8) | inferred |
| 189 | 0x77ea7c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ac7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ac7, 8), (const, 0x8, 8) | inferred |
| 190 | 0x77ea80 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 191 | 0x77ea88 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x198, 8) | inferred |
| 192 | 0x77eaa4 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 193 | 0x77eaa4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 194 | 0x77eaa4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 195 | 0x77eaa4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 196 | 0x77eaa4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 197 | 0x77eaa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 198 | 0x77eaa8 | (unique, 0x10000377, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000377, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 199 | 0x77eaa8 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x198, 8)) | (unique, 0x1000037f, 8) | (unique, 0x10000377, 8), (const, 0x198, 8) | inferred |
| 200 | 0x77eaa8 | (unique, 0x10000787, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0xf8, 8)) | (unique, 0x10000787, 8) | (unique, 0x1000037f, 8), (const, 0xf8, 8) | inferred |
| 201 | 0x77eaa8 | (unique, 0x10000adf, 8) = ptradd((unique, 0x10000787, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000adf, 8) | (unique, 0x10000787, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 202 | 0x77eaa8 | (unique, 0x10000ae7, 8) = ptrsub((unique, 0x10000adf, 8), (const, 0x4, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x10000adf, 8), (const, 0x4, 8) | inferred |
| 203 | 0x77eaa8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000ae7, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ae7, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 204 | 0x77eaac | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 205 | 0x77eaac | if ((unique, 0x31300, 1)) goto (ram, 0x77ec90, 1) |  | (ram, 0x77ec90, 1), (unique, 0x31300, 1) | inferred |
| 206 | 0x77eab0 | (unique, 0x8800, 8) = int_mult((register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 207 | 0x77eab4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x77eab4 | (unique, 0x1000039f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000039f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 209 | 0x77eab4 | (unique, 0x100003a7, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x198, 8)) | (unique, 0x100003a7, 8) | (unique, 0x1000039f, 8), (const, 0x198, 8) | inferred |
| 210 | 0x77eab4 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0xf8, 8)) | (unique, 0x1000079f, 8) | (unique, 0x100003a7, 8), (const, 0xf8, 8) | inferred |
| 211 | 0x77eab4 | (unique, 0x10000aff, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x8, 8)) | (unique, 0x10000aff, 8) | (unique, 0x1000079f, 8), (const, 0x8, 8) | inferred |
| 212 | 0x77eab4 | (unique, 0x10001103, 8) = (unique, 0x100010fb, 8) + (unique, 0x8800, 8) | (unique, 0x10001103, 8) | (unique, 0x100010fb, 8), (unique, 0x8800, 8) | exact |
| 213 | 0x77eab4 | (unique, 0x100010fb, 8) = cast((unique, 0x10000aff, 8)) | (unique, 0x100010fb, 8) | (unique, 0x10000aff, 8) | inferred |
| 214 | 0x77eab4 | (unique, 0xc000, 8) = cast((unique, 0x10001103, 8)) | (unique, 0xc000, 8) | (unique, 0x10001103, 8) | inferred |
| 215 | 0x77eab8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 216 | 0x77eabc | if ((register, 0x100, 1)) goto (ram, 0x77ec90, 1) |  | (ram, 0x77ec90, 1), (register, 0x100, 1) | inferred |
| 217 | 0x77ead0 | (register, 0x4040, 8) = int_and((register, 0x40d8, 8), (const, 0xffffffff, 8)) | (register, 0x4040, 8) | (register, 0x40d8, 8), (const, 0xffffffff, 8) | inferred |
| 218 | 0x77eae0 | goto *((register, 0x4040, 8)) |  | (register, 0x4040, 8) | inferred |
| 219 | 0x77eae8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 220 | 0x77eae8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 221 | 0x77eae8 | (unique, 0x100003b7, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 222 | 0x77eae8 | (unique, 0x100007af, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100007af, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 223 | 0x77eae8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007af, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007af, 8), (const, 0x32, 8) | inferred |
| 224 | 0x77eaf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 225 | 0x77eaf0 | (unique, 0x1000022f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000022f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 226 | 0x77eaf0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000022f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 227 | 0x77eaf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x77eaf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 229 | 0x77eaf8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b17, 8) | exact |
| 230 | 0x77eaf8 | (unique, 0x100007c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x77eaf8 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x10001123, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x10001123, 8), (const, 0x0, 8) | inferred |
| 232 | 0x77eaf8 | (unique, 0x10000b17, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x0, 8)) | (unique, 0x10000b17, 8) | (unique, 0x100007d7, 8), (const, 0x0, 8) | inferred |
| 233 | 0x77eaf8 | (unique, 0x10000b1f, 8) = ptrsub((unique, 0x100007c7, 8), (const, 0x0, 8)) | (unique, 0x10000b1f, 8) | (unique, 0x100007c7, 8), (const, 0x0, 8) | inferred |
| 234 | 0x77eaf8 | (unique, 0x1000111b, 8) = ptrsub((unique, 0x10000b1f, 8), (const, 0xc, 8)) | (unique, 0x1000111b, 8) | (unique, 0x10000b1f, 8), (const, 0xc, 8) | inferred |
| 235 | 0x77eaf8 | (register, 0x4040, 8) = cast((unique, 0x1000111b, 8)) | (register, 0x4040, 8) | (unique, 0x1000111b, 8) | inferred |
| 236 | 0x77eaf8 | (unique, 0x10001123, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001123, 8) | (register, 0x4040, 8) | inferred |
| 237 | 0x77eafc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 238 | 0x77eb00 | branch((ram, 0x77eb5c, 1)) |  | (ram, 0x77eb5c, 1) | inferred |
| 239 | 0x77eb08 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 240 | 0x77eb08 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 241 | 0x77eb08 | (unique, 0x100003cf, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 242 | 0x77eb08 | (unique, 0x100007df, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 243 | 0x77eb08 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007df, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007df, 8), (const, 0x32, 8) | inferred |
| 244 | 0x77eb10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 245 | 0x77eb10 | (unique, 0x10000237, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000237, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 246 | 0x77eb10 | (unique, 0xe300, 8) = ptradd((unique, 0x10000237, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000237, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 247 | 0x77eb14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x77eb14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 249 | 0x77eb18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b37, 8) | exact |
| 250 | 0x77eb18 | (unique, 0x100007f7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x77eb18 | (unique, 0x100007ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 252 | 0x77eb18 | (unique, 0x10000b37, 8) = ptrsub((unique, 0x100007f7, 8), (const, 0x0, 8)) | (unique, 0x10000b37, 8) | (unique, 0x100007f7, 8), (const, 0x0, 8) | inferred |
| 253 | 0x77eb18 | (unique, 0x10000b3f, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x0, 8)) | (unique, 0x10000b3f, 8) | (unique, 0x100007ff, 8), (const, 0x0, 8) | inferred |
| 254 | 0x77eb18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b3f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b3f, 8), (const, 0xc, 8) | inferred |
| 255 | 0x77eb1c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 256 | 0x77eb20 | branch((ram, 0x77eb5c, 1)) |  | (ram, 0x77eb5c, 1) | inferred |
| 257 | 0x77eb28 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 258 | 0x77eb28 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 259 | 0x77eb28 | (unique, 0x100003ef, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 260 | 0x77eb28 | (unique, 0x1000080f, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x1000080f, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 261 | 0x77eb28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000080f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000080f, 8), (const, 0x32, 8) | inferred |
| 262 | 0x77eb30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 263 | 0x77eb30 | (unique, 0x1000023f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000023f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 264 | 0x77eb30 | (unique, 0xe300, 8) = ptradd((unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 265 | 0x77eb34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x77eb34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 267 | 0x77eb38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b57, 8) | exact |
| 268 | 0x77eb38 | (unique, 0x10000827, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000827, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 269 | 0x77eb38 | (unique, 0x10000837, 8) = ptrsub((unique, 0x10001113, 8), (const, 0x0, 8)) | (unique, 0x10000837, 8) | (unique, 0x10001113, 8), (const, 0x0, 8) | inferred |
| 270 | 0x77eb38 | (unique, 0x10000b57, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x0, 8)) | (unique, 0x10000b57, 8) | (unique, 0x10000837, 8), (const, 0x0, 8) | inferred |
| 271 | 0x77eb38 | (unique, 0x10000b5f, 8) = ptrsub((unique, 0x10000827, 8), (const, 0x0, 8)) | (unique, 0x10000b5f, 8) | (unique, 0x10000827, 8), (const, 0x0, 8) | inferred |
| 272 | 0x77eb38 | (unique, 0x1000110b, 8) = ptrsub((unique, 0x10000b5f, 8), (const, 0xc, 8)) | (unique, 0x1000110b, 8) | (unique, 0x10000b5f, 8), (const, 0xc, 8) | inferred |
| 273 | 0x77eb38 | (register, 0x4040, 8) = cast((unique, 0x1000110b, 8)) | (register, 0x4040, 8) | (unique, 0x1000110b, 8) | inferred |
| 274 | 0x77eb38 | (unique, 0x10001113, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001113, 8) | (register, 0x4040, 8) | inferred |
| 275 | 0x77eb3c | branch((ram, 0x77eb5c, 1)) |  | (ram, 0x77eb5c, 1) | inferred |
| 276 | 0x77eb48 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 277 | 0x77eb48 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 278 | 0x77eb48 | (unique, 0x10000407, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 279 | 0x77eb48 | (unique, 0x1000083f, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 280 | 0x77eb48 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000083f, 8), (const, 0x32, 8) | inferred |
| 281 | 0x77eb50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 282 | 0x77eb50 | (unique, 0x10000247, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000247, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 283 | 0x77eb50 | (unique, 0xe300, 8) = ptradd((unique, 0x10000247, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000247, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 284 | 0x77eb54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x77eb54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 286 | 0x77eb58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b77, 8) | exact |
| 287 | 0x77eb58 | (unique, 0x10000857, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000857, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x77eb58 | (unique, 0x1000085f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 289 | 0x77eb58 | (unique, 0x10000b77, 8) = ptrsub((unique, 0x10000857, 8), (const, 0x0, 8)) | (unique, 0x10000b77, 8) | (unique, 0x10000857, 8), (const, 0x0, 8) | inferred |
| 290 | 0x77eb58 | (unique, 0x10000b7f, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x0, 8)) | (unique, 0x10000b7f, 8) | (unique, 0x1000085f, 8), (const, 0x0, 8) | inferred |
| 291 | 0x77eb58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b7f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b7f, 8), (const, 0xc, 8) | inferred |
| 292 | 0x77eb5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x77eb5c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 294 | 0x77eb5c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 295 | 0x77eb5c | (unique, 0x1000086f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000086f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 296 | 0x77eb5c | (unique, 0x10000b8f, 8) = ptrsub((unique, 0x1000086f, 8), (const, 0x0, 8)) | (unique, 0x10000b8f, 8) | (unique, 0x1000086f, 8), (const, 0x0, 8) | inferred |
| 297 | 0x77eb5c | (unique, 0x10000d5f, 8) = ptrsub((unique, 0x10000b8f, 8), (const, 0x0, 8)) | (unique, 0x10000d5f, 8) | (unique, 0x10000b8f, 8), (const, 0x0, 8) | inferred |
| 298 | 0x77eb5c | (unique, 0x10000dff, 8) = ptrsub((unique, 0x10000d5f, 8), (const, 0x0, 8)) | (unique, 0x10000dff, 8) | (unique, 0x10000d5f, 8), (const, 0x0, 8) | inferred |
| 299 | 0x77eb5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dff, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dff, 8), (const, 0x4, 8) | inferred |
| 300 | 0x77eb64 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 301 | 0x77eb68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x77eb68 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x77eb68 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (unique, 0x48f00, 4) | inferred |
| 304 | 0x77eb68 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 305 | 0x77eb68 | (unique, 0x1000042f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 306 | 0x77eb68 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x1000087f, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 307 | 0x77eb68 | (unique, 0x10000b9f, 8) = ptrsub((unique, 0x1000087f, 8), (const, 0x0, 8)) | (unique, 0x10000b9f, 8) | (unique, 0x1000087f, 8), (const, 0x0, 8) | inferred |
| 308 | 0x77eb68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b9f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b9f, 8), (const, 0x18, 8) | inferred |
| 309 | 0x77eb6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 310 | 0x77eb70 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 311 | 0x77eb70 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 312 | 0x77eb70 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 313 | 0x77eb70 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 314 | 0x77eb70 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x259, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x259, 4) | inferred |
| 315 | 0x77eb70 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x259, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x259, 4) | inferred |
| 316 | 0x77eb70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x259, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x259, 4) | inferred |
| 317 | 0x77eb70 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x259, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x259, 4) | inferred |
| 318 | 0x77eb74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x77eb74 | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x77eb74 | (unique, 0x1000088f, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x1000088f, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 321 | 0x77eb74 | (unique, 0x10000baf, 8) = ptrsub((unique, 0x1000088f, 8), (const, 0x0, 8)) | (unique, 0x10000baf, 8) | (unique, 0x1000088f, 8), (const, 0x0, 8) | inferred |
| 322 | 0x77eb74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000baf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000baf, 8), (const, 0x18, 8) | inferred |
| 323 | 0x77eb80 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 324 | 0x77eb84 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 325 | 0x77eb88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 326 | 0x77eb88 | (unique, 0x3b500, 8) = phi((unique, 0x10000e9f, 8), (unique, 0x10000ea7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e9f, 8), (unique, 0x10000ea7, 8) | inferred |
| 327 | 0x77eb88 | (unique, 0x10000e9f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e9f, 8) | (unique, 0x23700, 8) | inferred |
| 328 | 0x77eb88 | (unique, 0x10000ea7, 8) = copy((unique, 0x1000112b, 8)) | (unique, 0x10000ea7, 8) | (unique, 0x1000112b, 8) | inferred |
| 329 | 0x77eb88 | (unique, 0x1000112b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000112b, 8) | (unique, 0x23700, 8) | inferred |
| 330 | 0x77eb8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x77eb8c | (unique, 0x1000045f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 332 | 0x77eb8c | (unique, 0x1000089f, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x1000089f, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 333 | 0x77eb8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000089f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000089f, 8), (const, 0x8, 8) | inferred |
| 334 | 0x77eb90 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x77eb94 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 336 | 0x77eb98 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 337 | 0x77eba0 | if ((register, 0x100, 1)) goto (ram, 0x77ec90, 1) |  | (ram, 0x77ec90, 1), (register, 0x100, 1) | inferred |
| 338 | 0x77eba4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000bc7, 8) | exact |
| 339 | 0x77eba4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 340 | 0x77eba4 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 341 | 0x77eba4 | (unique, 0x10000477, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 342 | 0x77eba4 | (unique, 0x100008af, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x100008af, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 343 | 0x77eba4 | (unique, 0x100008b7, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 8)) | (unique, 0x100008b7, 8) | (unique, 0x10000477, 8), (const, 0x0, 8) | inferred |
| 344 | 0x77eba4 | (unique, 0x10000bc7, 8) = ptrsub((unique, 0x100008af, 8), (const, 0x0, 8)) | (unique, 0x10000bc7, 8) | (unique, 0x100008af, 8), (const, 0x0, 8) | inferred |
| 345 | 0x77eba4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008b7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008b7, 8), (const, 0x4, 8) | inferred |
| 346 | 0x77eba8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 347 | 0x77ebac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 348 | 0x77ebb0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 349 | 0x77ebb4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 350 | 0x77ebb4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 351 | 0x77ebb8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 352 | 0x77ebbc | if ((register, 0x100, 1)) goto (ram, 0x77ec90, 1) |  | (ram, 0x77ec90, 1), (register, 0x100, 1) | inferred |
| 353 | 0x77ebc0 | (register, 0x4000, 1) = (ram, 0x31b1f0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1f0, 8) | inferred |
| 354 | 0x77ebc0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2c4, 4) | inferred |
| 355 | 0x77ebc0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2c4, 4) | inferred |
| 356 | 0x77ebc0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2c4, 4) | inferred |
| 357 | 0x77ebc0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2c4, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2c4, 4) | inferred |
| 358 | 0x77ebc8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 359 | 0x77ebc8 | if ((unique, 0x31500, 1)) goto (ram, 0x77ebe4, 1) |  | (ram, 0x77ebe4, 1), (unique, 0x31500, 1) | inferred |
| 360 | 0x77ebd0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 361 | 0x77ebd0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2cc, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2cc, 4) | inferred |
| 362 | 0x77ebd0 | (unique, 0x1000048f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000048f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 363 | 0x77ebd0 | (unique, 0x10000497, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x198, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000048f, 8), (const, 0x198, 8) | inferred |
| 364 | 0x77ebd0 | (unique, 0x100008cf, 8) = ptrsub((unique, 0x10000497, 8), (const, 0xf8, 8)) | (unique, 0x100008cf, 8) | (unique, 0x10000497, 8), (const, 0xf8, 8) | inferred |
| 365 | 0x77ebd0 | (unique, 0x10000bdf, 8) = ptradd((unique, 0x100008cf, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000bdf, 8) | (unique, 0x100008cf, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 366 | 0x77ebd0 | (unique, 0x10000be7, 8) = ptrsub((unique, 0x10000bdf, 8), (const, 0x4, 8)) | (unique, 0x10000be7, 8) | (unique, 0x10000bdf, 8), (const, 0x4, 8) | inferred |
| 367 | 0x77ebd0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000be7, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000be7, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 368 | 0x77ebe0 | (ram, 0x331510, 8)((unique, 0x23700, 8), (const, 0x78, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x78, 4), (const,... | inferred |
| 369 | 0x77ebe0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2d9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2d9, 4) | inferred |
| 370 | 0x77ebe0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2d9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2d9, 4) | inferred |
| 371 | 0x77ebe0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2d9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2d9, 4) | inferred |
| 372 | 0x77ebe0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2d9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2d9, 4) | inferred |
| 373 | 0x77ebe4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 374 | 0x77ebe4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 375 | 0x77ebe4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 376 | 0x77ebe4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 377 | 0x77ebe4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 378 | 0x77ebe4 | (unique, 0x100004a7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 379 | 0x77ebe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a7, 8), (const, 0xb0, 8) | inferred |
| 380 | 0x77ebf0 | (unique, 0x2b00, 1) = float_less((const, 0x43fa0000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43fa0000, 4), (register, 0x5000, 4) | inferred |
| 381 | 0x77ebf0 | if ((unique, 0x2b00, 1)) goto (ram, 0x77ec90, 1) |  | (ram, 0x77ec90, 1), (unique, 0x2b00, 1) | inferred |
| 382 | 0x77ebf4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x77ebf4 | (unique, 0x100004b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x77ebf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b7, 8), (const, 0xb0, 8) | inferred |
| 385 | 0x77ec00 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 386 | 0x77ec04 | (unique, 0x10001133, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10001133, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 387 | 0x77ec04 | (register, 0x5000, 4) = cast((unique, 0x10001133, 4)) | (register, 0x5000, 4) | (unique, 0x10001133, 4) | inferred |
| 388 | 0x77ec08 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 389 | 0x77ec14 | (ram, 0x3229c0, 8)((unique, 0x10001137, 8), (unique, 0x1000113f, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10001137, 8), (unique, 0x1000113f, 12) | inferred |
| 390 | 0x77ec14 | (VARIABLE, 0x0, 12) = int_left((unique, 0x100001b2, 12), (const, 0x40, 4)) | (VARIABLE, 0x0, 12) | (unique, 0x100001b2, 12), (const, 0x40, 4) | inferred |
| 391 | 0x77ec14 | (unique, 0x100001b2, 12) = piece((unique, 0x100001b6, 8), (unique, 0x100001b2, 4)) | (unique, 0x100001b2, 12) | (unique, 0x100001b6, 8), (unique, 0x100001b2, 4) | inferred |
| 392 | 0x77ec14 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x31a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x31a, 4) | inferred |
| 393 | 0x77ec14 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x31a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x31a, 4) | inferred |
| 394 | 0x77ec14 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x31a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x31a, 4) | inferred |
| 395 | 0x77ec14 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x31a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x31a, 4) | inferred |
| 396 | 0x77ec14 | (unique, 0x100001b6, 8) = copy((const, 0x0, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8) | inferred |
| 397 | 0x77ec14 | (unique, 0x100001b2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001b2, 4) | (register, 0x5040, 4) | inferred |
| 398 | 0x77ec14 | (unique, 0x10001137, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10001137, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 399 | 0x77ec14 | (unique, 0x1000113f, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000113f, 12) | (VARIABLE, 0x0, 12) | inferred |
| 400 | 0x77ec18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 401 | 0x77ec18 | (unique, 0x100004c7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 402 | 0x77ec18 | (unique, 0x100008ef, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x100008ef, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 403 | 0x77ec18 | (unique, 0x10000bf7, 8) = ptrsub((unique, 0x100008ef, 8), (const, 0x0, 8)) | (unique, 0x10000bf7, 8) | (unique, 0x100008ef, 8), (const, 0x0, 8) | inferred |
| 404 | 0x77ec18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bf7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bf7, 8), (const, 0x18, 8) | inferred |
| 405 | 0x77ec1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 406 | 0x77ec1c | (unique, 0x100004d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x77ec1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d7, 8), (const, 0xb4, 8) | inferred |
| 408 | 0x77ec28 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 409 | 0x77ec2c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 410 | 0x77ec34 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 411 | 0x77ec38 | (unique, 0x1000114b, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000114b, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 412 | 0x77ec38 | (register, 0x5000, 4) = cast((unique, 0x1000114b, 4)) | (register, 0x5000, 4) | (unique, 0x1000114b, 4) | inferred |
| 413 | 0x77ec3c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 414 | 0x77ec40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 415 | 0x77ec40 | (unique, 0x3b500, 8) = phi((unique, 0x10000e7f, 8), (unique, 0x10000e87, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e7f, 8), (unique, 0x10000e87, 8) | inferred |
| 416 | 0x77ec40 | (unique, 0x10000e7f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e7f, 8) | (unique, 0x23700, 8) | inferred |
| 417 | 0x77ec40 | (unique, 0x10000e87, 8) = copy((unique, 0x1000114f, 8)) | (unique, 0x10000e87, 8) | (unique, 0x1000114f, 8) | inferred |
| 418 | 0x77ec40 | (unique, 0x1000114f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000114f, 8) | (unique, 0x23700, 8) | inferred |
| 419 | 0x77ec44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000c07, 8) | exact |
| 420 | 0x77ec44 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 421 | 0x77ec44 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 422 | 0x77ec44 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 423 | 0x77ec44 | (unique, 0x10000907, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x10000907, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 424 | 0x77ec44 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 425 | 0x77ec44 | (unique, 0x10000c07, 8) = ptrsub((unique, 0x10000907, 8), (const, 0x0, 8)) | (unique, 0x10000c07, 8) | (unique, 0x10000907, 8), (const, 0x0, 8) | inferred |
| 426 | 0x77ec44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000090f, 8), (const, 0x4, 8) | inferred |
| 427 | 0x77ec48 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x77ec48 | (unique, 0x10000507, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 429 | 0x77ec48 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 430 | 0x77ec48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000091f, 8), (const, 0x8, 8) | inferred |
| 431 | 0x77ec50 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 432 | 0x77ec54 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 433 | 0x77ec58 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 434 | 0x77ec60 | (ram, 0x31c000, 8)((unique, 0x10001157, 8), (unique, 0x1000115f, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10001157, 8), (unique, 0x1000115f, 1... | inferred |
| 435 | 0x77ec60 | (VARIABLE, 0x0, 12) = int_left((unique, 0x100001be, 12), (const, 0x40, 4)) | (VARIABLE, 0x0, 12) | (unique, 0x100001be, 12), (const, 0x40, 4) | inferred |
| 436 | 0x77ec60 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x20, 8) | inferred |
| 437 | 0x77ec60 | (VARIABLE, 0x20, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 438 | 0x77ec60 | (unique, 0x100001be, 12) = piece((unique, 0x100001c2, 8), (unique, 0x100001be, 4)) | (unique, 0x100001be, 12) | (unique, 0x100001c2, 8), (unique, 0x100001be, 4) | inferred |
| 439 | 0x77ec60 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x37a, 4) | inferred |
| 440 | 0x77ec60 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x37a, 4) | inferred |
| 441 | 0x77ec60 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x37a, 4) | inferred |
| 442 | 0x77ec60 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x37a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x37a, 4) | inferred |
| 443 | 0x77ec60 | (unique, 0x100001c2, 8) = copy((const, 0x0, 8)) | (unique, 0x100001c2, 8) | (const, 0x0, 8) | inferred |
| 444 | 0x77ec60 | (unique, 0x100001be, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001be, 4) | (register, 0x5040, 4) | inferred |
| 445 | 0x77ec60 | (unique, 0x10001157, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10001157, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 446 | 0x77ec60 | (unique, 0x1000115f, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000115f, 12) | (VARIABLE, 0x0, 12) | inferred |
| 447 | 0x77ec6c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 448 | 0x77ec6c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x37f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x37f, 4) | inferred |
| 449 | 0x77ec6c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x37f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x37f, 4) | inferred |
| 450 | 0x77ec6c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x37f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x37f, 4) | inferred |
| 451 | 0x77ec6c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x37f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x37f, 4) | inferred |
| 452 | 0x77ec70 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 453 | 0x77ec74 | if ((register, 0x108, 1)) goto (ram, 0x77ec90, 1) |  | (ram, 0x77ec90, 1), (register, 0x108, 1) | inferred |
| 454 | 0x77ec7c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 455 | 0x77ec7c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x38e, 4) | inferred |
| 456 | 0x77ec7c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x38e, 4) | inferred |
| 457 | 0x77ec7c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x38e, 4) | inferred |
| 458 | 0x77ec7c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x38e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x38e, 4) | inferred |
| 459 | 0x77ec8c | (ram, 0x31e6b0, 8)((register, 0x4000, 8), (const, 0x12c, 2), (const, 0x46, 1), (const, 0x0, 4)) |  | (ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0x12c, 2), (cons... | inferred |
| 460 | 0x77ec8c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x394, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x394, 4) | inferred |
| 461 | 0x77ec8c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x394, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x394, 4) | inferred |
| 462 | 0x77ec8c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x394, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x394, 4) | inferred |
| 463 | 0x77ec8c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x394, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x394, 4) | inferred |
| 464 | 0x77ec90 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 465 | 0x77ec90 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 466 | 0x77ec90 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 467 | 0x77ec90 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 468 | 0x77ec90 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 469 | 0x77ec94 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 470 | 0x77ec98 | if ((register, 0x108, 1)) goto (ram, 0x77eaa4, 1) |  | (ram, 0x77eaa4, 1), (register, 0x108, 1) | inferred |
| 471 | 0x77ec98 | (unique, 0x100010e9, 2) = copy((ram, 0xd18350, 2)) | (unique, 0x100010e9, 2) | (ram, 0xd18350, 2) | inferred |
| 472 | 0x77eca0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 473 | 0x77eca0 | if ((unique, 0x31600, 1)) goto (ram, 0x77ee90, 1) |  | (ram, 0x77ee90, 1), (unique, 0x31600, 1) | inferred |
| 474 | 0x77eca4 | (unique, 0x10000517, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 475 | 0x77eca4 | (unique, 0x1000092f, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x10000517, 8), (const, 0x0, 8) | inferred |
| 476 | 0x77eca4 | (unique, 0x10000c1f, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x0, 8)) | (unique, 0x10000c1f, 8) | (unique, 0x1000092f, 8), (const, 0x0, 8) | inferred |
| 477 | 0x77eca4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000c1f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c1f, 8), (const, 0x8, 8) | inferred |
| 478 | 0x77eca8 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 479 | 0x77ecb0 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x198, 8) | inferred |
| 480 | 0x77ecb4 | (register, 0x40a8, 8) = copy((const, 0x900, 8)) | (register, 0x40a8, 8) | (const, 0x900, 8) | inferred |
| 481 | 0x77ecd0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 482 | 0x77ecd0 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 483 | 0x77ecd0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 484 | 0x77ecd0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 485 | 0x77ecd0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 486 | 0x77ecd0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 487 | 0x77ecd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 488 | 0x77ecd4 | (unique, 0x10000547, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000547, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 489 | 0x77ecd4 | (unique, 0x1000054f, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x198, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000547, 8), (const, 0x198, 8) | inferred |
| 490 | 0x77ecd4 | (unique, 0x1000093f, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x0, 8)) | (unique, 0x1000093f, 8) | (unique, 0x1000054f, 8), (const, 0x0, 8) | inferred |
| 491 | 0x77ecd4 | (unique, 0x10000c37, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x10, 8)) | (unique, 0x10000c37, 8) | (unique, 0x1000093f, 8), (const, 0x10, 8) | inferred |
| 492 | 0x77ecd4 | (unique, 0x10000d97, 8) = ptrsub((unique, 0x10000c37, 8), (const, 0x3c, 8)) | (unique, 0x10000d97, 8) | (unique, 0x10000c37, 8), (const, 0x3c, 8) | inferred |
| 493 | 0x77ecd4 | (unique, 0x10000e0f, 8) = ptrsub((unique, 0x10000d97, 8), (const, 0x0, 8)) | (unique, 0x10000e0f, 8) | (unique, 0x10000d97, 8), (const, 0x0, 8) | inferred |
| 494 | 0x77ecd4 | (unique, 0x10000e47, 8) = ptrsub((unique, 0x10000e0f, 8), (const, 0x0, 8)) | (unique, 0x10000e47, 8) | (unique, 0x10000e0f, 8), (const, 0x0, 8) | inferred |
| 495 | 0x77ecd4 | (unique, 0x10001173, 8) = (unique, 0x1000116b, 8) + (register, 0x40d8, 8) | (unique, 0x10001173, 8) | (unique, 0x1000116b, 8), (register, 0x40d8, 8) | exact |
| 496 | 0x77ecd4 | (unique, 0x1000116b, 8) = cast((unique, 0x10000e47, 8)) | (unique, 0x1000116b, 8) | (unique, 0x10000e47, 8) | inferred |
| 497 | 0x77ecd4 | (unique, 0xbc00, 8) = cast((unique, 0x10001173, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001173, 8) | inferred |
| 498 | 0x77ecd8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 499 | 0x77ecd8 | if ((unique, 0x31300, 1)) goto (ram, 0x77ee58, 1) |  | (ram, 0x77ee58, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 72 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x77e8f4\n0x77e92c"]
    BB1["Block 1\n0x77e930\n0x77e99c"]
    BB2["Block 2\n0x77e9a4\n0x77e9b0"]
    BB3["Block 3\n0x77e9b4\n0x77e9d0"]
    BB4["Block 4\n0x77e9d0\n0x77e9d0"]
    BB5["Block 5\n0x77e9d0\n0x77e9d8"]
    BB6["Block 6\n0x77e9d8\n0x77e9d8"]
    BB7["Block 7\n0x77e9d8\n0x77e9f0"]
    BB8["Block 8\n0x77e9f4\n0x77ea08"]
    BB9["Block 9\n0x77ea14\n0x77ea18"]
    BB10["Block 10\n0x77ea44\n0x77ea60"]
    BB11["Block 11\n0x77ea1c\n0x77ea20"]
    BB12["Block 12\n0x77ea20\n0x77ea28"]
    BB13["Block 13\n0x77ea28\n0x77ea2c"]
    BB14["Block 14\n0x77ea2c\n0x77ea2c"]
    BB15["Block 15\n0x77ea2c\n0x77ea30"]
    BB16["Block 16\n0x77ea30\n0x77ea30"]
    BB17["Block 17\n0x77ea30\n0x77ea34"]
    BB18["Block 18\n0x77ea34\n0x77ea34"]
    BB19["Block 19\n0x77ea34\n0x77ea38"]
    BB20["Block 20\n0x77ea38\n0x77ea38"]
    BB21["Block 21\n0x77ea38\n0x77ea3c"]
    BB22["Block 22\n0x77ea3c\n0x77ea3c"]
    BB23["Block 23\n0x77ea64\n0x77ea74"]
    BB24["Block 24\n0x77ea78\n0x77ea78"]
    BB25["Block 25\n0x77ea7c\n0x77eaa0"]
    BB26["Block 26\n0x77eaa4\n0x77eaac"]
    BB27["Block 27\n0x77eab0\n0x77eabc"]
    BB28["Block 28\n0x77eac0\n0x77eae0"]
    BB29["Block 29\n0x77eb40\n0x77eb58"]
    BB30["Block 30\n0x77eb24\n0x77eb3c"]
    BB31["Block 31\n0x77eb04\n0x77eb20"]
    BB32["Block 32\n0x77eae4\n0x77eb00"]
    BB33["Block 33\n0x77eb5c\n0x77eb64"]
    BB34["Block 34\n0x77eb68\n0x77eb88"]
    BB35["Block 35\n0x77eb88\n0x77eb88"]
    BB36["Block 36\n0x77eb88\n0x77eba0"]
    BB37["Block 37\n0x77eba4\n0x77ebbc"]
    BB38["Block 38\n0x77ebc0\n0x77ebc8"]
    BB39["Block 39\n0x77ebcc\n0x77ebe0"]
    BB40["Block 40\n0x77ebe4\n0x77ebf0"]
    BB41["Block 41\n0x77ebf4\n0x77ec40"]
    BB42["Block 42\n0x77ec40\n0x77ec40"]
    BB43["Block 43\n0x77ec40\n0x77ec74"]
    BB44["Block 44\n0x77ec78\n0x77ec8c"]
    BB45["Block 45\n0x77ec90\n0x77ec98"]
    BB46["Block 46\n0x77eca0\n0x77eca0"]
    BB47["Block 47\n0x77eca4\n0x77eccc"]
    BB48["Block 48\n0x77ecd0\n0x77ecd8"]
    BB49["Block 49\n0x77ecdc\n0x77ece4"]
    BB50["Block 50\n0x77ece8\n0x77ecec"]
    BB51["Block 51\n0x77ed1c\n0x77ed38"]
    BB52["Block 52\n0x77ecf0\n0x77ecf4"]
    BB53["Block 53\n0x77ecf8\n0x77ed18"]
    BB54["Block 54\n0x77ed3c\n0x77ed4c"]
    BB55["Block 55\n0x77ed50\n0x77ed70"]
    BB56["Block 56\n0x77ed70\n0x77ed70"]
    BB57["Block 57\n0x77ed70\n0x77ed88"]
    BB58["Block 58\n0x77ed8c\n0x77eda4"]
    BB59["Block 59\n0x77eda8\n0x77edb0"]
    BB60["Block 60\n0x77edb4\n0x77edc8"]
    BB61["Block 61\n0x77edcc\n0x77edd8"]
    BB62["Block 62\n0x77eddc\n0x77ee04"]
    BB63["Block 63\n0x77ee04\n0x77ee04"]
    BB64["Block 64\n0x77ee04\n0x77ee3c"]
    BB65["Block 65\n0x77ee40\n0x77ee54"]
    BB66["Block 66\n0x77ee58\n0x77ee64"]
    BB67["Block 67\n0x77ee68\n0x77ee68"]
    BB68["Block 68\n0x77ee90\n0x77ee94"]
    BB69["Block 69\n0x77ee88\n0x77ee88"]
    BB70["Block 70\n0x77ee98\n0x77eec4"]
    BB71["Block 71\n0x77ee98\n0x77eec4"]
    BB0 -->|"branch false"| BB71
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB69
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB69
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB69
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB69
    BB24 -->|"branch false"| BB46
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB45
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB45
    BB27 -->|"branch true"| BB28
    BB28 -->|"switch case"| BB32
    BB28 -->|"switch case"| BB31
    BB28 -->|"switch case"| BB30
    BB28 -->|"switch case"| BB29
    BB28 -->|"switch case"| BB34
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB69
    BB45 -->|"branch true"| BB26
    BB46 -->|"branch false"| BB68
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB66
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB66
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB54
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB66
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB66
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB66
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB48
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"branch false"| BB71
    BB68 -->|"branch true"| BB2
    BB69 -->|"branch false"| BB2
    BB69 -->|"branch true"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77e8f4 | 0x77e92c | 0 | 2 |
| 1 | 0x77e930 | 0x77e99c | 1 | 1 |
| 2 | 0x77e9a4 | 0x77e9b0 | 3 | 2 |
| 3 | 0x77e9b4 | 0x77e9d0 | 1 | 2 |
| 4 | 0x77e9d0 | 0x77e9d0 | 1 | 1 |
| 5 | 0x77e9d0 | 0x77e9d8 | 2 | 2 |
| 6 | 0x77e9d8 | 0x77e9d8 | 1 | 1 |
| 7 | 0x77e9d8 | 0x77e9f0 | 2 | 2 |
| 8 | 0x77e9f4 | 0x77ea08 | 1 | 2 |
| 9 | 0x77ea14 | 0x77ea18 | 1 | 2 |
| 10 | 0x77ea44 | 0x77ea60 | 1 | 1 |
| 11 | 0x77ea1c | 0x77ea20 | 1 | 2 |
| 12 | 0x77ea20 | 0x77ea28 | 1 | 1 |
| 13 | 0x77ea28 | 0x77ea2c | 2 | 2 |
| 14 | 0x77ea2c | 0x77ea2c | 1 | 1 |
| 15 | 0x77ea2c | 0x77ea30 | 2 | 2 |
| 16 | 0x77ea30 | 0x77ea30 | 1 | 1 |
| 17 | 0x77ea30 | 0x77ea34 | 2 | 2 |
| 18 | 0x77ea34 | 0x77ea34 | 1 | 1 |
| 19 | 0x77ea34 | 0x77ea38 | 2 | 2 |
| 20 | 0x77ea38 | 0x77ea38 | 1 | 1 |
| 21 | 0x77ea38 | 0x77ea3c | 2 | 2 |
| 22 | 0x77ea3c | 0x77ea3c | 1 | 1 |
| 23 | 0x77ea64 | 0x77ea74 | 3 | 2 |
| 24 | 0x77ea78 | 0x77ea78 | 1 | 2 |
| 25 | 0x77ea7c | 0x77eaa0 | 1 | 1 |
| 26 | 0x77eaa4 | 0x77eaac | 2 | 2 |
| 27 | 0x77eab0 | 0x77eabc | 1 | 2 |
| 28 | 0x77eac0 | 0x77eae0 | 1 | 5 |
| 29 | 0x77eb40 | 0x77eb58 | 1 | 1 |
| 30 | 0x77eb24 | 0x77eb3c | 1 | 1 |
| 31 | 0x77eb04 | 0x77eb20 | 1 | 1 |
| 32 | 0x77eae4 | 0x77eb00 | 1 | 1 |
| 33 | 0x77eb5c | 0x77eb64 | 4 | 1 |
| 34 | 0x77eb68 | 0x77eb88 | 2 | 2 |
| 35 | 0x77eb88 | 0x77eb88 | 1 | 1 |
| 36 | 0x77eb88 | 0x77eba0 | 2 | 2 |
| 37 | 0x77eba4 | 0x77ebbc | 1 | 2 |
| 38 | 0x77ebc0 | 0x77ebc8 | 1 | 2 |
| 39 | 0x77ebcc | 0x77ebe0 | 1 | 1 |
| 40 | 0x77ebe4 | 0x77ebf0 | 2 | 2 |
| 41 | 0x77ebf4 | 0x77ec40 | 1 | 2 |
| 42 | 0x77ec40 | 0x77ec40 | 1 | 1 |
| 43 | 0x77ec40 | 0x77ec74 | 2 | 2 |
| 44 | 0x77ec78 | 0x77ec8c | 1 | 1 |
| 45 | 0x77ec90 | 0x77ec98 | 7 | 2 |
| 46 | 0x77eca0 | 0x77eca0 | 1 | 2 |
| 47 | 0x77eca4 | 0x77eccc | 1 | 1 |
| 48 | 0x77ecd0 | 0x77ecd8 | 2 | 2 |
| 49 | 0x77ecdc | 0x77ece4 | 1 | 2 |
| 50 | 0x77ece8 | 0x77ecec | 1 | 2 |
| 51 | 0x77ed1c | 0x77ed38 | 1 | 1 |
| 52 | 0x77ecf0 | 0x77ecf4 | 1 | 2 |
| 53 | 0x77ecf8 | 0x77ed18 | 1 | 1 |
| 54 | 0x77ed3c | 0x77ed4c | 2 | 1 |
| 55 | 0x77ed50 | 0x77ed70 | 2 | 2 |
| 56 | 0x77ed70 | 0x77ed70 | 1 | 1 |
| 57 | 0x77ed70 | 0x77ed88 | 2 | 2 |
| 58 | 0x77ed8c | 0x77eda4 | 1 | 2 |
| 59 | 0x77eda8 | 0x77edb0 | 1 | 2 |
| 60 | 0x77edb4 | 0x77edc8 | 1 | 1 |
| 61 | 0x77edcc | 0x77edd8 | 2 | 2 |
| 62 | 0x77eddc | 0x77ee04 | 1 | 2 |
| 63 | 0x77ee04 | 0x77ee04 | 1 | 1 |
| 64 | 0x77ee04 | 0x77ee3c | 2 | 2 |
| 65 | 0x77ee40 | 0x77ee54 | 1 | 1 |
| 66 | 0x77ee58 | 0x77ee64 | 7 | 2 |
| 67 | 0x77ee68 | 0x77ee68 | 1 | 1 |
| 68 | 0x77ee90 | 0x77ee94 | 1 | 2 |
| 69 | 0x77ee88 | 0x77ee88 | 6 | 2 |
| 70 | 0x77ee98 | 0x77eec4 | 1 | 0 |
| 71 | 0x77ee98 | 0x77eec4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x77e8f4\n0x77e92f"]
    BB1["Block 1\n0x77e930\n0x77e99f"]
    BB2["Block 2\n0x77e9a0\n0x77e9a3"]
    BB3["Block 3\n0x77e9a4\n0x77e9b3"]
    BB4["Block 4\n0x77e9b4\n0x77e9f3"]
    BB5["Block 5\n0x77e9f4\n0x77ea0b"]
    BB6["Block 6\n0x77ea0c\n0x77ea0f"]
    BB7["Block 7\n0x77ea10\n0x77ea13"]
    BB8["Block 8\n0x77ea14\n0x77ea1b"]
    BB9["Block 9\n0x77ea1c\n0x77ea43"]
    BB10["Block 10\n0x77ea44\n0x77ea63"]
    BB11["Block 11\n0x77ea64\n0x77ea77"]
    BB12["Block 12\n0x77ea78\n0x77ea7b"]
    BB13["Block 13\n0x77ea7c\n0x77eaa3"]
    BB14["Block 14\n0x77eaa4\n0x77eaaf"]
    BB15["Block 15\n0x77eab0\n0x77eabf"]
    BB16["Block 16\n0x77eac0\n0x77eacb"]
    BB17["Block 17\n0x77eacc\n0x77eadf"]
    BB18["Block 18\n0x77eae0\n0x77eae3"]
    BB19["Block 19\n0x77eae4\n0x77eb03"]
    BB20["Block 20\n0x77eb04\n0x77eb23"]
    BB21["Block 21\n0x77eb24\n0x77eb3f"]
    BB22["Block 22\n0x77eb40\n0x77eb5b"]
    BB23["Block 23\n0x77eb5c\n0x77eb67"]
    BB24["Block 24\n0x77eb68\n0x77eba3"]
    BB25["Block 25\n0x77eba4\n0x77ebbf"]
    BB26["Block 26\n0x77ebc0\n0x77ebcb"]
    BB27["Block 27\n0x77ebcc\n0x77ebe3"]
    BB28["Block 28\n0x77ebe4\n0x77ebf3"]
    BB29["Block 29\n0x77ebf4\n0x77ec77"]
    BB30["Block 30\n0x77ec78\n0x77ec8f"]
    BB31["Block 31\n0x77ec90\n0x77ec9b"]
    BB32["Block 32\n0x77ec9c\n0x77ec9f"]
    BB33["Block 33\n0x77eca0\n0x77eca3"]
    BB34["Block 34\n0x77eca4\n0x77eccf"]
    BB35["Block 35\n0x77ecd0\n0x77ecdb"]
    BB36["Block 36\n0x77ecdc\n0x77ece7"]
    BB37["Block 37\n0x77ece8\n0x77ecef"]
    BB38["Block 38\n0x77ecf0\n0x77ecf7"]
    BB39["Block 39\n0x77ecf8\n0x77ed1b"]
    BB40["Block 40\n0x77ed1c\n0x77ed3b"]
    BB41["Block 41\n0x77ed3c\n0x77ed4f"]
    BB42["Block 42\n0x77ed50\n0x77ed8b"]
    BB43["Block 43\n0x77ed8c\n0x77eda7"]
    BB44["Block 44\n0x77eda8\n0x77edb3"]
    BB45["Block 45\n0x77edb4\n0x77edcb"]
    BB46["Block 46\n0x77edcc\n0x77eddb"]
    BB47["Block 47\n0x77eddc\n0x77ee3f"]
    BB48["Block 48\n0x77ee40\n0x77ee57"]
    BB49["Block 49\n0x77ee58\n0x77ee67"]
    BB50["Block 50\n0x77ee68\n0x77ee6b"]
    BB51["Block 51\n0x77ee6c\n0x77ee87"]
    BB52["Block 52\n0x77ee88\n0x77ee8b"]
    BB53["Block 53\n0x77ee8c\n0x77ee8f"]
    BB54["Block 54\n0x77ee90\n0x77ee97"]
    BB55["Block 55\n0x77ee98\n0x77eec7"]
    BB0 -->|"CONDITIONAL JUMP"| BB55
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB55
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB52
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB33
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"COMPUTED JUMP"| BB19
    BB18 -->|"COMPUTED JUMP"| BB20
    BB18 -->|"COMPUTED JUMP"| BB21
    BB18 -->|"COMPUTED JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB14
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB51
    BB33 -->|"CONDITIONAL JUMP"| BB54
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB49
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB49
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB49
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB35
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB2
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"CONDITIONAL JUMP"| BB2
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77e8f4 | 0x77e92f | 15 |
| 1 | 0x77e930 | 0x77e99f | 28 |
| 2 | 0x77e9a0 | 0x77e9a3 | 1 |
| 3 | 0x77e9a4 | 0x77e9b3 | 4 |
| 4 | 0x77e9b4 | 0x77e9f3 | 16 |
| 5 | 0x77e9f4 | 0x77ea0b | 6 |
| 6 | 0x77ea0c | 0x77ea0f | 1 |
| 7 | 0x77ea10 | 0x77ea13 | 1 |
| 8 | 0x77ea14 | 0x77ea1b | 2 |
| 9 | 0x77ea1c | 0x77ea43 | 10 |
| 10 | 0x77ea44 | 0x77ea63 | 8 |
| 11 | 0x77ea64 | 0x77ea77 | 5 |
| 12 | 0x77ea78 | 0x77ea7b | 1 |
| 13 | 0x77ea7c | 0x77eaa3 | 10 |
| 14 | 0x77eaa4 | 0x77eaaf | 3 |
| 15 | 0x77eab0 | 0x77eabf | 4 |
| 16 | 0x77eac0 | 0x77eacb | 3 |
| 17 | 0x77eacc | 0x77eadf | 5 |
| 18 | 0x77eae0 | 0x77eae3 | 1 |
| 19 | 0x77eae4 | 0x77eb03 | 8 |
| 20 | 0x77eb04 | 0x77eb23 | 8 |
| 21 | 0x77eb24 | 0x77eb3f | 7 |
| 22 | 0x77eb40 | 0x77eb5b | 7 |
| 23 | 0x77eb5c | 0x77eb67 | 3 |
| 24 | 0x77eb68 | 0x77eba3 | 15 |
| 25 | 0x77eba4 | 0x77ebbf | 7 |
| 26 | 0x77ebc0 | 0x77ebcb | 3 |
| 27 | 0x77ebcc | 0x77ebe3 | 6 |
| 28 | 0x77ebe4 | 0x77ebf3 | 4 |
| 29 | 0x77ebf4 | 0x77ec77 | 33 |
| 30 | 0x77ec78 | 0x77ec8f | 6 |
| 31 | 0x77ec90 | 0x77ec9b | 3 |
| 32 | 0x77ec9c | 0x77ec9f | 1 |
| 33 | 0x77eca0 | 0x77eca3 | 1 |
| 34 | 0x77eca4 | 0x77eccf | 11 |
| 35 | 0x77ecd0 | 0x77ecdb | 3 |
| 36 | 0x77ecdc | 0x77ece7 | 3 |
| 37 | 0x77ece8 | 0x77ecef | 2 |
| 38 | 0x77ecf0 | 0x77ecf7 | 2 |
| 39 | 0x77ecf8 | 0x77ed1b | 9 |
| 40 | 0x77ed1c | 0x77ed3b | 8 |
| 41 | 0x77ed3c | 0x77ed4f | 5 |
| 42 | 0x77ed50 | 0x77ed8b | 15 |
| 43 | 0x77ed8c | 0x77eda7 | 7 |
| 44 | 0x77eda8 | 0x77edb3 | 3 |
| 45 | 0x77edb4 | 0x77edcb | 6 |
| 46 | 0x77edcc | 0x77eddb | 4 |
| 47 | 0x77eddc | 0x77ee3f | 25 |
| 48 | 0x77ee40 | 0x77ee57 | 6 |
| 49 | 0x77ee58 | 0x77ee67 | 4 |
| 50 | 0x77ee68 | 0x77ee6b | 1 |
| 51 | 0x77ee6c | 0x77ee87 | 7 |
| 52 | 0x77ee88 | 0x77ee8b | 1 |
| 53 | 0x77ee8c | 0x77ee8f | 1 |
| 54 | 0x77ee90 | 0x77ee97 | 2 |
| 55 | 0x77ee98 | 0x77eec7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 21 | 22 |
| 23 | 24 |
| 24 | 25 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 28 | 32 |
| 28 | 33 |
| 28 | 34 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 43 | 44 |
| 24 | 46 |
| 46 | 47 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 50 | 54 |
| 50 | 55 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 64 | 65 |
| 66 | 67 |
| 46 | 68 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 28 | — | 5 | 0..4 | 32, 31, 30, 29, 34 | out_edges=5 |
| jump_table_candidate | 28 | 0x77eae0 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | list | CPtrList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31b1f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31e6b0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31b1f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31e6b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeTyresMuddySectorList["MakeTyresMuddySectorList"]
    DeadPedMakesTyresBloody_caller["DeadPedMakesTyresBloody"]
    DeadPedMakesTyresBloody_caller --> MakeTyresMuddySectorList
    operator__callee["operator*"]
    MakeTyresMuddySectorList -->|"call"| operator__callee
    Blood_callee["Blood"]
    MakeTyresMuddySectorList -->|"call"| Blood_callee
    AddAudioEvent_callee["AddAudioEvent"]
    MakeTyresMuddySectorList -->|"call"| AddAudioEvent_callee
    None_callee[""]
    MakeTyresMuddySectorList -->|"call"| None_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    MakeTyresMuddySectorList -->|"call"| ApplyMoveForce_callee
    None_callee[""]
    MakeTyresMuddySectorList -->|"call"| None_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    MakeTyresMuddySectorList -->|"call"| ApplyTurnForce_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    MakeTyresMuddySectorList -->|"call"| FindPlayerVehicle_callee
    GetPad_callee["GetPad"]
    MakeTyresMuddySectorList -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    MakeTyresMuddySectorList -->|"call"| StartShake_callee
    operator__callee["operator*"]
    MakeTyresMuddySectorList -->|"call"| operator__callee
    Blood_callee["Blood"]
    MakeTyresMuddySectorList -->|"call"| Blood_callee
    AddAudioEvent_callee["AddAudioEvent"]
    MakeTyresMuddySectorList -->|"call"| AddAudioEvent_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    MakeTyresMuddySectorList -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    MakeTyresMuddySectorList -->|"call"| ApplyTurnForce_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    MakeTyresMuddySectorList -->|"call"| FindPlayerVehicle_callee
    GetPad_callee["GetPad"]
    MakeTyresMuddySectorList -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    MakeTyresMuddySectorList -->|"call"| StartShake_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeadPedMakesTyresBloody` | `CPed` | `0x77e79c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x77eb70` | No | Yes | operator* |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x77ebc0` | No | Yes | Blood |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x77ebe0` | No | Yes | AddAudioEvent |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77ec04` | No | No |  |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x77ec14` | No | Yes | ApplyMoveForce |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77ec38` | No | No |  |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x77ec60` | No | Yes | ApplyTurnForce |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x77ec6c` | No | Yes | FindPlayerVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x77ec7c` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x77ec8c` | No | Yes | StartShake |
| `operator*` | `—` | `0x3272a0` | `0x77ed58` | No | Yes | operator* |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x77eda8` | No | Yes | Blood |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x77edc8` | No | Yes | AddAudioEvent |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x77edec` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x77ee28` | No | Yes | ApplyTurnForce |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x77ee34` | No | Yes | FindPlayerVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x77ee44` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x77ee54` | No | Yes | StartShake |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b18` | — | — | INDIRECTION | No | Yes |
| `0x9032e0` | — | — | DATA | No | Yes |
| `0x77e8b8` | CPed::DeadPedMakesTyresBloody | CPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
