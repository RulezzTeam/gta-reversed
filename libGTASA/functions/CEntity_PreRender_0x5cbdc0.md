_Part 1 of 2_ | [Next part](CEntity_PreRender_0x5cbdc0_2.md)

---

# Function: `PreRender`

> **Qualified Name:** `CEntity::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cbdc0` |
| **Signature** | `void PreRender(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 752 |
| **Body Range** | `0x5cbdc0` .. `0x5cc97f` |

## Function Metadata

**Comment:**

Entity.cpp:1026
DWARF DIE: 9b2f83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cbdc0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void PreRender(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ProcessLightsForEntity @ 0x330f50 | CEntity
 * CALLEE: RpMatFXAtomicQueryEffects @ 0x3192b0 | (global)
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ModifyMatrixForTreeInWind @ 0x5cc980 | CEntity
 * CALLEE: ModifyMatrixForCrane @ 0x5ccb44 | CEntity
 * CALLEE: DoCollectableEffects @ 0x330310 | CPickups
 * CALLEE: DoMoneyEffects @ 0x31f020 | CPickups
 * CALLEE: DoMineEffects @ 0x326e70 | CPickups
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: DisplayActualLight @ 0x31cca0 | CTrafficLights
 * CALLEE: StoreShadowForPole @ 0x31f1b0 | CShadows
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: StoreShadowToBeRendered @ 0x330420 | CShadows
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * CALLEE: RegisterCorona @ 0x331260 | CCoronas
 * CALLEE: AskForObjectToBeRenderedInGlass @ 0x32d640 | CGlass
 * CALLEE: DoPickUpEffects @ 0x31b840 | CPickups
 * CALLEE: GetWaterLevelNoWaves @ 0x330f80 | CWaterLevel
 * CALLEE: RegisterStreak @ 0x32dbb0 | CMotionBlurStreaks
 * CALLEE: BuildWindSockMatrix @ 0x5ccc44 | CEntity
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
 * TYPE: undefined4 | undefined4
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwObject * | RwObject
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Entity.cpp:1026
   DWARF DIE: 9b2f83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CEntity * this) */

void __thiscall CEntity::PreRender(CEntity *this)

{
  RwMatrix *pMatrix;
  byte bVar1;
  ushort uVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  uint8 uVar5;
  short sVar6;
  CVector Coors;
  CVector Coors_00;
  bool bVar7;
  uint uVar8;
  RwBool RVar9;
  UInt8 R;
  UInt8 UVar11;
  UInt8 UVar12;
  Int16 Brightness;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  RwObject *pRVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  CMatrix *pCVar22;
  CBaseModelInfo *pCVar23;
  RpAtomic *atomic;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  float fVar37;
  undefined8 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  CVector FirstPoint;
  CVector SecondPoint;
  CVector local_80;
  ulong uVar10;
  
                    /* Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: CAtomicModelInfo * pAtomicModel@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar23 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex];
  uVar8 = (*pCVar23->_vptr_CBaseModelInfo[2])(pCVar23);
  uVar10 = (ulong)uVar8;
  if (pCVar23->m_num2dEffects != '\0') {
    ProcessLightsForEntity(this);
  }
  if ((pCVar23->m_flags & 1) == 0) {
                    /* Begin: inline void SetHasBeenPreRendered(CBaseModelInfo * this, uint32
                       preRender) */
    pCVar23->m_flags = pCVar23->m_flags | 1;
                    /* Begin: lexical_block_4
                       Unresolved local var: RpAtomic * pAtomic@[???] */
                    /* Begin: lexical_block_4_1
                       Unresolved local var: RpGeometry * pGeom@[???] */
    if ((((uVar10 != 0) && (atomic = *(RpAtomic **)(uVar10 + 0x40), atomic != (RpAtomic *)0x0)) &&
        (RVar9 = RpMatFXAtomicQueryEffects(atomic), RVar9 != 0)) &&
       (atomic->geometry != (RpGeometry *)0x0)) {
      RpGeometryForAllMaterials(atomic->geometry,MaterialUpdateUVAnimCB,(void *)0x0);
    }
                    /* Begin: inline void IncreaseAlpha(CBaseModelInfo * this) */
    uVar5 = pCVar23->m_alpha + 0x10;
    if (0xee < pCVar23->m_alpha) {
      uVar5 = 0xff;
    }
    pCVar23->m_alpha = uVar5;
  }
  if (((byte)(this->m_nFlags).field_0x2 >> 5 & 1) == 0) {
    return;
  }
                    /* Begin: inline uint32 GetIsAnyTree(CAtomicModelInfo * this)
                       Begin: inline uint32 GetIsTree(CAtomicModelInfo * this) */
                    /* Begin: inline uint32 GetIsPalmTree(CAtomicModelInfo * this) */
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  if (((uVar10 != 0) &&
      (uVar2 = *(ushort *)(uVar10 + 0x2c) & 0x7800, (uVar2 == 0x1000) == (uVar2 != 0x800))) &&
     ((((byte)this->m_info & 7) != 4 || ((*(byte *)((long)&this[4].m_pRwObject + 4) >> 6 & 1) == 0))
     )) {
                    /* Begin: lexical_block_8
                       Unresolved local var: float Distance@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar22 = (this->super_CPlaceable).m_pMat;
    pCVar3 = &(this->super_CPlaceable).m_transform;
    if (pCVar22 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar22->tx;
    }
    pCVar4 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    uVar28 = (pCVar4->m_translate).super_RwV3d.x;
    uVar31 = (pCVar4->m_translate).super_RwV3d.y;
    uVar24 = (pCVar3->m_translate).super_RwV3d.x;
    uVar27 = (pCVar3->m_translate).super_RwV3d.y;
    CObject::fDistToNearestTree =
         (float)NEON_fminnm(CObject::fDistToNearestTree,
                            SQRT(((float)uVar28 - (float)uVar24) * ((float)uVar28 - (float)uVar24) +
                                 ((float)uVar31 - (float)uVar27) * ((float)uVar31 - (float)uVar27)))
    ;
    ModifyMatrixForTreeInWind(this);
  }
  bVar1 = (byte)this->m_info & 7;
  if (bVar1 == 5) goto LAB_005cc058;
  if (bVar1 != 4) {
    if (bVar1 != 1) {
      return;
    }
    if (uVar10 == 0) {
      return;
    }
                    /* Begin: inline uint32 GetIsCrane(CAtomicModelInfo * this) */
    if ((*(ushort *)(uVar10 + 0x2c) & 0x7800) != 0x4800) {
      return;
    }
    ModifyMatrixForCrane(this);
    return;
  }
  sVar6 = this->m_nModelIndex;
  if ((int)sVar6 == (uint)MI_COLLECTABLE1) {
    CPickups::DoCollectableEffects(this);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    pRVar17 = this->m_pRwObject;
joined_r0x005cc5d0:
    if (pRVar17 != (RwObject *)0x0) {
                    /* Begin: lexical_block_10_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar22 = (this->super_CPlaceable).m_pMat;
      pMatrix = (RwMatrix *)((long)pRVar17->parent + 0x20);
      if (pCVar22 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix(&(this->super_CPlaceable).m_transform,pMatrix);
        pRVar17 = this->m_pRwObject;
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar22,pMatrix);
                    /* Begin: inline void UpdateRwFrame(CEntity * this) */
        pRVar17 = this->m_pRwObject;
      }
      if (pRVar17 != (RwObject *)0x0) {
        RwFrameUpdateObjects(pRVar17->parent);
      }
    }
  }
  else {
    if ((int)sVar6 == (uint)MI_MONEY) {
      CPickups::DoMoneyEffects(this);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      pRVar17 = this->m_pRwObject;
      goto joined_r0x005cc5d0;
    }
    uVar8 = (uint)sVar6;
    if (((uVar8 == MI_CARMINE) || (uVar8 == MI_NAUTICALMINE)) || (uVar8 == MI_BRIEFCASE)) {
      if (((ulong)this[4].m_pRwObject & 0x100000000) == 0) goto LAB_005cc058;
      CPickups::DoMineEffects(this);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      pRVar17 = this->m_pRwObject;
      goto joined_r0x005cc5d0;
    }
    if (uVar8 == 0x159) {
                    /* Begin: lexical_block_14
                       Unresolved local var: float I@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar22 = (this->super_CPlaceable).m_pMat;
      pCVar3 = &(this->super_CPlaceable).m_transform;
      if (pCVar22 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar22->tx;
      }
      local_80.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
      uVar13 = (pCVar3->m_translate).super_RwV3d.x;
      uVar18 = (pCVar3->m_translate).super_RwV3d.y;
      local_80.super_RwV3d.x = (RwReal)uVar13;
      local_80.super_RwV3d.y = (RwReal)uVar18;
                    /* Begin: inline int32 GetRandomNumber(void) */
      uVar8 = rand();
      fVar25 = (float)(uVar8 & 0xf) * 0.0625;
      CShadows::StoreShadowToBeRendered
                ('\x02',gpShadowExplosionTex,&local_80,8.0,0.0,0.0,-8.0,0xff,
                 (UInt8)(int)(fVar25 * 200.0),(UInt8)(int)(fVar25 * 160.0),
                 (UInt8)(int)(fVar25 * 120.0),20.0,false,1.0,(CRealTimeShadow *)0x0,false);
      Coors.super_RwV3d.y = local_80.super_RwV3d.y;
      Coors.super_RwV3d.x = local_80.super_RwV3d.x;
      Coors.super_RwV3d.z = local_80.super_RwV3d.z;
      CPointLights::AddLight
                ('\0',Coors,(CVector)ZEXT412(0),8.0,fVar25,fVar25 * 0.8,fVar25 * 0.6,'\0',true,
                 (CEntity *)0x0);
      R = (UInt8)(int)(fVar25 * 255.0);
      UVar12 = (UInt8)(int)(fVar25 * 220.0);
      UVar11 = (UInt8)(int)(fVar25 * 190.0);
LAB_005cc470:
      CCoronas::RegisterCorona
                ((u_native)this,(CEntity *)0x0,R,UVar12,UVar11,0xff,&local_80,fVar25 * 6.0,300.0,
                 gpCoronaTexture[0],'\0','\x01','\0','\0',0.0,false,1.5,false,15.0,false,false);
    }
    else {
      if ((int)sVar6 == (uint)MI_FLARE) {
                    /* Begin: lexical_block_15
                       Unresolved local var: float I@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar22 = (this->super_CPlaceable).m_pMat;
        pCVar3 = &(this->super_CPlaceable).m_transform;
        if (pCVar22 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar22->tx;
        }
        local_80.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
        uVar14 = (pCVar3->m_translate).super_RwV3d.x;
        uVar19 = (pCVar3->m_translate).super_RwV3d.y;
        local_80.super_RwV3d.x = (RwReal)uVar14;
        local_80.super_RwV3d.y = (RwReal)uVar19;
                    /* Begin: inline int32 GetRandomNumber(void) */
        uVar8 = rand();
                    /* Begin: inline float Max(float v1, float v2) */
        fVar25 = (float)(uVar8 & 0xf) * 0.0625;
        if (fVar25 <= 0.5) {
          fVar25 = 0.5;
        }
        UVar12 = (UInt8)(int)(fVar25 * 200.0);
        CShadows::StoreShadowToBeRendered
                  ('\x02',gpShadowExplosionTex,&local_80,8.0,0.0,0.0,-8.0,0xff,UVar12,UVar12,UVar12,
                   20.0,false,1.0,(CRealTimeShadow *)0x0,false);
        Coors_00.super_RwV3d.y = local_80.super_RwV3d.y;
        Coors_00.super_RwV3d.x = local_80.super_RwV3d.x;
        Coors_00.super_RwV3d.z = local_80.super_RwV3d.z;
        CPointLights::AddLight
                  ('\0',Coors_00,(CVector)ZEXT412(0),32.0,fVar25,fVar25,fVar25,'\0',true,
                   (CEntity *)0x0);
        R = (UInt8)(int)(fVar25 * 255.0);
        UVar12 = R;
        UVar11 = R;
        goto LAB_005cc470;
      }
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???] */
      if (((byte)this->m_info & 7) == 4) {
        uVar8 = (*CModelInfo::ms_modelInfoPtrs[(int)sVar6]->_vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
        if (((ulong)uVar8 != 0) && ((*(ushort *)((ulong)uVar8 + 0x2c) & 0x7000 | 0x800) == 0x2800))
        {
                    /* Begin: inline void PreRenderForGlassWindow(CEntity * this)
                       Begin: inline bool GlassObjectKeepsOwnModel(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint32 GetIsArtistGlass(CAtomicModelInfo * this) */
          if ((CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_flags & 0x7800) != 0x2800) {
            CGlass::AskForObjectToBeRenderedInGlass(this);
            this->m_nFlags = (CFlags)((ulong)this->m_nFlags & 0xffffffffffffff7f);
          }
          goto LAB_005cc058;
        }
      }
      fVar32 = TheCamera.m_cameraMatrix.zx;
      fVar29 = TheCamera.m_cameraMatrix.yx;
      fVar25 = TheCamera.m_cameraMatrix.xx;
      if (((ulong)this[4].m_pRwObject & 0x100000000) != 0) {
        CPickups::DoPickUpEffects(this);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        pRVar17 = this->m_pRwObject;
        goto joined_r0x005cc5d0;
      }
      sVar6 = this->m_nModelIndex;
      if (sVar6 == 0x158) {
                    /* Begin: lexical_block_19
                       Unresolved local var: CVector PointLeft@[???]
                       Unresolved local var: CVector PointRight@[???]
                       Begin: inline float Magnitude2D(CVector * this) */
        fVar37 = this[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
        fVar39 = this[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar22 = (this->super_CPlaceable).m_pMat;
        pCVar3 = &(this->super_CPlaceable).m_transform;
        pCVar4 = pCVar3;
        if (pCVar22 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar22->tx;
        }
        if (0.03 < SQRT(fVar39 * fVar39 + fVar37 * fVar37)) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar37 = (pCVar4->m_translate).super_RwV3d.x;
          fVar39 = (pCVar4->m_translate).super_RwV3d.y;
          fVar40 = (pCVar4->m_translate).super_RwV3d.z;
                    /* Begin: lexical_block_19_1 - Disjoint
                       Unresolved local var: bool8 doStreak@[???]
                       Unresolved local var: float waterLevel@[???] */
          bVar7 = CWaterLevel::GetWaterLevelNoWaves
                            (fVar37,fVar39,fVar40,(float *)&local_80,(float *)0x0,(float *)0x0);
          if (bVar7) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar22 = (this->super_CPlaceable).m_pMat;
            if (pCVar22 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar22->tx;
            }
            if ((pCVar3->m_translate).super_RwV3d.z <= local_80.super_RwV3d.x) goto LAB_005cc058;
          }
          UVar12 = 0xff;
          UVar11 = 0xa0;
          fVar26 = fVar37 - fVar25 * 0.07;
          fVar30 = fVar39 - fVar29 * 0.07;
          fVar41 = fVar40 - fVar32 * 0.07;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar37 = fVar25 * 0.07 + fVar37;
          fVar39 = fVar29 * 0.07 + fVar39;
          fVar40 = fVar32 * 0.07 + fVar40;
LAB_005cc6c8:
          FirstPoint.super_RwV3d.y = fVar30;
          FirstPoint.super_RwV3d.x = fVar26;
          FirstPoint.super_RwV3d.z = fVar41;
          SecondPoint.super_RwV3d.y = fVar39;
          SecondPoint.super_RwV3d.x = fVar37;
          SecondPoint.super_RwV3d.z = fVar40;
          CMotionBlurStreaks::RegisterStreak
                    ((u_native)this,UVar12,UVar11,'d',0xff,FirstPoint,SecondPoint);
        }
      }
      else if (sVar6 == 0x156) {
                    /* Begin: lexical_block_18
                       Unresolved local var: CVector PointLeft@[???]
                       Unresolved local var: CVector PointRight@[???]
                       Begin: inline float Magnitude2D(CVector * this) */
        fVar25 = this[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
        fVar29 = this[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar22 = (this->super_CPlaceable).m_pMat;
        pCVar3 = &(this->super_CPlaceable).m_transform;
        if (pCVar22 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar22->tx;
        }
        if (0.03 < SQRT(fVar29 * fVar29 + fVar25 * fVar25)) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar26 = (pCVar3->m_translate).super_RwV3d.x;
          fVar30 = (pCVar3->m_translate).super_RwV3d.y;
          fVar41 = (pCVar3->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar37 = TheCamera.m_cameraMatrix.xx * 0.07 + fVar26;
          fVar39 = TheCamera.m_cameraMatrix.yx * 0.07 + fVar30;
          fVar40 = TheCamera.m_cameraMatrix.zx * 0.07 + fVar41;
          fVar26 = fVar26 - TheCamera.m_cameraMatrix.xx * 0.07;
          fVar30 = fVar30 - TheCamera.m_cameraMatrix.yx * 0.07;
          fVar41 = fVar41 - TheCamera.m_cameraMatrix.zx * 0.07;
          UVar12 = 'd';
          UVar11 = 'd';
          goto LAB_005cc6c8;
        }
      }
      else {
        uVar8 = (uint)sVar6;
        if (uVar8 == MI_BEACHBALL) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar22 = (this->super_CPlaceable).m_pMat;
          pCVar3 = &TheCamera.super_CPlaceable.m_transform;
          if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
          }
          pCVar4 = &(this->super_CPlaceable).m_transform;
          if (pCVar22 != (CMatrix *)0x0) {
            pCVar4 = (CSimpleTransform *)&pCVar22->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar33 = (pCVar3->m_translate).super_RwV3d.y;
          uVar35 = (pCVar3->m_translate).super_RwV3d.z;
          uVar38 = *(undefined8 *)&(pCVar4->m_translate).super_RwV3d.y;
          fVar25 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
          fVar29 = (float)uVar33 - (float)uVar38;
          fVar32 = (float)uVar35 - (float)((ulong)uVar38 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          if (SQRT(fVar29 * fVar29 + fVar25 * fVar25 + fVar32 * fVar32) < 50.0) {
                    /* Begin: lexical_block_24
                       Unresolved local var: CVector Temp@[???] */
            local_80.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
            fVar32 = 20.0;
                    /* Begin: inline Int16 GetShadowStrength(void) */
            uVar15 = (pCVar4->m_translate).super_RwV3d.x;
            uVar20 = (pCVar4->m_translate).super_RwV3d.y;
            fVar25 = 0.4;
            fVar29 = -0.4;
            Brightness = CTimeCycle::m_CurrentColours.m_nShadowStrength;
            local_80.super_RwV3d.x = (RwReal)uVar15;
            local_80.super_RwV3d.y = (RwReal)uVar20;
LAB_005cc920:
            UVar12 = (UInt8)Brightness;
            CShadows::StoreShadowToBeRendered
                      ('\x01',gpShadowPedTex,&local_80,fVar25,0.0,0.0,fVar29,Brightness,UVar12,
                       UVar12,UVar12,fVar32,false,1.0,(CRealTimeShadow *)0x0,false);
          }
        }
        else if ((((uVar8 == MI_MAGNOCRANE_HOOK) || (uVar8 == MI_WRECKING_BALL)) ||
                 (uVar8 == MI_CRANE_MAGNET)) ||
                ((uVar8 == MI_MINI_MAGNET || (uVar8 == MI_CRANE_HARNESS)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar22 = (this->super_CPlaceable).m_pMat;
          pCVar3 = &TheCamera.super_CPlaceable.m_transform;
          if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
          }
          pCVar4 = &(this->super_CPlaceable).m_transform;
          if (pCVar22 != (CMatrix *)0x0) {
            pCVar4 = (CSimpleTransform *)&pCVar22->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar34 = (pCVar3->m_translate).super_RwV3d.y;
          uVar36 = (pCVar3->m_translate).super_RwV3d.z;
          uVar38 = *(undefined8 *)&(pCVar4->m_translate).super_RwV3d.y;
          fVar25 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
          fVar29 = (float)uVar34 - (float)uVar38;
          fVar32 = (float)uVar36 - (float)((ulong)uVar38 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          if (SQRT(fVar29 * fVar29 + fVar25 * fVar25 + fVar32 * fVar32) < 110.0) {
                    /* Begin: lexical_block_29
                       Unresolved local var: CVector Temp@[???] */
            local_80.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
            fVar25 = 2.0;
            fVar29 = -2.0;
            uVar16 = (pCVar4->m_translate).super_RwV3d.x;
            uVar21 = (pCVar4->m_translate).super_RwV3d.y;
            fVar32 = 50.0;
            Brightness = 0x80;
            local_80.super_RwV3d.x = (RwReal)uVar16;
            local_80.super_RwV3d.y = (RwReal)uVar21;
            goto LAB_005cc920;
          }
        }
        else if (uVar8 == MI_WINDSOCK) {
          BuildWindSockMatrix(this);
        }
      }
    }
  }
LAB_005cc058:
  sVar6 = this->m_nModelIndex;
  if ((int)sVar6 == (uint)MI_TRAFFICLIGHTS) {
    CTrafficLights::DisplayActualLight(this);
    fVar25 = 2.957;
    fVar29 = 0.147;
  }
  else {
    if ((int)sVar6 == (uint)MI_TRAFFICLIGHTS_VERTICAL) {
LAB_005cc0ac:
      CTrafficLights::DisplayActualLight(this);
      return;
    }
    uVar8 = (uint)sVar6;
    if (uVar8 == MI_TRAFFICLIGHTS_MIAMI) {
      CTrafficLights::DisplayActualLight(this);
      fVar25 = 4.81;
    }
    else if (uVar8 == MI_TRAFFICLIGHTS_TWOVERTICAL) {
      CTrafficLights::DisplayActualLight(this);
      fVar25 = 7.503;
    }
    else {
      if (((uVar8 == MI_TRAFFICLIGHTS_3) || (uVar8 == MI_TRAFFICLIGHTS_4)) ||
         ((uVar8 = (uint)sVar6, uVar8 == MI_TRAFFICLIGHTS_GAY || (uVar8 == MI_TRAFFICLIGHTS_5))))
      goto LAB_005cc0ac;
      if (uVar8 == MI_SINGLESTREETLIGHTS1) {
        fVar25 = 0.744;
      }
      else {
        if (uVar8 != MI_SINGLESTREETLIGHTS2) {
          if (uVar8 == MI_SINGLESTREETLIGHTS3) {
            fVar25 = 1.143;
            fVar29 = 0.145;
          }
          else if (uVar8 == MI_DOUBLESTREETLIGHTS) {
            fVar29 = -0.048;
            fVar25 = 0.0;
          }
          else {
            if (uVar8 != MI_TRAFFICLIGHTS_VEGAS) {
              return;
            }
            CTrafficLights::DisplayActualLight(this);
            fVar29 = 0.2;
            fVar25 = 7.5;
          }
          goto LAB_005cc114;
        }
        fVar25 = 0.043;
      }
    }
    fVar29 = 0.0;
  }
LAB_005cc114:
  CShadows::StoreShadowForPole(this,fVar25,fVar29,0.0,16.0,0.4,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cbdec` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5cbdec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5cbdec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5cbdf4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x5cbdf4` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5cbdf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004e5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5cbdf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000abe, 8)` | Load value from memory address |
| 7 | `0x5cbdf8` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5cbe00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5cbe00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5cbe04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x5cbe04` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5cbe04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5cbe04` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5cbe04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5cbe04` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5cbe04` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5cbe04` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5cbe04` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5cbe04` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5cbe04` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5cbe04` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5cbe04` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5cbe04` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5cbe04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5cbe04` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5cbe04` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5cbe04` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5cbe04` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5cbe04` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5cbe04` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5cbe04` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5cbe08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x5cbe08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5cbe10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x5cbe10` | **CBRANCH** | `` | `(ram, 0x5cbe1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5cbe18` | **CALL** | `` | `(ram, 0x330f50, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x5cbe18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5cbe18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5cbe18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5cbe18` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5cbe18` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5cbe18` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5cbe18` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5cbe18` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5cbe18` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5cbe18` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5cbe18` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5cbe18` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5cbe18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5cbe18` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5cbe18` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5cbe18` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5cbe18` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5cbe18` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5cbe18` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5cbe18` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5cbe1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x5cbe1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5cbe1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5cbe1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5cbe1c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5cbe1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5cbe20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003f1, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 134 | `0x5cbe20` | **CBRANCH** | `` | `(ram, 0x5cbe70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5cbe20` | **INT_AND** | `(unique, 0x100003f1, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 136 | `0x5cbe24` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 137 | `0x5cbe28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 138 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5cbe28` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5cbe28` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5cbe28` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5cbe28` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5cbe28` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5cbe28` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5cbe28` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5cbe28` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5cbe28` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5cbe28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5cbe28` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5cbe28` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5cbe28` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5cbe28` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5cbe28` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5cbe28` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5cbe28` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5cbe28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5cbe2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x5cbe2c` | **CBRANCH** | `` | `(ram, 0x5cbe5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5cbe30` | **INT_ADD** | `(unique, 0x1000116b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Integer addition |
| 177 | `0x5cbe30` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x5cbe30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000116b, 8)` | Type cast without changing bit representation |
| 179 | `0x5cbe34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x5cbe34` | **CBRANCH** | `` | `(ram, 0x5cbe5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5cbe3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192b0, 8), (register, 0x40b0, 8)` | Direct function call |
| 182 | `0x5cbe3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5cbe3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5cbe3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5cbe3c` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5cbe3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5cbe3c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5cbe3c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5cbe3c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5cbe3c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5cbe3c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5cbe3c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5cbe3c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5cbe40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x5cbe40` | **CBRANCH** | `` | `(ram, 0x5cbe5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x5cbe44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x5cbe44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5cbe48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x5cbe48` | **CBRANCH** | `` | `(ram, 0x5cbe5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5cbe58` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x100004dd, 8), (...` | Direct function call |
| 227 | `0x5cbe58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5cbe58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5cbe58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5cbe58` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5cbe58` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5cbe58` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5cbe58` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5cbe58` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5cbe58` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5cbe58` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5cbe58` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5cbe58` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5cbe58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5cbe58` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5cbe58` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5cbe58` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5cbe58` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5cbe58` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5cbe58` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5cbe58` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5cbe58` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(const, 0x0, 8), (const, 0x5cbd70, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5cbe5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x5cbe5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5cbe5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5cbe5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5cbe5c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5cbe5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5cbe60` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer addition |
| 307 | `0x5cbe64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xee, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 308 | `0x5cbe68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 309 | `0x5cbe68` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 310 | `0x5cbe68` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(unique, 0x22f00, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5cbe6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1)` | Store value to memory address |
| 312 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5cbe6c` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5cbe6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5cbe6c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5cbe6c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5cbe6c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5cbe6c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5cbe6c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5cbe6c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5cbe6c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5cbe6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5cbe70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x5cbe70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5cbe70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5cbe70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5cbe70` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5cbe70` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5cbe70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000052d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5cbe74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003f4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 390 | `0x5cbe74` | **CBRANCH** | `` | `(ram, 0x5cc124, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 391 | `0x5cbe74` | **INT_RIGHT** | `(unique, 0x100003f3, 1)` | `(unique, 0x10001173, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 392 | `0x5cbe74` | **INT_AND** | `(unique, 0x100003f4, 1)` | `(unique, 0x100003f3, 1), (const, 0x1, 1)` | Bitwise AND |
| 393 | `0x5cbe74` | **CAST** | `(unique, 0x10001173, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 394 | `0x5cbe78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 395 | `0x5cbe78` | **CBRANCH** | `` | `(ram, 0x5cbf18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 396 | `0x5cbe7c` | **INT_ADD** | `(unique, 0x10001174, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 397 | `0x5cbe7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 398 | `0x5cbe7c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001174, 8)` | Type cast without changing bit representation |
| 399 | `0x5cbe80` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 400 | `0x5cbe84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Integer inequality comparison (!=) |
| 401 | `0x5cbe8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| 402 | `0x5cbe94` | **INT_EQUAL** | `(unique, 0x100003f5, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Integer equality comparison (==) |
| 403 | `0x5cbe98` | **CBRANCH** | `` | `(ram, 0x5cbf18, 1), (unique, 0x100003f5, 1)` | Conditional branch based on boolean condition |
| 404 | `0x5cbe9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 405 | `0x5cbe9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5cbea0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000117c, 1), (const, 0x7, 1)` | Bitwise AND |
| 407 | `0x5cbea0` | **CAST** | `(unique, 0x1000117c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 408 | `0x5cbea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 409 | `0x5cbea8` | **CBRANCH** | `` | `(ram, 0x5cbeb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 410 | `0x5cbeac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 411 | `0x5cbeac` | **PTRADD** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x5cbeac` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x10000545, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5cbeac` | **INT_ADD** | `(unique, 0x10001185, 8)` | `(unique, 0x1000117d, 8), (const, 0x4, 8)` | Integer addition |
| 414 | `0x5cbeac` | **CAST** | `(unique, 0x1000117d, 8)` | `(unique, 0x1000054d, 8)` | Type cast without changing bit representation |
| 415 | `0x5cbeac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001185, 8)` | Type cast without changing bit representation |
| 416 | `0x5cbeb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 417 | `0x5cbeb0` | **CBRANCH** | `` | `(ram, 0x5cbf18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 418 | `0x5cbeb0` | **INT_RIGHT** | `(unique, 0x100003f7, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 419 | `0x5cbeb0` | **INT_AND** | `(unique, 0x100003f8, 1)` | `(unique, 0x100003f7, 1), (const, 0x1, 1)` | Bitwise AND |
| 420 | `0x5cbebc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x5cbebc` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5cbebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5cbec0` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5cbec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000056d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5cbecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5cbed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 427 | `0x5cbed4` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5cbed4` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x100004fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5cbed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000585, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5cbed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5cbedc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 432 | `0x5cbedc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000112d, 8), (unique, 0x10001135, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5cbedc` | **COPY** | `(unique, 0x1000112d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 434 | `0x5cbedc` | **COPY** | `(unique, 0x10001135, 8)` | `(unique, 0x1000118d, 8)` | Direct copy/assignment of a value |
| 435 | `0x5cbedc` | **CAST** | `(unique, 0x1000118d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 436 | `0x5cbee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 437 | `0x5cbee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 438 | `0x5cbee4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000111d, 8), (unique, 0x10001125, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5cbee4` | **COPY** | `(unique, 0x1000111d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 440 | `0x5cbee4` | **COPY** | `(unique, 0x10001125, 8)` | `(unique, 0x10001195, 8)` | Direct copy/assignment of a value |
| 441 | `0x5cbee4` | **CAST** | `(unique, 0x10001195, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 442 | `0x5cbee8` | **PTRSUB** | `(unique, 0x10000ee1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5cbee8` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(unique, 0x10000ee1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5cbee8` | **PTRSUB** | `(unique, 0x10000ef1, 8)` | `(unique, 0x10000ee9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5cbee8` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5cbee8` | **PTRSUB** | `(unique, 0x10000f01, 8)` | `(unique, 0x10000ef9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5cbee8` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(unique, 0x10000f01, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5cbee8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef1, 8)` | Load value from memory address |
| 449 | `0x5cbee8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f09, 8)` | Load value from memory address |
| 450 | `0x5cbef0` | **PTRSUB** | `(unique, 0x10000f11, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5cbef0` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(unique, 0x10000f11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5cbef0` | **PTRSUB** | `(unique, 0x10000f21, 8)` | `(unique, 0x10000f19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5cbef0` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5cbef0` | **PTRSUB** | `(unique, 0x10000f31, 8)` | `(unique, 0x10000f29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5cbef0` | **PTRSUB** | `(unique, 0x10000f39, 8)` | `(unique, 0x10000f31, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5cbef0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f21, 8)` | Load value from memory address |
| 457 | `0x5cbef0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f39, 8)` | Load value from memory address |
| 458 | `0x5cbef8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000119d, 4), (unique, 0x100011a1, 4)` | Floating-point subtraction |
| 459 | `0x5cbef8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100011a5, 4), (unique, 0x100011a9, 4)` | Floating-point subtraction |
| 460 | `0x5cbef8` | **CAST** | `(unique, 0x1000119d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 461 | `0x5cbef8` | **CAST** | `(unique, 0x100011a1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 462 | `0x5cbef8` | **CAST** | `(unique, 0x100011a5, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 463 | `0x5cbef8` | **CAST** | `(unique, 0x100011a9, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 464 | `0x5cbf00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 465 | `0x5cbf00` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 466 | `0x5cbf04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 467 | `0x5cbf08` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 468 | `0x5cbf0c` | **CALLOTHER** | `(unique, 0x100011ad, 4)` | `(const, 0xa9, 4), (ram, 0x989e50, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 469 | `0x5cbf0c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100011ad, 4)` | Type cast without changing bit representation |
| 470 | `0x5cbf14` | **CALL** | `` | `(ram, 0x5cc980, 8), (register, 0x4000, 8)` | Direct function call |
| 471 | `0x5cbf14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5cbf14` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5cbf14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5cbf14` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5cbf14` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5cbf14` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5cbf14` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5cbf14` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5cbf14` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5cbf14` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5cbf14` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5cbf14` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(register, 0x5000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5cbf14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5cbf14` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5cbf14` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5cbf14` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5cbf14` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5cbf14` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5cbf14` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5cbf14` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5cbf18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 510 | `0x5cbf18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5cbf18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5cbf18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5cbf18` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5cbf18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x5cbf1c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100011b1, 1), (const, 0x7, 1)` | Bitwise AND |
| 550 | `0x5cbf1c` | **CAST** | `(unique, 0x100011b1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 551 | `0x5cbf20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 552 | `0x5cbf24` | **CBRANCH** | `` | `(ram, 0x5cc058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 553 | `0x5cbf28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 554 | `0x5cbf2c` | **CBRANCH** | `` | `(ram, 0x5cbf78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 555 | `0x5cbf30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 556 | `0x5cbf34` | **CBRANCH** | `` | `(ram, 0x5cc124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 557 | `0x5cbf38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 558 | `0x5cbf38` | **CBRANCH** | `` | `(ram, 0x5cc124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 559 | `0x5cbf3c` | **INT_ADD** | `(unique, 0x100011b2, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 560 | `0x5cbf3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 561 | `0x5cbf3c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100011b2, 8)` | Type cast without changing bit representation |
| 562 | `0x5cbf44` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 563 | `0x5cbf48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x4800, 2)` | Integer inequality comparison (!=) |
| 564 | `0x5cbf4c` | **CBRANCH** | `` | `(ram, 0x5cc124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 565 | `0x5cbf74` | **CALL** | `` | `(ram, 0x5ccb44, 8), (register, 0x4000, 8)` | Direct function call |
| 566 | `0x5cbf74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 567 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5cbf74` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 569 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5cbf74` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 571 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5cbf74` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 573 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5cbf74` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 575 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5cbf74` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 577 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5cbf74` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 579 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5cbf74` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 581 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5cbf74` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 583 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5cbf74` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 585 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5cbf74` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 587 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5cbf74` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 589 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5cbf74` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 591 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5cbf74` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 593 | `0x5cbf74` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5cbf74` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 595 | `0x5cbf74` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5cbf74` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 597 | `0x5cbf74` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5cbf74` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 599 | `0x5cbf74` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5cbf74` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 601 | `0x5cbf74` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5cbf74` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 603 | `0x5cbf74` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5cbf74` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 605 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5cbf74` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 607 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5cbf74` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 609 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5cbf74` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 611 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5cbf74` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 613 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5cbf74` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 615 | `0x5cbf74` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5cbf74` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 617 | `0x5cbf74` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5cbf74` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 619 | `0x5cbf74` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5cbf74` | **COPY** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4)` | Direct copy/assignment of a value |
| 621 | `0x5cbf74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5cbf74` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 623 | `0x5cbf74` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5cbf74` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 625 | `0x5cbf74` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5cbf74` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 627 | `0x5cbf74` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5cbf74` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 629 | `0x5cbf74` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5cbf74` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 631 | `0x5cbf74` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5cbf74` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 633 | `0x5cbf74` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5cbf74` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 635 | `0x5cbf74` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5cbf74` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 637 | `0x5cbf7c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 638 | `0x5cbf7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x5cbf88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 640 | `0x5cbf88` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 641 | `0x5cbf88` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x986212, 2)` | Zero-extend integer to a larger bit-width |
| 642 | `0x5cbf8c` | **CBRANCH** | `` | `(ram, 0x5cbfa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 643 | `0x5cbf94` | **CALL** | `` | `(ram, 0x330310, 8), (register, 0x4000, 8)` | Direct function call |
| 644 | `0x5cbf94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5cbf94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5cbf94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5cbf94` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5cbf94` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5cbf94` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5cbf94` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5cbf94` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5cbf94` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5cbf94` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5cbf94` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5cbf94` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5cbf94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5cbf94` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5cbf94` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5cbf94` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5cbf94` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5cbf94` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5cbf94` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5cbf94` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5cbf98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 683 | `0x5cbf98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5cbfb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 685 | `0x5cbfb0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x986214, 2)` | Zero-extend integer to a larger bit-width |
| 686 | `0x5cbfb4` | **CBRANCH** | `` | `(ram, 0x5cbfcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 687 | `0x5cbfbc` | **CALL** | `` | `(ram, 0x31f020, 8), (register, 0x4000, 8)` | Direct function call |
| 688 | `0x5cbfbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5cbfbc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5cbfbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5cbfbc` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5cbfbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5cbfbc` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5cbfbc` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5cbfbc` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5cbfbc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5cbfbc` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5cbfbc` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5cbfbc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5cbfc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 727 | `0x5cbfc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x5cbfd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 729 | `0x5cbfd8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 730 | `0x5cbfd8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x986216, 2)` | Zero-extend integer to a larger bit-width |
| 731 | `0x5cbfdc` | **CBRANCH** | `` | `(ram, 0x5cc008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 732 | `0x5cbfec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 733 | `0x5cbfec` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x986218, 2)` | Zero-extend integer to a larger bit-width |
| 734 | `0x5cbff0` | **CBRANCH** | `` | `(ram, 0x5cc008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 735 | `0x5cc000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 736 | `0x5cc000` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x98621c, 2)` | Zero-extend integer to a larger bit-width |
| 737 | `0x5cc004` | **CBRANCH** | `` | `(ram, 0x5cc1b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 738 | `0x5cc008` | **LOAD** | `(unique, 0x10000f41, 8)` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8)` | Load value from memory address |
| 739 | `0x5cc008` | **PTRADD** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x5cc008` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x5cc00c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003f9, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 742 | `0x5cc00c` | **CBRANCH** | `` | `(ram, 0x5cc058, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 743 | `0x5cc00c` | **INT_AND** | `(unique, 0x100003f9, 1)` | `(unique, 0x100011ba, 8), (const, 0x100000000, 8)` | Bitwise AND |
| 744 | `0x5cc00c` | **CAST** | `(unique, 0x100011ba, 8)` | `(unique, 0x10000f41, 8)` | Type cast without changing bit representation |
| 745 | `0x5cc014` | **CALL** | `` | `(ram, 0x326e70, 8), (register, 0x4000, 8)` | Direct function call |
| 746 | `0x5cc014` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5cc014` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5cc014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5cc014` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5cc014` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5cc014` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5cc014` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5cc014` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5cc014` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5cc014` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5cc014` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5cc014` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5cc014` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5cc014` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5cc014` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5cc014` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5cc014` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5cc014` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5cc014` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5cc014` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5cc014` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5cc014` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5cc014` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5cc014` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5cc014` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5cc014` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5cc018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 785 | `0x5cc018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x5cc020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 787 | `0x5cc020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e5f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x5cc024` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 789 | `0x5cc024` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x5cc024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x5cc028` | **INT_ADD** | `(unique, 0x100012b3, 8)` | `(unique, 0x100012ab, 8), (const, 0x20, 8)` | Integer addition |
| 792 | `0x5cc028` | **CAST** | `(unique, 0x100012ab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 793 | `0x5cc028` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100012b3, 8)` | Type cast without changing bit representation |
| 794 | `0x5cc02c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 795 | `0x5cc02c` | **CBRANCH** | `` | `(ram, 0x5cc040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 796 | `0x5cc030` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 797 | `0x5cc030` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000e68, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5cc030` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000e6c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5cc030` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000e70, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(unique, 0x10000e74, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(unique, 0x10000e76, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(unique, 0x10000e78, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(unique, 0x10000e7a, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(unique, 0x10000e7c, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(unique, 0x10000e7e, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(unique, 0x10000e80, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(unique, 0x10000e82, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(unique, 0x10000e84, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(unique, 0x10000e86, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(unique, 0x10000e88, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(unique, 0x10000e8a, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5cc030` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(unique, 0x10000e8c, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5cc030` | **INDIRECT** | `(ram, 0x986212, 2)` | `(unique, 0x10000e8e, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5cc030` | **INDIRECT** | `(ram, 0x986214, 2)` | `(unique, 0x10000e90, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5cc030` | **INDIRECT** | `(ram, 0x986216, 2)` | `(unique, 0x10000e92, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5cc030` | **INDIRECT** | `(ram, 0x986218, 2)` | `(unique, 0x10000e94, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5cc030` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(unique, 0x10000e96, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5cc030` | **INDIRECT** | `(ram, 0x986272, 2)` | `(unique, 0x10000e98, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5cc030` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(unique, 0x10000e9a, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5cc030` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(unique, 0x10000e9c, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5cc030` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(unique, 0x10000e9e, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5cc030` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(unique, 0x10000ea0, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5cc030` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(unique, 0x10000ea2, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5cc030` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(unique, 0x10000ea4, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5cc030` | **INDIRECT** | `(ram, 0x986306, 2)` | `(unique, 0x10000ea6, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5cc030` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(unique, 0x10000ea8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5cc030` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000eac, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5cc030` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(unique, 0x10000eb4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5cc030` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(unique, 0x10000eb8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5cc030` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(unique, 0x10000ebc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5cc030` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(unique, 0x10000ec0, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5cc030` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(unique, 0x10000ec2, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5cc030` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(unique, 0x10000eca, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5cc030` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(unique, 0x10000ed2, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5cc034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 836 | `0x5cc034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x5cc040` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x5cc040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000605, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x5cc044` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 840 | `0x5cc044` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000e68, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5cc044` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000e6c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5cc044` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000e70, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(unique, 0x10000e74, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(unique, 0x10000e76, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(unique, 0x10000e78, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(unique, 0x10000e7a, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(unique, 0x10000e7c, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(unique, 0x10000e7e, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(unique, 0x10000e80, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(unique, 0x10000e82, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(unique, 0x10000e84, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(unique, 0x10000e86, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(unique, 0x10000e88, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(unique, 0x10000e8a, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5cc044` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(unique, 0x10000e8c, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5cc044` | **INDIRECT** | `(ram, 0x986212, 2)` | `(unique, 0x10000e8e, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5cc044` | **INDIRECT** | `(ram, 0x986214, 2)` | `(unique, 0x10000e90, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5cc044` | **INDIRECT** | `(ram, 0x986216, 2)` | `(unique, 0x10000e92, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5cc044` | **INDIRECT** | `(ram, 0x986218, 2)` | `(unique, 0x10000e94, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5cc044` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(unique, 0x10000e96, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5cc044` | **INDIRECT** | `(ram, 0x986272, 2)` | `(unique, 0x10000e98, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5cc044` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(unique, 0x10000e9a, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5cc044` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(unique, 0x10000e9c, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5cc044` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(unique, 0x10000e9e, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5cc044` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(unique, 0x10000ea0, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5cc044` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(unique, 0x10000ea2, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5cc044` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(unique, 0x10000ea4, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5cc044` | **INDIRECT** | `(ram, 0x986306, 2)` | `(unique, 0x10000ea6, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5cc044` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(unique, 0x10000ea8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5cc044` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000eac, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5cc044` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(unique, 0x10000eb4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5cc044` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(unique, 0x10000eb8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5cc044` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(unique, 0x10000ebc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5cc044` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(unique, 0x10000ec0, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5cc044` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(unique, 0x10000ec2, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5cc044` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(unique, 0x10000eca, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5cc044` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(unique, 0x10000ed2, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5cc048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 879 | `0x5cc048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x5cc04c` | **INT_NOTEQUAL** | `(unique, 0x10000a4b, 1)` | `(unique, 0x10000a43, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 881 | `0x5cc04c` | **CBRANCH** | `` | `(ram, 0x5cc058, 1), (unique, 0x10000a4b, 1)` | Conditional branch based on boolean condition |
| 882 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a43, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a4c, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a50, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a54, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a58, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a5a, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a5c, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a5e, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a60, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a62, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a64, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a66, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a68, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a6a, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a6c, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a6e, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a70, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a72, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a74, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a76, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a78, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a7a, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a7c, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a7e, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a80, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a82, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a84, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a86, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a88, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a8a, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a8c, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a90, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a98, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000a9c, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000aa0, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000aa4, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000aa6, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000aae, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x5cc04c` | **MULTIEQUAL** | `(unique, 0x10000ab6, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x5cc050` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 922 | `0x5cc050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x5cc054` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 924 | `0x5cc054` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000a4c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5cc054` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000a50, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5cc054` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000a54, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(unique, 0x10000a58, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(unique, 0x10000a5a, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(unique, 0x10000a5c, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(unique, 0x10000a5e, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(unique, 0x10000a60, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(unique, 0x10000a62, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(unique, 0x10000a64, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(unique, 0x10000a66, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(unique, 0x10000a68, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(unique, 0x10000a6a, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(unique, 0x10000a6c, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(unique, 0x10000a6e, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5cc054` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(unique, 0x10000a70, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5cc054` | **INDIRECT** | `(ram, 0x986212, 2)` | `(unique, 0x10000a72, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5cc054` | **INDIRECT** | `(ram, 0x986214, 2)` | `(unique, 0x10000a74, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5cc054` | **INDIRECT** | `(ram, 0x986216, 2)` | `(unique, 0x10000a76, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5cc054` | **INDIRECT** | `(ram, 0x986218, 2)` | `(unique, 0x10000a78, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5cc054` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(unique, 0x10000a7a, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5cc054` | **INDIRECT** | `(ram, 0x986272, 2)` | `(unique, 0x10000a7c, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5cc054` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(unique, 0x10000a7e, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5cc054` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(unique, 0x10000a80, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5cc054` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(unique, 0x10000a82, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5cc054` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(unique, 0x10000a84, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5cc054` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(unique, 0x10000a86, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5cc054` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(unique, 0x10000a88, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5cc054` | **INDIRECT** | `(ram, 0x986306, 2)` | `(unique, 0x10000a8a, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5cc054` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(unique, 0x10000a8c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5cc054` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000a90, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5cc054` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(unique, 0x10000a98, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5cc054` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(unique, 0x10000a9c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5cc054` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(unique, 0x10000aa0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5cc054` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(unique, 0x10000aa4, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5cc054` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(unique, 0x10000aa6, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5cc054` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(unique, 0x10000aae, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5cc054` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(unique, 0x10000ab6, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5cc058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x5cc058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x5cc058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (unique, 0x10000a58, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (unique, 0x10000a5a, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (unique, 0x10000a5c, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (unique, 0x10000a5e, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (unique, 0x10000a60, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (unique, 0x10000a62, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (unique, 0x10000a64, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (unique, 0x10000a66, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (unique, 0x10000a68, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (unique, 0x10000a6a, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (unique, 0x10000a6c, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (unique, 0x10000a6e, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (unique, 0x10000a70, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2), (unique, 0x10000a72, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (unique, 0x10000a74, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2), (unique, 0x10000a76, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2), (unique, 0x10000a78, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2), (unique, 0x10000a7a, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (unique, 0x10000a7c, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (unique, 0x10000a7e, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (unique, 0x10000a80, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (unique, 0x10000a82, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (unique, 0x10000a84, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (unique, 0x10000a86, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (unique, 0x10000a88, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (unique, 0x10000a8a, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4), (unique, 0x10000a8c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x10000a90, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (unique, 0x10000a98, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (unique, 0x10000a9c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (unique, 0x10000aa0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (unique, 0x10000aa4, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (unique, 0x10000aa6, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (unique, 0x10000aae, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x5cc058` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (unique, 0x10000ab6, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x5cc05c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1001 | `0x5cc05c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x5cc068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1003 | `0x5cc068` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1004 | `0x5cc068` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861c0, 2)` | Zero-extend integer to a larger bit-width |
| 1005 | `0x5cc06c` | **CBRANCH** | `` | `(ram, 0x5cc098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x5cc074` | **CALL** | `` | `(ram, 0x31cca0, 8), (register, 0x4000, 8)` | Direct function call |
| 1007 | `0x5cc074` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5cc074` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5cc074` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5cc074` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5cc074` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5cc074` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5cc074` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5cc074` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5cc074` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5cc074` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5cc074` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5cc074` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5cc074` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5cc074` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5cc074` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5cc074` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5cc074` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5cc074` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5cc074` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5cc074` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5cc074` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5cc074` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5cc074` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5cc074` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5cc074` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5cc074` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5cc084` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x403d3f7d, 4)` | Direct copy/assignment of a value |
| 1046 | `0x5cc088` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e16872b, 4)` | Direct copy/assignment of a value |
| 1047 | `0x5cc0a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1048 | `0x5cc0a4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861c2, 2)` | Zero-extend integer to a larger bit-width |
| 1049 | `0x5cc0a8` | **CBRANCH** | `` | `(ram, 0x5cc0b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1050 | `0x5cc0b0` | **CALL** | `` | `(ram, 0x31cca0, 8), (register, 0x4000, 8)` | Direct function call |
| 1051 | `0x5cc0b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5cc0b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5cc0b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5cc0b0` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5cc0b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5cc0b0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5cc0b0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5cc0b0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5cc0b0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5cc0b0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5cc0b0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5cc0b0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5cc0c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1090 | `0x5cc0c4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1091 | `0x5cc0c4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861c4, 2)` | Zero-extend integer to a larger bit-width |
| 1092 | `0x5cc0c8` | **CBRANCH** | `` | `(ram, 0x5cc0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x5cc0d0` | **CALL** | `` | `(ram, 0x31cca0, 8), (register, 0x4000, 8)` | Direct function call |
| 1094 | `0x5cc0d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5cc0d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5cc0d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5cc0d0` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5cc0d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5cc0d0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5cc0d0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5cc0d0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5cc0d0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5cc0d0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5cc0d0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5cc0d0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5cc0d8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x4099eb85, 4)` | Direct copy/assignment of a value |
| 1133 | `0x5cc0dc` | **BRANCH** | `` | `(ram, 0x5cc104, 1)` | Unconditional jump to target address |
| 1134 | `0x5cc0ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1135 | `0x5cc0ec` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861c8, 2)` | Zero-extend integer to a larger bit-width |
| 1136 | `0x5cc0f0` | **CBRANCH** | `` | `(ram, 0x5cc148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x5cc0f8` | **CALL** | `` | `(ram, 0x31cca0, 8), (register, 0x4000, 8)` | Direct function call |
| 1138 | `0x5cc0f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5cc0f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5cc0f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5cc0f8` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5cc0f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5cc0f8` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5cc0f8` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5cc0f8` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5cc0f8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5cc0f8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5cc0f8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5cc0f8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5cc100` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40f01893, 4)` | Direct copy/assignment of a value |
| 1177 | `0x5cc104` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5cc104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5cc104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5cc104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5cc104` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5cc110` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1217 | `0x5cc114` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5cc114` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x5cc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5cc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5cc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x5cc114` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x5cc120` | **CALL** | `` | `(ram, 0x31f1b0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1258 | `0x5cc120` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5cc120` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5cc120` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5cc120` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5cc120` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5cc120` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5cc120` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5cc120` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5cc120` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5cc120` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5cc120` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5cc120` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5cc120` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5cc120` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5cc120` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5cc120` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5cc120` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5cc120` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5cc120` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5cc120` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5cc120` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5cc120` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5cc120` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5cc120` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5cc120` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5cc120` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5cc124` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 1297 | `0x5cc124` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 1298 | `0x5cc124` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 1299 | `0x5cc124` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 1300 | `0x5cc124` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 1301 | `0x5cc124` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 1302 | `0x5cc124` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 1303 | `0x5cc124` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 1304 | `0x5cc124` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 1305 | `0x5cc124` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 1306 | `0x5cc124` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 1307 | `0x5cc124` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 1308 | `0x5cc124` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 1309 | `0x5cc124` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 1310 | `0x5cc124` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 1311 | `0x5cc124` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 1312 | `0x5cc124` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 1313 | `0x5cc124` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 1314 | `0x5cc124` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 1315 | `0x5cc124` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 1316 | `0x5cc124` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 1317 | `0x5cc124` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 1318 | `0x5cc124` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 1319 | `0x5cc124` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 1320 | `0x5cc124` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 1321 | `0x5cc124` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 1322 | `0x5cc124` | **COPY** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4)` | Direct copy/assignment of a value |
| 1323 | `0x5cc124` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1324 | `0x5cc124` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 1325 | `0x5cc124` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 1326 | `0x5cc124` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 1327 | `0x5cc124` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 1328 | `0x5cc124` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1329 | `0x5cc124` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1330 | `0x5cc124` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 1331 | `0x5cc144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1332 | `0x5cc144` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 1333 | `0x5cc144` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 1334 | `0x5cc144` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 1335 | `0x5cc144` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 1336 | `0x5cc144` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 1337 | `0x5cc144` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 1338 | `0x5cc144` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 1339 | `0x5cc144` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 1340 | `0x5cc144` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 1341 | `0x5cc144` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 1342 | `0x5cc144` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 1343 | `0x5cc144` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 1344 | `0x5cc144` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 1345 | `0x5cc144` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 1346 | `0x5cc144` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 1347 | `0x5cc144` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 1348 | `0x5cc144` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 1349 | `0x5cc144` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 1350 | `0x5cc144` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 1351 | `0x5cc144` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 1352 | `0x5cc144` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 1353 | `0x5cc144` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 1354 | `0x5cc144` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 1355 | `0x5cc144` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 1356 | `0x5cc144` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 1357 | `0x5cc144` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 1358 | `0x5cc144` | **COPY** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4)` | Direct copy/assignment of a value |
| 1359 | `0x5cc144` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1360 | `0x5cc144` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 1361 | `0x5cc144` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 1362 | `0x5cc144` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 1363 | `0x5cc144` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 1364 | `0x5cc144` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1365 | `0x5cc144` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1366 | `0x5cc144` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 1367 | `0x5cc144` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 1368 | `0x5cc144` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 1369 | `0x5cc144` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 1370 | `0x5cc144` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 1371 | `0x5cc144` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 1372 | `0x5cc144` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 1373 | `0x5cc144` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 1374 | `0x5cc144` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 1375 | `0x5cc144` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 1376 | `0x5cc144` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 1377 | `0x5cc144` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 1378 | `0x5cc144` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 1379 | `0x5cc144` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 1380 | `0x5cc144` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 1381 | `0x5cc144` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 1382 | `0x5cc144` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 1383 | `0x5cc144` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 1384 | `0x5cc144` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 1385 | `0x5cc144` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 1386 | `0x5cc144` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 1387 | `0x5cc144` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 1388 | `0x5cc144` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 1389 | `0x5cc144` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 1390 | `0x5cc144` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 1391 | `0x5cc144` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 1392 | `0x5cc144` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 1393 | `0x5cc144` | **COPY** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4)` | Direct copy/assignment of a value |
| 1394 | `0x5cc144` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1395 | `0x5cc144` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 1396 | `0x5cc144` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 1397 | `0x5cc144` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 1398 | `0x5cc144` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 1399 | `0x5cc144` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1400 | `0x5cc144` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1401 | `0x5cc144` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 1402 | `0x5cc144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1403 | `0x5cc144` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 1404 | `0x5cc144` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 1405 | `0x5cc144` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 1406 | `0x5cc144` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 1407 | `0x5cc144` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 1408 | `0x5cc144` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 1409 | `0x5cc144` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 1410 | `0x5cc144` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 1411 | `0x5cc144` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 1412 | `0x5cc144` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 1413 | `0x5cc144` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 1414 | `0x5cc144` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 1415 | `0x5cc144` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 1416 | `0x5cc144` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 1417 | `0x5cc144` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 1418 | `0x5cc144` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 1419 | `0x5cc144` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 1420 | `0x5cc144` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 1421 | `0x5cc144` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 1422 | `0x5cc144` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 1423 | `0x5cc144` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 1424 | `0x5cc144` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 1425 | `0x5cc144` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 1426 | `0x5cc144` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 1427 | `0x5cc144` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 1428 | `0x5cc144` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 1429 | `0x5cc144` | **COPY** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4)` | Direct copy/assignment of a value |
| 1430 | `0x5cc144` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1431 | `0x5cc144` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 1432 | `0x5cc144` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 1433 | `0x5cc144` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 1434 | `0x5cc144` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 1435 | `0x5cc144` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1436 | `0x5cc144` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1437 | `0x5cc144` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 1438 | `0x5cc144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1439 | `0x5cc144` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 1440 | `0x5cc144` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 1441 | `0x5cc144` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 1442 | `0x5cc144` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 1443 | `0x5cc144` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 1444 | `0x5cc144` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 1445 | `0x5cc144` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 1446 | `0x5cc144` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 1447 | `0x5cc144` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 1448 | `0x5cc144` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 1449 | `0x5cc144` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 1450 | `0x5cc144` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 1451 | `0x5cc144` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 1452 | `0x5cc144` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 1453 | `0x5cc144` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 1454 | `0x5cc144` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 1455 | `0x5cc144` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 1456 | `0x5cc144` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 1457 | `0x5cc144` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 1458 | `0x5cc144` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 1459 | `0x5cc144` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 1460 | `0x5cc144` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 1461 | `0x5cc144` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 1462 | `0x5cc144` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 1463 | `0x5cc144` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 1464 | `0x5cc144` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 1465 | `0x5cc144` | **COPY** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4)` | Direct copy/assignment of a value |
| 1466 | `0x5cc144` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1467 | `0x5cc144` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 1468 | `0x5cc144` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 1469 | `0x5cc144` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 1470 | `0x5cc144` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 1471 | `0x5cc144` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1472 | `0x5cc144` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1473 | `0x5cc144` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 1474 | `0x5cc144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1475 | `0x5cc144` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 1476 | `0x5cc144` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 1477 | `0x5cc144` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 1478 | `0x5cc144` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 1479 | `0x5cc144` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 1480 | `0x5cc144` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 1481 | `0x5cc144` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 1482 | `0x5cc144` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 1483 | `0x5cc144` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 1484 | `0x5cc144` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 1485 | `0x5cc144` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 1486 | `0x5cc144` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 1487 | `0x5cc144` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 1488 | `0x5cc144` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 1489 | `0x5cc144` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 1490 | `0x5cc144` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 1491 | `0x5cc144` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 1492 | `0x5cc144` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 1493 | `0x5cc144` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 1494 | `0x5cc144` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 1495 | `0x5cc144` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 1496 | `0x5cc144` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 1497 | `0x5cc144` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 1498 | `0x5cc144` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 1499 | `0x5cc144` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 1500 | `0x5cc144` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 1501 | `0x5cc144` | **COPY** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4)` | Direct copy/assignment of a value |
| 1502 | `0x5cc144` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1503 | `0x5cc144` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 1504 | `0x5cc144` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 1505 | `0x5cc144` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 1506 | `0x5cc144` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 1507 | `0x5cc144` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1508 | `0x5cc144` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1509 | `0x5cc144` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 1510 | `0x5cc144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1511 | `0x5cc144` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 1512 | `0x5cc144` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 1513 | `0x5cc144` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 1514 | `0x5cc144` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 1515 | `0x5cc144` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 1516 | `0x5cc144` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 1517 | `0x5cc144` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 1518 | `0x5cc144` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 1519 | `0x5cc144` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 1520 | `0x5cc144` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 1521 | `0x5cc144` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 1522 | `0x5cc144` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 1523 | `0x5cc144` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 1524 | `0x5cc144` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 1525 | `0x5cc144` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 1526 | `0x5cc144` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 1527 | `0x5cc144` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 1528 | `0x5cc144` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 1529 | `0x5cc144` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 1530 | `0x5cc144` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 1531 | `0x5cc144` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 1532 | `0x5cc144` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 1533 | `0x5cc144` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 1534 | `0x5cc144` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 1535 | `0x5cc144` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 1536 | `0x5cc144` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 1537 | `0x5cc144` | **COPY** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4)` | Direct copy/assignment of a value |
| 1538 | `0x5cc144` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1539 | `0x5cc144` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 1540 | `0x5cc144` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 1541 | `0x5cc144` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 1542 | `0x5cc144` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 1543 | `0x5cc144` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1544 | `0x5cc144` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1545 | `0x5cc144` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 1546 | `0x5cc144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1547 | `0x5cc144` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 1548 | `0x5cc144` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 1549 | `0x5cc144` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 1550 | `0x5cc144` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 1551 | `0x5cc144` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 1552 | `0x5cc144` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 1553 | `0x5cc144` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 1554 | `0x5cc144` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 1555 | `0x5cc144` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 1556 | `0x5cc144` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 1557 | `0x5cc144` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 1558 | `0x5cc144` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 1559 | `0x5cc144` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 1560 | `0x5cc144` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 1561 | `0x5cc144` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 1562 | `0x5cc144` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 1563 | `0x5cc144` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 1564 | `0x5cc144` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 1565 | `0x5cc144` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 1566 | `0x5cc144` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 1567 | `0x5cc144` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 1568 | `0x5cc144` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 1569 | `0x5cc144` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 1570 | `0x5cc144` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 1571 | `0x5cc144` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 1572 | `0x5cc144` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 1573 | `0x5cc144` | **COPY** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4)` | Direct copy/assignment of a value |
| 1574 | `0x5cc144` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1575 | `0x5cc144` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 1576 | `0x5cc144` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 1577 | `0x5cc144` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 1578 | `0x5cc144` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 1579 | `0x5cc144` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1580 | `0x5cc144` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1581 | `0x5cc144` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 1582 | `0x5cc144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1583 | `0x5cc154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1584 | `0x5cc154` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861ca, 2)` | Zero-extend integer to a larger bit-width |
| 1585 | `0x5cc158` | **CBRANCH** | `` | `(ram, 0x5cc0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1586 | `0x5cc168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1587 | `0x5cc168` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861cc, 2)` | Zero-extend integer to a larger bit-width |
| 1588 | `0x5cc16c` | **CBRANCH** | `` | `(ram, 0x5cc0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1589 | `0x5cc17c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1590 | `0x5cc17c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1591 | `0x5cc17c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d0, 2)` | Zero-extend integer to a larger bit-width |
| 1592 | `0x5cc180` | **CBRANCH** | `` | `(ram, 0x5cc0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1593 | `0x5cc190` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1594 | `0x5cc190` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861ce, 2)` | Zero-extend integer to a larger bit-width |
| 1595 | `0x5cc194` | **CBRANCH** | `` | `(ram, 0x5cc0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1596 | `0x5cc1a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1597 | `0x5cc1a4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d2, 2)` | Zero-extend integer to a larger bit-width |
| 1598 | `0x5cc1a8` | **CBRANCH** | `` | `(ram, 0x5cc5a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1599 | `0x5cc1b0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f3e76c9, 4)` | Direct copy/assignment of a value |
| 1600 | `0x5cc1b4` | **BRANCH** | `` | `(ram, 0x5cc104, 1)` | Unconditional jump to target address |
| 1601 | `0x5cc1b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x159, 4)` | Integer equality comparison (==) |
| 1602 | `0x5cc1bc` | **CBRANCH** | `` | `(ram, 0x5cc330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1603 | `0x5cc1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1604 | `0x5cc1c0` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x5cc1c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x5cc1c4` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x5cc1c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000063d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x5cc1c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x5cc1cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1610 | `0x5cc1d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1611 | `0x5cc1d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000110d, 8), (unique, 0x10001115, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x5cc1d0` | **COPY** | `(unique, 0x1000110d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1613 | `0x5cc1d0` | **COPY** | `(unique, 0x10001115, 8)` | `(unique, 0x10001287, 8)` | Direct copy/assignment of a value |
| 1614 | `0x5cc1d0` | **CAST** | `(unique, 0x10001287, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1615 | `0x5cc1d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1616 | `0x5cc1d4` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x5cc1d4` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0x10000655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x5cc1d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b3e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x5cc1dc` | **PTRSUB** | `(unique, 0x10000f49, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x5cc1dc` | **PTRSUB** | `(unique, 0x10000f51, 8)` | `(unique, 0x10000f49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x5cc1dc` | **PTRSUB** | `(unique, 0x10000f59, 8)` | `(unique, 0x10000f51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x5cc1dc` | **PTRSUB** | `(unique, 0x10000f61, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x5cc1dc` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(unique, 0x10000f61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x5cc1dc` | **PTRSUB** | `(unique, 0x10000f71, 8)` | `(unique, 0x10000f69, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x5cc1dc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f59, 8)` | Load value from memory address |
| 1626 | `0x5cc1dc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f71, 8)` | Load value from memory address |
| 1627 | `0x5cc1e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1628 | `0x5cc1e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000114f, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5cc1e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000115f, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5cc1e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5cc1e4` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5cc1e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5cc1e4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5cc1e4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5cc1e4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5cc1e4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5cc1e4` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5cc1e4` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5cc1e4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5cc1e4` | **COPY** | `(unique, 0x1000114f, 4)` | `(unique, 0x1000128f, 4)` | Direct copy/assignment of a value |
| 1667 | `0x5cc1e4` | **COPY** | `(unique, 0x1000115f, 4)` | `(unique, 0x10001293, 4)` | Direct copy/assignment of a value |
| 1668 | `0x5cc1e4` | **CAST** | `(unique, 0x1000128f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1669 | `0x5cc1e4` | **CAST** | `(unique, 0x10001293, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 1670 | `0x5cc1f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 1671 | `0x5cc200` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1672 | `0x5cc20c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 1673 | `0x5cc218` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 1674 | `0x5cc21c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1675 | `0x5cc228` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x43200000, 4)` | Floating-point multiplication |
| 1676 | `0x5cc22c` | **TRUNC** | `(register, 0x4028, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1677 | `0x5cc230` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 1678 | `0x5cc238` | **TRUNC** | `(register, 0x4030, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1679 | `0x5cc24c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x5cc26c` | **CALL** | `` | `(ram, 0x330420, 8), (const, 0x2, 1), (ram, 0xdeb1e8, 8), (unique, 0x2...` | Direct function call |
| 1681 | `0x5cc26c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1682 | `0x5cc26c` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1683 | `0x5cc26c` | **SUBPIECE** | `(register, 0x4030, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1684 | `0x5cc26c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5cc26c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5cc26c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5cc26c` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5cc26c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5cc26c` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5cc26c` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5cc26c` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5cc26c` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5cc26c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5cc26c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5cc26c` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5cc26c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5cc26c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5cc26c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5cc26c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5cc26c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5cc26c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5cc26c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5cc26c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5cc284` | **PIECE** | `(unique, 0x1000042b, 8)` | `(unique, 0x1000042f, 4), (unique, 0x1000042b, 4)` | Concatenate two values into a larger one |
| 1723 | `0x5cc284` | **PIECE** | `(unique, 0x1000042b, 12)` | `(unique, 0x10000433, 4), (unique, 0x1000042b, 8)` | Concatenate two values into a larger one |
| 1724 | `0x5cc284` | **COPY** | `(unique, 0x10000433, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 1725 | `0x5cc284` | **COPY** | `(unique, 0x1000042f, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 1726 | `0x5cc284` | **COPY** | `(unique, 0x1000042b, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 1727 | `0x5cc288` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1728 | `0x5cc28c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1729 | `0x5cc2c0` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (unique, 0x1000042b, 12), (uniqu...` | Direct function call |
| 1730 | `0x5cc2c0` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 1731 | `0x5cc2c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5cc2c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5cc2c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5cc2c0` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5cc2c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5cc2c0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5cc2c0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5cc2c0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5cc2c0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5cc2c0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5cc2c0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5cc2c0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5cc2c0` | **CAST** | `(unique, 0x10001297, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 1770 | `0x5cc2e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1771 | `0x5cc2e4` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1772 | `0x5cc2e4` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1773 | `0x5cc2ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x435c0000, 4)` | Floating-point multiplication |
| 1774 | `0x5cc2f8` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1775 | `0x5cc2f8` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1776 | `0x5cc300` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x433e0000, 4)` | Floating-point multiplication |
| 1777 | `0x5cc304` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1778 | `0x5cc304` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1779 | `0x5cc30c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000040f, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 1780 | `0x5cc31c` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x5cc32c` | **BRANCH** | `` | `(ram, 0x5cc470, 1)` | Unconditional jump to target address |
| 1782 | `0x5cc32c` | **COPY** | `(unique, 0x10001147, 1)` | `(register, 0x4018, 1)` | Direct copy/assignment of a value |
| 1783 | `0x5cc32c` | **COPY** | `(unique, 0x10001149, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 1784 | `0x5cc33c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 1785 | `0x5cc33c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1786 | `0x5cc33c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x986306, 2)` | Zero-extend integer to a larger bit-width |
| 1787 | `0x5cc340` | **CBRANCH** | `` | `(ram, 0x5cc498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1788 | `0x5cc344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1789 | `0x5cc344` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1790 | `0x5cc344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x5cc348` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x5cc348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000068d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x5cc34c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x5cc350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1795 | `0x5cc354` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1796 | `0x5cc354` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010fd, 8), (unique, 0x10001105, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x5cc354` | **COPY** | `(unique, 0x100010fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1798 | `0x5cc354` | **COPY** | `(unique, 0x10001105, 8)` | `(unique, 0x100011c2, 8)` | Direct copy/assignment of a value |
| 1799 | `0x5cc354` | **CAST** | `(unique, 0x100011c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1800 | `0x5cc358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1801 | `0x5cc358` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x5cc358` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x100006a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x5cc358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x5cc360` | **PTRSUB** | `(unique, 0x10000f79, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x5cc360` | **PTRSUB** | `(unique, 0x10000f81, 8)` | `(unique, 0x10000f79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1806 | `0x5cc360` | **PTRSUB** | `(unique, 0x10000f89, 8)` | `(unique, 0x10000f81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x5cc360` | **PTRSUB** | `(unique, 0x10000f91, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1808 | `0x5cc360` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(unique, 0x10000f91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x5cc360` | **PTRSUB** | `(unique, 0x10000fa1, 8)` | `(unique, 0x10000f99, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x5cc360` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f89, 8)` | Load value from memory address |
| 1811 | `0x5cc360` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fa1, 8)` | Load value from memory address |
| 1812 | `0x5cc368` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1813 | `0x5cc368` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000114b, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5cc368` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000115b, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5cc368` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5cc368` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5cc368` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5cc368` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5cc368` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5cc368` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5cc368` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5cc368` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5cc368` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5cc368` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5cc368` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5cc368` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5cc368` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5cc368` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5cc368` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5cc368` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5cc368` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5cc368` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5cc368` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5cc368` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5cc368` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5cc368` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5cc368` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5cc368` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5cc368` | **COPY** | `(unique, 0x1000114b, 4)` | `(unique, 0x100011ca, 4)` | Direct copy/assignment of a value |
| 1852 | `0x5cc368` | **COPY** | `(unique, 0x1000115b, 4)` | `(unique, 0x100011ce, 4)` | Direct copy/assignment of a value |
| 1853 | `0x5cc368` | **CAST** | `(unique, 0x100011ca, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1854 | `0x5cc368` | **CAST** | `(unique, 0x100011ce, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 1855 | `0x5cc380` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 1856 | `0x5cc388` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1857 | `0x5cc38c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1858 | `0x5cc390` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 1859 | `0x5cc398` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 1860 | `0x5cc398` | **CBRANCH** | `` | `(ram, 0x5cc39c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1861 | `0x5cc398` | **COPY** | `(unique, 0x1000113d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1862 | `0x5cc398` | **COPY** | `(unique, 0x10001141, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1863 | `0x5cc39c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100002e9, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 1864 | `0x5cc39c` | **MULTIEQUAL** | `(unique, 0x100002e9, 4)` | `(unique, 0x1000113d, 4), (unique, 0x10001141, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x5cc3a0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1866 | `0x5cc3b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x5cc3dc` | **CALL** | `` | `(ram, 0x330420, 8), (const, 0x2, 1), (ram, 0xdeb1e8, 8), (unique, 0x2...` | Direct function call |
| 1868 | `0x5cc3dc` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1869 | `0x5cc3dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5cc3dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5cc3dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5cc3dc` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5cc3dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5cc3dc` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5cc3dc` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5cc3dc` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5cc3dc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5cc3dc` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5cc3dc` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5cc3dc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5cc3e8` | **PIECE** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000443, 4), (unique, 0x1000043f, 4)` | Concatenate two values into a larger one |
| 1908 | `0x5cc3e8` | **PIECE** | `(unique, 0x1000043f, 12)` | `(unique, 0x10000447, 4), (unique, 0x1000043f, 8)` | Concatenate two values into a larger one |
| 1909 | `0x5cc3e8` | **COPY** | `(unique, 0x10000447, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 1910 | `0x5cc3e8` | **COPY** | `(unique, 0x10000443, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 1911 | `0x5cc3e8` | **COPY** | `(unique, 0x1000043f, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 1912 | `0x5cc41c` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (unique, 0x1000043f, 12), (uniqu...` | Direct function call |
| 1913 | `0x5cc41c` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 1914 | `0x5cc41c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5cc41c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5cc41c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5cc41c` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5cc41c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5cc41c` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5cc41c` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5cc41c` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5cc41c` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5cc41c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5cc41c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5cc41c` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5cc41c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5cc41c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5cc41c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5cc41c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5cc41c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5cc41c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5cc41c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5cc41c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5cc41c` | **CAST** | `(unique, 0x100011d2, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 1953 | `0x5cc434` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100002e9, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1954 | `0x5cc438` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1955 | `0x5cc438` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1956 | `0x5cc46c` | **COPY** | `(unique, 0x10001148, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 1957 | `0x5cc46c` | **COPY** | `(unique, 0x1000114a, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 1958 | `0x5cc470` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x5cc470` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x10001147, 1), (unique, 0x10001148, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x5cc470` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x10001149, 1), (unique, 0x1000114a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x5cc470` | **MULTIEQUAL** | `(unique, 0x1000040f, 4)` | `(register, 0x5100, 4), (unique, 0x100002e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x5cc470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x5cc470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x5cc470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x5cc470` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x5cc490` | **CALL** | `` | `(ram, 0x331260, 8), (unique, 0x100012a3, 8), (const, 0x0, 8), (regist...` | Direct function call |
| 2001 | `0x5cc490` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5cc490` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5cc490` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5cc490` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5cc490` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5cc490` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5cc490` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5cc490` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5cc490` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5cc490` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5cc490` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5cc490` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5cc490` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5cc490` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5cc490` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5cc490` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5cc490` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5cc490` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5cc490` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5cc490` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5cc490` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5cc490` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5cc490` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5cc490` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5cc490` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5cc490` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5cc490` | **CAST** | `(unique, 0x100012a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2040 | `0x5cc494` | **BRANCH** | `` | `(ram, 0x5cc058, 1)` | Unconditional jump to target address |
| 2041 | `0x5cc498` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100011de, 1), (const, 0x7, 1)` | Bitwise AND |
| 2042 | `0x5cc498` | **CAST** | `(unique, 0x100011de, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2043 | `0x5cc49c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 2044 | `0x5cc4a0` | **CBRANCH** | `` | `(ram, 0x5cc500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2045 | `0x5cc4a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2046 | `0x5cc4a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2047 | `0x5cc4a4` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x5cc4a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004ed, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2049 | `0x5cc4a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b7e, 8)` | Load value from memory address |
| 2050 | `0x5cc4a8` | **PTRSUB** | `(unique, 0x10000b7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x5cc4ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2052 | `0x5cc4ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2053 | `0x5cc4b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 2054 | `0x5cc4b0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2055 | `0x5cc4b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5cc4b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5cc4b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5cc4b0` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5cc4b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5cc4b0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5cc4b0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5cc4b0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5cc4b0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5cc4b0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5cc4b0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5cc4b0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5cc4b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2094 | `0x5cc4b4` | **CBRANCH** | `` | `(ram, 0x5cc500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2095 | `0x5cc4b8` | **INT_ADD** | `(unique, 0x100011df, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 2096 | `0x5cc4b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2097 | `0x5cc4b8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100011df, 8)` | Type cast without changing bit representation |
| 2098 | `0x5cc4bc` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 2099 | `0x5cc4c0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 2100 | `0x5cc4c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 2101 | `0x5cc4cc` | **CBRANCH** | `` | `(ram, 0x5cc500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2102 | `0x5cc4d0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2103 | `0x5cc4d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2104 | `0x5cc4d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x5cc4d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2106 | `0x5cc4d4` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x5cc4d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004f5, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2108 | `0x5cc4d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2109 | `0x5cc4d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2110 | `0x5cc4dc` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 2111 | `0x5cc4e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x2800, 2)` | Integer inequality comparison (!=) |
| 2112 | `0x5cc4e4` | **CBRANCH** | `` | `(ram, 0x5cc058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2113 | `0x5cc4ec` | **CALL** | `` | `(ram, 0x32d640, 8), (register, 0x4000, 8)` | Direct function call |
| 2114 | `0x5cc4ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5cc4ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5cc4ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5cc4ec` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5cc4ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5cc4ec` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5cc4ec` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5cc4ec` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5cc4ec` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5cc4ec` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5cc4ec` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5cc4ec` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5cc4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2153 | `0x5cc4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2154 | `0x5cc4f4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100011e7, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 2155 | `0x5cc4f4` | **CAST** | `(unique, 0x100011e7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2156 | `0x5cc4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100011ef, 8)` | Store value to memory address |
| 2157 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5cc4f8` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5cc4f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5cc4f8` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5cc4f8` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5cc4f8` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5cc4f8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5cc4f8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5cc4f8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5cc4f8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5cc4f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2193 | `0x5cc4f8` | **CAST** | `(unique, 0x100011ef, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2194 | `0x5cc4fc` | **BRANCH** | `` | `(ram, 0x5cc058, 1)` | Unconditional jump to target address |
| 2195 | `0x5cc500` | **LOAD** | `(unique, 0x10000fa9, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8)` | Load value from memory address |
| 2196 | `0x5cc500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x5cc500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x5cc500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9861c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x989e50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x5cc500` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x5cc500` | **PTRADD** | `(unique, 0x100006ed, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2235 | `0x5cc500` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x100006ed, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x5cc500` | **COPY** | `(unique, 0x10001081, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 2237 | `0x5cc500` | **COPY** | `(unique, 0x10001085, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 2238 | `0x5cc500` | **COPY** | `(unique, 0x10001089, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 2239 | `0x5cc504` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003fa, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2240 | `0x5cc504` | **CBRANCH** | `` | `(ram, 0x5cc5c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2241 | `0x5cc504` | **INT_AND** | `(unique, 0x100003fa, 1)` | `(unique, 0x100011f7, 8), (const, 0x100000000, 8)` | Bitwise AND |
| 2242 | `0x5cc504` | **CAST** | `(unique, 0x100011f7, 8)` | `(unique, 0x10000fa9, 8)` | Type cast without changing bit representation |
| 2243 | `0x5cc508` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2244 | `0x5cc508` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2245 | `0x5cc50c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x158, 2)` | Integer equality comparison (==) |
| 2246 | `0x5cc510` | **CBRANCH** | `` | `(ram, 0x5cc604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2247 | `0x5cc514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x156, 2)` | Integer equality comparison (==) |
| 2248 | `0x5cc518` | **CBRANCH** | `` | `(ram, 0x5cc6dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2249 | `0x5cc51c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d41, 8)` | Load value from memory address |
| 2250 | `0x5cc51c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2251 | `0x5cc51c` | **PTRADD** | `(unique, 0x1000070d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2252 | `0x5cc51c` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x1000070d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x5cc51c` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x5cc51c` | **PTRADD** | `(unique, 0x1000072d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2255 | `0x5cc51c` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x5cc51c` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x5cc51c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000715, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x5cc51c` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(unique, 0x10000735, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x5cc51c` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(unique, 0x10000b8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x5cc51c` | **PTRSUB** | `(unique, 0x10000d49, 8)` | `(unique, 0x10000b9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2261 | `0x5cc51c` | **PTRSUB** | `(unique, 0x10000e09, 8)` | `(unique, 0x10000d49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2262 | `0x5cc51c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x5cc520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2264 | `0x5cc520` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x5cc520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000745, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2266 | `0x5cc52c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2267 | `0x5cc530` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2268 | `0x5cc530` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2269 | `0x5cc534` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x5cc534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000755, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x5cc538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x5cc53c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2273 | `0x5cc540` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2274 | `0x5cc544` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2275 | `0x5cc544` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010dd, 8), (unique, 0x100010e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x5cc544` | **COPY** | `(unique, 0x100010dd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2277 | `0x5cc544` | **COPY** | `(unique, 0x100010e5, 8)` | `(unique, 0x10001277, 8)` | Direct copy/assignment of a value |
| 2278 | `0x5cc544` | **CAST** | `(unique, 0x10001277, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2279 | `0x5cc54c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3cf5c28f, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2280 | `0x5cc54c` | **CBRANCH** | `` | `(ram, 0x5cc058, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2281 | `0x5cc560` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d59, 8)` | Load value from memory address |
| 2282 | `0x5cc560` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2283 | `0x5cc560` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x5cc560` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x5cc560` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2286 | `0x5cc560` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2287 | `0x5cc560` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(unique, 0x10000bbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2288 | `0x5cc560` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bc6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x5cc570` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2290 | `0x5cc570` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2291 | `0x5cc570` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(unique, 0x10000785, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2292 | `0x5cc570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x5cc574` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcbb240, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 2294 | `0x5cc578` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(ram, 0xcbb244, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 2295 | `0x5cc57c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(ram, 0xcbb248, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 2296 | `0x5cc580` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2297 | `0x5cc584` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2298 | `0x5cc588` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 2299 | `0x5cc58c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2300 | `0x5cc590` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 2301 | `0x5cc594` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 2302 | `0x5cc598` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x64, 1)` | Direct copy/assignment of a value |
| 2303 | `0x5cc59c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x64, 1)` | Direct copy/assignment of a value |
| 2304 | `0x5cc5a0` | **BRANCH** | `` | `(ram, 0x5cc6c8, 1)` | Unconditional jump to target address |
| 2305 | `0x5cc5b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 2306 | `0x5cc5b0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d4, 2)` | Zero-extend integer to a larger bit-width |
| 2307 | `0x5cc5b4` | **CBRANCH** | `` | `(ram, 0x5cc5d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2308 | `0x5cc5bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3d3020c5, 4)` | Direct copy/assignment of a value |
| 2309 | `0x5cc5c0` | **BRANCH** | `` | `(ram, 0x5cc104, 1)` | Unconditional jump to target address |
| 2310 | `0x5cc5c8` | **CALL** | `` | `(ram, 0x31b840, 8), (register, 0x4000, 8)` | Direct function call |
| 2311 | `0x5cc5c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5cc5c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5cc5c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5cc5c8` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5cc5c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5cc5c8` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5cc5c8` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5cc5c8` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5cc5c8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5cc5c8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5cc5c8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5cc5c8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5cc5cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2350 | `0x5cc5cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x5cc5d0` | **INT_NOTEQUAL** | `(unique, 0x10000e67, 1)` | `(unique, 0x10000e5f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2352 | `0x5cc5d0` | **CBRANCH** | `` | `(ram, 0x5cc020, 1), (unique, 0x10000e67, 1)` | Conditional branch based on boolean condition |
| 2353 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e5f, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e68, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e6c, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e70, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e74, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e76, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e78, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e7a, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e7c, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e7e, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e80, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e82, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e84, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e86, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e88, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e8a, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e8c, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e8e, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e90, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e92, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e94, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e96, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e98, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e9a, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e9c, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000e9e, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000ea0, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000ea2, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000ea4, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000ea6, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000ea8, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000eac, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000eb4, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000eb8, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000ebc, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000ec0, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000ec2, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000eca, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x5cc5d0` | **MULTIEQUAL** | `(unique, 0x10000ed2, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x5cc5e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 2393 | `0x5cc5e4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d6, 2)` | Zero-extend integer to a larger bit-width |
| 2394 | `0x5cc5e8` | **CBRANCH** | `` | `(ram, 0x5cc7c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2395 | `0x5cc5f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f924dd3, 4)` | Direct copy/assignment of a value |
| 2396 | `0x5cc5fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e147ae1, 4)` | Direct copy/assignment of a value |
| 2397 | `0x5cc600` | **BRANCH** | `` | `(ram, 0x5cc08c, 1)` | Unconditional jump to target address |
| 2398 | `0x5cc604` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d71, 8)` | Load value from memory address |
| 2399 | `0x5cc604` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2400 | `0x5cc604` | **PTRADD** | `(unique, 0x1000079d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2401 | `0x5cc604` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x1000079d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2402 | `0x5cc604` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2403 | `0x5cc604` | **PTRADD** | `(unique, 0x100007bd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2404 | `0x5cc604` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x100007bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x5cc604` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(unique, 0x100007b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2406 | `0x5cc604` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x5cc604` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(unique, 0x100007c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2408 | `0x5cc604` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000be6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2409 | `0x5cc604` | **PTRSUB** | `(unique, 0x10000d79, 8)` | `(unique, 0x10000bf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x5cc604` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(unique, 0x10000d79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2411 | `0x5cc604` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e19, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2412 | `0x5cc608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2413 | `0x5cc608` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2414 | `0x5cc608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x5cc614` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2416 | `0x5cc618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2417 | `0x5cc618` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2418 | `0x5cc61c` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2419 | `0x5cc61c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2420 | `0x5cc620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2421 | `0x5cc624` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2422 | `0x5cc628` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2423 | `0x5cc62c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2424 | `0x5cc62c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010ed, 8), (unique, 0x100010f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x5cc62c` | **COPY** | `(unique, 0x100010ed, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2426 | `0x5cc62c` | **COPY** | `(unique, 0x100010f5, 8)` | `(unique, 0x100011ff, 8)` | Direct copy/assignment of a value |
| 2427 | `0x5cc62c` | **CAST** | `(unique, 0x100011ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2428 | `0x5cc634` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3cf5c28f, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2429 | `0x5cc634` | **CBRANCH** | `` | `(ram, 0x5cc058, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2430 | `0x5cc640` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d89, 8)` | Load value from memory address |
| 2431 | `0x5cc640` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2432 | `0x5cc640` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2433 | `0x5cc640` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2434 | `0x5cc640` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(unique, 0x100007fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x5cc640` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(unique, 0x10000805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2436 | `0x5cc640` | **PTRSUB** | `(unique, 0x10000d89, 8)` | `(unique, 0x10000c16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2437 | `0x5cc640` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c1e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2438 | `0x5cc644` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2439 | `0x5cc644` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2440 | `0x5cc644` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2441 | `0x5cc644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c2e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2442 | `0x5cc648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2443 | `0x5cc66c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 2444 | `0x5cc66c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5cc66c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x5cc66c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x5cc66c` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5cc66c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5cc66c` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5cc66c` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5cc66c` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5cc66c` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5cc66c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5cc66c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5cc66c` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5cc66c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5cc66c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5cc66c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5cc66c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x5cc66c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x5cc66c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x5cc66c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5cc66c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5cc66c` | **CAST** | `(unique, 0x10001207, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2483 | `0x5cc670` | **CBRANCH** | `` | `(ram, 0x5cc694, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2484 | `0x5cc674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2485 | `0x5cc674` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2486 | `0x5cc674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000082d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2487 | `0x5cc67c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2488 | `0x5cc680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2489 | `0x5cc684` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2490 | `0x5cc684` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000109d, 8), (unique, 0x100010a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x5cc684` | **COPY** | `(unique, 0x1000109d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2492 | `0x5cc684` | **COPY** | `(unique, 0x100010a5, 8)` | `(unique, 0x1000120f, 8)` | Direct copy/assignment of a value |
| 2493 | `0x5cc684` | **CAST** | `(unique, 0x1000120f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2494 | `0x5cc688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2495 | `0x5cc688` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2496 | `0x5cc688` | **PTRSUB** | `(unique, 0x10000c46, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2497 | `0x5cc688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c46, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2498 | `0x5cc690` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point less-than-or-equal |
| 2499 | `0x5cc690` | **CBRANCH** | `` | `(ram, 0x5cc058, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2500 | `0x5cc69c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 2501 | `0x5cc6a0` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xa0, 1)` | Direct copy/assignment of a value |
| 2502 | `0x5cc6a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10001081, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 2503 | `0x5cc6a8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10001085, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 2504 | `0x5cc6ac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x10001089, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 2505 | `0x5cc6b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2506 | `0x5cc6b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2507 | `0x5cc6b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 2508 | `0x5cc6bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point addition |
| 2509 | `0x5cc6c0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point addition |
| 2510 | `0x5cc6c4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point addition |
| 2511 | `0x5cc6c8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x5cc6c8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x5cc6c8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x5cc6c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x5cc6c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x5cc6c8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x5cc6c8` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x5cc6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x5cc6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x5cc6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x5cc6c8` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (ram, 0x9861c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (ram, 0x989e50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x5cc6c8` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x5cc6d4` | **CALL** | `` | `(ram, 0x32dbb0, 8), (unique, 0x1000127f, 8), (register, 0x4008, 1), (...` | Direct function call |
| 2558 | `0x5cc6d4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2559 | `0x5cc6d4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2560 | `0x5cc6d4` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 2561 | `0x5cc6d4` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 2562 | `0x5cc6d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5cc6d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5cc6d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5cc6d4` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5cc6d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5cc6d4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5cc6d4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5cc6d4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5cc6d4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5cc6d4` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5cc6d4` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5cc6d4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5cc6d4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2601 | `0x5cc6d4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2602 | `0x5cc6d4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2603 | `0x5cc6d4` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 2604 | `0x5cc6d4` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2605 | `0x5cc6d4` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2606 | `0x5cc6d4` | **CAST** | `(unique, 0x1000127f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2607 | `0x5cc6d8` | **BRANCH** | `` | `(ram, 0x5cc058, 1)` | Unconditional jump to target address |
| 2608 | `0x5cc6e4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 2609 | `0x5cc6ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 2610 | `0x5cc6ec` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986272, 2)` | Zero-extend integer to a larger bit-width |
| 2611 | `0x5cc6f0` | **CBRANCH** | `` | `(ram, 0x5cc7f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2612 | `0x5cc6fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2613 | `0x5cc6fc` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x5cc6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000855, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2615 | `0x5cc700` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2616 | `0x5cc700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000865, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2617 | `0x5cc708` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x5cc708` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2619 | `0x5cc708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000875, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2620 | `0x5cc70c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2621 | `0x5cc710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2622 | `0x5cc714` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2623 | `0x5cc714` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010cd, 8), (unique, 0x100010d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x5cc714` | **COPY** | `(unique, 0x100010cd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2625 | `0x5cc714` | **COPY** | `(unique, 0x100010d5, 8)` | `(unique, 0x10001247, 8)` | Direct copy/assignment of a value |
| 2626 | `0x5cc714` | **CAST** | `(unique, 0x10001247, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2627 | `0x5cc718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2628 | `0x5cc71c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2629 | `0x5cc720` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2630 | `0x5cc720` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010bd, 8), (unique, 0x100010c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x5cc720` | **COPY** | `(unique, 0x100010bd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2632 | `0x5cc720` | **COPY** | `(unique, 0x100010c5, 8)` | `(unique, 0x1000124f, 8)` | Direct copy/assignment of a value |
| 2633 | `0x5cc720` | **CAST** | `(unique, 0x1000124f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2634 | `0x5cc724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e29, 8)` | Load value from memory address |
| 2635 | `0x5cc724` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2636 | `0x5cc724` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(unique, 0x10000c6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2637 | `0x5cc724` | **PTRSUB** | `(unique, 0x10000e29, 8)` | `(unique, 0x10000da9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2638 | `0x5cc728` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000db1, 8)` | Load value from memory address |
| 2639 | `0x5cc728` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2640 | `0x5cc728` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(unique, 0x10000895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2641 | `0x5cc728` | **PTRSUB** | `(unique, 0x10000db1, 8)` | `(unique, 0x10000c76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x5cc72c` | **PTRSUB** | `(unique, 0x10000fb1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2643 | `0x5cc72c` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(unique, 0x10000fb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x5cc72c` | **PTRSUB** | `(unique, 0x10000fc1, 8)` | `(unique, 0x10000fb9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x5cc72c` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x5cc72c` | **PTRSUB** | `(unique, 0x10000fd1, 8)` | `(unique, 0x10000fc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x5cc72c` | **PTRSUB** | `(unique, 0x10000fd9, 8)` | `(unique, 0x10000fd1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2648 | `0x5cc72c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc1, 8)` | Load value from memory address |
| 2649 | `0x5cc72c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fd9, 8)` | Load value from memory address |
| 2650 | `0x5cc730` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10001257, 8)` | Load value from memory address |
| 2651 | `0x5cc730` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x5cc730` | **PTRSUB** | `(unique, 0x10000c8e, 8)` | `(unique, 0x100008a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x5cc730` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c8e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2654 | `0x5cc730` | **CAST** | `(unique, 0x10001257, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 2655 | `0x5cc738` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2656 | `0x5cc73c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000125f, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2657 | `0x5cc73c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000126b, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 2658 | `0x5cc73c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2659 | `0x5cc73c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000fe1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2660 | `0x5cc73c` | **INT_RIGHT** | `(unique, 0x10000fe1, 8)` | `(unique, 0x10001263, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2661 | `0x5cc73c` | **CAST** | `(unique, 0x1000125f, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 2662 | `0x5cc73c` | **CAST** | `(unique, 0x10001263, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 2663 | `0x5cc73c` | **CAST** | `(unique, 0x1000126b, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 2664 | `0x5cc744` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2665 | `0x5cc744` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 2666 | `0x5cc748` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2667 | `0x5cc748` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2668 | `0x5cc750` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 2669 | `0x5cc754` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2670 | `0x5cc758` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| 2671 | `0x5cc75c` | **CBRANCH** | `` | `(ram, 0x5cc058, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2672 | `0x5cc760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2673 | `0x5cc760` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2674 | `0x5cc760` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2675 | `0x5cc760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c9e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2676 | `0x5cc76c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 2677 | `0x5cc77c` | **PTRSUB** | `(unique, 0x10000fe9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2678 | `0x5cc77c` | **PTRSUB** | `(unique, 0x10000ff1, 8)` | `(unique, 0x10000fe9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2679 | `0x5cc77c` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(unique, 0x10000ff1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2680 | `0x5cc77c` | **PTRSUB** | `(unique, 0x10001001, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2681 | `0x5cc77c` | **PTRSUB** | `(unique, 0x10001009, 8)` | `(unique, 0x10001001, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2682 | `0x5cc77c` | **PTRSUB** | `(unique, 0x10001011, 8)` | `(unique, 0x10001009, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2683 | `0x5cc77c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ff9, 8)` | Load value from memory address |
| 2684 | `0x5cc77c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001011, 8)` | Load value from memory address |
| 2685 | `0x5cc79c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 2686 | `0x5cc7a0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 2687 | `0x5cc7a8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2688 | `0x5cc7c4` | **BRANCH** | `` | `(ram, 0x5cc920, 1)` | Unconditional jump to target address |
| 2689 | `0x5cc7c4` | **COPY** | `(unique, 0x10001145, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 2690 | `0x5cc7c4` | **COPY** | `(unique, 0x10001153, 4)` | `(unique, 0x1000126f, 4)` | Direct copy/assignment of a value |
| 2691 | `0x5cc7c4` | **COPY** | `(unique, 0x10001163, 4)` | `(unique, 0x10001273, 4)` | Direct copy/assignment of a value |
| 2692 | `0x5cc7c4` | **CAST** | `(unique, 0x1000126f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2693 | `0x5cc7c4` | **CAST** | `(unique, 0x10001273, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 2694 | `0x5cc7d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 2695 | `0x5cc7d4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d8, 2)` | Zero-extend integer to a larger bit-width |
| 2696 | `0x5cc7d8` | **CBRANCH** | `` | `(ram, 0x5cc92c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2697 | `0x5cc7e4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbd449ba6, 4)` | Direct copy/assignment of a value |
| 2698 | `0x5cc7f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2699 | `0x5cc7f4` | **BRANCH** | `` | `(ram, 0x5cc114, 1)` | Unconditional jump to target address |
| 2700 | `0x5cc804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 2701 | `0x5cc804` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862c6, 2)` | Zero-extend integer to a larger bit-width |
| 2702 | `0x5cc808` | **CBRANCH** | `` | `(ram, 0x5cc85c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2703 | `0x5cc818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 2704 | `0x5cc818` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862e6, 2)` | Zero-extend integer to a larger bit-width |
| 2705 | `0x5cc81c` | **CBRANCH** | `` | `(ram, 0x5cc85c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2706 | `0x5cc82c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 2707 | `0x5cc82c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862d8, 2)` | Zero-extend integer to a larger bit-width |
| 2708 | `0x5cc830` | **CBRANCH** | `` | `(ram, 0x5cc85c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2709 | `0x5cc840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 2710 | `0x5cc840` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862f8, 2)` | Zero-extend integer to a larger bit-width |
| 2711 | `0x5cc844` | **CBRANCH** | `` | `(ram, 0x5cc85c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2712 | `0x5cc854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 2713 | `0x5cc854` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862d6, 2)` | Zero-extend integer to a larger bit-width |
| 2714 | `0x5cc858` | **CBRANCH** | `` | `(ram, 0x5cc960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2715 | `0x5cc864` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2716 | `0x5cc864` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2717 | `0x5cc864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2718 | `0x5cc868` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2719 | `0x5cc868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2720 | `0x5cc870` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x5cc870` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x5cc870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2723 | `0x5cc874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2724 | `0x5cc878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2725 | `0x5cc87c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2726 | `0x5cc87c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010ad, 8), (unique, 0x100010b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x5cc87c` | **COPY** | `(unique, 0x100010ad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2728 | `0x5cc87c` | **COPY** | `(unique, 0x100010b5, 8)` | `(unique, 0x10001217, 8)` | Direct copy/assignment of a value |
| 2729 | `0x5cc87c` | **CAST** | `(unique, 0x10001217, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2730 | `0x5cc880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2731 | `0x5cc884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2732 | `0x5cc888` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2733 | `0x5cc888` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000108d, 8), (unique, 0x10001095, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x5cc888` | **COPY** | `(unique, 0x1000108d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2735 | `0x5cc888` | **COPY** | `(unique, 0x10001095, 8)` | `(unique, 0x1000121f, 8)` | Direct copy/assignment of a value |
| 2736 | `0x5cc888` | **CAST** | `(unique, 0x1000121f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2737 | `0x5cc88c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e39, 8)` | Load value from memory address |
| 2738 | `0x5cc88c` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2739 | `0x5cc88c` | **PTRSUB** | `(unique, 0x10000dd9, 8)` | `(unique, 0x10000cce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2740 | `0x5cc88c` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(unique, 0x10000dd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2741 | `0x5cc890` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de1, 8)` | Load value from memory address |
| 2742 | `0x5cc890` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2743 | `0x5cc890` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(unique, 0x10000915, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2744 | `0x5cc890` | **PTRSUB** | `(unique, 0x10000de1, 8)` | `(unique, 0x10000cd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2745 | `0x5cc894` | **PTRSUB** | `(unique, 0x10001019, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2746 | `0x5cc894` | **PTRSUB** | `(unique, 0x10001021, 8)` | `(unique, 0x10001019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2747 | `0x5cc894` | **PTRSUB** | `(unique, 0x10001029, 8)` | `(unique, 0x10001021, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2748 | `0x5cc894` | **PTRSUB** | `(unique, 0x10001031, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2749 | `0x5cc894` | **PTRSUB** | `(unique, 0x10001039, 8)` | `(unique, 0x10001031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x5cc894` | **PTRSUB** | `(unique, 0x10001041, 8)` | `(unique, 0x10001039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2751 | `0x5cc894` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001029, 8)` | Load value from memory address |
| 2752 | `0x5cc894` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001041, 8)` | Load value from memory address |
| 2753 | `0x5cc898` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10001227, 8)` | Load value from memory address |
| 2754 | `0x5cc898` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2755 | `0x5cc898` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(unique, 0x10000925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2756 | `0x5cc898` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000cee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x5cc898` | **CAST** | `(unique, 0x10001227, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 2758 | `0x5cc8a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2759 | `0x5cc8a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000122f, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2760 | `0x5cc8a4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000123b, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 2761 | `0x5cc8a4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2762 | `0x5cc8a4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10001049, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2763 | `0x5cc8a4` | **INT_RIGHT** | `(unique, 0x10001049, 8)` | `(unique, 0x10001233, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2764 | `0x5cc8a4` | **CAST** | `(unique, 0x1000122f, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 2765 | `0x5cc8a4` | **CAST** | `(unique, 0x10001233, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 2766 | `0x5cc8a4` | **CAST** | `(unique, 0x1000123b, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 2767 | `0x5cc8ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2768 | `0x5cc8ac` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 2769 | `0x5cc8b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2770 | `0x5cc8b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2771 | `0x5cc8b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 2772 | `0x5cc8bc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2773 | `0x5cc8c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42dc0000, 4)` | Floating-point less-than |
| 2774 | `0x5cc8c4` | **CBRANCH** | `` | `(ram, 0x5cc058, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2775 | `0x5cc8c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2776 | `0x5cc8c8` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2777 | `0x5cc8c8` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(unique, 0x10000935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2778 | `0x5cc8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cfe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2779 | `0x5cc8cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 2780 | `0x5cc8d0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 2781 | `0x5cc8dc` | **PTRSUB** | `(unique, 0x10001051, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2782 | `0x5cc8dc` | **PTRSUB** | `(unique, 0x10001059, 8)` | `(unique, 0x10001051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x5cc8dc` | **PTRSUB** | `(unique, 0x10001061, 8)` | `(unique, 0x10001059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2784 | `0x5cc8dc` | **PTRSUB** | `(unique, 0x10001069, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2785 | `0x5cc8dc` | **PTRSUB** | `(unique, 0x10001071, 8)` | `(unique, 0x10001069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2786 | `0x5cc8dc` | **PTRSUB** | `(unique, 0x10001079, 8)` | `(unique, 0x10001071, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2787 | `0x5cc8dc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001061, 8)` | Load value from memory address |
| 2788 | `0x5cc8dc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001079, 8)` | Load value from memory address |
| 2789 | `0x5cc8f8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 2790 | `0x5cc914` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 2791 | `0x5cc91c` | **COPY** | `(unique, 0x10001157, 4)` | `(unique, 0x1000123f, 4)` | Direct copy/assignment of a value |
| 2792 | `0x5cc91c` | **COPY** | `(unique, 0x10001167, 4)` | `(unique, 0x10001243, 4)` | Direct copy/assignment of a value |
| 2793 | `0x5cc91c` | **CAST** | `(unique, 0x1000123f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2794 | `0x5cc91c` | **CAST** | `(unique, 0x10001243, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 2795 | `0x5cc920` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x5cc920` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(unique, 0x10001145, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x5cc920` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x5cc920` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x5cc920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10001153, 4), (unique, 0x10001157, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x5cc920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10001163, 4), (unique, 0x10001167, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x5cc920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x5cc924` | **CALL** | `` | `(ram, 0x330420, 8), (const, 0x1, 1), (ram, 0xdeb1c8, 8), (register, 0...` | Direct function call |
| 2803 | `0x5cc924` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4030, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2804 | `0x5cc924` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5cc924` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5cc924` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5cc924` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5cc924` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5cc924` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5cc924` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5cc924` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5cc924` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5cc924` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x5cc924` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5cc924` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x5cc924` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5cc924` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x5cc924` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5cc924` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5cc924` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5cc924` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x5cc924` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5cc924` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5cc924` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5cc924` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5cc924` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5cc924` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5cc924` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5cc924` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5cc928` | **BRANCH** | `` | `(ram, 0x5cc058, 1)` | Unconditional jump to target address |
| 2843 | `0x5cc938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 2844 | `0x5cc938` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861c6, 2)` | Zero-extend integer to a larger bit-width |
| 2845 | `0x5cc93c` | **CBRANCH** | `` | `(ram, 0x5cc124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2846 | `0x5cc944` | **CALL** | `` | `(ram, 0x31cca0, 8), (register, 0x4000, 8)` | Direct function call |
| 2847 | `0x5cc944` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5cc944` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5cc944` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5cc944` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5cc944` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5cc944` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5cc944` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5cc944` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5cc944` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5cc944` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5cc944` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5cc944` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5cc944` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5cc944` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5cc944` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5cc944` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5cc944` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5cc944` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5cc944` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5cc944` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5cc944` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5cc944` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5cc944` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5cc944` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5cc944` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5cc944` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5cc950` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 2886 | `0x5cc958` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40f00000, 4)` | Direct copy/assignment of a value |
| 2887 | `0x5cc95c` | **BRANCH** | `` | `(ram, 0x5cc090, 1)` | Unconditional jump to target address |
| 2888 | `0x5cc96c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 2889 | `0x5cc96c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862e4, 2)` | Zero-extend integer to a larger bit-width |
| 2890 | `0x5cc970` | **CBRANCH** | `` | `(ram, 0x5cc058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2891 | `0x5cc978` | **CALL** | `` | `(ram, 0x5ccc44, 8), (register, 0x4000, 8)` | Direct function call |
| 2892 | `0x5cc978` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5cc978` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5cc978` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5cc978` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5cc978` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5cc978` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5cc978` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5cc978` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5cc978` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5cc978` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5cc978` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5cc978` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5cc978` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5cc978` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5cc978` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5cc978` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5cc978` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5cc978` | **INDIRECT** | `(ram, 0x989e50, 4)` | `(ram, 0x989e50, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5cc978` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5cc978` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5cc978` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5cc978` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5cc978` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5cc978` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5cc978` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x5cc978` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x5cc97c` | **BRANCH** | `` | `(ram, 0x5cc058, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar37 | (register, 0x5000, 4) | ? | — | 2540 | 2565 | 25 |
| fVar37 | (register, 0x5060, 4) | ? | — | 8576 | 12774 | 4198 |
| fVar37 | (register, 0x5060, 4) | ? | — | 1953 | 8576 | 6623 |
| fVar37 | (register, 0x5060, 4) | ? | — | 2770 | 8576 | 5806 |
| fVar37 | (register, 0x5100, 4) | ? | — | 2619 | 2770 | 151 |
| SecondPoint | (VARIABLE, 0x10, 12) | ? | — | 1992 | 2905 | 913 |
| uVar35 | (register, 0x5044, 4) | ? | — | 12783 | 12894 | 111 |
| uVar36 | (register, 0x5044, 4) | ? | — | 12802 | 12886 | 84 |
| uVar33 | (register, 0x5040, 4) | ? | — | 12782 | 12892 | 110 |
| uVar34 | (register, 0x5040, 4) | ? | — | 12801 | 12884 | 83 |
| uVar31 | (register, 0x5024, 4) | ? | — | 12735 | 12863 | 128 |
| fVar32 | (unique, 0x10001089, 4) | ? | — | 2750 | 12815 | 10065 |
| fVar32 | (register, 0x5024, 4) | ? | — | 2405 | 2416 | 11 |
| fVar32 | (register, 0x5024, 4) | ? | — | 2106 | 2117 | 11 |
| fVar32 | (register, 0x5080, 4) | ? | — | 2230 | 6275 | 4045 |
| fVar32 | (register, 0x5080, 4) | ? | — | 2158 | 6275 | 4117 |
| fVar32 | (register, 0x5080, 4) | ? | — | 2483 | 6275 | 3792 |
| fVar29 | (unique, 0x10001085, 4) | ? | — | 2745 | 12814 | 10069 |
| fVar29 | (register, 0x5020, 4) | ? | — | 2404 | 2415 | 11 |
| fVar29 | (register, 0x5020, 4) | ? | — | 2105 | 2116 | 11 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1823 | 1837 | 14 |
| fVar29 | (register, 0x5020, 4) | ? | — | 576 | 8338 | 7762 |
| fVar29 | (register, 0x5020, 4) | ? | — | 5295 | 8338 | 3043 |
| fVar29 | (register, 0x5020, 4) | ? | — | 838 | 8338 | 7500 |
| fVar29 | (register, 0x5020, 4) | ? | — | 884 | 8338 | 7454 |
| fVar29 | (register, 0x5020, 4) | ? | — | 549 | 8338 | 7789 |
| fVar29 | (register, 0x5020, 4) | ? | — | 812 | 8338 | 7526 |
| fVar29 | (register, 0x5060, 4) | ? | — | 2230 | 8711 | 6481 |
| fVar29 | (register, 0x5060, 4) | ? | — | 2192 | 8711 | 6519 |
| fVar29 | (register, 0x5060, 4) | ? | — | 8711 | 8712 | 1 |
| fVar30 | (register, 0x5020, 4) | ? | — | 8584 | 12770 | 4186 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1973 | 8584 | 6611 |
| fVar30 | (register, 0x5020, 4) | ? | — | 2760 | 8584 | 5824 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1909 | 1973 | 64 |
| uVar27 | (register, 0x5004, 4) | ? | — | 12744 | 12864 | 120 |
| uVar28 | (register, 0x5020, 4) | ? | — | 12734 | 12861 | 127 |
| fVar26 | (register, 0x5000, 4) | ? | — | 8580 | 12771 | 4191 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1968 | 8580 | 6612 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2755 | 8580 | 5825 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1903 | 1968 | 65 |
| FirstPoint | (VARIABLE, 0x0, 12) | ? | — | 1992 | 2887 | 895 |
| uVar24 | (register, 0x5000, 4) | ? | — | 12743 | 12862 | 119 |
| fVar25 | (unique, 0x100002e9, 4) | ? | — | 1515 | 8790 | 7275 |
| fVar25 | (unique, 0x1000040f, 4) | ? | — | 1341 | 8790 | 7449 |
| fVar25 | (unique, 0x10001081, 4) | ? | — | 2740 | 12813 | 10073 |
| fVar25 | (unique, 0x1000113d, 4) | ? | — | 8489 | 12838 | 4349 |
| fVar25 | (unique, 0x10001141, 4) | ? | — | 8489 | 12839 | 4350 |
| fVar25 | (register, 0x5000, 4) | ? | — | 2399 | 2420 | 21 |
| fVar25 | (register, 0x5000, 4) | ? | — | 2230 | 8707 | 6477 |
| fVar25 | (register, 0x5000, 4) | ? | — | 2186 | 8707 | 6521 |
| fVar25 | (register, 0x5000, 4) | ? | — | 8707 | 8708 | 1 |
| fVar25 | (register, 0x5000, 4) | ? | — | 2100 | 2121 | 21 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1817 | 1842 | 25 |
| fVar25 | (register, 0x5000, 4) | ? | — | 576 | 8325 | 7749 |
| fVar25 | (register, 0x5000, 4) | ? | — | 8325 | 8327 | 2 |
| fVar25 | (register, 0x5000, 4) | ? | — | 4932 | 8325 | 3393 |
| fVar25 | (register, 0x5000, 4) | ? | — | 5043 | 8325 | 3282 |
| fVar25 | (register, 0x5000, 4) | ? | — | 543 | 8325 | 7782 |
| fVar25 | (register, 0x5000, 4) | ? | — | 806 | 8325 | 7519 |
| fVar25 | (register, 0x5000, 4) | ? | — | 620 | 8327 | 7707 |
| fVar25 | (register, 0x5000, 4) | ? | — | 666 | 8327 | 7661 |
| fVar25 | (register, 0x5000, 4) | ? | — | 754 | 8327 | 7573 |
| fVar25 | (register, 0x5000, 4) | ? | — | 779 | 8327 | 7548 |
| fVar25 | (register, 0x5020, 4) | ? | — | 1496 | 12838 | 11342 |
| fVar25 | (register, 0x5100, 4) | ? | — | 1105 | 8790 | 7685 |
| pCVar23 | (register, 0x40a8, 8) | ? | — | 51 | 12135 | 12084 |
| atomic | (register, 0x40b0, 8) | ? | — | 85 | 11877 | 11792 |
| uVar21 | (register, 0x4044, 4) | ? | — | 12812 | 12888 | 76 |
| pCVar22 | (register, 0x4000, 8) | ? | — | 904 | 915 | 11 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 1427 | 11924 | 10497 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 2552 | 11967 | 9415 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 2680 | 11976 | 9296 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 1829 | 11949 | 10120 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 1040 | 11914 | 10874 |
| pCVar22 | (register, 0x4048, 8) | ? | — | 207 | 11888 | 11681 |
| pCVar22 | (register, 0x4050, 8) | ? | — | 2317 | 12002 | 9685 |
| pCVar22 | (register, 0x4050, 8) | ? | — | 2018 | 11986 | 9968 |
| uVar19 | (register, 0x4044, 4) | ? | — | 12765 | 12871 | 106 |
| uVar20 | (register, 0x4044, 4) | ? | — | 12793 | 12896 | 103 |
| pRVar17 | (unique, 0x10000a43, 8) | ? | — | 936 | 12090 | 11154 |
| pRVar17 | (unique, 0x10000e5f, 8) | ? | — | 2790 | 12680 | 9890 |
| pRVar17 | (register, 0x4040, 8) | ? | — | 2789 | 12680 | 9891 |
| pRVar17 | (register, 0x4040, 8) | ? | — | 959 | 12680 | 11721 |
| pRVar17 | (register, 0x4040, 8) | ? | — | 1024 | 12680 | 11656 |
| pRVar17 | (register, 0x4040, 8) | ? | — | 512 | 12680 | 12168 |
| pRVar17 | (register, 0x4040, 8) | ? | — | 935 | 12090 | 11155 |
| pRVar17 | (register, 0x4040, 8) | ? | — | 917 | 12090 | 11173 |
| uVar18 | (register, 0x4044, 4) | ? | — | 12753 | 12901 | 148 |
| uVar15 | (register, 0x4040, 4) | ? | — | 12792 | 12895 | 103 |
| uVar16 | (register, 0x4040, 4) | ? | — | 12811 | 12887 | 76 |
| uVar13 | (register, 0x4040, 4) | ? | — | 12752 | 12900 | 148 |
| uVar14 | (register, 0x4040, 4) | ? | — | 12764 | 12870 | 106 |
| UVar12 | (unique, 0x10001147, 1) | ? | — | 8779 | 12841 | 4062 |
| UVar12 | (unique, 0x10001148, 1) | ? | — | 8779 | 12842 | 4063 |
| UVar12 | (register, 0x4008, 1) | ? | — | 1992 | 10029 | 8037 |
| UVar12 | (register, 0x4008, 1) | ? | — | 10027 | 10029 | 2 |
| UVar12 | (register, 0x4008, 1) | ? | — | 10028 | 10029 | 1 |
| UVar12 | (register, 0x4018, 1) | ? | — | 1407 | 8779 | 7372 |
| UVar12 | (register, 0x4020, 1) | ? | — | 1577 | 4026 | 2449 |
| UVar12 | (register, 0x4020, 1) | ? | — | 2230 | 4024 | 1794 |
| Brightness | (unique, 0x10001145, 2) | ? | — | 8697 | 12840 | 4143 |
| Brightness | (register, 0x4030, 2) | ? | — | 2230 | 8697 | 6467 |
| Brightness | (register, 0x4030, 2) | ? | — | 8697 | 8698 | 1 |
| R | (register, 0x4010, 1) | ? | — | 1407 | 8777 | 7370 |
| R | (register, 0x4010, 1) | ? | — | 8775 | 8777 | 2 |
| R | (register, 0x4010, 1) | ? | — | 8776 | 12844 | 4068 |
| UVar11 | (unique, 0x10001149, 1) | ? | — | 8781 | 12843 | 4062 |
| UVar11 | (unique, 0x1000114a, 1) | ? | — | 8781 | 12844 | 4063 |
| UVar11 | (register, 0x4010, 1) | ? | — | 1992 | 8661 | 6669 |
| UVar11 | (register, 0x4010, 1) | ? | — | 8659 | 8661 | 2 |
| UVar11 | (register, 0x4010, 1) | ? | — | 8660 | 8661 | 1 |
| UVar11 | (register, 0x4020, 1) | ? | — | 1407 | 8781 | 7374 |
| RVar9 | (register, 0x4000, 4) | ? | — | 90 | 91 | 1 |
| uVar10 | (register, 0x4000, 8) | ? | — | 82 | 3795 | 3713 |
| bVar7 | (register, 0x4000, 1) | ? | — | 2673 | 2678 | 5 |
| uVar8 | (unique, 0x7cb00, 4) | ? | — | 1998 | 2528 | 530 |
| uVar8 | (register, 0x4000, 4) | ? | — | 59 | 3795 | 3736 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1466 | 1478 | 12 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1728 | 3803 | 2075 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1079 | 1094 | 15 |
| uVar8 | (register, 0x4040, 4) | ? | — | 608 | 4291 | 3683 |
| uVar8 | (register, 0x4040, 4) | ? | — | 713 | 4303 | 3590 |
| uVar8 | (register, 0x4048, 4) | ? | — | 973 | 4477 | 3504 |
| Coors | (unique, 0x1000042b, 12) | ? | — | 1281 | 9199 | 7918 |
| Coors_00 | (unique, 0x1000043f, 12) | ? | — | 1636 | 9201 | 7565 |
| uVar5 | (unique, 0x22f00, 1) | ? | — | 8787 | 8792 | 5 |
| uVar5 | (unique, 0x3cc00, 1) | ? | — | 131 | 8787 | 8656 |
| uVar5 | (unique, 0x3cc00, 1) | ? | — | 8786 | 8787 | 1 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 1791 | 1998 | 207 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 490 | 4490 | 4000 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 518 | 4303 | 3785 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 12172 | 12828 | 656 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3211 | 12739 | 9528 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3206 | 12760 | 9554 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3198 | 11977 | 8779 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3201 | 12797 | 9596 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3203 | 12778 | 9575 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3204 | 11953 | 8749 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3208 | 12748 | 9540 |
| pCVar3 | (unique, 0x1000109d, 8) | ? | — | 3198 | 12818 | 9620 |
| pCVar3 | (unique, 0x100010a5, 8) | ? | — | 3198 | 12819 | 9621 |
| pCVar3 | (unique, 0x100010ad, 8) | ? | — | 3201 | 12820 | 9619 |
| pCVar3 | (unique, 0x100010b5, 8) | ? | — | 3201 | 12821 | 9620 |
| pCVar3 | (unique, 0x100010cd, 8) | ? | — | 3203 | 12824 | 9621 |
| pCVar3 | (unique, 0x100010d5, 8) | ? | — | 3203 | 12825 | 9622 |
| pCVar3 | (unique, 0x100010dd, 8) | ? | — | 3204 | 12826 | 9622 |
| pCVar3 | (unique, 0x100010e5, 8) | ? | — | 3204 | 12827 | 9623 |
| pCVar3 | (unique, 0x100010fd, 8) | ? | — | 3206 | 12830 | 9624 |
| pCVar3 | (unique, 0x10001105, 8) | ? | — | 3206 | 12831 | 9625 |
| pCVar3 | (unique, 0x1000110d, 8) | ? | — | 3208 | 12832 | 9624 |
| pCVar3 | (unique, 0x10001115, 8) | ? | — | 3208 | 12833 | 9625 |
| pCVar3 | (unique, 0x1000112d, 8) | ? | — | 3211 | 12836 | 9625 |
| pCVar3 | (unique, 0x10001135, 8) | ? | — | 3211 | 12837 | 9626 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3209 | 12730 | 9521 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3205 | 11971 | 8766 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3195 | 12807 | 9612 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3202 | 12788 | 9586 |
| pCVar4 | (unique, 0x1000108d, 8) | ? | — | 3195 | 12816 | 9621 |
| pCVar4 | (unique, 0x10001095, 8) | ? | — | 3195 | 12817 | 9622 |
| pCVar4 | (unique, 0x100010bd, 8) | ? | — | 3202 | 12822 | 9620 |
| pCVar4 | (unique, 0x100010c5, 8) | ? | — | 3202 | 12823 | 9621 |
| pCVar4 | (unique, 0x100010ed, 8) | ? | — | 3205 | 12828 | 9623 |
| pCVar4 | (unique, 0x100010f5, 8) | ? | — | 3205 | 12829 | 9624 |
| pCVar4 | (unique, 0x1000111d, 8) | ? | — | 3209 | 12834 | 9625 |
| pCVar4 | (unique, 0x10001125, 8) | ? | — | 3209 | 12835 | 9626 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 321 | 9982 | 9661 |
| uVar2 | (unique, 0x24300, 2) | ? | — | 152 | 9974 | 9822 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 915 | 12905 | 11990 |
| this | (register, 0x4000, 8) | ? | — | 68 | 12903 | 12835 |
| local_80 | (unique, 0x48f00, 4) | ? | — | 1070 | 9321 | 8251 |
| local_80 | (unique, 0x48f00, 4) | ? | — | 1457 | 9318 | 7861 |
| local_80 | (unique, 0x48f00, 4) | ? | — | 2153 | 9339 | 7186 |
| local_80 | (unique, 0x48f00, 4) | ? | — | 2452 | 9339 | 6887 |
| local_80 | (unique, 0x10000a54, 4) | ? | — | 9330 | 12094 | 2764 |
| local_80 | (unique, 0x10000e70, 4) | ? | — | 9328 | 12684 | 3356 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9306 | 9306 | 0 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9306 | 9353 | 47 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9307 | 9353 | 46 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9308 | 9353 | 45 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9308 | 9351 | 43 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9309 | 9351 | 42 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9351 | 9352 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9310 | 9352 | 42 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9310 | 9348 | 38 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9311 | 9348 | 37 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9327 | 12684 | 3357 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9326 | 12684 | 3358 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9325 | 12684 | 3359 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9329 | 12094 | 2765 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9328 | 12094 | 2766 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9330 | 9338 | 8 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9331 | 9346 | 15 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9335 | 9346 | 11 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9334 | 9334 | 0 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9333 | 9345 | 12 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9332 | 9345 | 13 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9345 | 9346 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9336 | 9346 | 10 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9336 | 9336 | 0 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9321 | 9322 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9322 | 12754 | 3432 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9323 | 9342 | 19 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9318 | 9319 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9319 | 12766 | 3447 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9320 | 9342 | 22 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9324 | 9342 | 18 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9324 | 9338 | 14 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9311 | 9344 | 33 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9317 | 9338 | 21 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9312 | 9344 | 32 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9312 | 12684 | 3372 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9313 | 9340 | 27 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9316 | 9340 | 24 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9316 | 9338 | 22 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9315 | 9339 | 24 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9315 | 9338 | 23 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9331 | 9346 | 15 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 9314 | 9338 | 24 |
| fVar40 | (register, 0x50a0, 4) | ? | — | 6516 | 12772 | 6256 |
| fVar40 | (register, 0x50a0, 4) | ? | — | 1963 | 6516 | 4553 |
| fVar40 | (register, 0x50a0, 4) | ? | — | 2780 | 6516 | 3736 |
| fVar40 | (register, 0x5140, 4) | ? | — | 2631 | 2780 | 149 |
| fVar41 | (register, 0x5040, 4) | ? | — | 8588 | 12769 | 4181 |
| fVar41 | (register, 0x5040, 4) | ? | — | 1978 | 8588 | 6610 |
| fVar41 | (register, 0x5040, 4) | ? | — | 2765 | 8588 | 5823 |
| fVar41 | (register, 0x50c0, 4) | ? | — | 1933 | 1978 | 45 |
| uVar38 | (register, 0x5060, 8) | ? | — | 2394 | 12885 | 10491 |
| uVar38 | (register, 0x5060, 8) | ? | — | 2095 | 12893 | 10798 |
| fVar39 | (register, 0x5020, 4) | ? | — | 2546 | 2560 | 14 |
| fVar39 | (register, 0x5080, 4) | ? | — | 6276 | 12773 | 6497 |
| fVar39 | (register, 0x5080, 4) | ? | — | 1958 | 6276 | 4318 |
| fVar39 | (register, 0x5080, 4) | ? | — | 2775 | 6276 | 3501 |
| fVar39 | (register, 0x5120, 4) | ? | — | 2625 | 2775 | 150 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar37 | (register, 0x5060, 4) | 0x5cc6c8 | COPY@0x5cc6d4 |
| fVar32 | (register, 0x5080, 4) | 0x5cc920 | CALL@0x5cc924 |
| fVar29 | (register, 0x5020, 4) | 0x5cc114 | CALL@0x5cc120 |
| fVar29 | (register, 0x5060, 4) | 0x5cc920 | CALL@0x5cc924 |
| fVar30 | (register, 0x5020, 4) | 0x5cc6c8 | COPY@0x5cc6d4 |
| fVar26 | (register, 0x5000, 4) | 0x5cc6c8 | COPY@0x5cc6d4 |
| fVar25 | (unique, 0x100002e9, 4) | 0x5cc39c | FLOAT_MULT@0x5cc39c, CALL@0x5cc41c, CALL@0x5cc41c, CALL@0x5cc41c, FLOAT_MULT@0x5cc434, ... |
| fVar25 | (unique, 0x1000040f, 4) | 0x5cc470 | FLOAT_MULT@0x5cc30c |
| fVar25 | (register, 0x5000, 4) | 0x5cc920 | CALL@0x5cc924 |
| fVar25 | (register, 0x5000, 4) | 0x5cc114 | CALL@0x5cc120 |
| fVar25 | (register, 0x5000, 4) | 0x5cc104 | MULTIEQUAL@0x5cc114 |
| pRVar17 | (unique, 0x10000a43, 8) | 0x5cc04c | INT_NOTEQUAL@0x5cc04c, PTRSUB@0x5cc050 |
| pRVar17 | (unique, 0x10000e5f, 8) | 0x5cc5d0 | INT_NOTEQUAL@0x5cc5d0, PTRSUB@0x5cc020 |
| UVar12 | (register, 0x4008, 1) | 0x5cc6c8 | CALL@0x5cc6d4 |
| UVar12 | (register, 0x4018, 1) | 0x5cc470 | CALL@0x5cc490 |
| Brightness | (register, 0x4030, 2) | 0x5cc920 | SUBPIECE@0x5cc924, CALL@0x5cc924 |
| R | (register, 0x4010, 1) | 0x5cc470 | CALL@0x5cc490 |
| UVar11 | (register, 0x4010, 1) | 0x5cc6c8 | CALL@0x5cc6d4 |
| UVar11 | (register, 0x4020, 1) | 0x5cc470 | CALL@0x5cc490 |
| uVar5 | (unique, 0x3cc00, 1) | 0x5cbe68 | STORE@0x5cbe6c |
| pCVar3 | (unique, 0x3b500, 8) | 0x5cbedc | PTRSUB@0x5cbef0, PTRSUB@0x5cbef0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5cc354 | PTRSUB@0x5cc358, PTRSUB@0x5cc360, PTRSUB@0x5cc360 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5cc684 | PTRSUB@0x5cc688 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5cc87c | PTRSUB@0x5cc88c, PTRSUB@0x5cc894, PTRSUB@0x5cc894 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5cc714 | PTRSUB@0x5cc724, PTRSUB@0x5cc72c, PTRSUB@0x5cc72c |
| pCVar3 | (unique, 0x3b500, 8) | 0x5cc544 | PTRSUB@0x5cc560, PTRSUB@0x5cc560, PTRSUB@0x5cc570 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5cc1d0 | PTRSUB@0x5cc1d4, PTRSUB@0x5cc1dc, PTRSUB@0x5cc1dc |
| pCVar4 | (unique, 0x3b500, 8) | 0x5cbee4 | PTRSUB@0x5cbee8, PTRSUB@0x5cbee8 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5cc62c | PTRSUB@0x5cc640, PTRSUB@0x5cc640, PTRSUB@0x5cc644 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5cc888 | PTRSUB@0x5cc890, PTRSUB@0x5cc898, PTRSUB@0x5cc8c8, PTRSUB@0x5cc8dc, PTRSUB@0x5cc8dc |
| pCVar4 | (unique, 0x3b500, 8) | 0x5cc720 | PTRSUB@0x5cc728, PTRSUB@0x5cc730, PTRSUB@0x5cc760, PTRSUB@0x5cc77c, PTRSUB@0x5cc77c |
| local_80 | (unique, 0x10000a54, 4) | 0x5cc04c | INDIRECT@0x5cc054, MULTIEQUAL@0x5cc058 |
| local_80 | (unique, 0x10000e70, 4) | 0x5cc5d0 | INDIRECT@0x5cc044, INDIRECT@0x5cc030, MULTIEQUAL@0x5cc058 |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5cbe1c | INDIRECT@0x5cbe3c, MULTIEQUAL@0x5cbe5c, MULTIEQUAL@0x5cbe5c, MULTIEQUAL@0x5cbe70 |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5cbe5c | MULTIEQUAL@0x5cbe70 |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5cbe70 | INDIRECT@0x5cbf14, MULTIEQUAL@0x5cbf18, MULTIEQUAL@0x5cbf18, MULTIEQUAL@0x5cbf18 |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5cbf18 | INDIRECT@0x5cbfbc, INDIRECT@0x5cc014, INDIRECT@0x5cc4b0, MULTIEQUAL@0x5cc500, INDIRECT@... |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5cc058 | INDIRECT@0x5cc0b0, INDIRECT@0x5cc944, INDIRECT@0x5cc0f8, INDIRECT@0x5cc0d0, MULTIEQUAL@... |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5cc104 | MULTIEQUAL@0x5cc114 |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5cc114 | INDIRECT@0x5cc120 |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5cc470 | INDIRECT@0x5cc490 |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5cc500 | INDIRECT@0x5cc5c8, INDIRECT@0x5cc66c, INDIRECT@0x5cc978, MULTIEQUAL@0x5cc6c8, MULTIEQUA... |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5cc6c8 | INDIRECT@0x5cc6d4 |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5cc920 | INDIRECT@0x5cc924 |
| fVar40 | (register, 0x50a0, 4) | 0x5cc6c8 | COPY@0x5cc6d4 |
| fVar41 | (register, 0x5040, 4) | 0x5cc6c8 | COPY@0x5cc6d4 |
| fVar39 | (register, 0x5080, 4) | 0x5cc6c8 | COPY@0x5cc6d4 |

### SSA Def-Use Graph

Nodes: 233 | Edges: 676

## Decompiler AST

Nodes: 5988 | Edges: 5987

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cbdc0 | — |
| block_1 | BlockNode | B1 | 0x5cbe14 | — |
| block_2 | BlockNode | B2 | 0x5cbe1c | — |
| block_3 | BlockNode | B3 | 0x5cbe24 | — |
| block_4 | BlockNode | B4 | 0x5cbe30 | — |
| block_5 | BlockNode | B5 | 0x5cbe38 | — |
| block_6 | BlockNode | B6 | 0x5cbe44 | — |
| block_7 | BlockNode | B7 | 0x5cbe4c | — |
| block_8 | BlockNode | B8 | 0x5cbe5c | — |
| block_9 | BlockNode | B9 | 0x5cbe68 | — |
| block_10 | BlockNode | B10 | 0x5cbe68 | — |
| block_11 | BlockNode | B11 | 0x5cbe70 | — |
| block_12 | BlockNode | B12 | 0x5cc124 | — |
| block_13 | BlockNode | B13 | 0x5cbe78 | — |
| block_14 | BlockNode | B14 | 0x5cbe7c | — |
| block_15 | BlockNode | B15 | 0x5cbe9c | — |
| block_16 | BlockNode | B16 | 0x5cbeac | — |
| block_17 | BlockNode | B17 | 0x5cbeb4 | — |
| block_18 | BlockNode | B18 | 0x5cbedc | — |
| block_19 | BlockNode | B19 | 0x5cbedc | — |
| block_20 | BlockNode | B20 | 0x5cbee4 | — |
| block_21 | BlockNode | B21 | 0x5cbee4 | — |
| block_22 | BlockNode | B22 | 0x5cbf18 | — |
| block_23 | BlockNode | B23 | 0x5cbf28 | — |
| block_24 | BlockNode | B24 | 0x5cbf30 | — |
| block_25 | BlockNode | B25 | 0x5cc124 | — |
| block_26 | BlockNode | B26 | 0x5cbf38 | — |
| block_27 | BlockNode | B27 | 0x5cbf3c | — |
| block_28 | BlockNode | B28 | 0x5cbf50 | — |
| block_29 | BlockNode | B29 | 0x5cc124 | — |
| block_30 | BlockNode | B30 | 0x5cc124 | — |
| block_31 | BlockNode | B31 | 0x5cbf78 | — |
| block_32 | BlockNode | B32 | 0x5cbfa4 | — |
| block_33 | BlockNode | B33 | 0x5cbfb8 | — |
| block_34 | BlockNode | B34 | 0x5cbfcc | — |
| block_35 | BlockNode | B35 | 0x5cbfe0 | — |
| block_36 | BlockNode | B36 | 0x5cbff4 | — |
| block_37 | BlockNode | B37 | 0x5cc008 | — |
| block_38 | BlockNode | B38 | 0x5cc010 | — |
| block_39 | BlockNode | B39 | 0x5cc1b8 | — |
| block_40 | BlockNode | B40 | 0x5cc330 | — |
| block_41 | BlockNode | B41 | 0x5cc344 | — |
| block_42 | BlockNode | B42 | 0x5cc354 | — |
| block_43 | BlockNode | B43 | 0x5cc354 | — |
| block_44 | BlockNode | B44 | 0x5cc398 | — |
| block_45 | BlockNode | B45 | 0x5cc39c | — |
| block_46 | BlockNode | B46 | 0x5cc498 | — |
| block_47 | BlockNode | B47 | 0x5cc4a4 | — |
| block_48 | BlockNode | B48 | 0x5cc4b8 | — |
| block_49 | BlockNode | B49 | 0x5cc4d0 | — |
| block_50 | BlockNode | B50 | 0x5cc4e8 | — |
| block_51 | BlockNode | B51 | 0x5cc500 | — |
| block_52 | BlockNode | B52 | 0x5cc5c4 | — |
| block_53 | BlockNode | B53 | 0x5cc508 | — |
| block_54 | BlockNode | B54 | 0x5cc604 | — |
| block_55 | BlockNode | B55 | 0x5cc62c | — |
| block_56 | BlockNode | B56 | 0x5cc62c | — |
| block_57 | BlockNode | B57 | 0x5cc638 | — |
| block_58 | BlockNode | B58 | 0x5cc674 | — |
| block_59 | BlockNode | B59 | 0x5cc684 | — |
| block_60 | BlockNode | B60 | 0x5cc684 | — |
| block_61 | BlockNode | B61 | 0x5cc694 | — |
| block_62 | BlockNode | B62 | 0x5cc514 | — |
| block_63 | BlockNode | B63 | 0x5cc6dc | — |
| block_64 | BlockNode | B64 | 0x5cc7f8 | — |
| block_65 | BlockNode | B65 | 0x5cc80c | — |
| block_66 | BlockNode | B66 | 0x5cc820 | — |
| block_67 | BlockNode | B67 | 0x5cc834 | — |
| block_68 | BlockNode | B68 | 0x5cc848 | — |
| block_69 | BlockNode | B69 | 0x5cc85c | — |
| block_70 | BlockNode | B70 | 0x5cc87c | — |
| block_71 | BlockNode | B71 | 0x5cc87c | — |
| block_72 | BlockNode | B72 | 0x5cc888 | — |
| block_73 | BlockNode | B73 | 0x5cc888 | — |
| block_74 | BlockNode | B74 | 0x5cc8c8 | — |
| block_75 | BlockNode | B75 | 0x5cc960 | — |
| block_76 | BlockNode | B76 | 0x5cc974 | — |
| block_77 | BlockNode | B77 | 0x5cc6f4 | — |
| block_78 | BlockNode | B78 | 0x5cc714 | — |
| block_79 | BlockNode | B79 | 0x5cc714 | — |
| block_80 | BlockNode | B80 | 0x5cc720 | — |
| block_81 | BlockNode | B81 | 0x5cc720 | — |
| block_82 | BlockNode | B82 | 0x5cc760 | — |
| block_83 | BlockNode | B83 | 0x5cc920 | — |
| block_84 | BlockNode | B84 | 0x5cc51c | — |
| block_85 | BlockNode | B85 | 0x5cc544 | — |
| block_86 | BlockNode | B86 | 0x5cc544 | — |
| block_87 | BlockNode | B87 | 0x5cc550 | — |
| block_88 | BlockNode | B88 | 0x5cc6c8 | — |
| block_89 | BlockNode | B89 | 0x5cc1c0 | — |
| block_90 | BlockNode | B90 | 0x5cc1d0 | — |
| block_91 | BlockNode | B91 | 0x5cc1d0 | — |
| block_92 | BlockNode | B92 | 0x5cc470 | — |
| block_93 | BlockNode | B93 | 0x5cbf90 | — |
| block_94 | BlockNode | B94 | 0x5cc5d0 | — |
| block_95 | BlockNode | B95 | 0x5cc020 | — |
| block_96 | BlockNode | B96 | 0x5cc040 | — |
| block_97 | BlockNode | B97 | 0x5cc030 | — |
| block_98 | BlockNode | B98 | 0x5cc04c | — |
| block_99 | BlockNode | B99 | 0x5cc050 | — |
| block_100 | BlockNode | B100 | 0x5cc058 | — |
| block_101 | BlockNode | B101 | 0x5cc098 | — |
| block_102 | BlockNode | B102 | 0x5cc0b8 | — |
| block_103 | BlockNode | B103 | 0x5cc0e0 | — |
| block_104 | BlockNode | B104 | 0x5cc148 | — |
| block_105 | BlockNode | B105 | 0x5cc15c | — |
| block_106 | BlockNode | B106 | 0x5cc170 | — |
| block_107 | BlockNode | B107 | 0x5cc184 | — |
| block_108 | BlockNode | B108 | 0x5cc0ac | — |
| block_109 | BlockNode | B109 | 0x5cc198 | — |
| block_110 | BlockNode | B110 | 0x5cc5a4 | — |
| block_111 | BlockNode | B111 | 0x5cc5d8 | — |
| block_112 | BlockNode | B112 | 0x5cc5ec | — |
| block_113 | BlockNode | B113 | 0x5cc7c8 | — |
| block_114 | BlockNode | B114 | 0x5cc92c | — |
| block_115 | BlockNode | B115 | 0x5cc124 | — |
| block_116 | BlockNode | B116 | 0x5cc940 | — |
| block_117 | BlockNode | B117 | 0x5cc7dc | — |
| block_118 | BlockNode | B118 | 0x5cc5b8 | — |
| block_119 | BlockNode | B119 | 0x5cc1ac | — |
| block_120 | BlockNode | B120 | 0x5cc0f4 | — |
| block_121 | BlockNode | B121 | 0x5cc0cc | — |
| block_122 | BlockNode | B122 | 0x5cc104 | — |
| block_123 | BlockNode | B123 | 0x5cc070 | — |
| block_124 | BlockNode | B124 | 0x5cc114 | — |
| stmt_0 | StmtNode | load | 0x5cbdec | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cbdec | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cbdec | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5cbdf4 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cbdf4 | 4 |
| expr_9 | ExprNode | (unique, 0x100004e5, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cbdf4 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004e5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x5cbdf8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000abe, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cbdf8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000abe, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5cbe00 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cbe00 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5cbe04 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cbe04 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cbe04 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cbe04 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cbe04 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cbe04 | 15 |
| expr_31 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cbe04 | 16 |
| expr_33 | ExprNode | (ram, 0x9861c2, 2) (ram, 0x9861c2, 2), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cbe04 | 17 |
| expr_35 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cbe04 | 18 |
| expr_37 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cbe04 | 19 |
| expr_39 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cbe04 | 20 |
| expr_41 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cbe04 | 21 |
| expr_43 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cbe04 | 22 |
| expr_45 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cbe04 | 23 |
| expr_47 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cbe04 | 24 |
| expr_49 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cbe04 | 25 |
| expr_51 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cbe04 | 26 |
| expr_53 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cbe04 | 27 |
| expr_55 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x3b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cbe04 | 28 |
| expr_57 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cbe04 | 29 |
| expr_59 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x3b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cbe04 | 30 |
| expr_61 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2), (const, 0x3b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cbe04 | 31 |
| expr_63 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2), (const, 0x3b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cbe04 | 32 |
| expr_65 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2), (const, 0x3b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cbe04 | 33 |
| expr_67 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0x3b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cbe04 | 34 |
| expr_69 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2), (const, 0x3b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cbe04 | 35 |
| expr_71 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2), (const, 0x3b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cbe04 | 36 |
| expr_73 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2), (const, 0x3b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cbe04 | 37 |
| expr_75 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2), (const, 0x3b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cbe04 | 38 |
| expr_77 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2), (const, 0x3b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cbe04 | 39 |
| expr_79 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2), (const, 0x3b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cbe04 | 40 |
| expr_81 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2), (const, 0x3b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cbe04 | 41 |
| expr_83 | ExprNode | (ram, 0x989e50, 4) (ram, 0x989e50, 4), (const, 0x3b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cbe04 | 42 |
| expr_85 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5cbe04 | 43 |
| expr_87 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x3b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cbe04 | 44 |
| expr_89 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x3b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cbe04 | 45 |
| expr_91 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x3b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cbe04 | 46 |
| expr_93 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x3b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cbe04 | 47 |
| expr_95 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x3b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cbe04 | 48 |
| expr_97 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x3b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cbe04 | 49 |
| expr_99 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x3b, 4) | — | — |
| stmt_100 | StmtNode | load | 0x5cbe08 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cbe08 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x27, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cbe10 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x5cbe10 | 53 |
| expr_107 | ExprNode | None (ram, 0x5cbe1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x5cbe18 | 54 |
| expr_109 | ExprNode | None (ram, 0x330f50, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cbe18 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x44, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cbe18 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x44, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cbe18 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x44, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cbe18 | 58 |
| expr_117 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0x44, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cbe18 | 59 |
| expr_119 | ExprNode | (ram, 0x9861c2, 2) (ram, 0x9861c2, 2), (const, 0x44, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cbe18 | 60 |
| expr_121 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x44, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cbe18 | 61 |
| expr_123 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x44, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cbe18 | 62 |
| expr_125 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x44, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5cbe18 | 63 |
| expr_127 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2), (const, 0x44, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cbe18 | 64 |
| expr_129 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2), (const, 0x44, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cbe18 | 65 |
| expr_131 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2), (const, 0x44, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cbe18 | 66 |
| expr_133 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2), (const, 0x44, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5cbe18 | 67 |
| expr_135 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x44, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cbe18 | 68 |
| expr_137 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x44, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cbe18 | 69 |
| expr_139 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x44, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cbe18 | 70 |
| expr_141 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x44, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cbe18 | 71 |
| expr_143 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2), (const, 0x44, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cbe18 | 72 |
| expr_145 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x44, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cbe18 | 73 |
| expr_147 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2), (const, 0x44, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cbe18 | 74 |
| expr_149 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2), (const, 0x44, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cbe18 | 75 |
| expr_151 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2), (const, 0x44, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cbe18 | 76 |
| expr_153 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0x44, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cbe18 | 77 |
| expr_155 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2), (const, 0x44, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cbe18 | 78 |
| expr_157 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2), (const, 0x44, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5cbe18 | 79 |
| expr_159 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2), (const, 0x44, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5cbe18 | 80 |
| expr_161 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2), (const, 0x44, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cbe18 | 81 |
| expr_163 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2), (const, 0x44, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cbe18 | 82 |
| expr_165 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2), (const, 0x44, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5cbe18 | 83 |
| expr_167 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2), (const, 0x44, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cbe18 | 84 |
| expr_169 | ExprNode | (ram, 0x989e50, 4) (ram, 0x989e50, 4), (const, 0x44, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cbe18 | 85 |
| expr_171 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x44, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5cbe18 | 86 |
| expr_173 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x44, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5cbe18 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x44, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cbe18 | 88 |
| expr_177 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x44, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5cbe18 | 89 |
| expr_179 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x44, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5cbe18 | 90 |
| expr_181 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x44, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5cbe18 | 91 |
| expr_183 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x44, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5cbe18 | 92 |
| expr_185 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x44, 4) | — | — |
| stmt_186 | StmtNode | load | 0x5cbe1c | 93 |
| expr_187 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5cbe1c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x5cbe1c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x5cbe1c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x5cbe1c | 97 |
| expr_195 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cbe1c | 98 |
| expr_197 | ExprNode | (ram, 0x9861c2, 2) (ram, 0x9861c2, 2), (ram, 0x9861c2, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x5cbe1c | 99 |
| expr_199 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (ram, 0x9861c4, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x5cbe1c | 100 |
| expr_201 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (ram, 0x9861c6, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cbe1c | 101 |
| expr_203 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (ram, 0x9861c8, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cbe1c | 102 |
| expr_205 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2), (ram, 0x9861ca, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x5cbe1c | 103 |
| expr_207 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2), (ram, 0x9861cc, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x5cbe1c | 104 |
| expr_209 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2), (ram, 0x9861ce, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x5cbe1c | 105 |
| expr_211 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2), (ram, 0x9861d0, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x5cbe1c | 106 |
| expr_213 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cbe1c | 107 |
| expr_215 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cbe1c | 108 |
| expr_217 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x5cbe1c | 109 |
| expr_219 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cbe1c | 110 |
| expr_221 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2), (ram, 0x986212, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cbe1c | 111 |
| expr_223 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (ram, 0x986214, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5cbe1c | 112 |
| expr_225 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2), (ram, 0x986216, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cbe1c | 113 |
| expr_227 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2), (ram, 0x986218, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x5cbe1c | 114 |
| expr_229 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2), (ram, 0x98621c, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x5cbe1c | 115 |
| expr_231 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (ram, 0x986272, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x5cbe1c | 116 |
| expr_233 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2), (ram, 0x9862c6, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cbe1c | 117 |
| expr_235 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2), (ram, 0x9862d6, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x5cbe1c | 118 |
| expr_237 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2), (ram, 0x9862d8, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x5cbe1c | 119 |
| expr_239 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2), (ram, 0x9862e4, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cbe1c | 120 |
| expr_241 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2), (ram, 0x9862e6, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cbe1c | 121 |
| expr_243 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2), (ram, 0x9862f8, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x5cbe1c | 122 |
| expr_245 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2), (ram, 0x986306, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cbe1c | 123 |
| expr_247 | ExprNode | (ram, 0x989e50, 4) (ram, 0x989e50, 4), (ram, 0x989e50, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5cbe1c | 124 |
| expr_249 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5cbe1c | 125 |
| expr_251 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5cbe1c | 126 |
| expr_253 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5cbe1c | 127 |
| expr_255 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cbe1c | 128 |
| expr_257 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x5cbe1c | 129 |
| expr_259 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5cbe1c | 130 |
| expr_261 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5cbe1c | 131 |
| expr_263 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5cbe1c | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x2c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5cbe20 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003f1, 2), (const, 0x0, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x5cbe20 | 134 |
| expr_269 | ExprNode | None (ram, 0x5cbe70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5cbe20 | 135 |
| expr_271 | ExprNode | (unique, 0x100003f1, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x5cbe24 | 136 |
| expr_273 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_274 | StmtNode | store | 0x5cbe28 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x5cbe28 | 138 |
| expr_277 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0x51, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5cbe28 | 139 |
| expr_279 | ExprNode | (ram, 0x9861c2, 2) (ram, 0x9861c2, 2), (const, 0x51, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5cbe28 | 140 |
| expr_281 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x51, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5cbe28 | 141 |
| expr_283 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x51, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5cbe28 | 142 |
| expr_285 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x51, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5cbe28 | 143 |
| expr_287 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2), (const, 0x51, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5cbe28 | 144 |
| expr_289 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2), (const, 0x51, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5cbe28 | 145 |
| expr_291 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2), (const, 0x51, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5cbe28 | 146 |
| expr_293 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2), (const, 0x51, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5cbe28 | 147 |
| expr_295 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x51, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5cbe28 | 148 |
| expr_297 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x51, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5cbe28 | 149 |
| expr_299 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x51, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5cbe28 | 150 |
| expr_301 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x51, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5cbe28 | 151 |
| expr_303 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2), (const, 0x51, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5cbe28 | 152 |
| expr_305 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x51, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5cbe28 | 153 |
| expr_307 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2), (const, 0x51, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5cbe28 | 154 |
| expr_309 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2), (const, 0x51, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5cbe28 | 155 |
| expr_311 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2), (const, 0x51, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5cbe28 | 156 |
| expr_313 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0x51, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5cbe28 | 157 |
| expr_315 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2), (const, 0x51, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5cbe28 | 158 |
| expr_317 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2), (const, 0x51, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5cbe28 | 159 |
| expr_319 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2), (const, 0x51, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5cbe28 | 160 |
| expr_321 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2), (const, 0x51, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5cbe28 | 161 |
| expr_323 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2), (const, 0x51, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5cbe28 | 162 |
| expr_325 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2), (const, 0x51, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5cbe28 | 163 |
| expr_327 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2), (const, 0x51, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5cbe28 | 164 |
| expr_329 | ExprNode | (ram, 0x989e50, 4) (ram, 0x989e50, 4), (const, 0x51, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5cbe28 | 165 |
| expr_331 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x51, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5cbe28 | 166 |
| expr_333 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x51, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5cbe28 | 167 |
| expr_335 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x51, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5cbe28 | 168 |
| expr_337 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x51, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5cbe28 | 169 |
| expr_339 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x51, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5cbe28 | 170 |
| expr_341 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x51, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5cbe28 | 171 |
| expr_343 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x51, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5cbe28 | 172 |
| expr_345 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x51, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5cbe28 | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x2c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5cbe2c | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x5cbe2c | 175 |
| expr_351 | ExprNode | None (ram, 0x5cbe5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5cbe30 | 176 |
| expr_353 | ExprNode | (unique, 0x1000116b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_354 | StmtNode | load | 0x5cbe30 | 177 |
| expr_355 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5cbe30 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000116b, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5cbe34 | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x5cbe34 | 180 |
| expr_361 | ExprNode | None (ram, 0x5cbe5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | call | 0x5cbe3c | 181 |
| expr_363 | ExprNode | (register, 0x4000, 4) (ram, 0x3192b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5cbe3c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5cbe3c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5cbe3c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5cbe3c | 185 |
| expr_371 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0x5a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5cbe3c | 186 |
| expr_373 | ExprNode | (ram, 0x9861c2, 2) (ram, 0x9861c2, 2), (const, 0x5a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cbdec | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5cbdec | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5cbdec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x5cbdf4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x5cbdf4 | (unique, 0x100004e5, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100004e5, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x5cbdf4 | (unique, 0xe300, 8) = ptradd((unique, 0x100004e5, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004e5, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5cbdf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000abe, 8) | exact |
| 7 | 0x5cbdf8 | (unique, 0x10000abe, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000abe, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5cbe00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5cbe00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5cbe04 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 11 | 0x5cbe04 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x5cbe04 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x5cbe04 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x5cbe04 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x5cbe04 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x3b, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x3b, 4) | inferred |
| 16 | 0x5cbe04 | (ram, 0x9861c2, 2) = indirect((ram, 0x9861c2, 2), (const, 0x3b, 4)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2), (const, 0x3b, 4) | inferred |
| 17 | 0x5cbe04 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x3b, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x3b, 4) | inferred |
| 18 | 0x5cbe04 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x3b, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x3b, 4) | inferred |
| 19 | 0x5cbe04 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x3b, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x3b, 4) | inferred |
| 20 | 0x5cbe04 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x3b, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x3b, 4) | inferred |
| 21 | 0x5cbe04 | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x3b, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x3b, 4) | inferred |
| 22 | 0x5cbe04 | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x3b, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x3b, 4) | inferred |
| 23 | 0x5cbe04 | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0x3b, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0x3b, 4) | inferred |
| 24 | 0x5cbe04 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x3b, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x3b, 4) | inferred |
| 25 | 0x5cbe04 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x3b, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x3b, 4) | inferred |
| 26 | 0x5cbe04 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x3b, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x3b, 4) | inferred |
| 27 | 0x5cbe04 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x3b, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x3b, 4) | inferred |
| 28 | 0x5cbe04 | (ram, 0x986212, 2) = indirect((ram, 0x986212, 2), (const, 0x3b, 4)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (const, 0x3b, 4) | inferred |
| 29 | 0x5cbe04 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x3b, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x3b, 4) | inferred |
| 30 | 0x5cbe04 | (ram, 0x986216, 2) = indirect((ram, 0x986216, 2), (const, 0x3b, 4)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (const, 0x3b, 4) | inferred |
| 31 | 0x5cbe04 | (ram, 0x986218, 2) = indirect((ram, 0x986218, 2), (const, 0x3b, 4)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (const, 0x3b, 4) | inferred |
| 32 | 0x5cbe04 | (ram, 0x98621c, 2) = indirect((ram, 0x98621c, 2), (const, 0x3b, 4)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (const, 0x3b, 4) | inferred |
| 33 | 0x5cbe04 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x3b, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x3b, 4) | inferred |
| 34 | 0x5cbe04 | (ram, 0x9862c6, 2) = indirect((ram, 0x9862c6, 2), (const, 0x3b, 4)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (const, 0x3b, 4) | inferred |
| 35 | 0x5cbe04 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x3b, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x3b, 4) | inferred |
| 36 | 0x5cbe04 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x3b, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x3b, 4) | inferred |
| 37 | 0x5cbe04 | (ram, 0x9862e4, 2) = indirect((ram, 0x9862e4, 2), (const, 0x3b, 4)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (const, 0x3b, 4) | inferred |
| 38 | 0x5cbe04 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x3b, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x3b, 4) | inferred |
| 39 | 0x5cbe04 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x3b, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x3b, 4) | inferred |
| 40 | 0x5cbe04 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x3b, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x3b, 4) | inferred |
| 41 | 0x5cbe04 | (ram, 0x989e50, 4) = indirect((ram, 0x989e50, 4), (const, 0x3b, 4)) | (ram, 0x989e50, 4) | (ram, 0x989e50, 4), (const, 0x3b, 4) | inferred |
| 42 | 0x5cbe04 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b, 4) | inferred |
| 43 | 0x5cbe04 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x3b, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x3b, 4) | inferred |
| 44 | 0x5cbe04 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x3b, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x3b, 4) | inferred |
| 45 | 0x5cbe04 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x3b, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x3b, 4) | inferred |
| 46 | 0x5cbe04 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x3b, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x3b, 4) | inferred |
| 47 | 0x5cbe04 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x3b, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x3b, 4) | inferred |
| 48 | 0x5cbe04 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x3b, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x3b, 4) | inferred |
| 49 | 0x5cbe04 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x3b, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x3b, 4) | inferred |
| 50 | 0x5cbe08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x5cbe08 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x27, 8) | inferred |
| 52 | 0x5cbe10 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x5cbe10 | if ((unique, 0x31500, 1)) goto (ram, 0x5cbe1c, 1) |  | (ram, 0x5cbe1c, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x5cbe18 | (ram, 0x330f50, 8)((register, 0x4000, 8)) |  | (ram, 0x330f50, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x5cbe18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x44, 4) | inferred |
| 56 | 0x5cbe18 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x44, 4) | inferred |
| 57 | 0x5cbe18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x44, 4) | inferred |
| 58 | 0x5cbe18 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x44, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x44, 4) | inferred |
| 59 | 0x5cbe18 | (ram, 0x9861c2, 2) = indirect((ram, 0x9861c2, 2), (const, 0x44, 4)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2), (const, 0x44, 4) | inferred |
| 60 | 0x5cbe18 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x44, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x44, 4) | inferred |
| 61 | 0x5cbe18 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x44, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x44, 4) | inferred |
| 62 | 0x5cbe18 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x44, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x44, 4) | inferred |
| 63 | 0x5cbe18 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x44, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x44, 4) | inferred |
| 64 | 0x5cbe18 | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x44, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x44, 4) | inferred |
| 65 | 0x5cbe18 | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x44, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x44, 4) | inferred |
| 66 | 0x5cbe18 | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0x44, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0x44, 4) | inferred |
| 67 | 0x5cbe18 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x44, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x44, 4) | inferred |
| 68 | 0x5cbe18 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x44, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x44, 4) | inferred |
| 69 | 0x5cbe18 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x44, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x44, 4) | inferred |
| 70 | 0x5cbe18 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x44, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x44, 4) | inferred |
| 71 | 0x5cbe18 | (ram, 0x986212, 2) = indirect((ram, 0x986212, 2), (const, 0x44, 4)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (const, 0x44, 4) | inferred |
| 72 | 0x5cbe18 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x44, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x44, 4) | inferred |
| 73 | 0x5cbe18 | (ram, 0x986216, 2) = indirect((ram, 0x986216, 2), (const, 0x44, 4)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (const, 0x44, 4) | inferred |
| 74 | 0x5cbe18 | (ram, 0x986218, 2) = indirect((ram, 0x986218, 2), (const, 0x44, 4)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (const, 0x44, 4) | inferred |
| 75 | 0x5cbe18 | (ram, 0x98621c, 2) = indirect((ram, 0x98621c, 2), (const, 0x44, 4)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (const, 0x44, 4) | inferred |
| 76 | 0x5cbe18 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x44, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x44, 4) | inferred |
| 77 | 0x5cbe18 | (ram, 0x9862c6, 2) = indirect((ram, 0x9862c6, 2), (const, 0x44, 4)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (const, 0x44, 4) | inferred |
| 78 | 0x5cbe18 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x44, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x44, 4) | inferred |
| 79 | 0x5cbe18 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x44, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x44, 4) | inferred |
| 80 | 0x5cbe18 | (ram, 0x9862e4, 2) = indirect((ram, 0x9862e4, 2), (const, 0x44, 4)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (const, 0x44, 4) | inferred |
| 81 | 0x5cbe18 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x44, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x44, 4) | inferred |
| 82 | 0x5cbe18 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x44, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x44, 4) | inferred |
| 83 | 0x5cbe18 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x44, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x44, 4) | inferred |
| 84 | 0x5cbe18 | (ram, 0x989e50, 4) = indirect((ram, 0x989e50, 4), (const, 0x44, 4)) | (ram, 0x989e50, 4) | (ram, 0x989e50, 4), (const, 0x44, 4) | inferred |
| 85 | 0x5cbe18 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x44, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x44, 4) | inferred |
| 86 | 0x5cbe18 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x44, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x44, 4) | inferred |
| 87 | 0x5cbe18 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x44, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x44, 4) | inferred |
| 88 | 0x5cbe18 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x44, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x44, 4) | inferred |
| 89 | 0x5cbe18 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x44, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x44, 4) | inferred |
| 90 | 0x5cbe18 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x44, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x44, 4) | inferred |
| 91 | 0x5cbe18 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x44, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x44, 4) | inferred |
| 92 | 0x5cbe18 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x44, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x44, 4) | inferred |
| 93 | 0x5cbe1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x5cbe1c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 95 | 0x5cbe1c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 96 | 0x5cbe1c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 97 | 0x5cbe1c | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | inferred |
| 98 | 0x5cbe1c | (ram, 0x9861c2, 2) = phi((ram, 0x9861c2, 2), (ram, 0x9861c2, 2)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2), (ram, 0x9861c2, 2) | inferred |
| 99 | 0x5cbe1c | (ram, 0x9861c4, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2) | inferred |
| 100 | 0x5cbe1c | (ram, 0x9861c6, 2) = phi((ram, 0x9861c6, 2), (ram, 0x9861c6, 2)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (ram, 0x9861c6, 2) | inferred |
| 101 | 0x5cbe1c | (ram, 0x9861c8, 2) = phi((ram, 0x9861c8, 2), (ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (ram, 0x9861c8, 2) | inferred |
| 102 | 0x5cbe1c | (ram, 0x9861ca, 2) = phi((ram, 0x9861ca, 2), (ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (ram, 0x9861ca, 2) | inferred |
| 103 | 0x5cbe1c | (ram, 0x9861cc, 2) = phi((ram, 0x9861cc, 2), (ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (ram, 0x9861cc, 2) | inferred |
| 104 | 0x5cbe1c | (ram, 0x9861ce, 2) = phi((ram, 0x9861ce, 2), (ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (ram, 0x9861ce, 2) | inferred |
| 105 | 0x5cbe1c | (ram, 0x9861d0, 2) = phi((ram, 0x9861d0, 2), (ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (ram, 0x9861d0, 2) | inferred |
| 106 | 0x5cbe1c | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 107 | 0x5cbe1c | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 108 | 0x5cbe1c | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 109 | 0x5cbe1c | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | inferred |
| 110 | 0x5cbe1c | (ram, 0x986212, 2) = phi((ram, 0x986212, 2), (ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (ram, 0x986212, 2) | inferred |
| 111 | 0x5cbe1c | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 112 | 0x5cbe1c | (ram, 0x986216, 2) = phi((ram, 0x986216, 2), (ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (ram, 0x986216, 2) | inferred |
| 113 | 0x5cbe1c | (ram, 0x986218, 2) = phi((ram, 0x986218, 2), (ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (ram, 0x986218, 2) | inferred |
| 114 | 0x5cbe1c | (ram, 0x98621c, 2) = phi((ram, 0x98621c, 2), (ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (ram, 0x98621c, 2) | inferred |
| 115 | 0x5cbe1c | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 116 | 0x5cbe1c | (ram, 0x9862c6, 2) = phi((ram, 0x9862c6, 2), (ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (ram, 0x9862c6, 2) | inferred |
| 117 | 0x5cbe1c | (ram, 0x9862d6, 2) = phi((ram, 0x9862d6, 2), (ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (ram, 0x9862d6, 2) | inferred |
| 118 | 0x5cbe1c | (ram, 0x9862d8, 2) = phi((ram, 0x9862d8, 2), (ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (ram, 0x9862d8, 2) | inferred |
| 119 | 0x5cbe1c | (ram, 0x9862e4, 2) = phi((ram, 0x9862e4, 2), (ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (ram, 0x9862e4, 2) | inferred |
| 120 | 0x5cbe1c | (ram, 0x9862e6, 2) = phi((ram, 0x9862e6, 2), (ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (ram, 0x9862e6, 2) | inferred |
| 121 | 0x5cbe1c | (ram, 0x9862f8, 2) = phi((ram, 0x9862f8, 2), (ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (ram, 0x9862f8, 2) | inferred |
| 122 | 0x5cbe1c | (ram, 0x986306, 2) = phi((ram, 0x986306, 2), (ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (ram, 0x986306, 2) | inferred |
| 123 | 0x5cbe1c | (ram, 0x989e50, 4) = phi((ram, 0x989e50, 4), (ram, 0x989e50, 4)) | (ram, 0x989e50, 4) | (ram, 0x989e50, 4), (ram, 0x989e50, 4) | inferred |
| 124 | 0x5cbe1c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 125 | 0x5cbe1c | (ram, 0xcbb240, 4) = phi((ram, 0xcbb240, 4), (ram, 0xcbb240, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | inferred |
| 126 | 0x5cbe1c | (ram, 0xcbb244, 4) = phi((ram, 0xcbb244, 4), (ram, 0xcbb244, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | inferred |
| 127 | 0x5cbe1c | (ram, 0xcbb248, 4) = phi((ram, 0xcbb248, 4), (ram, 0xcbb248, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | inferred |
| 128 | 0x5cbe1c | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 129 | 0x5cbe1c | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 130 | 0x5cbe1c | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 131 | 0x5cbe1c | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 132 | 0x5cbe1c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x2c, 8) | inferred |
| 133 | 0x5cbe20 | (unique, 0x30c00, 1) = int_equal((unique, 0x100003f1, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100003f1, 2), (const, 0x0, 2) | inferred |
| 134 | 0x5cbe20 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cbe70, 1) |  | (ram, 0x5cbe70, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x5cbe20 | (unique, 0x100003f1, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x100003f1, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 136 | 0x5cbe24 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 137 | 0x5cbe28 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 138 | 0x5cbe28 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x51, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x51, 4) | inferred |
| 139 | 0x5cbe28 | (ram, 0x9861c2, 2) = indirect((ram, 0x9861c2, 2), (const, 0x51, 4)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2), (const, 0x51, 4) | inferred |
| 140 | 0x5cbe28 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x51, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x51, 4) | inferred |
| 141 | 0x5cbe28 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x51, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x51, 4) | inferred |
| 142 | 0x5cbe28 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x51, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x51, 4) | inferred |
| 143 | 0x5cbe28 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x51, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x51, 4) | inferred |
| 144 | 0x5cbe28 | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x51, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x51, 4) | inferred |
| 145 | 0x5cbe28 | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x51, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x51, 4) | inferred |
| 146 | 0x5cbe28 | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0x51, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0x51, 4) | inferred |
| 147 | 0x5cbe28 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x51, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x51, 4) | inferred |
| 148 | 0x5cbe28 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x51, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x51, 4) | inferred |
| 149 | 0x5cbe28 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x51, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x51, 4) | inferred |
| 150 | 0x5cbe28 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x51, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x51, 4) | inferred |
| 151 | 0x5cbe28 | (ram, 0x986212, 2) = indirect((ram, 0x986212, 2), (const, 0x51, 4)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (const, 0x51, 4) | inferred |
| 152 | 0x5cbe28 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x51, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x51, 4) | inferred |
| 153 | 0x5cbe28 | (ram, 0x986216, 2) = indirect((ram, 0x986216, 2), (const, 0x51, 4)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (const, 0x51, 4) | inferred |
| 154 | 0x5cbe28 | (ram, 0x986218, 2) = indirect((ram, 0x986218, 2), (const, 0x51, 4)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (const, 0x51, 4) | inferred |
| 155 | 0x5cbe28 | (ram, 0x98621c, 2) = indirect((ram, 0x98621c, 2), (const, 0x51, 4)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (const, 0x51, 4) | inferred |
| 156 | 0x5cbe28 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x51, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x51, 4) | inferred |
| 157 | 0x5cbe28 | (ram, 0x9862c6, 2) = indirect((ram, 0x9862c6, 2), (const, 0x51, 4)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (const, 0x51, 4) | inferred |
| 158 | 0x5cbe28 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x51, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x51, 4) | inferred |
| 159 | 0x5cbe28 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x51, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x51, 4) | inferred |
| 160 | 0x5cbe28 | (ram, 0x9862e4, 2) = indirect((ram, 0x9862e4, 2), (const, 0x51, 4)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (const, 0x51, 4) | inferred |
| 161 | 0x5cbe28 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x51, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x51, 4) | inferred |
| 162 | 0x5cbe28 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x51, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x51, 4) | inferred |
| 163 | 0x5cbe28 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x51, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x51, 4) | inferred |
| 164 | 0x5cbe28 | (ram, 0x989e50, 4) = indirect((ram, 0x989e50, 4), (const, 0x51, 4)) | (ram, 0x989e50, 4) | (ram, 0x989e50, 4), (const, 0x51, 4) | inferred |
| 165 | 0x5cbe28 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x51, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x51, 4) | inferred |
| 166 | 0x5cbe28 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x51, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x51, 4) | inferred |
| 167 | 0x5cbe28 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x51, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x51, 4) | inferred |
| 168 | 0x5cbe28 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x51, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x51, 4) | inferred |
| 169 | 0x5cbe28 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x51, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x51, 4) | inferred |
| 170 | 0x5cbe28 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x51, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x51, 4) | inferred |
| 171 | 0x5cbe28 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x51, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x51, 4) | inferred |
| 172 | 0x5cbe28 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x51, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x51, 4) | inferred |
| 173 | 0x5cbe28 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x2c, 8) | inferred |
| 174 | 0x5cbe2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5cbe2c | if ((unique, 0x31600, 1)) goto (ram, 0x5cbe5c, 1) |  | (ram, 0x5cbe5c, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x5cbe30 | (unique, 0x1000116b, 8) = (register, 0x4000, 8) + (const, 0x40, 8) | (unique, 0x1000116b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | exact |
| 177 | 0x5cbe30 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x5cbe30 | (unique, 0xc200, 8) = cast((unique, 0x1000116b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000116b, 8) | inferred |
| 179 | 0x5cbe34 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5cbe34 | if ((unique, 0x31600, 1)) goto (ram, 0x5cbe5c, 1) |  | (ram, 0x5cbe5c, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x5cbe3c | (register, 0x4000, 4) = (ram, 0x3192b0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (ram, 0x3192b0, 8), (register, 0x40b0, 8) | inferred |
| 182 | 0x5cbe3c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5a, 4) | inferred |
| 183 | 0x5cbe3c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5a, 4) | inferred |
| 184 | 0x5cbe3c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5a, 4) | inferred |
| 185 | 0x5cbe3c | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x5a, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x5a, 4) | inferred |
| 186 | 0x5cbe3c | (ram, 0x9861c2, 2) = indirect((ram, 0x9861c2, 2), (const, 0x5a, 4)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2), (const, 0x5a, 4) | inferred |
| 187 | 0x5cbe3c | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x5a, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x5a, 4) | inferred |
| 188 | 0x5cbe3c | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x5a, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x5a, 4) | inferred |
| 189 | 0x5cbe3c | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x5a, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x5a, 4) | inferred |
| 190 | 0x5cbe3c | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x5a, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x5a, 4) | inferred |
| 191 | 0x5cbe3c | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x5a, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x5a, 4) | inferred |
| 192 | 0x5cbe3c | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x5a, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x5a, 4) | inferred |
| 193 | 0x5cbe3c | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0x5a, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0x5a, 4) | inferred |
| 194 | 0x5cbe3c | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x5a, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x5a, 4) | inferred |
| 195 | 0x5cbe3c | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x5a, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x5a, 4) | inferred |
| 196 | 0x5cbe3c | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x5a, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x5a, 4) | inferred |
| 197 | 0x5cbe3c | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x5a, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x5a, 4) | inferred |
| 198 | 0x5cbe3c | (ram, 0x986212, 2) = indirect((ram, 0x986212, 2), (const, 0x5a, 4)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (const, 0x5a, 4) | inferred |
| 199 | 0x5cbe3c | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x5a, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x5a, 4) | inferred |
| 200 | 0x5cbe3c | (ram, 0x986216, 2) = indirect((ram, 0x986216, 2), (const, 0x5a, 4)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (const, 0x5a, 4) | inferred |
| 201 | 0x5cbe3c | (ram, 0x986218, 2) = indirect((ram, 0x986218, 2), (const, 0x5a, 4)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (const, 0x5a, 4) | inferred |
| 202 | 0x5cbe3c | (ram, 0x98621c, 2) = indirect((ram, 0x98621c, 2), (const, 0x5a, 4)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (const, 0x5a, 4) | inferred |
| 203 | 0x5cbe3c | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x5a, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x5a, 4) | inferred |
| 204 | 0x5cbe3c | (ram, 0x9862c6, 2) = indirect((ram, 0x9862c6, 2), (const, 0x5a, 4)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (const, 0x5a, 4) | inferred |
| 205 | 0x5cbe3c | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x5a, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x5a, 4) | inferred |
| 206 | 0x5cbe3c | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x5a, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x5a, 4) | inferred |
| 207 | 0x5cbe3c | (ram, 0x9862e4, 2) = indirect((ram, 0x9862e4, 2), (const, 0x5a, 4)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (const, 0x5a, 4) | inferred |
| 208 | 0x5cbe3c | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x5a, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x5a, 4) | inferred |
| 209 | 0x5cbe3c | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x5a, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x5a, 4) | inferred |
| 210 | 0x5cbe3c | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x5a, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x5a, 4) | inferred |
| 211 | 0x5cbe3c | (ram, 0x989e50, 4) = indirect((ram, 0x989e50, 4), (const, 0x5a, 4)) | (ram, 0x989e50, 4) | (ram, 0x989e50, 4), (const, 0x5a, 4) | inferred |
| 212 | 0x5cbe3c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5a, 4) | inferred |
| 213 | 0x5cbe3c | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x5a, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x5a, 4) | inferred |
| 214 | 0x5cbe3c | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x5a, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x5a, 4) | inferred |
| 215 | 0x5cbe3c | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x5a, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x5a, 4) | inferred |
| 216 | 0x5cbe3c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x5a, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x5a, 4) | inferred |
| 217 | 0x5cbe3c | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x5a, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x5a, 4) | inferred |
| 218 | 0x5cbe3c | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x5a, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x5a, 4) | inferred |
| 219 | 0x5cbe3c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x5a, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x5a, 4) | inferred |
| 220 | 0x5cbe40 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 221 | 0x5cbe40 | if ((unique, 0x31500, 1)) goto (ram, 0x5cbe5c, 1) |  | (ram, 0x5cbe5c, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x5cbe44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x5cbe44 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 224 | 0x5cbe48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5cbe48 | if ((unique, 0x31600, 1)) goto (ram, 0x5cbe5c, 1) |  | (ram, 0x5cbe5c, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x5cbe58 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x100004dd, 8), (const, 0x0, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x100004dd, 8),... | inferred |
| 227 | 0x5cbe58 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x66, 4) | inferred |
| 228 | 0x5cbe58 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x66, 4) | inferred |
| 229 | 0x5cbe58 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x66, 4) | inferred |
| 230 | 0x5cbe58 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x66, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x66, 4) | inferred |
| 231 | 0x5cbe58 | (ram, 0x9861c2, 2) = indirect((ram, 0x9861c2, 2), (const, 0x66, 4)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2), (const, 0x66, 4) | inferred |
| 232 | 0x5cbe58 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x66, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x66, 4) | inferred |
| 233 | 0x5cbe58 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x66, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x66, 4) | inferred |
| 234 | 0x5cbe58 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x66, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x66, 4) | inferred |
| 235 | 0x5cbe58 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x66, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x66, 4) | inferred |
| 236 | 0x5cbe58 | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x66, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x66, 4) | inferred |
| 237 | 0x5cbe58 | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x66, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x66, 4) | inferred |
| 238 | 0x5cbe58 | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0x66, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0x66, 4) | inferred |
| 239 | 0x5cbe58 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x66, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x66, 4) | inferred |
| 240 | 0x5cbe58 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x66, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x66, 4) | inferred |
| 241 | 0x5cbe58 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x66, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x66, 4) | inferred |
| 242 | 0x5cbe58 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x66, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x66, 4) | inferred |
| 243 | 0x5cbe58 | (ram, 0x986212, 2) = indirect((ram, 0x986212, 2), (const, 0x66, 4)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (const, 0x66, 4) | inferred |
| 244 | 0x5cbe58 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x66, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x66, 4) | inferred |
| 245 | 0x5cbe58 | (ram, 0x986216, 2) = indirect((ram, 0x986216, 2), (const, 0x66, 4)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (const, 0x66, 4) | inferred |
| 246 | 0x5cbe58 | (ram, 0x986218, 2) = indirect((ram, 0x986218, 2), (const, 0x66, 4)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (const, 0x66, 4) | inferred |
| 247 | 0x5cbe58 | (ram, 0x98621c, 2) = indirect((ram, 0x98621c, 2), (const, 0x66, 4)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (const, 0x66, 4) | inferred |
| 248 | 0x5cbe58 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x66, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x66, 4) | inferred |
| 249 | 0x5cbe58 | (ram, 0x9862c6, 2) = indirect((ram, 0x9862c6, 2), (const, 0x66, 4)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (const, 0x66, 4) | inferred |
| 250 | 0x5cbe58 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x66, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x66, 4) | inferred |
| 251 | 0x5cbe58 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x66, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x66, 4) | inferred |
| 252 | 0x5cbe58 | (ram, 0x9862e4, 2) = indirect((ram, 0x9862e4, 2), (const, 0x66, 4)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (const, 0x66, 4) | inferred |
| 253 | 0x5cbe58 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x66, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x66, 4) | inferred |
| 254 | 0x5cbe58 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x66, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x66, 4) | inferred |
| 255 | 0x5cbe58 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x66, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x66, 4) | inferred |
| 256 | 0x5cbe58 | (ram, 0x989e50, 4) = indirect((ram, 0x989e50, 4), (const, 0x66, 4)) | (ram, 0x989e50, 4) | (ram, 0x989e50, 4), (const, 0x66, 4) | inferred |
| 257 | 0x5cbe58 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x66, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x66, 4) | inferred |
| 258 | 0x5cbe58 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x66, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x66, 4) | inferred |
| 259 | 0x5cbe58 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x66, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x66, 4) | inferred |
| 260 | 0x5cbe58 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x66, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x66, 4) | inferred |
| 261 | 0x5cbe58 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x66, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x66, 4) | inferred |
| 262 | 0x5cbe58 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x66, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x66, 4) | inferred |
| 263 | 0x5cbe58 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x66, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x66, 4) | inferred |
| 264 | 0x5cbe58 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x66, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x66, 4) | inferred |
| 265 | 0x5cbe58 | (unique, 0x100004dd, 8) = ptrsub((const, 0x0, 8), (const, 0x5cbd70, 8)) | (unique, 0x100004dd, 8) | (const, 0x0, 8), (const, 0x5cbd70, 8) | inferred |
| 266 | 0x5cbe5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x5cbe5c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 268 | 0x5cbe5c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 269 | 0x5cbe5c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 270 | 0x5cbe5c | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0... | inferred |
| 271 | 0x5cbe5c | (ram, 0x9861c2, 2) = phi((ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9861c2, 2)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0x9861c2, 2), (ram, 0... | inferred |
| 272 | 0x5cbe5c | (ram, 0x9861c4, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0... | inferred |
| 273 | 0x5cbe5c | (ram, 0x9861c6, 2) = phi((ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0... | inferred |
| 274 | 0x5cbe5c | (ram, 0x9861c8, 2) = phi((ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0... | inferred |
| 275 | 0x5cbe5c | (ram, 0x9861ca, 2) = phi((ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0... | inferred |
| 276 | 0x5cbe5c | (ram, 0x9861cc, 2) = phi((ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0... | inferred |
| 277 | 0x5cbe5c | (ram, 0x9861ce, 2) = phi((ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0... | inferred |
| 278 | 0x5cbe5c | (ram, 0x9861d0, 2) = phi((ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0... | inferred |
| 279 | 0x5cbe5c | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0... | inferred |
| 280 | 0x5cbe5c | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0... | inferred |
| 281 | 0x5cbe5c | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0... | inferred |
| 282 | 0x5cbe5c | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0... | inferred |
| 283 | 0x5cbe5c | (ram, 0x986212, 2) = phi((ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0... | inferred |
| 284 | 0x5cbe5c | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0... | inferred |
| 285 | 0x5cbe5c | (ram, 0x986216, 2) = phi((ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0... | inferred |
| 286 | 0x5cbe5c | (ram, 0x986218, 2) = phi((ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0... | inferred |
| 287 | 0x5cbe5c | (ram, 0x98621c, 2) = phi((ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0... | inferred |
| 288 | 0x5cbe5c | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0... | inferred |
| 289 | 0x5cbe5c | (ram, 0x9862c6, 2) = phi((ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0... | inferred |
| 290 | 0x5cbe5c | (ram, 0x9862d6, 2) = phi((ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0... | inferred |
| 291 | 0x5cbe5c | (ram, 0x9862d8, 2) = phi((ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0... | inferred |
| 292 | 0x5cbe5c | (ram, 0x9862e4, 2) = phi((ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0... | inferred |
| 293 | 0x5cbe5c | (ram, 0x9862e6, 2) = phi((ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0... | inferred |
| 294 | 0x5cbe5c | (ram, 0x9862f8, 2) = phi((ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0... | inferred |
| 295 | 0x5cbe5c | (ram, 0x986306, 2) = phi((ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0... | inferred |
| 296 | 0x5cbe5c | (ram, 0x989e50, 4) = phi((ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x989e50, 4)) | (ram, 0x989e50, 4) | (ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0x989e50, 4), (ram, 0... | inferred |
| 297 | 0x5cbe5c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 298 | 0x5cbe5c | (ram, 0xcbb240, 4) = phi((ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0... | inferred |
| 299 | 0x5cbe5c | (ram, 0xcbb244, 4) = phi((ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0... | inferred |
| 300 | 0x5cbe5c | (ram, 0xcbb248, 4) = phi((ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0... | inferred |
| 301 | 0x5cbe5c | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0... | inferred |
| 302 | 0x5cbe5c | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0... | inferred |
| 303 | 0x5cbe5c | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0... | inferred |
| 304 | 0x5cbe5c | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0... | inferred |
| 305 | 0x5cbe5c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x26, 8) | inferred |
| 306 | 0x5cbe60 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x10, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | exact |
| 307 | 0x5cbe64 | (register, 0x105, 1) = int_less((const, 0xee, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0xee, 1), (unique, 0x4a100, 1) | inferred |
| 308 | 0x5cbe68 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 309 | 0x5cbe68 | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 310 | 0x5cbe68 | (unique, 0x3cc00, 1) = phi((unique, 0x22f00, 1), (unique, 0x3cc00, 1)) | (unique, 0x3cc00, 1) | (unique, 0x22f00, 1), (unique, 0x3cc00, 1) | inferred |
| 311 | 0x5cbe6c | *((unique, 0xbc00, 8)) = (unique, 0x3cc00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1) | exact |
| 312 | 0x5cbe6c | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x83, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x83, 4) | inferred |
| 313 | 0x5cbe6c | (ram, 0x9861c2, 2) = indirect((ram, 0x9861c2, 2), (const, 0x83, 4)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2), (const, 0x83, 4) | inferred |
| 314 | 0x5cbe6c | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x83, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x83, 4) | inferred |
| 315 | 0x5cbe6c | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x83, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x83, 4) | inferred |
| 316 | 0x5cbe6c | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x83, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x83, 4) | inferred |
| 317 | 0x5cbe6c | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x83, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x83, 4) | inferred |
| 318 | 0x5cbe6c | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x83, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x83, 4) | inferred |
| 319 | 0x5cbe6c | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x83, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x83, 4) | inferred |
| 320 | 0x5cbe6c | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0x83, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0x83, 4) | inferred |
| 321 | 0x5cbe6c | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x83, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x83, 4) | inferred |
| 322 | 0x5cbe6c | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x83, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x83, 4) | inferred |
| 323 | 0x5cbe6c | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x83, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x83, 4) | inferred |
| 324 | 0x5cbe6c | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x83, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x83, 4) | inferred |
| 325 | 0x5cbe6c | (ram, 0x986212, 2) = indirect((ram, 0x986212, 2), (const, 0x83, 4)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (const, 0x83, 4) | inferred |
| 326 | 0x5cbe6c | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x83, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x83, 4) | inferred |
| 327 | 0x5cbe6c | (ram, 0x986216, 2) = indirect((ram, 0x986216, 2), (const, 0x83, 4)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (const, 0x83, 4) | inferred |
| 328 | 0x5cbe6c | (ram, 0x986218, 2) = indirect((ram, 0x986218, 2), (const, 0x83, 4)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (const, 0x83, 4) | inferred |
| 329 | 0x5cbe6c | (ram, 0x98621c, 2) = indirect((ram, 0x98621c, 2), (const, 0x83, 4)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (const, 0x83, 4) | inferred |
| 330 | 0x5cbe6c | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x83, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x83, 4) | inferred |
| 331 | 0x5cbe6c | (ram, 0x9862c6, 2) = indirect((ram, 0x9862c6, 2), (const, 0x83, 4)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (const, 0x83, 4) | inferred |
| 332 | 0x5cbe6c | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x83, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x83, 4) | inferred |
| 333 | 0x5cbe6c | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x83, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x83, 4) | inferred |
| 334 | 0x5cbe6c | (ram, 0x9862e4, 2) = indirect((ram, 0x9862e4, 2), (const, 0x83, 4)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (const, 0x83, 4) | inferred |
| 335 | 0x5cbe6c | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x83, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x83, 4) | inferred |
| 336 | 0x5cbe6c | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x83, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x83, 4) | inferred |
| 337 | 0x5cbe6c | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x83, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x83, 4) | inferred |
| 338 | 0x5cbe6c | (ram, 0x989e50, 4) = indirect((ram, 0x989e50, 4), (const, 0x83, 4)) | (ram, 0x989e50, 4) | (ram, 0x989e50, 4), (const, 0x83, 4) | inferred |
| 339 | 0x5cbe6c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x83, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x83, 4) | inferred |
| 340 | 0x5cbe6c | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x83, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x83, 4) | inferred |
| 341 | 0x5cbe6c | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x83, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x83, 4) | inferred |
| 342 | 0x5cbe6c | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x83, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x83, 4) | inferred |
| 343 | 0x5cbe6c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x83, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x83, 4) | inferred |
| 344 | 0x5cbe6c | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x83, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x83, 4) | inferred |
| 345 | 0x5cbe6c | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x83, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x83, 4) | inferred |
| 346 | 0x5cbe6c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x83, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x83, 4) | inferred |
| 347 | 0x5cbe6c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x26, 8) | inferred |
| 348 | 0x5cbe70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x5cbe70 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 350 | 0x5cbe70 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 351 | 0x5cbe70 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 352 | 0x5cbe70 | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | inferred |
| 353 | 0x5cbe70 | (ram, 0x9861c2, 2) = phi((ram, 0x9861c2, 2), (ram, 0x9861c2, 2)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2), (ram, 0x9861c2, 2) | inferred |
| 354 | 0x5cbe70 | (ram, 0x9861c4, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2) | inferred |
| 355 | 0x5cbe70 | (ram, 0x9861c6, 2) = phi((ram, 0x9861c6, 2), (ram, 0x9861c6, 2)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (ram, 0x9861c6, 2) | inferred |
| 356 | 0x5cbe70 | (ram, 0x9861c8, 2) = phi((ram, 0x9861c8, 2), (ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (ram, 0x9861c8, 2) | inferred |
| 357 | 0x5cbe70 | (ram, 0x9861ca, 2) = phi((ram, 0x9861ca, 2), (ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (ram, 0x9861ca, 2) | inferred |
| 358 | 0x5cbe70 | (ram, 0x9861cc, 2) = phi((ram, 0x9861cc, 2), (ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (ram, 0x9861cc, 2) | inferred |
| 359 | 0x5cbe70 | (ram, 0x9861ce, 2) = phi((ram, 0x9861ce, 2), (ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (ram, 0x9861ce, 2) | inferred |
| 360 | 0x5cbe70 | (ram, 0x9861d0, 2) = phi((ram, 0x9861d0, 2), (ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (ram, 0x9861d0, 2) | inferred |
| 361 | 0x5cbe70 | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 362 | 0x5cbe70 | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 363 | 0x5cbe70 | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 364 | 0x5cbe70 | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | inferred |
| 365 | 0x5cbe70 | (ram, 0x986212, 2) = phi((ram, 0x986212, 2), (ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (ram, 0x986212, 2) | inferred |
| 366 | 0x5cbe70 | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 367 | 0x5cbe70 | (ram, 0x986216, 2) = phi((ram, 0x986216, 2), (ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (ram, 0x986216, 2) | inferred |
| 368 | 0x5cbe70 | (ram, 0x986218, 2) = phi((ram, 0x986218, 2), (ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (ram, 0x986218, 2) | inferred |
| 369 | 0x5cbe70 | (ram, 0x98621c, 2) = phi((ram, 0x98621c, 2), (ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (ram, 0x98621c, 2) | inferred |
| 370 | 0x5cbe70 | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 371 | 0x5cbe70 | (ram, 0x9862c6, 2) = phi((ram, 0x9862c6, 2), (ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (ram, 0x9862c6, 2) | inferred |
| 372 | 0x5cbe70 | (ram, 0x9862d6, 2) = phi((ram, 0x9862d6, 2), (ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (ram, 0x9862d6, 2) | inferred |
| 373 | 0x5cbe70 | (ram, 0x9862d8, 2) = phi((ram, 0x9862d8, 2), (ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (ram, 0x9862d8, 2) | inferred |
| 374 | 0x5cbe70 | (ram, 0x9862e4, 2) = phi((ram, 0x9862e4, 2), (ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (ram, 0x9862e4, 2) | inferred |
| 375 | 0x5cbe70 | (ram, 0x9862e6, 2) = phi((ram, 0x9862e6, 2), (ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (ram, 0x9862e6, 2) | inferred |
| 376 | 0x5cbe70 | (ram, 0x9862f8, 2) = phi((ram, 0x9862f8, 2), (ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (ram, 0x9862f8, 2) | inferred |
| 377 | 0x5cbe70 | (ram, 0x986306, 2) = phi((ram, 0x986306, 2), (ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (ram, 0x986306, 2) | inferred |
| 378 | 0x5cbe70 | (ram, 0x989e50, 4) = phi((ram, 0x989e50, 4), (ram, 0x989e50, 4)) | (ram, 0x989e50, 4) | (ram, 0x989e50, 4), (ram, 0x989e50, 4) | inferred |
| 379 | 0x5cbe70 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 380 | 0x5cbe70 | (ram, 0xcbb240, 4) = phi((ram, 0xcbb240, 4), (ram, 0xcbb240, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | inferred |
| 381 | 0x5cbe70 | (ram, 0xcbb244, 4) = phi((ram, 0xcbb244, 4), (ram, 0xcbb244, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | inferred |
| 382 | 0x5cbe70 | (ram, 0xcbb248, 4) = phi((ram, 0xcbb248, 4), (ram, 0xcbb248, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | inferred |
| 383 | 0x5cbe70 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 384 | 0x5cbe70 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 385 | 0x5cbe70 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 386 | 0x5cbe70 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 387 | 0x5cbe70 | (unique, 0x1000052d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000052d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 388 | 0x5cbe70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000052d, 8), (const, 0x2, 8) | inferred |
| 389 | 0x5cbe74 | (unique, 0x30c00, 1) = int_equal((unique, 0x100003f4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003f4, 1), (const, 0x0, 1) | inferred |
| 390 | 0x5cbe74 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cc124, 1) |  | (ram, 0x5cc124, 1), (unique, 0x30c00, 1) | inferred |
| 391 | 0x5cbe74 | (unique, 0x100003f3, 1) = int_right((unique, 0x10001173, 1), (const, 0x5, 4)) | (unique, 0x100003f3, 1) | (unique, 0x10001173, 1), (const, 0x5, 4) | inferred |
| 392 | 0x5cbe74 | (unique, 0x100003f4, 1) = int_and((unique, 0x100003f3, 1), (const, 0x1, 1)) | (unique, 0x100003f4, 1) | (unique, 0x100003f3, 1), (const, 0x1, 1) | inferred |
| 393 | 0x5cbe74 | (unique, 0x10001173, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001173, 1) | (unique, 0x4a100, 1) | inferred |
| 394 | 0x5cbe78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5cbe78 | if ((unique, 0x31600, 1)) goto (ram, 0x5cbf18, 1) |  | (ram, 0x5cbf18, 1), (unique, 0x31600, 1) | inferred |
| 396 | 0x5cbe7c | (unique, 0x10001174, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x10001174, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 397 | 0x5cbe7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 398 | 0x5cbe7c | (unique, 0xbe00, 8) = cast((unique, 0x10001174, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001174, 8) | inferred |
| 399 | 0x5cbe80 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 400 | 0x5cbe84 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 401 | 0x5cbe8c | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1000, 2) | inferred |
| 402 | 0x5cbe94 | (unique, 0x100003f5, 1) = int_equal((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100003f5, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 403 | 0x5cbe98 | if ((unique, 0x100003f5, 1)) goto (ram, 0x5cbf18, 1) |  | (ram, 0x5cbf18, 1), (unique, 0x100003f5, 1) | inferred |
| 404 | 0x5cbe9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 405 | 0x5cbe9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 406 | 0x5cbea0 | (unique, 0x24300, 1) = int_and((unique, 0x1000117c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000117c, 1), (const, 0x7, 1) | inferred |
| 407 | 0x5cbea0 | (unique, 0x1000117c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000117c, 1) | (unique, 0x4a100, 1) | inferred |
| 408 | 0x5cbea4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 409 | 0x5cbea8 | if ((register, 0x108, 1)) goto (ram, 0x5cbeb4, 1) |  | (ram, 0x5cbeb4, 1), (register, 0x108, 1) | inferred |
| 410 | 0x5cbeac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 411 | 0x5cbeac | (unique, 0x10000545, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000545, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 412 | 0x5cbeac | (unique, 0x1000054d, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x20, 8)) | (unique, 0x1000054d, 8) | (unique, 0x10000545, 8), (const, 0x20, 8) | inferred |
| 413 | 0x5cbeac | (unique, 0x10001185, 8) = (unique, 0x1000117d, 8) + (const, 0x4, 8) | (unique, 0x10001185, 8) | (unique, 0x1000117d, 8), (const, 0x4, 8) | exact |
| 414 | 0x5cbeac | (unique, 0x1000117d, 8) = cast((unique, 0x1000054d, 8)) | (unique, 0x1000117d, 8) | (unique, 0x1000054d, 8) | inferred |
| 415 | 0x5cbeac | (unique, 0xbc00, 8) = cast((unique, 0x10001185, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001185, 8) | inferred |
| 416 | 0x5cbeb0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100003f8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003f8, 1), (const, 0x0, 1) | inferred |
| 417 | 0x5cbeb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cbf18, 1) |  | (ram, 0x5cbf18, 1), (unique, 0x30c00, 1) | inferred |
| 418 | 0x5cbeb0 | (unique, 0x100003f7, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100003f7, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 419 | 0x5cbeb0 | (unique, 0x100003f8, 1) = int_and((unique, 0x100003f7, 1), (const, 0x1, 1)) | (unique, 0x100003f8, 1) | (unique, 0x100003f7, 1), (const, 0x1, 1) | inferred |
| 420 | 0x5cbebc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x5cbebc | (unique, 0x1000055d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x5cbebc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055d, 8), (const, 0x18, 8) | inferred |
| 423 | 0x5cbec0 | (unique, 0x1000056d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x5cbec0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000056d, 8), (const, 0x8, 8) | inferred |
| 425 | 0x5cbecc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 426 | 0x5cbed0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 427 | 0x5cbed4 | (unique, 0x100004fd, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100004fd, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 428 | 0x5cbed4 | (unique, 0x10000585, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (unique, 0x100004fd, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5cbed4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000585, 8), (const, 0x8, 8) | inferred |
| 430 | 0x5cbed8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 431 | 0x5cbedc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 432 | 0x5cbedc | (unique, 0x3b500, 8) = phi((unique, 0x1000112d, 8), (unique, 0x10001135, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000112d, 8), (unique, 0x10001135, 8) | inferred |
| 433 | 0x5cbedc | (unique, 0x1000112d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000112d, 8) | (unique, 0x23700, 8) | inferred |
| 434 | 0x5cbedc | (unique, 0x10001135, 8) = copy((unique, 0x1000118d, 8)) | (unique, 0x10001135, 8) | (unique, 0x1000118d, 8) | inferred |
| 435 | 0x5cbedc | (unique, 0x1000118d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000118d, 8) | (unique, 0x23700, 8) | inferred |
| 436 | 0x5cbee0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 437 | 0x5cbee4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 438 | 0x5cbee4 | (unique, 0x3b500, 8) = phi((unique, 0x1000111d, 8), (unique, 0x10001125, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000111d, 8), (unique, 0x10001125, 8) | inferred |
| 439 | 0x5cbee4 | (unique, 0x1000111d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000111d, 8) | (unique, 0x23700, 8) | inferred |
| 440 | 0x5cbee4 | (unique, 0x10001125, 8) = copy((unique, 0x10001195, 8)) | (unique, 0x10001125, 8) | (unique, 0x10001195, 8) | inferred |
| 441 | 0x5cbee4 | (unique, 0x10001195, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001195, 8) | (unique, 0x23700, 8) | inferred |
| 442 | 0x5cbee8 | (unique, 0x10000ee1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ee1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 443 | 0x5cbee8 | (unique, 0x10000ee9, 8) = ptrsub((unique, 0x10000ee1, 8), (const, 0x0, 8)) | (unique, 0x10000ee9, 8) | (unique, 0x10000ee1, 8), (const, 0x0, 8) | inferred |
| 444 | 0x5cbee8 | (unique, 0x10000ef1, 8) = ptrsub((unique, 0x10000ee9, 8), (const, 0x0, 8)) | (unique, 0x10000ef1, 8) | (unique, 0x10000ee9, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5cbee8 | (unique, 0x10000ef9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ef9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 446 | 0x5cbee8 | (unique, 0x10000f01, 8) = ptrsub((unique, 0x10000ef9, 8), (const, 0x0, 8)) | (unique, 0x10000f01, 8) | (unique, 0x10000ef9, 8), (const, 0x0, 8) | inferred |
| 447 | 0x5cbee8 | (unique, 0x10000f09, 8) = ptrsub((unique, 0x10000f01, 8), (const, 0x4, 8)) | (unique, 0x10000f09, 8) | (unique, 0x10000f01, 8), (const, 0x4, 8) | inferred |
| 448 | 0x5cbee8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ef1, 8) | exact |
| 449 | 0x5cbee8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000f09, 8) | exact |
| 450 | 0x5cbef0 | (unique, 0x10000f11, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000f11, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 451 | 0x5cbef0 | (unique, 0x10000f19, 8) = ptrsub((unique, 0x10000f11, 8), (const, 0x0, 8)) | (unique, 0x10000f19, 8) | (unique, 0x10000f11, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5cbef0 | (unique, 0x10000f21, 8) = ptrsub((unique, 0x10000f19, 8), (const, 0x0, 8)) | (unique, 0x10000f21, 8) | (unique, 0x10000f19, 8), (const, 0x0, 8) | inferred |
| 453 | 0x5cbef0 | (unique, 0x10000f29, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000f29, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 454 | 0x5cbef0 | (unique, 0x10000f31, 8) = ptrsub((unique, 0x10000f29, 8), (const, 0x0, 8)) | (unique, 0x10000f31, 8) | (unique, 0x10000f29, 8), (const, 0x0, 8) | inferred |
| 455 | 0x5cbef0 | (unique, 0x10000f39, 8) = ptrsub((unique, 0x10000f31, 8), (const, 0x4, 8)) | (unique, 0x10000f39, 8) | (unique, 0x10000f31, 8), (const, 0x4, 8) | inferred |
| 456 | 0x5cbef0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f21, 8) | exact |
| 457 | 0x5cbef0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000f39, 8) | exact |
| 458 | 0x5cbef8 | (register, 0x5000, 4) = float_sub((unique, 0x1000119d, 4), (unique, 0x100011a1, 4)) | (register, 0x5000, 4) | (unique, 0x1000119d, 4), (unique, 0x100011a1, 4) | inferred |
| 459 | 0x5cbef8 | (register, 0x5004, 4) = float_sub((unique, 0x100011a5, 4), (unique, 0x100011a9, 4)) | (register, 0x5004, 4) | (unique, 0x100011a5, 4), (unique, 0x100011a9, 4) | inferred |
| 460 | 0x5cbef8 | (unique, 0x1000119d, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000119d, 4) | (register, 0x5020, 4) | inferred |
| 461 | 0x5cbef8 | (unique, 0x100011a1, 4) = cast((register, 0x5000, 4)) | (unique, 0x100011a1, 4) | (register, 0x5000, 4) | inferred |
| 462 | 0x5cbef8 | (unique, 0x100011a5, 4) = cast((register, 0x5024, 4)) | (unique, 0x100011a5, 4) | (register, 0x5024, 4) | inferred |
| 463 | 0x5cbef8 | (unique, 0x100011a9, 4) = cast((register, 0x5004, 4)) | (unique, 0x100011a9, 4) | (register, 0x5004, 4) | inferred |
| 464 | 0x5cbf00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 465 | 0x5cbf00 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 466 | 0x5cbf04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 467 | 0x5cbf08 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 468 | 0x5cbf0c | (unique, 0x100011ad, 4) = (const, 0xa9, 4)((ram, 0x989e50, 4), (register, 0x5000, 4)) | (unique, 0x100011ad, 4) | (const, 0xa9, 4), (ram, 0x989e50, 4), (register, 0x5000, 4) | inferred |
| 469 | 0x5cbf0c | (register, 0x5000, 4) = cast((unique, 0x100011ad, 4)) | (register, 0x5000, 4) | (unique, 0x100011ad, 4) | inferred |
| 470 | 0x5cbf14 | (ram, 0x5cc980, 8)((register, 0x4000, 8)) |  | (ram, 0x5cc980, 8), (register, 0x4000, 8) | inferred |
| 471 | 0x5cbf14 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x136, 4) | inferred |
| 472 | 0x5cbf14 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x136, 4) | inferred |
| 473 | 0x5cbf14 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x136, 4) | inferred |
| 474 | 0x5cbf14 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x136, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x136, 4) | inferred |
| 475 | 0x5cbf14 | (ram, 0x9861c2, 2) = indirect((ram, 0x9861c2, 2), (const, 0x136, 4)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2), (const, 0x136, 4) | inferred |
| 476 | 0x5cbf14 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x136, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x136, 4) | inferred |
| 477 | 0x5cbf14 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x136, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x136, 4) | inferred |
| 478 | 0x5cbf14 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x136, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x136, 4) | inferred |
| 479 | 0x5cbf14 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x136, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x136, 4) | inferred |
| 480 | 0x5cbf14 | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x136, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x136, 4) | inferred |
| 481 | 0x5cbf14 | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x136, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x136, 4) | inferred |
| 482 | 0x5cbf14 | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0x136, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0x136, 4) | inferred |
| 483 | 0x5cbf14 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x136, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x136, 4) | inferred |
| 484 | 0x5cbf14 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x136, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x136, 4) | inferred |
| 485 | 0x5cbf14 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x136, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x136, 4) | inferred |
| 486 | 0x5cbf14 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x136, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x136, 4) | inferred |
| 487 | 0x5cbf14 | (ram, 0x986212, 2) = indirect((ram, 0x986212, 2), (const, 0x136, 4)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (const, 0x136, 4) | inferred |
| 488 | 0x5cbf14 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x136, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x136, 4) | inferred |
| 489 | 0x5cbf14 | (ram, 0x986216, 2) = indirect((ram, 0x986216, 2), (const, 0x136, 4)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (const, 0x136, 4) | inferred |
| 490 | 0x5cbf14 | (ram, 0x986218, 2) = indirect((ram, 0x986218, 2), (const, 0x136, 4)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (const, 0x136, 4) | inferred |
| 491 | 0x5cbf14 | (ram, 0x98621c, 2) = indirect((ram, 0x98621c, 2), (const, 0x136, 4)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (const, 0x136, 4) | inferred |
| 492 | 0x5cbf14 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x136, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x136, 4) | inferred |
| 493 | 0x5cbf14 | (ram, 0x9862c6, 2) = indirect((ram, 0x9862c6, 2), (const, 0x136, 4)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (const, 0x136, 4) | inferred |
| 494 | 0x5cbf14 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x136, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x136, 4) | inferred |
| 495 | 0x5cbf14 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x136, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x136, 4) | inferred |
| 496 | 0x5cbf14 | (ram, 0x9862e4, 2) = indirect((ram, 0x9862e4, 2), (const, 0x136, 4)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (const, 0x136, 4) | inferred |
| 497 | 0x5cbf14 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x136, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x136, 4) | inferred |
| 498 | 0x5cbf14 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x136, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x136, 4) | inferred |
| 499 | 0x5cbf14 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x136, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x136, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 125 | **Edges:** 190

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbdc0\n0x5cbe10"]
    BB1["Block 1\n0x5cbe14\n0x5cbe18"]
    BB2["Block 2\n0x5cbe1c\n0x5cbe20"]
    BB3["Block 3\n0x5cbe24\n0x5cbe2c"]
    BB4["Block 4\n0x5cbe30\n0x5cbe34"]
    BB5["Block 5\n0x5cbe38\n0x5cbe40"]
    BB6["Block 6\n0x5cbe44\n0x5cbe48"]
    BB7["Block 7\n0x5cbe4c\n0x5cbe58"]
    BB8["Block 8\n0x5cbe5c\n0x5cbe68"]
    BB9["Block 9\n0x5cbe68\n0x5cbe68"]
    BB10["Block 10\n0x5cbe68\n0x5cbe6c"]
    BB11["Block 11\n0x5cbe70\n0x5cbe74"]
    BB12["Block 12\n0x5cc124\n0x5cc144"]
    BB13["Block 13\n0x5cbe78\n0x5cbe78"]
    BB14["Block 14\n0x5cbe7c\n0x5cbe98"]
    BB15["Block 15\n0x5cbe9c\n0x5cbea8"]
    BB16["Block 16\n0x5cbeac\n0x5cbeb0"]
    BB17["Block 17\n0x5cbeb4\n0x5cbedc"]
    BB18["Block 18\n0x5cbedc\n0x5cbedc"]
    BB19["Block 19\n0x5cbedc\n0x5cbee4"]
    BB20["Block 20\n0x5cbee4\n0x5cbee4"]
    BB21["Block 21\n0x5cbee4\n0x5cbf14"]
    BB22["Block 22\n0x5cbf18\n0x5cbf24"]
    BB23["Block 23\n0x5cbf28\n0x5cbf2c"]
    BB24["Block 24\n0x5cbf30\n0x5cbf34"]
    BB25["Block 25\n0x5cc124\n0x5cc144"]
    BB26["Block 26\n0x5cbf38\n0x5cbf38"]
    BB27["Block 27\n0x5cbf3c\n0x5cbf4c"]
    BB28["Block 28\n0x5cbf50\n0x5cbf74"]
    BB29["Block 29\n0x5cc124\n0x5cc144"]
    BB30["Block 30\n0x5cc124\n0x5cc144"]
    BB31["Block 31\n0x5cbf78\n0x5cbf8c"]
    BB32["Block 32\n0x5cbfa4\n0x5cbfb4"]
    BB33["Block 33\n0x5cbfb8\n0x5cbfc4"]
    BB34["Block 34\n0x5cbfcc\n0x5cbfdc"]
    BB35["Block 35\n0x5cbfe0\n0x5cbff0"]
    BB36["Block 36\n0x5cbff4\n0x5cc004"]
    BB37["Block 37\n0x5cc008\n0x5cc00c"]
    BB38["Block 38\n0x5cc010\n0x5cc01c"]
    BB39["Block 39\n0x5cc1b8\n0x5cc1bc"]
    BB40["Block 40\n0x5cc330\n0x5cc340"]
    BB41["Block 41\n0x5cc344\n0x5cc354"]
    BB42["Block 42\n0x5cc354\n0x5cc354"]
    BB43["Block 43\n0x5cc354\n0x5cc398"]
    BB44["Block 44\n0x5cc398\n0x5cc398"]
    BB45["Block 45\n0x5cc39c\n0x5cc46c"]
    BB46["Block 46\n0x5cc498\n0x5cc4a0"]
    BB47["Block 47\n0x5cc4a4\n0x5cc4b4"]
    BB48["Block 48\n0x5cc4b8\n0x5cc4cc"]
    BB49["Block 49\n0x5cc4d0\n0x5cc4e4"]
    BB50["Block 50\n0x5cc4e8\n0x5cc4fc"]
    BB51["Block 51\n0x5cc500\n0x5cc504"]
    BB52["Block 52\n0x5cc5c4\n0x5cc5d0"]
    BB53["Block 53\n0x5cc508\n0x5cc510"]
    BB54["Block 54\n0x5cc604\n0x5cc62c"]
    BB55["Block 55\n0x5cc62c\n0x5cc62c"]
    BB56["Block 56\n0x5cc62c\n0x5cc634"]
    BB57["Block 57\n0x5cc638\n0x5cc670"]
    BB58["Block 58\n0x5cc674\n0x5cc684"]
    BB59["Block 59\n0x5cc684\n0x5cc684"]
    BB60["Block 60\n0x5cc684\n0x5cc690"]
    BB61["Block 61\n0x5cc694\n0x5cc6c4"]
    BB62["Block 62\n0x5cc514\n0x5cc518"]
    BB63["Block 63\n0x5cc6dc\n0x5cc6f0"]
    BB64["Block 64\n0x5cc7f8\n0x5cc808"]
    BB65["Block 65\n0x5cc80c\n0x5cc81c"]
    BB66["Block 66\n0x5cc820\n0x5cc830"]
    BB67["Block 67\n0x5cc834\n0x5cc844"]
    BB68["Block 68\n0x5cc848\n0x5cc858"]
    BB69["Block 69\n0x5cc85c\n0x5cc87c"]
    BB70["Block 70\n0x5cc87c\n0x5cc87c"]
    BB71["Block 71\n0x5cc87c\n0x5cc888"]
    BB72["Block 72\n0x5cc888\n0x5cc888"]
    BB73["Block 73\n0x5cc888\n0x5cc8c4"]
    BB74["Block 74\n0x5cc8c8\n0x5cc91c"]
    BB75["Block 75\n0x5cc960\n0x5cc970"]
    BB76["Block 76\n0x5cc974\n0x5cc97c"]
    BB77["Block 77\n0x5cc6f4\n0x5cc714"]
    BB78["Block 78\n0x5cc714\n0x5cc714"]
    BB79["Block 79\n0x5cc714\n0x5cc720"]
    BB80["Block 80\n0x5cc720\n0x5cc720"]
    BB81["Block 81\n0x5cc720\n0x5cc75c"]
    BB82["Block 82\n0x5cc760\n0x5cc7c4"]
    BB83["Block 83\n0x5cc920\n0x5cc928"]
    BB84["Block 84\n0x5cc51c\n0x5cc544"]
    BB85["Block 85\n0x5cc544\n0x5cc544"]
    BB86["Block 86\n0x5cc544\n0x5cc54c"]
    BB87["Block 87\n0x5cc550\n0x5cc5a0"]
    BB88["Block 88\n0x5cc6c8\n0x5cc6d8"]
    BB89["Block 89\n0x5cc1c0\n0x5cc1d0"]
    BB90["Block 90\n0x5cc1d0\n0x5cc1d0"]
    BB91["Block 91\n0x5cc1d0\n0x5cc32c"]
    BB92["Block 92\n0x5cc470\n0x5cc494"]
    BB93["Block 93\n0x5cbf90\n0x5cbf9c"]
    BB94["Block 94\n0x5cc5d0\n0x5cc5d0"]
    BB95["Block 95\n0x5cc020\n0x5cc02c"]
    BB96["Block 96\n0x5cc040\n0x5cc04c"]
    BB97["Block 97\n0x5cc030\n0x5cc038"]
    BB98["Block 98\n0x5cc04c\n0x5cc04c"]
    BB99["Block 99\n0x5cc050\n0x5cc054"]
    BB100["Block 100\n0x5cc058\n0x5cc06c"]
    BB101["Block 101\n0x5cc098\n0x5cc0a8"]
    BB102["Block 102\n0x5cc0b8\n0x5cc0c8"]
    BB103["Block 103\n0x5cc0e0\n0x5cc0f0"]
    BB104["Block 104\n0x5cc148\n0x5cc158"]
    BB105["Block 105\n0x5cc15c\n0x5cc16c"]
    BB106["Block 106\n0x5cc170\n0x5cc180"]
    BB107["Block 107\n0x5cc184\n0x5cc194"]
    BB108["Block 108\n0x5cc0ac\n0x5cc144"]
    BB109["Block 109\n0x5cc198\n0x5cc1a8"]
    BB110["Block 110\n0x5cc5a4\n0x5cc5b4"]
    BB111["Block 111\n0x5cc5d8\n0x5cc5e8"]
    BB112["Block 112\n0x5cc5ec\n0x5cc600"]
    BB113["Block 113\n0x5cc7c8\n0x5cc7d8"]
    BB114["Block 114\n0x5cc92c\n0x5cc93c"]
    BB115["Block 115\n0x5cc124\n0x5cc144"]
    BB116["Block 116\n0x5cc940\n0x5cc95c"]
    BB117["Block 117\n0x5cc7dc\n0x5cc7f4"]
    BB118["Block 118\n0x5cc5b8\n0x5cc5c0"]
    BB119["Block 119\n0x5cc1ac\n0x5cc1b4"]
    BB120["Block 120\n0x5cc0f4\n0x5cc100"]
    BB121["Block 121\n0x5cc0cc\n0x5cc0dc"]
    BB122["Block 122\n0x5cc104\n0x5cc110"]
    BB123["Block 123\n0x5cc070\n0x5cc088"]
    BB124["Block 124\n0x5cc114\n0x5cc144"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB115
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB100
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB115
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB115
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB115
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB93
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB94
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB100
    BB38 -->|"fallthrough"| BB94
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB89
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB92
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB100
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB100
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB94
    BB53 -->|"branch false"| BB62
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB100
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB100
    BB61 -->|"fallthrough"| BB88
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB84
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB77
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB69
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB69
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB69
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"branch false"| BB75
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB100
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB83
    BB75 -->|"branch false"| BB100
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB100
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB100
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB100
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB100
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB100
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB100
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB100
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB123
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB108
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB121
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB120
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB108
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB108
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB108
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB119
    BB110 -->|"branch false"| BB118
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB124
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB117
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB116 -->|"fallthrough"| BB124
    BB117 -->|"fallthrough"| BB124
    BB118 -->|"fallthrough"| BB122
    BB119 -->|"fallthrough"| BB122
    BB120 -->|"fallthrough"| BB122
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"fallthrough"| BB124
    BB123 -->|"fallthrough"| BB124
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cbdc0 | 0x5cbe10 | 0 | 2 |
| 1 | 0x5cbe14 | 0x5cbe18 | 1 | 1 |
| 2 | 0x5cbe1c | 0x5cbe20 | 2 | 2 |
| 3 | 0x5cbe24 | 0x5cbe2c | 1 | 2 |
| 4 | 0x5cbe30 | 0x5cbe34 | 1 | 2 |
| 5 | 0x5cbe38 | 0x5cbe40 | 1 | 2 |
| 6 | 0x5cbe44 | 0x5cbe48 | 1 | 2 |
| 7 | 0x5cbe4c | 0x5cbe58 | 1 | 1 |
| 8 | 0x5cbe5c | 0x5cbe68 | 5 | 2 |
| 9 | 0x5cbe68 | 0x5cbe68 | 1 | 1 |
| 10 | 0x5cbe68 | 0x5cbe6c | 2 | 1 |
| 11 | 0x5cbe70 | 0x5cbe74 | 2 | 2 |
| 12 | 0x5cc124 | 0x5cc144 | 1 | 0 |
| 13 | 0x5cbe78 | 0x5cbe78 | 1 | 2 |
| 14 | 0x5cbe7c | 0x5cbe98 | 1 | 2 |
| 15 | 0x5cbe9c | 0x5cbea8 | 1 | 2 |
| 16 | 0x5cbeac | 0x5cbeb0 | 1 | 2 |
| 17 | 0x5cbeb4 | 0x5cbedc | 2 | 2 |
| 18 | 0x5cbedc | 0x5cbedc | 1 | 1 |
| 19 | 0x5cbedc | 0x5cbee4 | 2 | 2 |
| 20 | 0x5cbee4 | 0x5cbee4 | 1 | 1 |
| 21 | 0x5cbee4 | 0x5cbf14 | 2 | 1 |
| 22 | 0x5cbf18 | 0x5cbf24 | 4 | 2 |
| 23 | 0x5cbf28 | 0x5cbf2c | 1 | 2 |
| 24 | 0x5cbf30 | 0x5cbf34 | 1 | 2 |
| 25 | 0x5cc124 | 0x5cc144 | 1 | 0 |
| 26 | 0x5cbf38 | 0x5cbf38 | 1 | 2 |
| 27 | 0x5cbf3c | 0x5cbf4c | 1 | 2 |
| 28 | 0x5cbf50 | 0x5cbf74 | 1 | 0 |
| 29 | 0x5cc124 | 0x5cc144 | 1 | 0 |
| 30 | 0x5cc124 | 0x5cc144 | 1 | 0 |
| 31 | 0x5cbf78 | 0x5cbf8c | 1 | 2 |
| 32 | 0x5cbfa4 | 0x5cbfb4 | 1 | 2 |
| 33 | 0x5cbfb8 | 0x5cbfc4 | 1 | 1 |
| 34 | 0x5cbfcc | 0x5cbfdc | 1 | 2 |
| 35 | 0x5cbfe0 | 0x5cbff0 | 1 | 2 |
| 36 | 0x5cbff4 | 0x5cc004 | 1 | 2 |
| 37 | 0x5cc008 | 0x5cc00c | 3 | 2 |
| 38 | 0x5cc010 | 0x5cc01c | 1 | 1 |
| 39 | 0x5cc1b8 | 0x5cc1bc | 1 | 2 |
| 40 | 0x5cc330 | 0x5cc340 | 1 | 2 |
| 41 | 0x5cc344 | 0x5cc354 | 1 | 2 |
| 42 | 0x5cc354 | 0x5cc354 | 1 | 1 |
| 43 | 0x5cc354 | 0x5cc398 | 2 | 2 |
| 44 | 0x5cc398 | 0x5cc398 | 1 | 1 |
| 45 | 0x5cc39c | 0x5cc46c | 2 | 1 |
| 46 | 0x5cc498 | 0x5cc4a0 | 1 | 2 |
| 47 | 0x5cc4a4 | 0x5cc4b4 | 1 | 2 |
| 48 | 0x5cc4b8 | 0x5cc4cc | 1 | 2 |
| 49 | 0x5cc4d0 | 0x5cc4e4 | 1 | 2 |
| 50 | 0x5cc4e8 | 0x5cc4fc | 1 | 1 |
| 51 | 0x5cc500 | 0x5cc504 | 3 | 2 |
| 52 | 0x5cc5c4 | 0x5cc5d0 | 1 | 1 |
| 53 | 0x5cc508 | 0x5cc510 | 1 | 2 |
| 54 | 0x5cc604 | 0x5cc62c | 1 | 2 |
| 55 | 0x5cc62c | 0x5cc62c | 1 | 1 |
| 56 | 0x5cc62c | 0x5cc634 | 2 | 2 |
| 57 | 0x5cc638 | 0x5cc670 | 1 | 2 |
| 58 | 0x5cc674 | 0x5cc684 | 1 | 2 |
| 59 | 0x5cc684 | 0x5cc684 | 1 | 1 |
| 60 | 0x5cc684 | 0x5cc690 | 2 | 2 |
| 61 | 0x5cc694 | 0x5cc6c4 | 2 | 1 |
| 62 | 0x5cc514 | 0x5cc518 | 1 | 2 |
| 63 | 0x5cc6dc | 0x5cc6f0 | 1 | 2 |
| 64 | 0x5cc7f8 | 0x5cc808 | 1 | 2 |
| 65 | 0x5cc80c | 0x5cc81c | 1 | 2 |
| 66 | 0x5cc820 | 0x5cc830 | 1 | 2 |
| 67 | 0x5cc834 | 0x5cc844 | 1 | 2 |
| 68 | 0x5cc848 | 0x5cc858 | 1 | 2 |
| 69 | 0x5cc85c | 0x5cc87c | 5 | 2 |
| 70 | 0x5cc87c | 0x5cc87c | 1 | 1 |
| 71 | 0x5cc87c | 0x5cc888 | 2 | 2 |
| 72 | 0x5cc888 | 0x5cc888 | 1 | 1 |
| 73 | 0x5cc888 | 0x5cc8c4 | 2 | 2 |
| 74 | 0x5cc8c8 | 0x5cc91c | 1 | 1 |
| 75 | 0x5cc960 | 0x5cc970 | 1 | 2 |
| 76 | 0x5cc974 | 0x5cc97c | 1 | 1 |
| 77 | 0x5cc6f4 | 0x5cc714 | 1 | 2 |
| 78 | 0x5cc714 | 0x5cc714 | 1 | 1 |
| 79 | 0x5cc714 | 0x5cc720 | 2 | 2 |
| 80 | 0x5cc720 | 0x5cc720 | 1 | 1 |
| 81 | 0x5cc720 | 0x5cc75c | 2 | 2 |
| 82 | 0x5cc760 | 0x5cc7c4 | 1 | 1 |
| 83 | 0x5cc920 | 0x5cc928 | 2 | 1 |
| 84 | 0x5cc51c | 0x5cc544 | 1 | 2 |
| 85 | 0x5cc544 | 0x5cc544 | 1 | 1 |
| 86 | 0x5cc544 | 0x5cc54c | 2 | 2 |
| 87 | 0x5cc550 | 0x5cc5a0 | 1 | 1 |
| 88 | 0x5cc6c8 | 0x5cc6d8 | 2 | 1 |
| 89 | 0x5cc1c0 | 0x5cc1d0 | 1 | 2 |
| 90 | 0x5cc1d0 | 0x5cc1d0 | 1 | 1 |
| 91 | 0x5cc1d0 | 0x5cc32c | 2 | 1 |
| 92 | 0x5cc470 | 0x5cc494 | 2 | 1 |
| 93 | 0x5cbf90 | 0x5cbf9c | 1 | 1 |
| 94 | 0x5cc5d0 | 0x5cc5d0 | 4 | 2 |
| 95 | 0x5cc020 | 0x5cc02c | 1 | 2 |
| 96 | 0x5cc040 | 0x5cc04c | 1 | 1 |
| 97 | 0x5cc030 | 0x5cc038 | 1 | 1 |
| 98 | 0x5cc04c | 0x5cc04c | 2 | 2 |
| 99 | 0x5cc050 | 0x5cc054 | 1 | 1 |
| 100 | 0x5cc058 | 0x5cc06c | 17 | 2 |
| 101 | 0x5cc098 | 0x5cc0a8 | 1 | 2 |
| 102 | 0x5cc0b8 | 0x5cc0c8 | 1 | 2 |
| 103 | 0x5cc0e0 | 0x5cc0f0 | 1 | 2 |
| 104 | 0x5cc148 | 0x5cc158 | 1 | 2 |
| 105 | 0x5cc15c | 0x5cc16c | 1 | 2 |
| 106 | 0x5cc170 | 0x5cc180 | 1 | 2 |
| 107 | 0x5cc184 | 0x5cc194 | 1 | 2 |
| 108 | 0x5cc0ac | 0x5cc144 | 5 | 0 |
| 109 | 0x5cc198 | 0x5cc1a8 | 1 | 2 |
| 110 | 0x5cc5a4 | 0x5cc5b4 | 1 | 2 |
| 111 | 0x5cc5d8 | 0x5cc5e8 | 1 | 2 |
| 112 | 0x5cc5ec | 0x5cc600 | 1 | 1 |
| 113 | 0x5cc7c8 | 0x5cc7d8 | 1 | 2 |
| 114 | 0x5cc92c | 0x5cc93c | 1 | 2 |
| 115 | 0x5cc124 | 0x5cc144 | 1 | 0 |
| 116 | 0x5cc940 | 0x5cc95c | 1 | 1 |
| 117 | 0x5cc7dc | 0x5cc7f4 | 1 | 1 |
| 118 | 0x5cc5b8 | 0x5cc5c0 | 1 | 1 |
| 119 | 0x5cc1ac | 0x5cc1b4 | 1 | 1 |
| 120 | 0x5cc0f4 | 0x5cc100 | 1 | 1 |
| 121 | 0x5cc0cc | 0x5cc0dc | 1 | 1 |
| 122 | 0x5cc104 | 0x5cc110 | 4 | 1 |
| 123 | 0x5cc070 | 0x5cc088 | 1 | 1 |
| 124 | 0x5cc114 | 0x5cc144 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 99 | **Edges:** 161

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbdc0\n0x5cbe13"]
    BB1["Block 1\n0x5cbe14\n0x5cbe1b"]
    BB2["Block 2\n0x5cbe1c\n0x5cbe23"]
    BB3["Block 3\n0x5cbe24\n0x5cbe2f"]
    BB4["Block 4\n0x5cbe30\n0x5cbe37"]
    BB5["Block 5\n0x5cbe38\n0x5cbe43"]
    BB6["Block 6\n0x5cbe44\n0x5cbe4b"]
    BB7["Block 7\n0x5cbe4c\n0x5cbe5b"]
    BB8["Block 8\n0x5cbe5c\n0x5cbe6f"]
    BB9["Block 9\n0x5cbe70\n0x5cbe77"]
    BB10["Block 10\n0x5cbe78\n0x5cbe7b"]
    BB11["Block 11\n0x5cbe7c\n0x5cbe9b"]
    BB12["Block 12\n0x5cbe9c\n0x5cbeab"]
    BB13["Block 13\n0x5cbeac\n0x5cbeb3"]
    BB14["Block 14\n0x5cbeb4\n0x5cbf17"]
    BB15["Block 15\n0x5cbf18\n0x5cbf27"]
    BB16["Block 16\n0x5cbf28\n0x5cbf2f"]
    BB17["Block 17\n0x5cbf30\n0x5cbf37"]
    BB18["Block 18\n0x5cbf38\n0x5cbf3b"]
    BB19["Block 19\n0x5cbf3c\n0x5cbf4f"]
    BB20["Block 20\n0x5cbf50\n0x5cbf77"]
    BB21["Block 21\n0x5cbf78\n0x5cbf8f"]
    BB22["Block 22\n0x5cbf90\n0x5cbf9f"]
    BB23["Block 23\n0x5cbfa0\n0x5cbfa3"]
    BB24["Block 24\n0x5cbfa4\n0x5cbfb7"]
    BB25["Block 25\n0x5cbfb8\n0x5cbfc7"]
    BB26["Block 26\n0x5cbfc8\n0x5cbfcb"]
    BB27["Block 27\n0x5cbfcc\n0x5cbfdf"]
    BB28["Block 28\n0x5cbfe0\n0x5cbff3"]
    BB29["Block 29\n0x5cbff4\n0x5cc007"]
    BB30["Block 30\n0x5cc008\n0x5cc00f"]
    BB31["Block 31\n0x5cc010\n0x5cc01f"]
    BB32["Block 32\n0x5cc020\n0x5cc02f"]
    BB33["Block 33\n0x5cc030\n0x5cc03b"]
    BB34["Block 34\n0x5cc03c\n0x5cc03f"]
    BB35["Block 35\n0x5cc040\n0x5cc04f"]
    BB36["Block 36\n0x5cc050\n0x5cc057"]
    BB37["Block 37\n0x5cc058\n0x5cc06f"]
    BB38["Block 38\n0x5cc070\n0x5cc08b"]
    BB39["Block 39\n0x5cc08c\n0x5cc08f"]
    BB40["Block 40\n0x5cc090\n0x5cc097"]
    BB41["Block 41\n0x5cc098\n0x5cc0ab"]
    BB42["Block 42\n0x5cc0ac\n0x5cc0b7"]
    BB43["Block 43\n0x5cc0b8\n0x5cc0cb"]
    BB44["Block 44\n0x5cc0cc\n0x5cc0df"]
    BB45["Block 45\n0x5cc0e0\n0x5cc0f3"]
    BB46["Block 46\n0x5cc0f4\n0x5cc103"]
    BB47["Block 47\n0x5cc104\n0x5cc113"]
    BB48["Block 48\n0x5cc114\n0x5cc123"]
    BB49["Block 49\n0x5cc124\n0x5cc147"]
    BB50["Block 50\n0x5cc148\n0x5cc15b"]
    BB51["Block 51\n0x5cc15c\n0x5cc16f"]
    BB52["Block 52\n0x5cc170\n0x5cc183"]
    BB53["Block 53\n0x5cc184\n0x5cc197"]
    BB54["Block 54\n0x5cc198\n0x5cc1ab"]
    BB55["Block 55\n0x5cc1ac\n0x5cc1b7"]
    BB56["Block 56\n0x5cc1b8\n0x5cc1bf"]
    BB57["Block 57\n0x5cc1c0\n0x5cc32f"]
    BB58["Block 58\n0x5cc330\n0x5cc343"]
    BB59["Block 59\n0x5cc344\n0x5cc46f"]
    BB60["Block 60\n0x5cc470\n0x5cc497"]
    BB61["Block 61\n0x5cc498\n0x5cc4a3"]
    BB62["Block 62\n0x5cc4a4\n0x5cc4b7"]
    BB63["Block 63\n0x5cc4b8\n0x5cc4cf"]
    BB64["Block 64\n0x5cc4d0\n0x5cc4e7"]
    BB65["Block 65\n0x5cc4e8\n0x5cc4ff"]
    BB66["Block 66\n0x5cc500\n0x5cc507"]
    BB67["Block 67\n0x5cc508\n0x5cc513"]
    BB68["Block 68\n0x5cc514\n0x5cc51b"]
    BB69["Block 69\n0x5cc51c\n0x5cc54f"]
    BB70["Block 70\n0x5cc550\n0x5cc5a3"]
    BB71["Block 71\n0x5cc5a4\n0x5cc5b7"]
    BB72["Block 72\n0x5cc5b8\n0x5cc5c3"]
    BB73["Block 73\n0x5cc5c4\n0x5cc5d3"]
    BB74["Block 74\n0x5cc5d4\n0x5cc5d7"]
    BB75["Block 75\n0x5cc5d8\n0x5cc5eb"]
    BB76["Block 76\n0x5cc5ec\n0x5cc603"]
    BB77["Block 77\n0x5cc604\n0x5cc637"]
    BB78["Block 78\n0x5cc638\n0x5cc673"]
    BB79["Block 79\n0x5cc674\n0x5cc693"]
    BB80["Block 80\n0x5cc694\n0x5cc6c7"]
    BB81["Block 81\n0x5cc6c8\n0x5cc6db"]
    BB82["Block 82\n0x5cc6dc\n0x5cc6f3"]
    BB83["Block 83\n0x5cc6f4\n0x5cc75f"]
    BB84["Block 84\n0x5cc760\n0x5cc7c7"]
    BB85["Block 85\n0x5cc7c8\n0x5cc7db"]
    BB86["Block 86\n0x5cc7dc\n0x5cc7f7"]
    BB87["Block 87\n0x5cc7f8\n0x5cc80b"]
    BB88["Block 88\n0x5cc80c\n0x5cc81f"]
    BB89["Block 89\n0x5cc820\n0x5cc833"]
    BB90["Block 90\n0x5cc834\n0x5cc847"]
    BB91["Block 91\n0x5cc848\n0x5cc85b"]
    BB92["Block 92\n0x5cc85c\n0x5cc8c7"]
    BB93["Block 93\n0x5cc8c8\n0x5cc91f"]
    BB94["Block 94\n0x5cc920\n0x5cc92b"]
    BB95["Block 95\n0x5cc92c\n0x5cc93f"]
    BB96["Block 96\n0x5cc940\n0x5cc95f"]
    BB97["Block 97\n0x5cc960\n0x5cc973"]
    BB98["Block 98\n0x5cc974\n0x5cc97f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB49
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB37
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB49
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB49
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB49
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB37
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB37
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB56
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB48
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB49
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB47
    BB45 -->|"CONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB50 -->|"CONDITIONAL JUMP"| BB42
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB42
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB42
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB42
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB71
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB47
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB60
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB37
    BB61 -->|"CONDITIONAL JUMP"| BB66
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB37
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB37
    BB66 -->|"CONDITIONAL JUMP"| BB73
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB77
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB82
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB37
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB81
    BB71 -->|"CONDITIONAL JUMP"| BB75
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB47
    BB73 -->|"CONDITIONAL JUMP"| BB32
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB37
    BB75 -->|"CONDITIONAL JUMP"| BB85
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB39
    BB77 -->|"CONDITIONAL JUMP"| BB37
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB37
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB37
    BB82 -->|"CONDITIONAL JUMP"| BB87
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB37
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB94
    BB85 -->|"CONDITIONAL JUMP"| BB95
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB48
    BB87 -->|"CONDITIONAL JUMP"| BB92
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB92
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB97
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB37
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB37
    BB95 -->|"CONDITIONAL JUMP"| BB49
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB40
    BB97 -->|"CONDITIONAL JUMP"| BB37
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cbdc0 | 0x5cbe13 | 21 |
| 1 | 0x5cbe14 | 0x5cbe1b | 2 |
| 2 | 0x5cbe1c | 0x5cbe23 | 2 |
| 3 | 0x5cbe24 | 0x5cbe2f | 3 |
| 4 | 0x5cbe30 | 0x5cbe37 | 2 |
| 5 | 0x5cbe38 | 0x5cbe43 | 3 |
| 6 | 0x5cbe44 | 0x5cbe4b | 2 |
| 7 | 0x5cbe4c | 0x5cbe5b | 4 |
| 8 | 0x5cbe5c | 0x5cbe6f | 5 |
| 9 | 0x5cbe70 | 0x5cbe77 | 2 |
| 10 | 0x5cbe78 | 0x5cbe7b | 1 |
| 11 | 0x5cbe7c | 0x5cbe9b | 8 |
| 12 | 0x5cbe9c | 0x5cbeab | 4 |
| 13 | 0x5cbeac | 0x5cbeb3 | 2 |
| 14 | 0x5cbeb4 | 0x5cbf17 | 25 |
| 15 | 0x5cbf18 | 0x5cbf27 | 4 |
| 16 | 0x5cbf28 | 0x5cbf2f | 2 |
| 17 | 0x5cbf30 | 0x5cbf37 | 2 |
| 18 | 0x5cbf38 | 0x5cbf3b | 1 |
| 19 | 0x5cbf3c | 0x5cbf4f | 5 |
| 20 | 0x5cbf50 | 0x5cbf77 | 10 |
| 21 | 0x5cbf78 | 0x5cbf8f | 6 |
| 22 | 0x5cbf90 | 0x5cbf9f | 4 |
| 23 | 0x5cbfa0 | 0x5cbfa3 | 1 |
| 24 | 0x5cbfa4 | 0x5cbfb7 | 5 |
| 25 | 0x5cbfb8 | 0x5cbfc7 | 4 |
| 26 | 0x5cbfc8 | 0x5cbfcb | 1 |
| 27 | 0x5cbfcc | 0x5cbfdf | 5 |
| 28 | 0x5cbfe0 | 0x5cbff3 | 5 |
| 29 | 0x5cbff4 | 0x5cc007 | 5 |
| 30 | 0x5cc008 | 0x5cc00f | 2 |
| 31 | 0x5cc010 | 0x5cc01f | 4 |
| 32 | 0x5cc020 | 0x5cc02f | 4 |
| 33 | 0x5cc030 | 0x5cc03b | 3 |
| 34 | 0x5cc03c | 0x5cc03f | 1 |
| 35 | 0x5cc040 | 0x5cc04f | 4 |
| 36 | 0x5cc050 | 0x5cc057 | 2 |
| 37 | 0x5cc058 | 0x5cc06f | 6 |
| 38 | 0x5cc070 | 0x5cc08b | 7 |
| 39 | 0x5cc08c | 0x5cc08f | 1 |
| 40 | 0x5cc090 | 0x5cc097 | 2 |
| 41 | 0x5cc098 | 0x5cc0ab | 5 |
| 42 | 0x5cc0ac | 0x5cc0b7 | 3 |
| 43 | 0x5cc0b8 | 0x5cc0cb | 5 |
| 44 | 0x5cc0cc | 0x5cc0df | 5 |
| 45 | 0x5cc0e0 | 0x5cc0f3 | 5 |
| 46 | 0x5cc0f4 | 0x5cc103 | 4 |
| 47 | 0x5cc104 | 0x5cc113 | 4 |
| 48 | 0x5cc114 | 0x5cc123 | 4 |
| 49 | 0x5cc124 | 0x5cc147 | 9 |
| 50 | 0x5cc148 | 0x5cc15b | 5 |
| 51 | 0x5cc15c | 0x5cc16f | 5 |
| 52 | 0x5cc170 | 0x5cc183 | 5 |
| 53 | 0x5cc184 | 0x5cc197 | 5 |
| 54 | 0x5cc198 | 0x5cc1ab | 5 |
| 55 | 0x5cc1ac | 0x5cc1b7 | 3 |
| 56 | 0x5cc1b8 | 0x5cc1bf | 2 |
| 57 | 0x5cc1c0 | 0x5cc32f | 92 |
| 58 | 0x5cc330 | 0x5cc343 | 5 |
| 59 | 0x5cc344 | 0x5cc46f | 75 |
| 60 | 0x5cc470 | 0x5cc497 | 10 |
| 61 | 0x5cc498 | 0x5cc4a3 | 3 |
| 62 | 0x5cc4a4 | 0x5cc4b7 | 5 |
| 63 | 0x5cc4b8 | 0x5cc4cf | 6 |
| 64 | 0x5cc4d0 | 0x5cc4e7 | 6 |
| 65 | 0x5cc4e8 | 0x5cc4ff | 6 |
| 66 | 0x5cc500 | 0x5cc507 | 2 |
| 67 | 0x5cc508 | 0x5cc513 | 3 |
| 68 | 0x5cc514 | 0x5cc51b | 2 |
| 69 | 0x5cc51c | 0x5cc54f | 13 |
| 70 | 0x5cc550 | 0x5cc5a3 | 21 |
| 71 | 0x5cc5a4 | 0x5cc5b7 | 5 |
| 72 | 0x5cc5b8 | 0x5cc5c3 | 3 |
| 73 | 0x5cc5c4 | 0x5cc5d3 | 4 |
| 74 | 0x5cc5d4 | 0x5cc5d7 | 1 |
| 75 | 0x5cc5d8 | 0x5cc5eb | 5 |
| 76 | 0x5cc5ec | 0x5cc603 | 6 |
| 77 | 0x5cc604 | 0x5cc637 | 13 |
| 78 | 0x5cc638 | 0x5cc673 | 15 |
| 79 | 0x5cc674 | 0x5cc693 | 8 |
| 80 | 0x5cc694 | 0x5cc6c7 | 13 |
| 81 | 0x5cc6c8 | 0x5cc6db | 5 |
| 82 | 0x5cc6dc | 0x5cc6f3 | 6 |
| 83 | 0x5cc6f4 | 0x5cc75f | 27 |
| 84 | 0x5cc760 | 0x5cc7c7 | 26 |
| 85 | 0x5cc7c8 | 0x5cc7db | 5 |
| 86 | 0x5cc7dc | 0x5cc7f7 | 7 |
| 87 | 0x5cc7f8 | 0x5cc80b | 5 |
| 88 | 0x5cc80c | 0x5cc81f | 5 |
| 89 | 0x5cc820 | 0x5cc833 | 5 |
| 90 | 0x5cc834 | 0x5cc847 | 5 |
| 91 | 0x5cc848 | 0x5cc85b | 5 |
| 92 | 0x5cc85c | 0x5cc8c7 | 27 |
| 93 | 0x5cc8c8 | 0x5cc91f | 22 |
| 94 | 0x5cc920 | 0x5cc92b | 3 |
| 95 | 0x5cc92c | 0x5cc93f | 5 |
| 96 | 0x5cc940 | 0x5cc95f | 8 |
| 97 | 0x5cc960 | 0x5cc973 | 5 |
| 98 | 0x5cc974 | 0x5cc97f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 22 | 23 |
| 23 | 24 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 23 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 43 | 44 |
| 43 | 45 |
| 40 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 46 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 56 | 57 |
| 57 | 58 |
| 53 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 64 | 69 |
| 73 | 74 |
| 68 | 75 |
| 75 | 76 |
| 63 | 77 |
| 81 | 82 |
| 62 | 84 |
| 86 | 87 |
| 39 | 89 |
| 31 | 93 |
| 31 | 94 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 95 | 98 |
| 98 | 99 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 101 | 108 |
| 107 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 111 | 113 |
| 113 | 114 |
| 114 | 116 |
| 113 | 117 |
| 110 | 118 |
| 109 | 119 |
| 103 | 120 |
| 102 | 121 |
| 102 | 122 |
| 100 | 123 |
| 100 | 124 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330f50, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3192b0, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5cc980, 8) |
| call_arg | callee: (ram, 0x5ccb44, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330310, 8) |
| call_arg | callee: (ram, 0x31f020, 8) |
| call_arg | callee: (ram, 0x326e70, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x31cca0, 8) |
| call_arg | callee: (ram, 0x31cca0, 8) |
| call_arg | callee: (ram, 0x31cca0, 8) |
| call_arg | callee: (ram, 0x31cca0, 8) |
| call_arg | callee: (ram, 0x31f1b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x330420, 8) |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    None_callee[""]
    PreRender --->|"indirect"| None_callee
    ProcessLightsForEntity_callee["ProcessLightsForEntity"]
    PreRender -->|"call"| ProcessLightsForEntity_callee
    RpMatFXAtomicQueryEffects_callee["RpMatFXAtomicQueryEffects"]
    PreRender -->|"call"| RpMatFXAtomicQueryEffects_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    PreRender -->|"call"| RpGeometryForAllMaterials_callee
    None_callee[""]
    PreRender -->|"call"| None_callee
    ModifyMatrixForTreeInWind_callee["ModifyMatrixForTreeInWind"]
    PreRender -->|"call"| ModifyMatrixForTreeInWind_callee
    ModifyMatrixForCrane_callee["ModifyMatrixForCrane"]
    PreRender -->|"call"| ModifyMatrixForCrane_callee
    DoCollectableEffects_callee["DoCollectableEffects"]
    PreRender -->|"call"| DoCollectableEffects_callee
    DoMoneyEffects_callee["DoMoneyEffects"]
    PreRender -->|"call"| DoMoneyEffects_callee
    DoMineEffects_callee["DoMineEffects"]
    PreRender -->|"call"| DoMineEffects_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    PreRender -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    PreRender -->|"call"| UpdateRwMatrix_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    PreRender -->|"call"| RwFrameUpdateObjects_callee
    DisplayActualLight_callee["DisplayActualLight"]
    PreRender -->|"call"| DisplayActualLight_callee
    DisplayActualLight_callee["DisplayActualLight"]
    PreRender -->|"call"| DisplayActualLight_callee
    DisplayActualLight_callee["DisplayActualLight"]
    PreRender -->|"call"| DisplayActualLight_callee
    DisplayActualLight_callee["DisplayActualLight"]
    PreRender -->|"call"| DisplayActualLight_callee
    StoreShadowForPole_callee["StoreShadowForPole"]
    PreRender -->|"call"| StoreShadowForPole_callee
    rand_callee["rand"]
    PreRender -->|"call"| rand_callee
    StoreShadowToBeRendered_callee["StoreShadowToBeRendered"]
    PreRender -->|"call"| StoreShadowToBeRendered_callee
    AddLight_callee["AddLight"]
    PreRender -->|"call"| AddLight_callee
    rand_callee["rand"]
    PreRender -->|"call"| rand_callee
    StoreShadowToBeRendered_callee["StoreShadowToBeRendered"]
    PreRender -->|"call"| StoreShadowToBeRendered_callee
    AddLight_callee["AddLight"]
    PreRender -->|"call"| AddLight_callee
    RegisterCorona_callee["RegisterCorona"]
    PreRender -->|"call"| RegisterCorona_callee
    None_callee[""]
    PreRender --->|"indirect"| None_callee
    AskForObjectToBeRenderedInGlass_callee["AskForObjectToBeRenderedInGlass"]
    PreRender -->|"call"| AskForObjectToBeRenderedInGlass_callee
    DoPickUpEffects_callee["DoPickUpEffects"]
    PreRender -->|"call"| DoPickUpEffects_callee
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    PreRender -->|"call"| GetWaterLevelNoWaves_callee
    RegisterStreak_callee["RegisterStreak"]
    PreRender -->|"call"| RegisterStreak_callee
    StoreShadowToBeRendered_callee["StoreShadowToBeRendered"]
    PreRender -->|"call"| StoreShadowToBeRendered_callee
    DisplayActualLight_callee["DisplayActualLight"]
    PreRender -->|"call"| DisplayActualLight_callee
    BuildWindSockMatrix_callee["BuildWindSockMatrix"]
    PreRender -->|"call"| BuildWindSockMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CEntity` | `0x322d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5cbe04` | Yes | No |  |
| `ProcessLightsForEntity` | `CEntity` | `0x330f50` | `0x5cbe18` | No | Yes | ProcessLightsForEntity |
| `RpMatFXAtomicQueryEffects` | `—` | `0x3192b0` | `0x5cbe3c` | No | Yes | RpMatFXAtomicQueryEffects |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x5cbe58` | No | Yes | RpGeometryForAllMaterials |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5cbf0c` | No | No |  |
| `ModifyMatrixForTreeInWind` | `CEntity` | `0x5cc980` | `0x5cbf14` | No | No |  |
| `ModifyMatrixForCrane` | `CEntity` | `0x5ccb44` | `0x5cbf74` | No | No |  |
| `DoCollectableEffects` | `CPickups` | `0x330310` | `0x5cbf94` | No | Yes | DoCollectableEffects |
| `DoMoneyEffects` | `CPickups` | `0x31f020` | `0x5cbfbc` | No | Yes | DoMoneyEffects |
| `DoMineEffects` | `CPickups` | `0x326e70` | `0x5cc014` | No | Yes | DoMineEffects |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x5cc030` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x5cc044` | No | Yes | UpdateRwMatrix |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x5cc054` | No | Yes | RwFrameUpdateObjects |
| `DisplayActualLight` | `CTrafficLights` | `0x31cca0` | `0x5cc074` | No | Yes | DisplayActualLight |
| `DisplayActualLight` | `CTrafficLights` | `0x31cca0` | `0x5cc0b0` | No | Yes | DisplayActualLight |
| `DisplayActualLight` | `CTrafficLights` | `0x31cca0` | `0x5cc0d0` | No | Yes | DisplayActualLight |
| `DisplayActualLight` | `CTrafficLights` | `0x31cca0` | `0x5cc0f8` | No | Yes | DisplayActualLight |
| `StoreShadowForPole` | `CShadows` | `0x31f1b0` | `0x5cc120` | No | Yes | StoreShadowForPole |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5cc1e4` | No | Yes | rand |
| `StoreShadowToBeRendered` | `CShadows` | `0x330420` | `0x5cc26c` | No | Yes | StoreShadowToBeRendered |
| `AddLight` | `CPointLights` | `0x323a80` | `0x5cc2c0` | No | Yes | AddLight |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5cc368` | No | Yes | rand |
| `StoreShadowToBeRendered` | `CShadows` | `0x330420` | `0x5cc3dc` | No | Yes | StoreShadowToBeRendered |
| `AddLight` | `CPointLights` | `0x323a80` | `0x5cc41c` | No | Yes | AddLight |
| `RegisterCorona` | `CCoronas` | `0x331260` | `0x5cc490` | No | Yes | RegisterCorona |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5cc4b0` | Yes | No |  |
| `AskForObjectToBeRenderedInGlass` | `CGlass` | `0x32d640` | `0x5cc4ec` | No | Yes | AskForObjectToBeRenderedInGlass |
| `DoPickUpEffects` | `CPickups` | `0x31b840` | `0x5cc5c8` | No | Yes | DoPickUpEffects |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x5cc66c` | No | Yes | GetWaterLevelNoWaves |
| `RegisterStreak` | `CMotionBlurStreaks` | `0x32dbb0` | `0x5cc6d4` | No | Yes | RegisterStreak |

---

[Next part →](CEntity_PreRender_0x5cbdc0_2.md)