# Function: `DoPickUpEffects`

> **Qualified Name:** `CPickups::DoPickUpEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e75f4` |
| **Signature** | `void DoPickUpEffects(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 587 |
| **Body Range** | `0x4e75f4` .. `0x4e7f1f` |

## Function Metadata

**Comment:**

pickups.cpp:2141
DWARF DIE: 5c3449
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e75f4
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void DoPickUpEffects(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PickUpShouldBeInvisible @ 0x4e73e4 | CPickup
 * CALLEE: IsVisionFXActive @ 0x3260e0 | CPostEffects
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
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
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: char * | char
 * TYPE: GxtChar * | GxtChar
 * TYPE: CPickup * | CPickup
 * TYPE: uint | uint
 * TYPE: HIDInputType | HIDInputType
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: undefined1 * | undefined1
 * TYPE: CColModel * | CColModel
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:2141
   DWARF DIE: 5c3449
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::DoPickUpEffects(CEntity *pEntity)

{
  int iVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  byte bVar4;
  uint8 uVar5;
  uint8 uVar6;
  uint8 uVar7;
  RwReal RVar8;
  RwReal RVar9;
  bool bVar10;
  HIDInputType HVar11;
  uint uVar12;
  CPickup *pCVar13;
  CPickup *pCVar14;
  GxtChar *pGVar15;
  char *pcVar16;
  UInt8 G;
  UInt16 UVar17;
  CMatrix *pCVar18;
  short sVar19;
  uint uVar20;
  eWeaponType eVar21;
  long lVar22;
  ulong uVar23;
  CColModel *pCVar24;
  byte bVar25;
  undefined1 *puVar26;
  CBaseModelInfo *pCVar27;
  uint *puVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  float local_88;
  float fStack_84;
  RwV3d local_80;
  RwV3d local_70;
  
                    /* Unresolved local var: bool bShine@[???]
                       Unresolved local var: bool bDoLightEffect@[???]
                       Unresolved local var: CPickup * pPickUp@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float SizeX@[???]
                       Unresolved local var: float Size@[???]
                       Unresolved local var: float Scale@[???]
                       Unresolved local var: float a@[???]
                       Unresolved local var: float ca@[???]
                       Unresolved local var: float sa@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: float SizeY@[???]
                       Unresolved local var: float SizeZ@[???] */
  lVar22 = -1;
  pCVar13 = aPickUps;
  do {
                    /* Begin: inline CPickup * FindPickUpForThisObject(CObject * pObj)
                       Unresolved local var: Int32 C@[???] */
    if ((pCVar13->Type != '\0') && (pCVar14 = pCVar13, pCVar13->pObject == (CObject *)pEntity))
    break;
    lVar22 = lVar22 + 1;
    pCVar13 = pCVar13 + 1;
    pCVar14 = aPickUps;
  } while (lVar22 < 0x26b);
  if ((int)pEntity->m_nModelIndex == (uint)MI_PICKUP_CAMERA) {
    puVar28 = (uint *)((long)&pEntity[4].m_pRwObject + 4);
    uVar12 = *(uint *)((long)&pEntity[4].m_pRwObject + 4);
    if (TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x2e) {
      *puVar28 = uVar12 & 0xfdffffff;
      uVar12 = *puVar28;
    }
    else {
      *puVar28 = uVar12 | 0x2000000;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      if ((CClock::ms_nGameClockHours < 5) || (bVar10 = CPostEffects::IsVisionFXActive(), bVar10)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32 Colour@[???]
                       Unresolved local var: float Size@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar12 = rand();
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        iVar1 = (int)((float)(uVar12 & 0xffff) * 1.5258789e-05 * 50.0) + 100;
                    /* Begin: inline float Sin(float f) */
        fVar29 = sinf((float)(CTimer::m_snTimeInMilliseconds & 0x1fff) * 0.0007666016);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar18 = (pEntity->super_CPlaceable).m_pMat;
        pCVar2 = &(pEntity->super_CPlaceable).m_transform;
        if (pCVar18 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar18->tx;
        }
        G = (UInt8)(int)((float)iVar1 * 0.7);
        CCoronas::RegisterCorona
                  ((ulong)((int)&stack0xfffffffffffffff0 - 0x2b) & 0xfffffffd,(CEntity *)0x0,
                   (UInt8)iVar1,G,G,0xff,&pCVar2->m_translate,(fVar29 + 1.7) * 3.7,100.0,'\x01','\0'
                   ,'\0','\0','\0',0.0,false,1.5,false,15.0,false,false);
      }
      uVar12 = *puVar28;
    }
  }
  else {
    bVar10 = CPickup::PickUpShouldBeInvisible(pCVar14);
    uVar12 = *(uint *)((long)&pEntity[4].m_pRwObject + 4);
    *(uint *)((long)&pEntity[4].m_pRwObject + 4) =
         uVar12 & 0xfc000000 | uVar12 & 0x1ffffff | (uint)bVar10 << 0x19;
    uVar12 = *(uint *)((long)&pEntity[4].m_pRwObject + 4);
  }
  if ((uVar12 >> 0x19 & 1) != 0) {
    return;
  }
  puVar28 = (uint *)((long)&pEntity[4].m_pRwObject + 4);
  sVar19 = pEntity->m_nModelIndex;
  RVar8 = local_80.x;
  RVar9 = local_80.y;
  if ((int)sVar19 == (uint)MI_PICKUP_ADRENALINE) goto LAB_004e7800;
  if ((int)sVar19 == (uint)MI_PICKUP_BODYARMOUR) {
    lVar22 = 0x30;
  }
  else {
    uVar20 = (uint)sVar19;
    if (((uVar20 == MI_PICKUP_BRIBE) || (uVar20 == MI_PICKUP_INFO)) ||
       (uVar20 == MI_PICKUP_KILLFRENZY)) {
LAB_004e7880:
      lVar22 = 0;
    }
    else {
      if ((uVar20 != MI_PICKUP_HEALTH) && (uVar20 = (uint)sVar19, uVar20 != MI_PICKUP_BONUS)) {
        if (uVar20 == MI_PICKUP_PROPERTY) goto LAB_004e7880;
        if (uVar20 != MI_PICKUP_PROPERTY_FORSALE) {
          if (uVar20 == MI_PICKUP_REVENUE) {
            lVar22 = 0x35;
            goto joined_r0x004e7808;
          }
          if (uVar20 == MI_PICKUP_SAVEGAME) goto LAB_004e7880;
          if (uVar20 == MI_PICKUP_CLOTHES) goto LAB_004e7800;
                    /* Begin: inline eWeaponType WeaponForModel(Int32 MI)
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
          if (uVar20 == 0xffffffff) {
LAB_004e7f04:
            sVar19 = 0;
          }
          else if (uVar20 == 0x172) {
            sVar19 = 0x2f;
          }
          else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            pCVar27 = CModelInfo::ms_modelInfoPtrs[(int)sVar19];
            uVar12 = (*pCVar27->_vptr_CBaseModelInfo[5])(pCVar27);
            if ((uVar12 & 0xff) != 4) goto LAB_004e7f04;
                    /* Begin: inline int GetWeaponInfo(CWeaponModelInfo * this) */
            sVar19 = (short)pCVar27[1].m_hashKey;
          }
          uVar12 = *puVar28;
          lVar22 = (long)sVar19;
          RVar8 = local_80.x;
          RVar9 = local_80.y;
          goto joined_r0x004e7808;
        }
      }
LAB_004e7800:
      lVar22 = 0x2f;
    }
  }
joined_r0x004e7808:
  if ((((uVar12 & 0xc) == 0) && (*(char *)((long)&pEntity[4].m_pRwObject + 1) == '\0')) &&
     (*(short *)((long)&pEntity[4].m_pRwObject + 2) == 0)) goto LAB_004e7c70;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)((long)TheCamera.super_CPlaceable.m_pMat + 0x30);
  }
  pCVar3 = &(pEntity->super_CPlaceable).m_transform;
  if (pCVar18 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar18->tx;
  }
  if (0xf < NumMessages) goto LAB_004e7c70;
  local_80.x = (pCVar3->m_translate).super_RwV3d.x;
  local_80.y = (pCVar3->m_translate).super_RwV3d.y;
  fVar30 = (pCVar2->m_translate).super_RwV3d.y - local_80.y;
  fVar29 = (pCVar2->m_translate).super_RwV3d.x - local_80.x;
                    /* Begin: inline float Sqrt(float f) */
  fVar29 = SQRT(fVar30 * fVar30 + fVar29 * fVar29);
  if (14.0 <= fVar29) goto LAB_004e7c70;
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: RwV3d ScreenCoors@[???]
                       Unresolved local var: RwV3d In@[???] */
  local_80.z = (pCVar3->m_translate).super_RwV3d.z + 0.7;
  bVar10 = CSprite::CalcScreenCoors(&local_80,&local_70,&fStack_84,&local_88,true,true);
  RVar8 = local_80.x;
  RVar9 = local_80.y;
  if (!bVar10) goto LAB_004e7c70;
  uVar23 = (ulong)NumMessages;
  aMessages[uVar23].ScreenX = local_70.x;
  aMessages[uVar23].ScreenY = local_70.y;
                    /* Begin: inline eWeaponType WeaponForModel(Int32 MI)
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
  aMessages[uVar23].ScaleX = fStack_84;
  aMessages[uVar23].ScaleY = local_88;
  sVar19 = pEntity->m_nModelIndex;
  if ((uint)MI_PICKUP_BODYARMOUR == (int)sVar19) {
LAB_004e796c:
    eVar21 = WEAPONTYPE_ARMOUR;
  }
  else if ((uint)MI_PICKUP_HEALTH == (int)sVar19) {
LAB_004e7988:
    eVar21 = WEAPONTYPE_LAST_WEAPONTYPE;
  }
  else {
    uVar12 = (uint)sVar19;
    if (MI_PICKUP_ADRENALINE == uVar12) goto LAB_004e796c;
    if (uVar12 != 0xffffffff) {
      if (uVar12 == 0x172) goto LAB_004e7988;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar27 = CModelInfo::ms_modelInfoPtrs[(int)uVar12];
      uVar12 = (*pCVar27->_vptr_CBaseModelInfo[5])(pCVar27);
      if ((uVar12 & 0xff) == 4) {
                    /* Begin: inline int GetWeaponInfo(CWeaponModelInfo * this) */
        eVar21 = pCVar27[1].m_hashKey;
        goto LAB_004e798c;
      }
    }
    eVar21 = WEAPONTYPE_UNARMED;
  }
LAB_004e798c:
  UVar17 = NumMessages;
  uVar23 = (ulong)NumMessages;
  puVar26 = &aMessages[uVar23].field_0x18;
  bVar4 = *puVar26;
  uVar6 = aWeaponDisplay[lVar22].r;
  uVar7 = aWeaponDisplay[lVar22].g;
  aMessages[uVar23].WeaponType = eVar21;
  uVar5 = aWeaponDisplay[lVar22].b;
  aMessages[uVar23].R = uVar6;
  aMessages[uVar23].G = uVar7;
  aMessages[uVar23].B = uVar5;
  aMessages[uVar23].A = (UInt8)(int)((fVar29 / -14.0) * 255.0 + 255.0);
  bVar25 = bVar4 | 1;
  if ((*puVar28 & 8) == 0) {
    bVar25 = bVar4 & 0xfe;
  }
  *puVar26 = bVar25;
  aMessages[uVar23].MessageNumber = *(UInt8 *)((long)&pEntity[4].m_pRwObject + 1);
  aMessages[uVar23].Amount = (uint)*(ushort *)((long)&pEntity[4].m_pRwObject + 2) * 5;
  if ((int)pEntity->m_nModelIndex == (uint)MI_PICKUP_PROPERTY) {
    lVar22 = -1;
    pCVar13 = aPickUps;
    do {
                    /* Begin: inline CPickup * FindPickUpForThisObject(CObject * pObj) */
      if ((pCVar13->Type != '\0') && (pCVar14 = pCVar13, pCVar13->pObject == (CObject *)pEntity))
      break;
      lVar22 = lVar22 + 1;
      pCVar13 = pCVar13 + 1;
      pCVar14 = aPickUps;
    } while (lVar22 < 0x26b);
                    /* Begin: inline char * FindStringForTextIndex(Int32 TextIndex) */
    bVar25 = (byte)pCVar14->field_0x21 >> 4 & 7;
    if (bVar25 == 2) {
      pcVar16 = "PROP_4";
    }
    else if (bVar25 == 1) {
      HVar11 = CHID::GetInputType();
      pcVar16 = "PROP_3";
      if (HVar11 != HID_INPUT_TYPE_TOUCH) {
        pcVar16 = "PROP_3X";
      }
    }
    else {
      pcVar16 = "FESZ_CA";
    }
    pGVar15 = CText::Get(&TheText,pcVar16);
    uVar23 = (ulong)NumMessages;
    bVar25 = aMessages[uVar23].field_0x18;
    aMessages[uVar23].pGxtString = pGVar15;
    bVar25 = bVar25 & 0xfd;
    UVar17 = NumMessages;
LAB_004e7c64:
    aMessages[uVar23].field_0x18 = bVar25;
  }
  else {
    if ((int)pEntity->m_nModelIndex == (uint)MI_PICKUP_PROPERTY_FORSALE) {
      lVar22 = -1;
      pCVar13 = aPickUps;
      do {
                    /* Begin: inline CPickup * FindPickUpForThisObject(CObject * pObj) */
        if ((pCVar13->Type != '\0') && (pCVar14 = pCVar13, pCVar13->pObject == (CObject *)pEntity))
        break;
        lVar22 = lVar22 + 1;
        pCVar13 = pCVar13 + 1;
        pCVar14 = aPickUps;
      } while (lVar22 < 0x26b);
                    /* Begin: inline char * FindStringForTextIndex(Int32 TextIndex) */
      bVar25 = (byte)pCVar14->field_0x21 >> 4 & 7;
      if (bVar25 == 2) {
        pcVar16 = "PROP_4";
      }
      else if (bVar25 == 1) {
        HVar11 = CHID::GetInputType();
        pcVar16 = "PROP_3";
        if (HVar11 != HID_INPUT_TYPE_TOUCH) {
          pcVar16 = "PROP_3X";
        }
      }
      else {
        pcVar16 = "FESZ_CA";
      }
      pGVar15 = CText::Get(&TheText,pcVar16);
      uVar23 = (ulong)NumMessages;
      bVar25 = aMessages[uVar23].field_0x18;
      aMessages[uVar23].pGxtString = pGVar15;
      bVar25 = bVar25 | 2;
      UVar17 = NumMessages;
      goto LAB_004e7c64;
    }
    aMessages[uVar23].pGxtString = (GxtChar *)0x0;
    *puVar26 = bVar25 & 0xfd;
  }
  NumMessages = UVar17 + 1;
  RVar8 = local_80.x;
  RVar9 = local_80.y;
LAB_004e7c70:
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  local_80.y = RVar9;
  local_80.x = RVar8;
  pCVar24 = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel;
  uVar31 = (pCVar24->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  uVar32 = (pCVar24->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  uVar33 = (pCVar24->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  uVar34 = (pCVar24->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  fVar29 = (pCVar24->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x -
           (pCVar24->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  fVar30 = (float)uVar31 - (float)uVar33;
  if ((float)uVar31 - (float)uVar33 <= (float)uVar32 - (float)uVar34) {
    fVar30 = (float)uVar32 - (float)uVar34;
  }
  if (fVar29 <= fVar30) {
    fVar29 = fVar30;
  }
  fVar30 = 1.0;
  if (1.0 <= 1.2 / fVar29) {
    fVar30 = (1.2 / fVar29 + -1.0) * 0.6 + 1.0;
  }
  fVar29 = 1.2;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (pEntity->m_nModelIndex != 0x16a) {
    fVar29 = fVar30;
  }
  fVar35 = (float)(CTimer::m_snTimeInMilliseconds & 0x7ff) * 0.0030566407;
                    /* Begin: inline float Cos(float f) */
  fVar30 = cosf(fVar35);
                    /* Begin: inline float Sin(float f) */
  fVar35 = sinf(fVar35);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar18 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar18->xx = fVar30 * fVar29;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar18 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar18->yx = fVar29 * fVar35;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar18 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar18->zx = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar18 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar18->xy = -(fVar29 * fVar35);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar18 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar18->yy = fVar30 * fVar29;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar18 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar18->zy = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar18 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar18->xz = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar18 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar18->yz = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar18 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar18 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar18->zz = fVar29;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e7610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4e7618` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e7620` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 3 | `0x4e7624` | **COPY** | `(unique, 0x10001040, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4 | `0x4e7628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4e7628` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e7628` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4e7628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4e762c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4e762c` | **CBRANCH** | `` | `(ram, 0x4e763c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4e7630` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 11 | `0x4e7630` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e7634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x10001136, 8)` | Integer equality comparison (==) |
| 13 | `0x4e7634` | **CAST** | `(unique, 0x10001136, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x4e7638` | **CBRANCH** | `` | `(ram, 0x4e7650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4e7638` | **COPY** | `(unique, 0x10001030, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x4e763c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x4e7644` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4e7648` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x26b, 8)` | Signed integer less-than (<) |
| 19 | `0x4e7648` | **CBRANCH** | `` | `(ram, 0x4e7628, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4e7648` | **COPY** | `(unique, 0x10001038, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 21 | `0x4e7650` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001030, 8), (unique, 0x10001038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4e765c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x4e765c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e7664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 25 | `0x4e7664` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986232, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4e7664` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4e7668` | **CBRANCH** | `` | `(ram, 0x4e76ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4e7678` | **PTRADD** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4e7678` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e7678` | **INT_ADD** | `(unique, 0x10001176, 8)` | `(unique, 0x1000116e, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x4e7678` | **CAST** | `(unique, 0x1000116e, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 32 | `0x4e7678` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001176, 8)` | Type cast without changing bit representation |
| 33 | `0x4e767c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4e7688` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x4e7688` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e7688` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(unique, 0x100003e1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e7688` | **PTRADD** | `(unique, 0x10000ae9, 8)` | `(unique, 0x10000ad9, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4e7688` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ae9, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4e768c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x4e768c` | **PTRADD** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4e768c` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4e768c` | **INT_ADD** | `(unique, 0x10001186, 8)` | `(unique, 0x1000117e, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x4e768c` | **CAST** | `(unique, 0x1000117e, 8)` | `(unique, 0x10000451, 8)` | Type cast without changing bit representation |
| 44 | `0x4e768c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001186, 8)` | Type cast without changing bit representation |
| 45 | `0x4e7690` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 46 | `0x4e7694` | **CBRANCH** | `` | `(ram, 0x4e76d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4e7698` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 48 | `0x4e769c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 49 | `0x4e769c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4e769c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4e769c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4e769c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4e769c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4e769c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4e769c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4e769c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4e769c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4e769c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4e769c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4e769c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4e769c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4e769c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4e769c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4e769c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4e769c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4e769c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4e76a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x4e76ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4e73e4, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x4e76ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4e76ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4e76ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4e76ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4e76ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4e76ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4e76ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4e76ac` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4e76ac` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4e76ac` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4e76ac` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4e76ac` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4e76ac` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4e76ac` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4e76ac` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4e76ac` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4e76ac` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4e76ac` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4e76ac` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4e76ac` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4e76ac` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4e76ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4e76ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4e76ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4e76ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4e76b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x4e76b0` | **PTRADD** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4e76b0` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4e76b0` | **INT_ADD** | `(unique, 0x10001146, 8)` | `(unique, 0x1000113e, 8), (const, 0x4, 8)` | Integer addition |
| 98 | `0x4e76b0` | **CAST** | `(unique, 0x1000113e, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 99 | `0x4e76b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001146, 8)` | Type cast without changing bit representation |
| 100 | `0x4e76b8` | **PTRADD** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4e76b8` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4e76b8` | **INT_ADD** | `(unique, 0x10001156, 8)` | `(unique, 0x1000114e, 8), (const, 0x4, 8)` | Integer addition |
| 103 | `0x4e76b8` | **CAST** | `(unique, 0x1000114e, 8)` | `(unique, 0x10000481, 8)` | Type cast without changing bit representation |
| 104 | `0x4e76b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001156, 8)` | Type cast without changing bit representation |
| 105 | `0x4e76bc` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x19, 4)` | Left bit shift |
| 106 | `0x4e76bc` | **INT_AND** | `(unique, 0x28600, 4)` | `(unique, 0x48f00, 4), (const, 0xfc000000, 4)` | Bitwise AND |
| 107 | `0x4e76bc` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000259, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 108 | `0x4e76bc` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 109 | `0x4e76bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x4e76bc` | **INT_AND** | `(unique, 0x10000259, 4)` | `(unique, 0x48f00, 4), (const, 0x1ffffff, 4)` | Bitwise AND |
| 111 | `0x4e76c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 112 | `0x4e76c0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4e76c0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4e76c0` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4e76c0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4e76c0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4e76c0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4e76c0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4e76c0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4e76c0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4e76c0` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4e76c0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4e76c0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4e76c0` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4e76c0` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4e76c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4e76c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4e76c0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4e76c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4e76c0` | **PTRADD** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4e76c0` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000491, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4e76c0` | **INT_ADD** | `(unique, 0x10001166, 8)` | `(unique, 0x1000115e, 8), (const, 0x4, 8)` | Integer addition |
| 133 | `0x4e76c0` | **CAST** | `(unique, 0x1000115e, 8)` | `(unique, 0x10000499, 8)` | Type cast without changing bit representation |
| 134 | `0x4e76c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001166, 8)` | Type cast without changing bit representation |
| 135 | `0x4e76c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 136 | `0x4e76d0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000000, 4)` | Bitwise OR |
| 137 | `0x4e76d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 138 | `0x4e76d4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4e76d4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4e76d4` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4e76d4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4e76d4` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4e76d4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4e76d4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4e76d4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4e76d4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4e76d4` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4e76d4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4e76d4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4e76d4` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4e76d4` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4e76d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4e76d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4e76d4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4e76d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4e76e4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| 157 | `0x4e76e8` | **CBRANCH** | `` | `(ram, 0x4e76f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 158 | `0x4e76ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3260e0, 8)` | Direct function call |
| 159 | `0x4e76ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4e76ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4e76ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4e76ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4e76ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4e76ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4e76ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4e76ec` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4e76ec` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4e76ec` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4e76ec` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4e76ec` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4e76ec` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4e76ec` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4e76ec` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4e76ec` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4e76ec` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4e76ec` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4e76ec` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4e76ec` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4e76ec` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4e76ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4e76ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4e76ec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4e76ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4e76f0` | **CBRANCH** | `` | `(ram, 0x4e77e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 185 | `0x4e76f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 186 | `0x4e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4e76f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4e76f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4e76f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4e76f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4e76f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4e76f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4e76f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4e76f4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4e76f4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4e76f4` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4e76f4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4e76f4` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4e76f4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4e76f4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4e76f4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4e76f4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4e76f4` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4e76f4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4e76f4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4e76f4` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4e76f4` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4e76f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x4e76f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4e76f4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4e76f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4e76f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4e7700` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 237 | `0x4e7704` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 238 | `0x4e7714` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 239 | `0x4e7724` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 240 | `0x4e772c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fff, 4)` | Bitwise AND |
| 241 | `0x4e7730` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 242 | `0x4e7734` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x4e7734` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 244 | `0x4e7738` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3a48f5c3, 4)` | Floating-point multiplication |
| 245 | `0x4e773c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x64, 4)` | Integer addition |
| 246 | `0x4e7740` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 247 | `0x4e7740` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4e7740` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4e7740` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4e7740` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4e7740` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4e7740` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4e7740` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4e7740` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4e7740` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4e7740` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4e7740` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4e7740` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4e7740` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4e7740` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4e7740` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4e7740` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4e7740` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4e7740` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4e7740` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4e7740` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4e7740` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4e7740` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4e7740` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4e7740` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4e7740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4e7754` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x4e7754` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4e7754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4e7760` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fd9999a, 4)` | Floating-point addition |
| 276 | `0x4e7764` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 277 | `0x4e776c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 278 | `0x4e7774` | **INT_SUB** | `(unique, 0x22f00, 4)` | `(unique, 0x1000018b, 4), (const, 0x2b, 4)` | Integer subtraction |
| 279 | `0x4e7774` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 280 | `0x4e7774` | **SUBPIECE** | `(unique, 0x1000018b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x4e7778` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4e7778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4e777c` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0xfffffffd, 8)` | Bitwise AND |
| 284 | `0x4e7780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4e7784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x4e7788` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x4e7788` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001010, 8), (unique, 0x10001018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4e7788` | **COPY** | `(unique, 0x10001010, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 289 | `0x4e7788` | **COPY** | `(unique, 0x10001018, 8)` | `(unique, 0x1000118e, 8)` | Direct copy/assignment of a value |
| 290 | `0x4e7788` | **CAST** | `(unique, 0x1000118e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 291 | `0x4e7790` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 292 | `0x4e7798` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x406ccccd, 4)` | Floating-point multiplication |
| 293 | `0x4e77dc` | **CALL** | `` | `(ram, 0x32ba80, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 294 | `0x4e77dc` | **SUBPIECE** | `(register, 0x4010, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x4e77dc` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x4e77dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4e77dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4e77dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4e77dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4e77dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4e77dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4e77dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4e77dc` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4e77dc` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4e77dc` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4e77dc` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4e77dc` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4e77dc` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4e77dc` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4e77dc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4e77dc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4e77dc` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4e77dc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4e77dc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4e77dc` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4e77dc` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4e77dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4e77dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4e77dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4e77dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4e77dc` | **PTRSUB** | `(unique, 0x10001196, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 322 | `0x4e77e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 323 | `0x4e77e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4e77e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4e77e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4e77e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4e77e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4e77e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4e77e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4e77e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4e77e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000e50, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 349 | `0x4e77e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 350 | `0x4e77e4` | **INT_NOTEQUAL** | `(unique, 0x10000e54, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 351 | `0x4e77e4` | **CBRANCH** | `` | `(ram, 0x4e7e68, 1), (unique, 0x10000e54, 1)` | Conditional branch based on boolean condition |
| 352 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e50, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e55, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e59, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e5d, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e61, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e65, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e69, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e6d, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e71, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e73, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e75, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e77, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e79, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e7b, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e7d, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e7f, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e81, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e83, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e85, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e87, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e89, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e8b, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e8d, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e95, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e96, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x4e77e4` | **MULTIEQUAL** | `(unique, 0x10000e97, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4e77e8` | **PTRADD** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x4e77e8` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004e1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4e77e8` | **INT_ADD** | `(unique, 0x100011a6, 8)` | `(unique, 0x1000119e, 8), (const, 0x4, 8)` | Integer addition |
| 381 | `0x4e77e8` | **CAST** | `(unique, 0x1000119e, 8)` | `(unique, 0x100004e9, 8)` | Type cast without changing bit representation |
| 382 | `0x4e77e8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100011a6, 8)` | Type cast without changing bit representation |
| 383 | `0x4e77ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 384 | `0x4e77ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4e77f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 386 | `0x4e77f8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 387 | `0x4e77f8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e71, 2)` | Zero-extend integer to a larger bit-width |
| 388 | `0x4e77fc` | **CBRANCH** | `` | `(ram, 0x4e7820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x4e77fc` | **COPY** | `(unique, 0x1000112e, 4)` | `(unique, 0x10000e5d, 4)` | Direct copy/assignment of a value |
| 390 | `0x4e77fc` | **COPY** | `(unique, 0x10001132, 4)` | `(unique, 0x10000e61, 4)` | Direct copy/assignment of a value |
| 391 | `0x4e7800` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x2f, 8)` | Direct copy/assignment of a value |
| 392 | `0x4e7804` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000f54, 4), (const, 0xc, 4)` | Bitwise AND |
| 393 | `0x4e7808` | **INT_EQUAL** | `(unique, 0x10000f53, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 394 | `0x4e7808` | **CBRANCH** | `` | `(ram, 0x4e788c, 1), (unique, 0x10000f53, 1)` | Conditional branch based on boolean condition |
| 395 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f05, 4)` | `(unique, 0x10000e55, 4), (unique, 0x10000e55, 4), (unique, 0x10000e55...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f09, 4)` | `(unique, 0x10000e59, 4), (unique, 0x10000e59, 4), (unique, 0x10000e59...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f0d, 4)` | `(unique, 0x1000112e, 4), (unique, 0x1000112e, 4), (unique, 0x1000112e...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f11, 4)` | `(unique, 0x10001132, 4), (unique, 0x10001132, 4), (unique, 0x10001132...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f15, 4)` | `(unique, 0x10000e65, 4), (unique, 0x10000e65, 4), (unique, 0x10000e65...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f19, 4)` | `(unique, 0x10000e69, 4), (unique, 0x10000e69, 4), (unique, 0x10000e69...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f1d, 4)` | `(unique, 0x10000e6d, 4), (unique, 0x10000e6d, 4), (unique, 0x10000e6d...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f21, 2)` | `(unique, 0x10000e71, 2), (unique, 0x10000e71, 2), (unique, 0x10000e71...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f23, 2)` | `(unique, 0x10000e73, 2), (unique, 0x10000e73, 2), (unique, 0x10000e73...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f25, 2)` | `(unique, 0x10000e75, 2), (unique, 0x10000e75, 2), (unique, 0x10000e75...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f27, 2)` | `(unique, 0x10000e77, 2), (unique, 0x10000e77, 2), (unique, 0x10000e77...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f29, 2)` | `(unique, 0x10000e79, 2), (unique, 0x10000e79, 2), (unique, 0x10000e79...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f2b, 2)` | `(unique, 0x10000e7b, 2), (unique, 0x10000e7b, 2), (unique, 0x10000e7b...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f2d, 2)` | `(unique, 0x10000e7d, 2), (unique, 0x10000e7d, 2), (unique, 0x10000e7d...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f2f, 2)` | `(unique, 0x10000e7f, 2), (unique, 0x10000e7f, 2), (unique, 0x10000e7f...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f31, 2)` | `(unique, 0x10000e81, 2), (unique, 0x10000e81, 2), (unique, 0x10000e81...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f33, 2)` | `(unique, 0x10000e83, 2), (unique, 0x10000e83, 2), (unique, 0x10000e83...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f35, 2)` | `(unique, 0x10000e85, 2), (unique, 0x10000e85, 2), (unique, 0x10000e85...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f37, 2)` | `(unique, 0x10000e87, 2), (unique, 0x10000e87, 2), (unique, 0x10000e87...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f39, 2)` | `(unique, 0x10000e89, 2), (unique, 0x10000e89, 2), (unique, 0x10000e89...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f3b, 2)` | `(unique, 0x10000e8b, 2), (unique, 0x10000e8b, 2), (unique, 0x10000e8b...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f3d, 8)` | `(unique, 0x10000e8d, 8), (unique, 0x10000e8d, 8), (unique, 0x10000e8d...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f45, 1)` | `(unique, 0x10000e95, 1), (unique, 0x10000e95, 1), (unique, 0x10000e95...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f46, 1)` | `(unique, 0x10000e96, 1), (unique, 0x10000e96, 1), (unique, 0x10000e96...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f47, 4)` | `(unique, 0x10000e97, 4), (unique, 0x10000e97, 4), (unique, 0x10000e97...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f4b, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4e7808` | **MULTIEQUAL** | `(unique, 0x10000f54, 4)` | `(unique, 0x10000e50, 4), (unique, 0x10000e50, 4), (unique, 0x10000e50...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4e780c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 423 | `0x4e780c` | **PTRADD** | `(unique, 0x10000501, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x4e780c` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000501, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4e780c` | **INT_ADD** | `(unique, 0x100011b6, 8)` | `(unique, 0x100011ae, 8), (const, 0x1, 8)` | Integer addition |
| 426 | `0x4e780c` | **CAST** | `(unique, 0x100011ae, 8)` | `(unique, 0x10000509, 8)` | Type cast without changing bit representation |
| 427 | `0x4e780c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100011b6, 8)` | Type cast without changing bit representation |
| 428 | `0x4e7810` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 429 | `0x4e7810` | **CBRANCH** | `` | `(ram, 0x4e788c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 430 | `0x4e7814` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 431 | `0x4e7814` | **PTRADD** | `(unique, 0x10000519, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x4e7814` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000519, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4e7814` | **INT_ADD** | `(unique, 0x100011c6, 8)` | `(unique, 0x100011be, 8), (const, 0x2, 8)` | Integer addition |
| 434 | `0x4e7814` | **CAST** | `(unique, 0x100011be, 8)` | `(unique, 0x10000521, 8)` | Type cast without changing bit representation |
| 435 | `0x4e7814` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100011c6, 8)` | Type cast without changing bit representation |
| 436 | `0x4e7818` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 437 | `0x4e7818` | **CBRANCH** | `` | `(ram, 0x4e788c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 438 | `0x4e7818` | **COPY** | `(unique, 0x100010e6, 4)` | `(unique, 0x10000f0d, 4)` | Direct copy/assignment of a value |
| 439 | `0x4e7818` | **COPY** | `(unique, 0x100010fe, 4)` | `(unique, 0x10000f11, 4)` | Direct copy/assignment of a value |
| 440 | `0x4e782c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 441 | `0x4e782c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e73, 2)` | Zero-extend integer to a larger bit-width |
| 442 | `0x4e7830` | **CBRANCH** | `` | `(ram, 0x4e7844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x4e7834` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 444 | `0x4e7850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 445 | `0x4e7850` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 446 | `0x4e7850` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e7b, 2)` | Zero-extend integer to a larger bit-width |
| 447 | `0x4e7854` | **CBRANCH** | `` | `(ram, 0x4e7880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 448 | `0x4e7864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 449 | `0x4e7864` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e75, 2)` | Zero-extend integer to a larger bit-width |
| 450 | `0x4e7868` | **CBRANCH** | `` | `(ram, 0x4e7880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 451 | `0x4e7878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 452 | `0x4e7878` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e7d, 2)` | Zero-extend integer to a larger bit-width |
| 453 | `0x4e787c` | **CBRANCH** | `` | `(ram, 0x4e7bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 454 | `0x4e7880` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 455 | `0x4e7898` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x4e7898` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4e7898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000531, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4e78a4` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4e78a4` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4e78a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000549, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4e78a8` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4e78a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000561, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4e78b0` | **INT_ADD** | `(unique, 0x100011d6, 8)` | `(unique, 0x100011ce, 8), (const, 0x30, 8)` | Integer addition |
| 464 | `0x4e78b0` | **CAST** | `(unique, 0x100011ce, 8)` | `(unique, 0x10000f3d, 8)` | Type cast without changing bit representation |
| 465 | `0x4e78b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100011d6, 8)` | Type cast without changing bit representation |
| 466 | `0x4e78b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000f3d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 467 | `0x4e78b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4e78bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x4e78bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001020, 8), (unique, 0x10001028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x4e78bc` | **COPY** | `(unique, 0x10001020, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 471 | `0x4e78bc` | **COPY** | `(unique, 0x10001028, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 472 | `0x4e78c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 473 | `0x4e78c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x4e78c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001000, 8), (unique, 0x10001008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x4e78c4` | **COPY** | `(unique, 0x10001000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 476 | `0x4e78c4` | **COPY** | `(unique, 0x10001008, 8)` | `(unique, 0x100011de, 8)` | Direct copy/assignment of a value |
| 477 | `0x4e78c4` | **CAST** | `(unique, 0x100011de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 478 | `0x4e78cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xf, 2), (unique, 0x10000f3b, 2)` | Unsigned integer less-than (<) |
| 479 | `0x4e78cc` | **CBRANCH** | `` | `(ram, 0x4e7c70, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 480 | `0x4e78cc` | **COPY** | `(unique, 0x100010d6, 4)` | `(unique, 0x10000f0d, 4)` | Direct copy/assignment of a value |
| 481 | `0x4e78cc` | **COPY** | `(unique, 0x100010ee, 4)` | `(unique, 0x10000f11, 4)` | Direct copy/assignment of a value |
| 482 | `0x4e78d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000edb, 8)` | Load value from memory address |
| 483 | `0x4e78d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 484 | `0x4e78d0` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4e78d0` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4e78d0` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000cc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4e78d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cd0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4e78d0` | **PTRSUB** | `(unique, 0x10000ea2, 8)` | `(unique, 0x10000cb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4e78d0` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(unique, 0x10000ea2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4e78d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eaa, 8)` | Load value from memory address |
| 491 | `0x4e78d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 492 | `0x4e78d4` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4e78d4` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4e78d4` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4e78d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x4e78d4` | **PTRSUB** | `(unique, 0x10000ce8, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4e78d4` | **PTRSUB** | `(unique, 0x10000eaa, 8)` | `(unique, 0x10000ce8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4e78d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 499 | `0x4e78dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 500 | `0x4e78e0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 501 | `0x4e78e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 502 | `0x4e78e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 503 | `0x4e78e8` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 504 | `0x4e78f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41600000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 505 | `0x4e78f4` | **CBRANCH** | `` | `(ram, 0x4e7c70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 506 | `0x4e78f4` | **COPY** | `(unique, 0x100010da, 4)` | `(unique, 0x10000f0d, 4)` | Direct copy/assignment of a value |
| 507 | `0x4e78f4` | **COPY** | `(unique, 0x100010f2, 4)` | `(unique, 0x10000f11, 4)` | Direct copy/assignment of a value |
| 508 | `0x4e7900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 509 | `0x4e7900` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4e7900` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100005c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x4e7900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4e7908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4e790c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4e7910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4e7914` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 516 | `0x4e7918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4e7928` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 518 | `0x4e7928` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000f05, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4e7928` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000f09, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4e7928` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4e7928` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4e7928` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4e7928` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000f19, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4e7928` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000f1d, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4e7928` | **INDIRECT** | `(ram, 0x986224, 2)` | `(unique, 0x10000f21, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4e7928` | **INDIRECT** | `(ram, 0x986226, 2)` | `(unique, 0x10000f23, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4e7928` | **INDIRECT** | `(ram, 0x986228, 2)` | `(unique, 0x10000f25, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4e7928` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(unique, 0x10000f27, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4e7928` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(unique, 0x10000f29, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4e7928` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(unique, 0x10000f2b, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4e7928` | **INDIRECT** | `(ram, 0x986230, 2)` | `(unique, 0x10000f2d, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4e7928` | **INDIRECT** | `(ram, 0x986232, 2)` | `(unique, 0x10000f2f, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4e7928` | **INDIRECT** | `(ram, 0x986236, 2)` | `(unique, 0x10000f31, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4e7928` | **INDIRECT** | `(ram, 0x986238, 2)` | `(unique, 0x10000f33, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4e7928` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(unique, 0x10000f35, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4e7928` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(unique, 0x10000f37, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4e7928` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(unique, 0x10000f39, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4e7928` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(unique, 0x10000f3b, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4e7928` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000f3d, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4e7928` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000f45, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4e7928` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000f46, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4e7928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000f47, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4e792c` | **CBRANCH** | `` | `(ram, 0x4e7c70, 1), (unique, 0x10000f03, 1)` | Conditional branch based on boolean condition |
| 544 | `0x4e792c` | **BOOL_NEGATE** | `(unique, 0x10000f03, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 545 | `0x4e792c` | **COPY** | `(unique, 0x100010de, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 546 | `0x4e792c` | **COPY** | `(unique, 0x100010f6, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 547 | `0x4e7938` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xa97468, 2)` | Zero-extend integer to a larger bit-width |
| 548 | `0x4e7944` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x4e7944` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100002b9, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x4e794c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf0, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 551 | `0x4e794c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 552 | `0x4e794c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4e794c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4e794c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4e794c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4e794c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4e794c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4e794c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4e794c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4e794c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4e794c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4e794c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4e794c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4e794c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4e794c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4e794c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4e794c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4e794c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4e794c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4e794c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4e794c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4e794c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4e794c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4e794c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4e794c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4e794c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4e794c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4e794c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4e794c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4e794c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4e794c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4e794c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4e794c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4e794c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4e794c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4e794c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4e794c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4e794c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x4e794c` | **PTRADD** | `(unique, 0x10000af9, 8)` | `(unique, 0x100002c1, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x4e794c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000af9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x4e794c` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4e7958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff7c, 4)` | Store value to memory address |
| 593 | `0x4e7958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 594 | `0x4e7958` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4e7958` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4e7958` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4e7958` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4e7958` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4e7958` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4e7958` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4e7958` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4e7958` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4e7958` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4e7958` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4e7958` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4e7958` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4e7958` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4e7958` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4e7958` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4e7958` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4e7958` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4e7958` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4e7958` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4e7958` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4e7958` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4e7958` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4e7958` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4e7958` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4e7958` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4e7958` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4e7958` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4e7958` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4e7958` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4e7958` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4e7958` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4e7958` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4e7958` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4e7958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4e7958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4e7958` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4e7958` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4e7958` | **PTRADD** | `(unique, 0x10000b09, 8)` | `(unique, 0x100002e1, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x4e7958` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b09, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4e7958` | **PTRADD** | `(unique, 0x10000b19, 8)` | `(unique, 0x100002f1, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x4e7958` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000b19, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x4e795c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 637 | `0x4e795c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x4e7964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 639 | `0x4e7964` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 640 | `0x4e7964` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986226, 2)` | Zero-extend integer to a larger bit-width |
| 641 | `0x4e7968` | **CBRANCH** | `` | `(ram, 0x4e7974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 642 | `0x4e796c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 643 | `0x4e7970` | **BRANCH** | `` | `(ram, 0x4e798c, 1)` | Unconditional jump to target address |
| 644 | `0x4e7980` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 645 | `0x4e7980` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98622a, 2)` | Zero-extend integer to a larger bit-width |
| 646 | `0x4e7984` | **CBRANCH** | `` | `(ram, 0x4e7b10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 647 | `0x4e7988` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| 648 | `0x4e798c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xa97468, 2)` | Zero-extend integer to a larger bit-width |
| 649 | `0x4e798c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x48f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4e798c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4e798c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4e798c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4e798c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4e798c` | **COPY** | `(unique, 0x10000ffe, 2)` | `(ram, 0xa97468, 2)` | Direct copy/assignment of a value |
| 672 | `0x4e79a0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 673 | `0x4e79a0` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x4e79a0` | **PTRADD** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000331, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x4e79a0` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10000b29, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x4e79ac` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(const, 0x0, 8), (const, 0x840bf0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4e79ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002a1, 8), (unique, 0x10000f4b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x4e79b4` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x4e79b4` | **PTRSUB** | `(unique, 0x10000f64, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4e79b4` | **LOAD** | `(unique, 0x10000f6c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f5c, 8)` | Load value from memory address |
| 681 | `0x4e79b4` | **LOAD** | `(unique, 0x10000f6d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f64, 8)` | Load value from memory address |
| 682 | `0x4e79b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 683 | `0x4e79b8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4e79b8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4e79b8` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4e79b8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4e79b8` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4e79b8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4e79b8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4e79b8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4e79b8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4e79b8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4e79b8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4e79b8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4e79b8` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4e79b8` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4e79b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4e79b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4e79b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4e79b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4e79b8` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x4e79b8` | **PTRADD** | `(unique, 0x10000b39, 8)` | `(unique, 0x100002d1, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x4e79b8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x4e79bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 705 | `0x4e79bc` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(const, 0x0, 8), (const, 0x840bf0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x4e79bc` | **PTRADD** | `(unique, 0x10000b49, 8)` | `(unique, 0x100002a9, 8), (unique, 0x10000f4b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x4e79bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b49, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x4e79c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xc1600000, 4)` | Floating-point division |
| 709 | `0x4e79c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 710 | `0x4e79c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x437f0000, 4)` | Floating-point addition |
| 711 | `0x4e79c8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 712 | `0x4e79cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6e, 8), (unique, 0x10000f6c, 1)` | Store value to memory address |
| 713 | `0x4e79cc` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4e79cc` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4e79cc` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4e79cc` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4e79cc` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4e79cc` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4e79cc` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4e79cc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4e79cc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4e79cc` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4e79cc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4e79cc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4e79cc` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4e79cc` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4e79cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4e79cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4e79cc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4e79cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4e79cc` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x4e79cc` | **PTRADD** | `(unique, 0x10000b59, 8)` | `(unique, 0x10000301, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x4e79cc` | **PTRSUB** | `(unique, 0x10000f6e, 8)` | `(unique, 0x10000b59, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x4e79cc` | **PTRSUB** | `(unique, 0x10000f76, 8)` | `(unique, 0x10000b59, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x4e79cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f76, 8), (unique, 0x10000f6d, 1)` | Store value to memory address |
| 736 | `0x4e79d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 737 | `0x4e79d0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4e79d0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4e79d0` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4e79d0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4e79d0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4e79d0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4e79d0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4e79d0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4e79d0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4e79d0` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4e79d0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4e79d0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4e79d0` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4e79d0` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4e79d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4e79d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4e79d0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4e79d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4e79d0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x4e79d0` | **PTRADD** | `(unique, 0x10000b69, 8)` | `(unique, 0x10000311, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x4e79d0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b69, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x4e79d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 759 | `0x4e79d4` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 760 | `0x4e79d4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4e79d4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4e79d4` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4e79d4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4e79d4` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4e79d4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4e79d4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4e79d4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4e79d4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4e79d4` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4e79d4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4e79d4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4e79d4` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4e79d4` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4e79d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4e79d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4e79d4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4e79d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4e79d4` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x4e79d4` | **PTRADD** | `(unique, 0x10000b79, 8)` | `(unique, 0x10000321, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x4e79d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b79, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x4e79d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 782 | `0x4e79dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x49f00, 1), (const, 0xfe, 1)` | Bitwise AND |
| 783 | `0x4e79e0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Bitwise OR |
| 784 | `0x4e79e4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise AND |
| 785 | `0x4e79e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 786 | `0x4e79e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 787 | `0x4e79e8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100010c0, 1), (unique, 0x100010c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4e79e8` | **COPY** | `(unique, 0x100010c0, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 789 | `0x4e79e8` | **COPY** | `(unique, 0x100010c1, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 790 | `0x4e79ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 791 | `0x4e79ec` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4e79ec` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4e79ec` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4e79ec` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4e79ec` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4e79ec` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4e79ec` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4e79ec` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4e79ec` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4e79ec` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4e79ec` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4e79ec` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4e79ec` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4e79ec` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4e79ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4e79ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4e79ec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4e79ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4e79f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 810 | `0x4e79f0` | **PTRADD** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x4e79f0` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x10000669, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x4e79f0` | **INT_ADD** | `(unique, 0x100011f2, 8)` | `(unique, 0x100011ea, 8), (const, 0x1, 8)` | Integer addition |
| 813 | `0x4e79f0` | **CAST** | `(unique, 0x100011ea, 8)` | `(unique, 0x10000671, 8)` | Type cast without changing bit representation |
| 814 | `0x4e79f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100011f2, 8)` | Type cast without changing bit representation |
| 815 | `0x4e79f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 816 | `0x4e79f8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4e79f8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4e79f8` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4e79f8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4e79f8` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4e79f8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4e79f8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4e79f8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4e79f8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4e79f8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4e79f8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4e79f8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4e79f8` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4e79f8` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4e79f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4e79f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4e79f8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4e79f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4e79f8` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x4e79f8` | **PTRADD** | `(unique, 0x10000b89, 8)` | `(unique, 0x10000371, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x4e79f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b89, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x4e79fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 838 | `0x4e79fc` | **PTRADD** | `(unique, 0x10000689, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x4e79fc` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000689, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x4e79fc` | **INT_ADD** | `(unique, 0x10001202, 8)` | `(unique, 0x100011fa, 8), (const, 0x2, 8)` | Integer addition |
| 841 | `0x4e79fc` | **CAST** | `(unique, 0x100011fa, 8)` | `(unique, 0x10000691, 8)` | Type cast without changing bit representation |
| 842 | `0x4e79fc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001202, 8)` | Type cast without changing bit representation |
| 843 | `0x4e7a04` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 844 | `0x4e7a04` | **INT_MULT** | `(unique, 0x10000261, 4)` | `(register, 0x4058, 4), (const, 0x5, 4)` | Integer multiplication |
| 845 | `0x4e7a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000261, 4)` | Store value to memory address |
| 846 | `0x4e7a08` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4e7a08` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4e7a08` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4e7a08` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4e7a08` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4e7a08` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4e7a08` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4e7a08` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4e7a08` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4e7a08` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4e7a08` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4e7a08` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4e7a08` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4e7a08` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4e7a08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4e7a08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4e7a08` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4e7a08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4e7a08` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x4e7a08` | **PTRADD** | `(unique, 0x10000b99, 8)` | `(unique, 0x10000381, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 866 | `0x4e7a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b99, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x4e7a0c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 868 | `0x4e7a0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x4e7a14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer equality comparison (==) |
| 870 | `0x4e7a14` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 871 | `0x4e7a14` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(ram, 0x98623a, 2)` | Zero-extend integer to a larger bit-width |
| 872 | `0x4e7a18` | **CBRANCH** | `` | `(ram, 0x4e7a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 873 | `0x4e7a20` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x4e7a24` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 875 | `0x4e7a28` | **COPY** | `(unique, 0x100010b0, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 876 | `0x4e7a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 877 | `0x4e7a2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100010b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x4e7a2c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x4e7a2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x4e7a30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 881 | `0x4e7a30` | **CBRANCH** | `` | `(ram, 0x4e7a40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 882 | `0x4e7a34` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 883 | `0x4e7a34` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x4e7a38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x10001213, 8)` | Integer equality comparison (==) |
| 885 | `0x4e7a38` | **CAST** | `(unique, 0x10001213, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 886 | `0x4e7a3c` | **CBRANCH** | `` | `(ram, 0x4e7a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 887 | `0x4e7a3c` | **COPY** | `(unique, 0x100010a0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 888 | `0x4e7a40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 889 | `0x4e7a48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x4e7a4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x26b, 8)` | Signed integer less-than (<) |
| 891 | `0x4e7a4c` | **CBRANCH** | `` | `(ram, 0x4e7a2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 892 | `0x4e7a4c` | **COPY** | `(unique, 0x100010a8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 893 | `0x4e7a54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 894 | `0x4e7a54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100010a0, 8), (unique, 0x100010a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x4e7a54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x4e7a58` | **INT_RIGHT** | `(unique, 0x10000265, 1)` | `(unique, 0x1000121b, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 897 | `0x4e7a58` | **INT_AND** | `(unique, 0x1000029d, 1)` | `(unique, 0x10000265, 1), (const, 0x7, 1)` | Bitwise AND |
| 898 | `0x4e7a58` | **CAST** | `(unique, 0x1000121b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 899 | `0x4e7a5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000029d, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 900 | `0x4e7a60` | **CBRANCH** | `` | `(ram, 0x4e7b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 901 | `0x4e7a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000029d, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 902 | `0x4e7a68` | **CBRANCH** | `` | `(ram, 0x4e7b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 903 | `0x4e7a6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 904 | `0x4e7a6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4e7a6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4e7a6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4e7a6c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4e7a6c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4e7a6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4e7a6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4e7a6c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4e7a6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4e7a78` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840df5, 8)` | Direct copy/assignment of a value |
| 926 | `0x4e7a7c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840dee, 8)` | Direct copy/assignment of a value |
| 927 | `0x4e7a80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 928 | `0x4e7a84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 929 | `0x4e7a84` | **COPY** | `(unique, 0x10001078, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 930 | `0x4e7a84` | **COPY** | `(unique, 0x10001080, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 931 | `0x4e7a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer equality comparison (==) |
| 932 | `0x4e7a98` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(ram, 0x98623c, 2)` | Zero-extend integer to a larger bit-width |
| 933 | `0x4e7a9c` | **CBRANCH** | `` | `(ram, 0x4e7b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 934 | `0x4e7aa4` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x4e7aa8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 936 | `0x4e7aac` | **COPY** | `(unique, 0x10001098, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 937 | `0x4e7ab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 938 | `0x4e7ab0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x4e7ab0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x4e7ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x4e7ab4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 942 | `0x4e7ab4` | **CBRANCH** | `` | `(ram, 0x4e7ac4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 943 | `0x4e7ab8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 944 | `0x4e7ab8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x4e7abc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x1000120a, 8)` | Integer equality comparison (==) |
| 946 | `0x4e7abc` | **CAST** | `(unique, 0x1000120a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 947 | `0x4e7ac0` | **CBRANCH** | `` | `(ram, 0x4e7ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 948 | `0x4e7ac0` | **COPY** | `(unique, 0x10001088, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 949 | `0x4e7ac4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 950 | `0x4e7acc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x4e7ad0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x26b, 8)` | Signed integer less-than (<) |
| 952 | `0x4e7ad0` | **CBRANCH** | `` | `(ram, 0x4e7ab0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 953 | `0x4e7ad0` | **COPY** | `(unique, 0x10001090, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 954 | `0x4e7ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 955 | `0x4e7ad8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001088, 8), (unique, 0x10001090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x4e7ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x4e7adc` | **INT_RIGHT** | `(unique, 0x10000266, 1)` | `(unique, 0x10001212, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 958 | `0x4e7adc` | **INT_AND** | `(unique, 0x1000029f, 1)` | `(unique, 0x10000266, 1), (const, 0x7, 1)` | Bitwise AND |
| 959 | `0x4e7adc` | **CAST** | `(unique, 0x10001212, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 960 | `0x4e7ae0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000029f, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 961 | `0x4e7ae4` | **CBRANCH** | `` | `(ram, 0x4e7c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 962 | `0x4e7ae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000029f, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 963 | `0x4e7aec` | **CBRANCH** | `` | `(ram, 0x4e7c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 964 | `0x4e7af0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 965 | `0x4e7af0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4e7af0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4e7af0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4e7af0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4e7af0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4e7af0` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4e7af0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4e7af0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4e7af0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4e7af0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4e7af0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4e7af0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4e7af0` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4e7af0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4e7af0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4e7af0` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4e7af0` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4e7af0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4e7af0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4e7af0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4e7af0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4e7afc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840df5, 8)` | Direct copy/assignment of a value |
| 987 | `0x4e7b00` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840dee, 8)` | Direct copy/assignment of a value |
| 988 | `0x4e7b04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 989 | `0x4e7b08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 990 | `0x4e7b08` | **COPY** | `(unique, 0x10001058, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 991 | `0x4e7b08` | **COPY** | `(unique, 0x10001060, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 992 | `0x4e7b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 993 | `0x4e7b14` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 994 | `0x4e7b14` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986224, 2)` | Zero-extend integer to a larger bit-width |
| 995 | `0x4e7b18` | **CBRANCH** | `` | `(ram, 0x4e796c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 996 | `0x4e7b1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 997 | `0x4e7b20` | **CBRANCH** | `` | `(ram, 0x4e7e88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 998 | `0x4e7b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x172, 4)` | Integer equality comparison (==) |
| 999 | `0x4e7b28` | **CBRANCH** | `` | `(ram, 0x4e7988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x4e7b34` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100011e6, 4)` | Sign-extend integer to a larger bit-width |
| 1001 | `0x4e7b34` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1002 | `0x4e7b34` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x4e7b34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003c1, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x4e7b34` | **CAST** | `(unique, 0x100011e6, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1005 | `0x4e7b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d38, 8)` | Load value from memory address |
| 1006 | `0x4e7b38` | **PTRSUB** | `(unique, 0x10000d38, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x4e7b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1008 | `0x4e7b40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x4e7b44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 1010 | `0x4e7b44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4e7b44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4e7b44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4e7b44` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4e7b44` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4e7b44` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4e7b44` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4e7b44` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4e7b44` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4e7b44` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4e7b44` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4e7b44` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4e7b44` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4e7b44` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4e7b44` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4e7b44` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4e7b44` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4e7b44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4e7b44` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4e7b44` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4e7b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4e7b48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 1032 | `0x4e7b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1033 | `0x4e7b50` | **CBRANCH** | `` | `(ram, 0x4e7e88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x4e7b54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1035 | `0x4e7b54` | **PTRADD** | `(unique, 0x10000d40, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x4e7b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x4e7b58` | **BRANCH** | `` | `(ram, 0x4e798c, 1)` | Unconditional jump to target address |
| 1038 | `0x4e7b68` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x3b200, 1), (const, 0xfd, 1)` | Bitwise AND |
| 1039 | `0x4e7b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1040 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4e7b6c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4e7b6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4e7b6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4e7b6c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4e7b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4e7b6c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x4e7b6c` | **PTRADD** | `(unique, 0x10000ba9, 8)` | `(unique, 0x10000391, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1059 | `0x4e7b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ba9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x4e7b70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 1061 | `0x4e7b70` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4e7b70` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4e7b70` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4e7b70` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4e7b70` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4e7b70` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4e7b70` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4e7b70` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4e7b70` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4e7b70` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4e7b70` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4e7b70` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4e7b70` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4e7b70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4e7b70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4e7b70` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4e7b70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4e7b74` | **BRANCH** | `` | `(ram, 0x4e7c68, 1)` | Unconditional jump to target address |
| 1079 | `0x4e7b7c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x840dfd, 8)` | Direct copy/assignment of a value |
| 1080 | `0x4e7b80` | **BRANCH** | `` | `(ram, 0x4e7b8c, 1)` | Unconditional jump to target address |
| 1081 | `0x4e7b80` | **COPY** | `(unique, 0x10001070, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1082 | `0x4e7b88` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840e04, 8)` | Direct copy/assignment of a value |
| 1083 | `0x4e7b88` | **COPY** | `(unique, 0x10001068, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1084 | `0x4e7b8c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10001068, 8), (unique, 0x10001070, 8), (unique, 0x10001078...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x4e7b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x4e7b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x4e7b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x4e7b8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x4e7b94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003f1, 8), (register, 0x4008, 8)` | Direct function call |
| 1107 | `0x4e7b94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4e7b94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4e7b94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4e7b94` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4e7b94` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4e7b94` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4e7b94` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4e7b94` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4e7b94` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4e7b94` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4e7b94` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4e7b94` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4e7b94` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4e7b94` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4e7b94` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4e7b94` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4e7b94` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4e7b94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4e7b94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4e7b94` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4e7b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4e7b94` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x4e7b98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xa97468, 2)` | Zero-extend integer to a larger bit-width |
| 1130 | `0x4e7ba8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1131 | `0x4e7ba8` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x4e7ba8` | **PTRADD** | `(unique, 0x10000bb9, 8)` | `(unique, 0x10000341, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x4e7ba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bb9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x4e7bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1135 | `0x4e7bac` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4e7bac` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4e7bac` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4e7bac` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4e7bac` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4e7bac` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4e7bac` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4e7bac` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4e7bac` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4e7bac` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4e7bac` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4e7bac` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4e7bac` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4e7bac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4e7bac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4e7bac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4e7bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4e7bac` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x4e7bac` | **PTRADD** | `(unique, 0x10000bc9, 8)` | `(unique, 0x100003a1, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1154 | `0x4e7bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bc9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x4e7bb0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 1156 | `0x4e7bb4` | **BRANCH** | `` | `(ram, 0x4e7c64, 1)` | Unconditional jump to target address |
| 1157 | `0x4e7bb4` | **COPY** | `(unique, 0x100010d2, 2)` | `(ram, 0xa97468, 2)` | Direct copy/assignment of a value |
| 1158 | `0x4e7bc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 1159 | `0x4e7bc4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e77, 2)` | Zero-extend integer to a larger bit-width |
| 1160 | `0x4e7bc8` | **CBRANCH** | `` | `(ram, 0x4e7800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x4e7bd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 1162 | `0x4e7bd8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1163 | `0x4e7bd8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e79, 2)` | Zero-extend integer to a larger bit-width |
| 1164 | `0x4e7bdc` | **CBRANCH** | `` | `(ram, 0x4e7800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1165 | `0x4e7bec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 1166 | `0x4e7bec` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e85, 2)` | Zero-extend integer to a larger bit-width |
| 1167 | `0x4e7bf0` | **CBRANCH** | `` | `(ram, 0x4e7880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1168 | `0x4e7c00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 1169 | `0x4e7c00` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e87, 2)` | Zero-extend integer to a larger bit-width |
| 1170 | `0x4e7c04` | **CBRANCH** | `` | `(ram, 0x4e7800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1171 | `0x4e7c14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 1172 | `0x4e7c14` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e81, 2)` | Zero-extend integer to a larger bit-width |
| 1173 | `0x4e7c18` | **CBRANCH** | `` | `(ram, 0x4e7e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x4e7c1c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x35, 8)` | Direct copy/assignment of a value |
| 1175 | `0x4e7c30` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x840dfd, 8)` | Direct copy/assignment of a value |
| 1176 | `0x4e7c34` | **BRANCH** | `` | `(ram, 0x4e7c40, 1)` | Unconditional jump to target address |
| 1177 | `0x4e7c34` | **COPY** | `(unique, 0x10001050, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1178 | `0x4e7c3c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840e04, 8)` | Direct copy/assignment of a value |
| 1179 | `0x4e7c3c` | **COPY** | `(unique, 0x10001048, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1180 | `0x4e7c40` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10001048, 8), (unique, 0x10001050, 8), (unique, 0x10001058...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x4e7c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x4e7c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x4e7c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x4e7c40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x4e7c48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003f9, 8), (register, 0x4008, 8)` | Direct function call |
| 1203 | `0x4e7c48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4e7c48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4e7c48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4e7c48` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4e7c48` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4e7c48` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x4e7c48` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x4e7c48` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x4e7c48` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x4e7c48` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x4e7c48` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x4e7c48` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4e7c48` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4e7c48` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4e7c48` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4e7c48` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4e7c48` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4e7c48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4e7c48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4e7c48` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4e7c48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4e7c48` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x4e7c4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xa97468, 2)` | Zero-extend integer to a larger bit-width |
| 1226 | `0x4e7c58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1227 | `0x4e7c58` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x4e7c58` | **PTRADD** | `(unique, 0x10000bd9, 8)` | `(unique, 0x10000351, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1229 | `0x4e7c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bd9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x4e7c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1231 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4e7c5c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4e7c5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4e7c5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4e7c5c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4e7c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4e7c5c` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x4e7c5c` | **PTRADD** | `(unique, 0x10000be9, 8)` | `(unique, 0x100003b1, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x4e7c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000be9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x4e7c60` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 1252 | `0x4e7c60` | **COPY** | `(unique, 0x100010d4, 2)` | `(ram, 0xa97468, 2)` | Direct copy/assignment of a value |
| 1253 | `0x4e7c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 1254 | `0x4e7c64` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x24900, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x4e7c64` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100010d2, 2), (unique, 0x100010d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x4e7c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x4e7c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x4e7c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x4e7c64` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x4e7c64` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x4e7c64` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x4e7c64` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x4e7c64` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x4e7c64` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x4e7c64` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x4e7c64` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x4e7c64` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x4e7c64` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x4e7c64` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x4e7c64` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x4e7c64` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x4e7c64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x4e7c64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x4e7c64` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x4e7c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4e7c64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x4e7c64` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x4e7c64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x4e7c64` | **PTRADD** | `(unique, 0x10000d58, 8)` | `(unique, 0x10000361, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x4e7c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d58, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x4e7c68` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 1298 | `0x4e7c68` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x10000ffe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x4e7c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x4e7c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x4e7c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x4e7c68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x4e7c6c` | **COPY** | `(unique, 0x100010e2, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 1320 | `0x4e7c6c` | **COPY** | `(unique, 0x100010fa, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 1321 | `0x4e7c70` | **MULTIEQUAL** | `(unique, 0x100010ea, 4)` | `(unique, 0x100010d6, 4), (unique, 0x100010da, 4), (unique, 0x100010de...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4e7c70` | **MULTIEQUAL** | `(unique, 0x10001102, 4)` | `(unique, 0x100010ee, 4), (unique, 0x100010f2, 4), (unique, 0x100010f6...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x4e7c70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000f15, 4), (unique, 0x10000f15, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(unique, 0x10000f21, 2), (unique, 0x10000f21, 2), (ram, 0x986224, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(unique, 0x10000f23, 2), (unique, 0x10000f23, 2), (ram, 0x986226, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(unique, 0x10000f25, 2), (unique, 0x10000f25, 2), (ram, 0x986228, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(unique, 0x10000f27, 2), (unique, 0x10000f27, 2), (ram, 0x98622a, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(unique, 0x10000f29, 2), (unique, 0x10000f29, 2), (ram, 0x98622c, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(unique, 0x10000f2b, 2), (unique, 0x10000f2b, 2), (ram, 0x98622e, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(unique, 0x10000f2d, 2), (unique, 0x10000f2d, 2), (ram, 0x986230, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(unique, 0x10000f2f, 2), (unique, 0x10000f2f, 2), (ram, 0x986232, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(unique, 0x10000f31, 2), (unique, 0x10000f31, 2), (ram, 0x986236, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(unique, 0x10000f33, 2), (unique, 0x10000f33, 2), (ram, 0x986238, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(unique, 0x10000f35, 2), (unique, 0x10000f35, 2), (ram, 0x98623a, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(unique, 0x10000f37, 2), (unique, 0x10000f37, 2), (ram, 0x98623c, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(unique, 0x10000f39, 2), (unique, 0x10000f39, 2), (ram, 0x98623e, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(unique, 0x10000f3b, 2), (unique, 0x10000f3b, 2), (ram, 0xa97468, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000f3d, 8), (unique, 0x10000f3d, 8), (ram, 0xcba8e8, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000f45, 1), (unique, 0x10000f45, 1), (ram, 0xcba92f, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000f46, 1), (unique, 0x10000f46, 1), (ram, 0xcbbc1a, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4e7c70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000f47, 4), (unique, 0x10000f47, 4), (ram, 0xcdc558, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x4e7c70` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100010ea, 4)` | Direct copy/assignment of a value |
| 1343 | `0x4e7c70` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10001102, 4)` | Direct copy/assignment of a value |
| 1344 | `0x4e7c74` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1345 | `0x4e7c74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1346 | `0x4e7c74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x4e7c7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1348 | `0x4e7c7c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x4e7c7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003c9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x4e7c84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1351 | `0x4e7c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x4e7c88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eba, 8)` | Load value from memory address |
| 1353 | `0x4e7c88` | **PTRSUB** | `(unique, 0x10000d70, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x4e7c88` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x4e7c88` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000d78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x4e7c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d88, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x4e7c88` | **PTRSUB** | `(unique, 0x10000eba, 8)` | `(unique, 0x10000d70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x4e7c8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef5, 8)` | Load value from memory address |
| 1359 | `0x4e7c8c` | **PTRSUB** | `(unique, 0x10000da0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x4e7c8c` | **PTRSUB** | `(unique, 0x10000ec2, 8)` | `(unique, 0x10000da0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x4e7c8c` | **PTRSUB** | `(unique, 0x10000ee3, 8)` | `(unique, 0x10000ec2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x4e7c8c` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000ee3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x4e7c8c` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000eed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x4e7c90` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x4e7c90` | **PTRSUB** | `(unique, 0x10000f7e, 8)` | `(unique, 0x10000da8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x4e7c90` | **PTRSUB** | `(unique, 0x10000f86, 8)` | `(unique, 0x10000f7e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x4e7c90` | **PTRSUB** | `(unique, 0x10000f8e, 8)` | `(unique, 0x10000f86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x4e7c90` | **PTRSUB** | `(unique, 0x10000f96, 8)` | `(unique, 0x10000f8e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x4e7c90` | **PTRSUB** | `(unique, 0x10000f9e, 8)` | `(unique, 0x10000da8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x4e7c90` | **PTRSUB** | `(unique, 0x10000fa6, 8)` | `(unique, 0x10000f9e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x4e7c90` | **PTRSUB** | `(unique, 0x10000fae, 8)` | `(unique, 0x10000fa6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x4e7c90` | **PTRSUB** | `(unique, 0x10000fb6, 8)` | `(unique, 0x10000fae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x4e7c90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f96, 8)` | Load value from memory address |
| 1374 | `0x4e7c90` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb6, 8)` | Load value from memory address |
| 1375 | `0x4e7c94` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x4e7c94` | **PTRSUB** | `(unique, 0x10000fbe, 8)` | `(unique, 0x10000df0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x4e7c94` | **PTRSUB** | `(unique, 0x10000fc6, 8)` | `(unique, 0x10000fbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x4e7c94` | **PTRSUB** | `(unique, 0x10000fce, 8)` | `(unique, 0x10000fc6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x4e7c94` | **PTRSUB** | `(unique, 0x10000fd6, 8)` | `(unique, 0x10000fce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x4e7c94` | **PTRSUB** | `(unique, 0x10000fde, 8)` | `(unique, 0x10000df0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x4e7c94` | **PTRSUB** | `(unique, 0x10000fe6, 8)` | `(unique, 0x10000fde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x4e7c94` | **PTRSUB** | `(unique, 0x10000fee, 8)` | `(unique, 0x10000fe6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x4e7c94` | **PTRSUB** | `(unique, 0x10000ff6, 8)` | `(unique, 0x10000fee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x4e7c94` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fd6, 8)` | Load value from memory address |
| 1385 | `0x4e7c94` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ff6, 8)` | Load value from memory address |
| 1386 | `0x4e7c9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1387 | `0x4e7ca0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 1388 | `0x4e7ca4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000121c, 4), (unique, 0x10001220, 4)` | Floating-point subtraction |
| 1389 | `0x4e7ca4` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10001224, 4), (unique, 0x10001228, 4)` | Floating-point subtraction |
| 1390 | `0x4e7ca4` | **CAST** | `(unique, 0x1000121c, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1391 | `0x4e7ca4` | **CAST** | `(unique, 0x10001220, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1392 | `0x4e7ca4` | **CAST** | `(unique, 0x10001224, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1393 | `0x4e7ca4` | **CAST** | `(unique, 0x10001228, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1394 | `0x4e7cac` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point less-than-or-equal |
| 1395 | `0x4e7cac` | **CBRANCH** | `` | `(ram, 0x4e7cb0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1396 | `0x4e7cac` | **COPY** | `(unique, 0x100010c2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1397 | `0x4e7cac` | **COPY** | `(unique, 0x100010c6, 4)` | `(register, 0x5044, 4)` | Direct copy/assignment of a value |
| 1398 | `0x4e7cb0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1399 | `0x4e7cb0` | **CBRANCH** | `` | `(ram, 0x4e7cb4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1400 | `0x4e7cb0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100010c2, 4), (unique, 0x100010c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x4e7cb0` | **COPY** | `(unique, 0x100010b8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1402 | `0x4e7cb0` | **COPY** | `(unique, 0x100010bc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1403 | `0x4e7cb4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f99999a, 4), (register, 0x5020, 4)` | Floating-point division |
| 1404 | `0x4e7cb4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100010b8, 4), (unique, 0x100010bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x4e7cb8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1406 | `0x4e7cbc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1407 | `0x4e7cc0` | **CBRANCH** | `` | `(ram, 0x4e7cdc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1408 | `0x4e7cd0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1409 | `0x4e7cd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1410 | `0x4e7cd8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1411 | `0x4e7cdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x16a, 2)` | Integer inequality comparison (!=) |
| 1412 | `0x4e7cdc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x4e7cf0` | **CBRANCH** | `` | `(ram, 0x4e7cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1414 | `0x4e7cf0` | **COPY** | `(unique, 0x100010ca, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1415 | `0x4e7cf0` | **COPY** | `(unique, 0x100010ce, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1416 | `0x4e7cf4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100010ca, 4), (unique, 0x100010ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x4e7cf8` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 1418 | `0x4e7cfc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1419 | `0x4e7cfc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1420 | `0x4e7d00` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3b4851ec, 4)` | Floating-point multiplication |
| 1421 | `0x4e7d08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 1422 | `0x4e7d08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4e7d08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4e7d08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4e7d08` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4e7d08` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4e7d08` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4e7d08` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4e7d08` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4e7d08` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4e7d08` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4e7d08` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4e7d08` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4e7d08` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4e7d08` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x4e7d08` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4e7d08` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x4e7d08` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x4e7d08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x4e7d08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x4e7d08` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4e7d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4e7d0c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1444 | `0x4e7d14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 1445 | `0x4e7d14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4e7d14` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4e7d14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4e7d14` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4e7d14` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4e7d14` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4e7d14` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4e7d14` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4e7d14` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4e7d14` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4e7d14` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4e7d14` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4e7d14` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4e7d14` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4e7d14` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4e7d14` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4e7d14` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4e7d14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4e7d14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4e7d14` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4e7d14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4e7d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1467 | `0x4e7d18` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x4e7d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000719, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x4e7d20` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1470 | `0x4e7d20` | **CBRANCH** | `` | `(ram, 0x4e7d3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1471 | `0x4e7d28` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000122c, 8)` | Direct function call |
| 1472 | `0x4e7d28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4e7d28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4e7d28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4e7d28` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4e7d28` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4e7d28` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4e7d28` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4e7d28` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x4e7d28` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x4e7d28` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4e7d28` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4e7d28` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4e7d28` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4e7d28` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4e7d28` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4e7d28` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4e7d28` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4e7d28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4e7d28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4e7d28` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4e7d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4e7d28` | **PTRSUB** | `(unique, 0x1000122c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1494 | `0x4e7d2c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1495 | `0x4e7d2c` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x4e7d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000731, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x4e7d30` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x4e7d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000749, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x4e7d34` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1500 | `0x4e7d34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4e7d34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4e7d34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4e7d34` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4e7d34` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4e7d34` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4e7d34` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4e7d34` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4e7d34` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4e7d34` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4e7d34` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4e7d34` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4e7d34` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4e7d34` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4e7d34` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x4e7d34` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x4e7d34` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x4e7d34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4e7d34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4e7d34` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4e7d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4e7d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1522 | `0x4e7d38` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x4e7d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000761, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x4e7d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000779, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1525 | `0x4e7d3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x4e7d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x4e7d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x4e7d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x4e7d3c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x4e7d3c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x4e7d3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x4e7d3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x4e7d3c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x4e7d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4e7d3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x4e7d3c` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x4e7d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1567 | `0x4e7d40` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x4e7d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000781, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x4e7d44` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1570 | `0x4e7d48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1571 | `0x4e7d48` | **CBRANCH** | `` | `(ram, 0x4e7d64, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1572 | `0x4e7d50` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001234, 8)` | Direct function call |
| 1573 | `0x4e7d50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4e7d50` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4e7d50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4e7d50` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4e7d50` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4e7d50` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4e7d50` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4e7d50` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4e7d50` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4e7d50` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4e7d50` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4e7d50` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4e7d50` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4e7d50` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4e7d50` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4e7d50` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4e7d50` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4e7d50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4e7d50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4e7d50` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4e7d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4e7d50` | **PTRSUB** | `(unique, 0x10001234, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1595 | `0x4e7d54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1596 | `0x4e7d54` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x4e7d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000799, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x4e7d58` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x4e7d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x4e7d5c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1601 | `0x4e7d5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x4e7d5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x4e7d5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4e7d5c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4e7d5c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4e7d5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4e7d5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4e7d5c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4e7d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4e7d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1623 | `0x4e7d60` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x4e7d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x4e7d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 1626 | `0x4e7d64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x4e7d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x4e7d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x4e7d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x4e7d64` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x4e7d64` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x4e7d64` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x4e7d64` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x4e7d64` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x4e7d64` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x4e7d64` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x4e7d64` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x4e7d64` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x4e7d64` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x4e7d64` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x4e7d64` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x4e7d64` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x4e7d64` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x4e7d64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x4e7d64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x4e7d64` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x4e7d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4e7d64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x4e7d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x4e7d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1668 | `0x4e7d68` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x4e7d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x4e7d6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1671 | `0x4e7d6c` | **CBRANCH** | `` | `(ram, 0x4e7d88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1672 | `0x4e7d74` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000123c, 8)` | Direct function call |
| 1673 | `0x4e7d74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4e7d74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x4e7d74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4e7d74` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x4e7d74` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x4e7d74` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x4e7d74` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x4e7d74` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x4e7d74` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x4e7d74` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x4e7d74` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x4e7d74` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x4e7d74` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x4e7d74` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x4e7d74` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x4e7d74` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4e7d74` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x4e7d74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4e7d74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4e7d74` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4e7d74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x4e7d74` | **PTRSUB** | `(unique, 0x1000123c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1695 | `0x4e7d78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1696 | `0x4e7d78` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x4e7d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000801, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x4e7d7c` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x4e7d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000819, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x4e7d80` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1701 | `0x4e7d80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4e7d80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4e7d80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4e7d80` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4e7d80` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4e7d80` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4e7d80` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4e7d80` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4e7d80` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4e7d80` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4e7d80` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x4e7d80` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4e7d80` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4e7d80` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4e7d80` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4e7d80` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4e7d80` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4e7d80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4e7d80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4e7d80` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4e7d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4e7d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1723 | `0x4e7d84` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x4e7d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000831, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x4e7d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1726 | `0x4e7d88` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x4e7d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x4e7d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x4e7d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x4e7d88` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x4e7d88` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x4e7d88` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x4e7d88` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x4e7d88` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x4e7d88` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x4e7d88` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x4e7d88` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x4e7d88` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x4e7d88` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x4e7d88` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x4e7d88` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x4e7d88` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x4e7d88` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x4e7d88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x4e7d88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x4e7d88` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x4e7d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4e7d88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x4e7d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x4e7d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1768 | `0x4e7d8c` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x4e7d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000851, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x4e7d90` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 1771 | `0x4e7d94` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1772 | `0x4e7d94` | **CBRANCH** | `` | `(ram, 0x4e7db0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1773 | `0x4e7d9c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001244, 8)` | Direct function call |
| 1774 | `0x4e7d9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x4e7d9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4e7d9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x4e7d9c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4e7d9c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x4e7d9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4e7d9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4e7d9c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4e7d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4e7d9c` | **PTRSUB** | `(unique, 0x10001244, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1796 | `0x4e7da0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1797 | `0x4e7da0` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x4e7da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000869, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x4e7da4` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x4e7da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000881, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x4e7da8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1802 | `0x4e7da8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4e7da8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4e7da8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x4e7da8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4e7da8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x4e7da8` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4e7da8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x4e7da8` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4e7da8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x4e7da8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4e7da8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x4e7da8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4e7da8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x4e7da8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4e7da8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4e7da8` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4e7da8` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4e7da8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4e7da8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4e7da8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x4e7da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x4e7dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1824 | `0x4e7dac` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x4e7dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000899, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x4e7db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 1827 | `0x4e7db0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x4e7db0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x4e7db0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x4e7db0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x4e7db0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x4e7db0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x4e7db0` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x4e7db0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x4e7db0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x4e7db0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x4e7db0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x4e7db0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x4e7db0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x4e7db0` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x4e7db0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x4e7db0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x4e7db0` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x4e7db0` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x4e7db0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x4e7db0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x4e7db0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x4e7db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4e7db0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x4e7db0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x4e7db4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1869 | `0x4e7db4` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x4e7db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x4e7db8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1872 | `0x4e7db8` | **CBRANCH** | `` | `(ram, 0x4e7dd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1873 | `0x4e7dc0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000124c, 8)` | Direct function call |
| 1874 | `0x4e7dc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4e7dc0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4e7dc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x4e7dc0` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4e7dc0` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x4e7dc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x4e7dc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x4e7dc0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x4e7dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x4e7dc0` | **PTRSUB** | `(unique, 0x1000124c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1896 | `0x4e7dc4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1897 | `0x4e7dc4` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x4e7dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x4e7dc8` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x4e7dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x4e7dcc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1902 | `0x4e7dcc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x4e7dcc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x4e7dcc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x4e7dcc` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4e7dcc` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x4e7dcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4e7dcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x4e7dcc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4e7dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4e7dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1924 | `0x4e7dd0` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x4e7dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000901, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x4e7dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1927 | `0x4e7dd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x4e7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x4e7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x4e7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x4e7dd4` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x4e7dd4` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x4e7dd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x4e7dd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x4e7dd4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x4e7dd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4e7dd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x4e7dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x4e7dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1969 | `0x4e7dd8` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x4e7dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000921, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x4e7ddc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1972 | `0x4e7ddc` | **CBRANCH** | `` | `(ram, 0x4e7df8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1973 | `0x4e7de4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001254, 8)` | Direct function call |
| 1974 | `0x4e7de4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4e7de4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4e7de4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4e7de4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4e7de4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4e7de4` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4e7de4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4e7de4` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4e7de4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4e7de4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4e7de4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4e7de4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4e7de4` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4e7de4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4e7de4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4e7de4` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4e7de4` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x4e7de4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x4e7de4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x4e7de4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x4e7de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x4e7de4` | **PTRSUB** | `(unique, 0x10001254, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1996 | `0x4e7de8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1997 | `0x4e7de8` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x4e7de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000939, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x4e7dec` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2000 | `0x4e7dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000951, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x4e7df0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2002 | `0x4e7df0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4e7df0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4e7df0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4e7df0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4e7df0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4e7df0` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4e7df0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4e7df0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4e7df0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4e7df0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4e7df0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4e7df0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4e7df0` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4e7df0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4e7df0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4e7df0` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4e7df0` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4e7df0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4e7df0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4e7df0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4e7df0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4e7df4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2024 | `0x4e7df4` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x4e7df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000969, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2026 | `0x4e7df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2027 | `0x4e7df8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x4e7df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x4e7df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x4e7df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x4e7df8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x4e7df8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x4e7df8` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x4e7df8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x4e7df8` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x4e7df8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x4e7df8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x4e7df8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x4e7df8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x4e7df8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x4e7df8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x4e7df8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x4e7df8` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x4e7df8` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x4e7df8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x4e7df8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x4e7df8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x4e7df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x4e7df8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x4e7df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x4e7dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2069 | `0x4e7dfc` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x4e7dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000989, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2071 | `0x4e7e00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2072 | `0x4e7e00` | **CBRANCH** | `` | `(ram, 0x4e7e1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2073 | `0x4e7e08` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000125c, 8)` | Direct function call |
| 2074 | `0x4e7e08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x4e7e08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x4e7e08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x4e7e08` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x4e7e08` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x4e7e08` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x4e7e08` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x4e7e08` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x4e7e08` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x4e7e08` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x4e7e08` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x4e7e08` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x4e7e08` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x4e7e08` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x4e7e08` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x4e7e08` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x4e7e08` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x4e7e08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4e7e08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x4e7e08` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x4e7e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x4e7e08` | **PTRSUB** | `(unique, 0x1000125c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2096 | `0x4e7e0c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2097 | `0x4e7e0c` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x4e7e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x4e7e10` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x4e7e10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x4e7e14` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2102 | `0x4e7e14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x4e7e14` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x4e7e14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x4e7e14` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x4e7e14` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x4e7e14` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x4e7e14` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x4e7e14` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x4e7e14` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x4e7e14` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x4e7e14` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x4e7e14` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x4e7e14` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4e7e14` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4e7e14` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4e7e14` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x4e7e14` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x4e7e14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x4e7e14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x4e7e14` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x4e7e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4e7e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2124 | `0x4e7e18` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x4e7e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2126 | `0x4e7e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2127 | `0x4e7e1c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x4e7e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x4e7e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x4e7e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x4e7e1c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x4e7e1c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x4e7e1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x4e7e1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x4e7e1c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x4e7e1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x4e7e1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x4e7e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2168 | `0x4e7e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2169 | `0x4e7e20` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2170 | `0x4e7e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x4e7e24` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2172 | `0x4e7e24` | **CBRANCH** | `` | `(ram, 0x4e7e40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2173 | `0x4e7e2c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001264, 8)` | Direct function call |
| 2174 | `0x4e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x4e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4e7e2c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4e7e2c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4e7e2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4e7e2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4e7e2c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4e7e2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4e7e2c` | **PTRSUB** | `(unique, 0x10001264, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2196 | `0x4e7e30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2197 | `0x4e7e30` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x4e7e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a09, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x4e7e34` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x4e7e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x4e7e38` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2202 | `0x4e7e38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4e7e38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4e7e38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4e7e38` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4e7e38` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4e7e38` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4e7e38` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4e7e38` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4e7e38` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4e7e38` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4e7e38` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4e7e38` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4e7e38` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4e7e38` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4e7e38` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4e7e38` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4e7e38` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4e7e38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4e7e38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4e7e38` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4e7e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4e7e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2224 | `0x4e7e3c` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x4e7e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a39, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x4e7e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2227 | `0x4e7e40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x4e7e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x4e7e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x4e7e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x4e7e40` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x4e7e40` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x4e7e40` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x4e7e40` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x4e7e40` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x4e7e40` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x4e7e40` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x4e7e40` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x4e7e40` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x4e7e40` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x4e7e40` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x4e7e40` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x4e7e40` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x4e7e40` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x4e7e40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x4e7e40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x4e7e40` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x4e7e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4e7e40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x4e7e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x4e7e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2269 | `0x4e7e44` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x4e7e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a59, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x4e7e48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2272 | `0x4e7e48` | **CBRANCH** | `` | `(ram, 0x4e7e64, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2273 | `0x4e7e50` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000126c, 8)` | Direct function call |
| 2274 | `0x4e7e50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4e7e50` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4e7e50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4e7e50` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4e7e50` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4e7e50` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4e7e50` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x4e7e50` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x4e7e50` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x4e7e50` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4e7e50` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x4e7e50` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x4e7e50` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x4e7e50` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4e7e50` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x4e7e50` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x4e7e50` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x4e7e50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x4e7e50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x4e7e50` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x4e7e50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x4e7e50` | **PTRSUB** | `(unique, 0x1000126c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2296 | `0x4e7e54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2297 | `0x4e7e54` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x4e7e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a71, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2299 | `0x4e7e58` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2300 | `0x4e7e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a89, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x4e7e5c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2302 | `0x4e7e5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4e7e5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4e7e5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4e7e5c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4e7e5c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4e7e5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4e7e5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x4e7e5c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4e7e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4e7e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2324 | `0x4e7e60` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x4e7e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x4e7e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 2327 | `0x4e7e64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x4e7e64` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x4e7e64` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x4e7e64` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x4e7e64` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x4e7e64` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x4e7e64` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x4e7e64` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x4e7e64` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x4e7e64` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x4e7e64` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x4e7e64` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x4e7e64` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x4e7e64` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x4e7e64` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x4e7e64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x4e7e64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x4e7e64` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x4e7e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x4e7e64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x4e7e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2365 | `0x4e7e68` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 2366 | `0x4e7e68` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 2367 | `0x4e7e68` | **COPY** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2)` | Direct copy/assignment of a value |
| 2368 | `0x4e7e68` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 2369 | `0x4e7e68` | **COPY** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2)` | Direct copy/assignment of a value |
| 2370 | `0x4e7e68` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 2371 | `0x4e7e68` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 2372 | `0x4e7e68` | **COPY** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2)` | Direct copy/assignment of a value |
| 2373 | `0x4e7e68` | **COPY** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2)` | Direct copy/assignment of a value |
| 2374 | `0x4e7e68` | **COPY** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2)` | Direct copy/assignment of a value |
| 2375 | `0x4e7e68` | **COPY** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2)` | Direct copy/assignment of a value |
| 2376 | `0x4e7e68` | **COPY** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2)` | Direct copy/assignment of a value |
| 2377 | `0x4e7e68` | **COPY** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2)` | Direct copy/assignment of a value |
| 2378 | `0x4e7e68` | **COPY** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2)` | Direct copy/assignment of a value |
| 2379 | `0x4e7e68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2380 | `0x4e7e68` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2381 | `0x4e7e68` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2382 | `0x4e7e68` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2383 | `0x4e7e84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2384 | `0x4e7e84` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 2385 | `0x4e7e84` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 2386 | `0x4e7e84` | **COPY** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2)` | Direct copy/assignment of a value |
| 2387 | `0x4e7e84` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 2388 | `0x4e7e84` | **COPY** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2)` | Direct copy/assignment of a value |
| 2389 | `0x4e7e84` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 2390 | `0x4e7e84` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 2391 | `0x4e7e84` | **COPY** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2)` | Direct copy/assignment of a value |
| 2392 | `0x4e7e84` | **COPY** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2)` | Direct copy/assignment of a value |
| 2393 | `0x4e7e84` | **COPY** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2)` | Direct copy/assignment of a value |
| 2394 | `0x4e7e84` | **COPY** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2)` | Direct copy/assignment of a value |
| 2395 | `0x4e7e84` | **COPY** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2)` | Direct copy/assignment of a value |
| 2396 | `0x4e7e84` | **COPY** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2)` | Direct copy/assignment of a value |
| 2397 | `0x4e7e84` | **COPY** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2)` | Direct copy/assignment of a value |
| 2398 | `0x4e7e84` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2399 | `0x4e7e84` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2400 | `0x4e7e84` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2401 | `0x4e7e84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2402 | `0x4e7e84` | **COPY** | `(ram, 0x986224, 2)` | `(unique, 0x10000e71, 2)` | Direct copy/assignment of a value |
| 2403 | `0x4e7e84` | **COPY** | `(ram, 0x986226, 2)` | `(unique, 0x10000e73, 2)` | Direct copy/assignment of a value |
| 2404 | `0x4e7e84` | **COPY** | `(ram, 0x986228, 2)` | `(unique, 0x10000e75, 2)` | Direct copy/assignment of a value |
| 2405 | `0x4e7e84` | **COPY** | `(ram, 0x98622a, 2)` | `(unique, 0x10000e77, 2)` | Direct copy/assignment of a value |
| 2406 | `0x4e7e84` | **COPY** | `(ram, 0x98622c, 2)` | `(unique, 0x10000e79, 2)` | Direct copy/assignment of a value |
| 2407 | `0x4e7e84` | **COPY** | `(ram, 0x98622e, 2)` | `(unique, 0x10000e7b, 2)` | Direct copy/assignment of a value |
| 2408 | `0x4e7e84` | **COPY** | `(ram, 0x986230, 2)` | `(unique, 0x10000e7d, 2)` | Direct copy/assignment of a value |
| 2409 | `0x4e7e84` | **COPY** | `(ram, 0x986232, 2)` | `(unique, 0x10000e7f, 2)` | Direct copy/assignment of a value |
| 2410 | `0x4e7e84` | **COPY** | `(ram, 0x986236, 2)` | `(unique, 0x10000e81, 2)` | Direct copy/assignment of a value |
| 2411 | `0x4e7e84` | **COPY** | `(ram, 0x986238, 2)` | `(unique, 0x10000e83, 2)` | Direct copy/assignment of a value |
| 2412 | `0x4e7e84` | **COPY** | `(ram, 0x98623a, 2)` | `(unique, 0x10000e85, 2)` | Direct copy/assignment of a value |
| 2413 | `0x4e7e84` | **COPY** | `(ram, 0x98623c, 2)` | `(unique, 0x10000e87, 2)` | Direct copy/assignment of a value |
| 2414 | `0x4e7e84` | **COPY** | `(ram, 0x98623e, 2)` | `(unique, 0x10000e89, 2)` | Direct copy/assignment of a value |
| 2415 | `0x4e7e84` | **COPY** | `(ram, 0xa97468, 2)` | `(unique, 0x10000e8b, 2)` | Direct copy/assignment of a value |
| 2416 | `0x4e7e84` | **COPY** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000e8d, 8)` | Direct copy/assignment of a value |
| 2417 | `0x4e7e84` | **COPY** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000e95, 1)` | Direct copy/assignment of a value |
| 2418 | `0x4e7e84` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000e96, 1)` | Direct copy/assignment of a value |
| 2419 | `0x4e7e84` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000e97, 4)` | Direct copy/assignment of a value |
| 2420 | `0x4e7e84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2421 | `0x4e7e88` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2422 | `0x4e7e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x4e7e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x4e7e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x4e7e88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x4e7e8c` | **BRANCH** | `` | `(ram, 0x4e798c, 1)` | Unconditional jump to target address |
| 2444 | `0x4e7e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 2445 | `0x4e7e9c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e83, 2)` | Zero-extend integer to a larger bit-width |
| 2446 | `0x4e7ea0` | **CBRANCH** | `` | `(ram, 0x4e7880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2447 | `0x4e7eb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 2448 | `0x4e7eb0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000e89, 2)` | Zero-extend integer to a larger bit-width |
| 2449 | `0x4e7eb4` | **CBRANCH** | `` | `(ram, 0x4e7800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2450 | `0x4e7ebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2451 | `0x4e7ec0` | **CBRANCH** | `` | `(ram, 0x4e7f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2452 | `0x4e7ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x172, 4)` | Integer equality comparison (==) |
| 2453 | `0x4e7ec8` | **CBRANCH** | `` | `(ram, 0x4e7ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2454 | `0x4e7ecc` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x2f, 2)` | Direct copy/assignment of a value |
| 2455 | `0x4e7ed0` | **BRANCH** | `` | `(ram, 0x4e7f08, 1)` | Unconditional jump to target address |
| 2456 | `0x4e7edc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2457 | `0x4e7edc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2458 | `0x4e7edc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2459 | `0x4e7edc` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2460 | `0x4e7edc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003d1, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2461 | `0x4e7ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e38, 8)` | Load value from memory address |
| 2462 | `0x4e7ee0` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2463 | `0x4e7ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2464 | `0x4e7ee8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2465 | `0x4e7eec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 2466 | `0x4e7eec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000e55, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x4e7eec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000e59, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x4e7eec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000e5d, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x4e7eec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000e61, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x4e7eec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000e65, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x4e7eec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000e69, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x4e7eec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000e6d, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x4e7eec` | **INDIRECT** | `(ram, 0x986224, 2)` | `(unique, 0x10000e71, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x4e7eec` | **INDIRECT** | `(ram, 0x986226, 2)` | `(unique, 0x10000e73, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x4e7eec` | **INDIRECT** | `(ram, 0x986228, 2)` | `(unique, 0x10000e75, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x4e7eec` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(unique, 0x10000e77, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x4e7eec` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(unique, 0x10000e79, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x4e7eec` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(unique, 0x10000e7b, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x4e7eec` | **INDIRECT** | `(ram, 0x986230, 2)` | `(unique, 0x10000e7d, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x4e7eec` | **INDIRECT** | `(ram, 0x986232, 2)` | `(unique, 0x10000e7f, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x4e7eec` | **INDIRECT** | `(ram, 0x986236, 2)` | `(unique, 0x10000e81, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x4e7eec` | **INDIRECT** | `(ram, 0x986238, 2)` | `(unique, 0x10000e83, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x4e7eec` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(unique, 0x10000e85, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x4e7eec` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(unique, 0x10000e87, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4e7eec` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(unique, 0x10000e89, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x4e7eec` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(unique, 0x10000e8b, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x4e7eec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000e8d, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x4e7eec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000e95, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x4e7eec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000e96, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x4e7eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000e97, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x4e7ef0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 2492 | `0x4e7ef4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 2493 | `0x4e7ef8` | **CBRANCH** | `` | `(ram, 0x4e7f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2494 | `0x4e7efc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2495 | `0x4e7efc` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2496 | `0x4e7efc` | **PTRADD** | `(unique, 0x10000e40, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 2497 | `0x4e7efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2498 | `0x4e7f00` | **BRANCH** | `` | `(ram, 0x4e7f08, 1)` | Unconditional jump to target address |
| 2499 | `0x4e7f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000e55, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x4e7f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000e59, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x4e7f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000e5d, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x4e7f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000e61, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x4e7f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000e65, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x4e7f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000e69, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x4e7f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000e6d, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x4e7f04` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2507 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(unique, 0x10000e71, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(unique, 0x10000e73, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(unique, 0x10000e75, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(unique, 0x10000e77, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(unique, 0x10000e79, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(unique, 0x10000e7b, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(unique, 0x10000e7d, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(unique, 0x10000e7f, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(unique, 0x10000e81, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(unique, 0x10000e83, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(unique, 0x10000e85, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(unique, 0x10000e87, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(unique, 0x10000e89, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(unique, 0x10000e8b, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000e8d, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000e95, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000e96, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x4e7f04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000e97, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x4e7f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 2526 | `0x4e7f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000e55, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x4e7f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000e59, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x4e7f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000e5d, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x4e7f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000e61, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x4e7f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000e65, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x4e7f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000e69, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x4e7f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000e6d, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x4e7f08` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x48f00, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(unique, 0x10000e71, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(unique, 0x10000e73, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(unique, 0x10000e75, 2), (ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(unique, 0x10000e77, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(unique, 0x10000e79, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(unique, 0x10000e7b, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(unique, 0x10000e7d, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(unique, 0x10000e7f, 2), (ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(unique, 0x10000e81, 2), (ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(unique, 0x10000e83, 2), (ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(unique, 0x10000e85, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(unique, 0x10000e87, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(unique, 0x10000e89, 2), (ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(unique, 0x10000e8b, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000e8d, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000e95, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000e96, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x4e7f08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000e97, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x4e7f0c` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 2553 | `0x4e7f18` | **COPY** | `(unique, 0x10001112, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 2554 | `0x4e7f18` | **COPY** | `(unique, 0x10001126, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (unique, 0x10000e5d, 4) | ? | — | 7369 | 10534 | 3165 |
| local_80 | (register, 0x5020, 4) | ? | — | 746 | 7370 | 6624 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7364 | 10324 | 2960 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7364 | 10324 | 2960 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7365 | 7419 | 54 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7366 | 7367 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7366 | 7419 | 53 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7367 | 7368 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7368 | 7417 | 49 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7417 | 10324 | 2907 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7370 | 10514 | 3144 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7372 | 7411 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7374 | 7400 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7372 | 7398 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7371 | 7409 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7375 | 7400 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7375 | 7401 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7373 | 7398 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7373 | 7401 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7401 | 7411 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7411 | 10515 | 3104 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7376 | 10517 | 3141 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7376 | 7377 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7377 | 7416 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7378 | 7379 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7379 | 7416 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7380 | 7416 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7380 | 7381 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7381 | 7415 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7382 | 7415 | 33 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7382 | 7383 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7383 | 7414 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7384 | 7414 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7384 | 7385 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7385 | 7413 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7386 | 7413 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7386 | 7387 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7387 | 7410 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7388 | 7410 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7388 | 7389 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7389 | 7407 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7390 | 7407 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7390 | 7391 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7391 | 7406 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7392 | 7406 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7392 | 7393 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7393 | 7399 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7394 | 7399 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7394 | 7395 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7395 | 7395 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7408 | 7409 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7369 | 7403 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7402 | 7403 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7403 | 10527 | 3124 |
| fVar35 | (register, 0x5000, 4) | ? | — | 435 | 463 | 28 |
| fVar35 | (register, 0x5100, 4) | ? | — | 416 | 435 | 19 |
| local_88 | (unique, 0x10000e55, 4) | ? | — | 7257 | 10416 | 3159 |
| local_88 | (unique, 0x10000f05, 4) | ? | — | 7258 | 10416 | 3158 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7252 | 10322 | 3070 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7252 | 10322 | 3070 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7253 | 7307 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7254 | 7255 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7254 | 7307 | 53 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7255 | 7256 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7256 | 7305 | 49 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7305 | 10322 | 3017 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 898 | 7258 | 6360 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7257 | 7291 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7290 | 7291 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7291 | 10416 | 3125 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2563 | 10005 | 7442 |
| pCVar3 | (unique, 0x10001000, 8) | ? | — | 2563 | 10479 | 7916 |
| pCVar3 | (unique, 0x10001008, 8) | ? | — | 2563 | 10480 | 7917 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2564 | 10548 | 7984 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2568 | 10270 | 7702 |
| pCVar2 | (unique, 0x10001010, 8) | ? | — | 2564 | 10481 | 7917 |
| pCVar2 | (unique, 0x10001018, 8) | ? | — | 2564 | 10482 | 7918 |
| pCVar2 | (unique, 0x10001020, 8) | ? | — | 2568 | 10483 | 7915 |
| pCVar2 | (unique, 0x10001028, 8) | ? | — | 2568 | 10484 | 7916 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 1846 | 3478 | 1632 |
| local_70 | (unique, 0x10000e69, 4) | ? | — | 7537 | 10421 | 2884 |
| local_70 | (unique, 0x10000f19, 4) | ? | — | 7538 | 10421 | 2883 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7532 | 10327 | 2795 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7532 | 10327 | 2795 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7533 | 7587 | 54 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7534 | 7535 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7534 | 7587 | 53 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7535 | 7536 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7536 | 7585 | 49 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7585 | 10327 | 2742 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 887 | 7538 | 6651 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7537 | 7571 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7570 | 7571 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7571 | 10421 | 2850 |
| fStack_84 | (unique, 0x10000e59, 4) | ? | — | 7313 | 10417 | 3104 |
| fStack_84 | (unique, 0x10000f09, 4) | ? | — | 7314 | 10417 | 3103 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7308 | 10323 | 3015 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7308 | 10323 | 3015 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7309 | 7363 | 54 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7310 | 7311 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7310 | 7363 | 53 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7311 | 7312 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7312 | 7361 | 49 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7361 | 10323 | 2962 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 896 | 7314 | 6418 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7313 | 7347 | 34 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7346 | 7347 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7347 | 10417 | 3070 |
| pEntity | (register, 0x4000, 8) | ? | — | 9953 | 10579 | 626 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3959 | 10060 | 6101 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 437 | 3959 | 3522 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 458 | 3959 | 3501 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3958 | 10073 | 6115 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 462 | 3958 | 3496 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 485 | 3958 | 3473 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3957 | 10086 | 6129 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 489 | 3957 | 3468 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 507 | 3957 | 3450 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3955 | 10099 | 6144 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 512 | 3955 | 3443 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 535 | 3955 | 3420 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3953 | 10112 | 6159 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 539 | 3953 | 3414 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 557 | 3953 | 3396 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3949 | 10125 | 6176 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 561 | 3949 | 3388 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 579 | 3949 | 3370 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3946 | 10138 | 6192 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 584 | 3946 | 3362 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 602 | 3946 | 3344 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3940 | 10151 | 6211 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 607 | 3940 | 3333 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 625 | 3940 | 3315 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3935 | 10164 | 6229 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 630 | 3935 | 3305 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 648 | 3935 | 3287 |
| pCVar18 | (register, 0x4050, 8) | ? | — | 656 | 9997 | 9341 |
| pCVar18 | (register, 0x4058, 8) | ? | — | 1867 | 9976 | 8109 |
| UVar17 | (unique, 0x10000ffe, 2) | ? | — | 6800 | 10478 | 3678 |
| UVar17 | (unique, 0x100010d2, 2) | ? | — | 6803 | 10510 | 3707 |
| UVar17 | (unique, 0x100010d4, 2) | ? | — | 6803 | 10511 | 3708 |
| UVar17 | (register, 0x4040, 2) | ? | — | 1187 | 6800 | 5613 |
| UVar17 | (register, 0x4040, 2) | ? | — | 6800 | 6803 | 3 |
| G | (register, 0x4018, 1) | ? | — | 2000 | 3535 | 1535 |
| pcVar16 | (unique, 0x10001048, 8) | ? | — | 3454 | 10488 | 7034 |
| pcVar16 | (unique, 0x10001050, 8) | ? | — | 3454 | 10489 | 7035 |
| pcVar16 | (unique, 0x10001058, 8) | ? | — | 3454 | 10490 | 7036 |
| pcVar16 | (unique, 0x10001060, 8) | ? | — | 3454 | 10491 | 7037 |
| pcVar16 | (unique, 0x10001068, 8) | ? | — | 3457 | 10492 | 7035 |
| pcVar16 | (unique, 0x10001070, 8) | ? | — | 3457 | 10493 | 7036 |
| pcVar16 | (unique, 0x10001078, 8) | ? | — | 3457 | 10494 | 7037 |
| pcVar16 | (unique, 0x10001080, 8) | ? | — | 3457 | 10495 | 7038 |
| pcVar16 | (register, 0x4008, 8) | ? | — | 1348 | 3454 | 2106 |
| pcVar16 | (register, 0x4008, 8) | ? | — | 1165 | 3457 | 2292 |
| pGVar15 | (register, 0x4000, 8) | ? | — | 1348 | 1359 | 11 |
| pGVar15 | (register, 0x4000, 8) | ? | — | 1165 | 1177 | 12 |
| pCVar14 | (unique, 0x10001030, 8) | ? | — | 3420 | 10485 | 7065 |
| pCVar14 | (unique, 0x10001038, 8) | ? | — | 3420 | 10486 | 7066 |
| pCVar14 | (unique, 0x10001088, 8) | ? | — | 3942 | 10496 | 6554 |
| pCVar14 | (unique, 0x10001090, 8) | ? | — | 3942 | 10497 | 6555 |
| pCVar14 | (unique, 0x100010a0, 8) | ? | — | 3948 | 10499 | 6551 |
| pCVar14 | (unique, 0x100010a8, 8) | ? | — | 3948 | 10500 | 6552 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 2010 | 3420 | 1410 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 3942 | 10284 | 6342 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 3948 | 10280 | 6332 |
| pCVar13 | (unique, 0x23700, 8) | ? | — | 3421 | 9952 | 6531 |
| pCVar13 | (unique, 0x23700, 8) | ? | — | 3947 | 10283 | 6336 |
| pCVar13 | (unique, 0x23700, 8) | ? | — | 3952 | 10279 | 6327 |
| pCVar13 | (unique, 0x10001040, 8) | ? | — | 3421 | 10487 | 7066 |
| pCVar13 | (unique, 0x10001098, 8) | ? | — | 3947 | 10498 | 6551 |
| pCVar13 | (unique, 0x100010b0, 8) | ? | — | 3952 | 10501 | 6549 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 3421 | 10485 | 7064 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 3947 | 10496 | 6549 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 3952 | 10499 | 6547 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 2012 | 6789 | 4777 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 2002 | 10320 | 8318 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 2043 | 10320 | 8277 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 150 | 10320 | 10170 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 1707 | 10444 | 8737 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 131 | 1753 | 1622 |
| uVar12 | (unique, 0x10000e50, 4) | ? | — | 2004 | 10444 | 8440 |
| uVar12 | (unique, 0x10000f54, 4) | ? | — | 227 | 10444 | 10217 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1783 | 1791 | 8 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1732 | 1733 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1460 | 1461 | 1 |
| uVar12 | (register, 0x4040, 4) | ? | — | 1417 | 10558 | 9141 |
| HVar11 | (register, 0x4000, 4) | ? | — | 1312 | 1334 | 22 |
| HVar11 | (register, 0x4000, 4) | ? | — | 1129 | 1151 | 22 |
| bVar10 | (register, 0x4000, 1) | ? | — | 2010 | 4031 | 2021 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1776 | 1781 | 5 |
| bVar10 | (register, 0x4000, 1) | ? | — | 853 | 10414 | 9561 |
| RVar9 | (unique, 0x10000f11, 4) | ? | — | 10419 | 10522 | 103 |
| RVar9 | (unique, 0x100010ee, 4) | ? | — | 7468 | 10518 | 3050 |
| RVar9 | (unique, 0x100010f2, 4) | ? | — | 7468 | 10519 | 3051 |
| RVar9 | (unique, 0x100010f6, 4) | ? | — | 7468 | 10520 | 3052 |
| RVar9 | (unique, 0x100010fa, 4) | ? | — | 7468 | 10521 | 3053 |
| RVar9 | (unique, 0x100010fe, 4) | ? | — | 7468 | 10522 | 3054 |
| RVar9 | (unique, 0x10001102, 4) | ? | — | 7468 | 10523 | 3055 |
| RVar9 | (unique, 0x10001126, 4) | ? | — | 10419 | 10532 | 113 |
| RVar9 | (unique, 0x10001132, 4) | ? | — | 10419 | 10535 | 116 |
| RVar8 | (unique, 0x10000f0d, 4) | ? | — | 10418 | 10516 | 98 |
| RVar8 | (unique, 0x100010d6, 4) | ? | — | 7412 | 10512 | 3100 |
| RVar8 | (unique, 0x100010da, 4) | ? | — | 7412 | 10513 | 3101 |
| RVar8 | (unique, 0x100010de, 4) | ? | — | 7412 | 10514 | 3102 |
| RVar8 | (unique, 0x100010e2, 4) | ? | — | 7412 | 10515 | 3103 |
| RVar8 | (unique, 0x100010e6, 4) | ? | — | 7412 | 10516 | 3104 |
| RVar8 | (unique, 0x100010ea, 4) | ? | — | 7412 | 10517 | 3105 |
| RVar8 | (unique, 0x10001112, 4) | ? | — | 10418 | 10527 | 109 |
| RVar8 | (unique, 0x1000112e, 4) | ? | — | 10418 | 10534 | 116 |
| uVar7 | (unique, 0x10000f6d, 1) | ? | — | 10452 | 10455 | 3 |
| uVar6 | (unique, 0x10000f6c, 1) | ? | — | 977 | 10451 | 9474 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 964 | 980 | 16 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 929 | 6658 | 5729 |
| uVar34 | (register, 0x5064, 4) | ? | — | 10477 | 10570 | 93 |
| uVar33 | (register, 0x5060, 4) | ? | — | 10476 | 10568 | 92 |
| uVar32 | (register, 0x5044, 4) | ? | — | 10466 | 10569 | 103 |
| uVar31 | (register, 0x5040, 4) | ? | — | 10465 | 10567 | 102 |
| fVar30 | (unique, 0x100010c2, 4) | ? | — | 6739 | 10506 | 3767 |
| fVar30 | (unique, 0x100010c6, 4) | ? | — | 6739 | 10507 | 3768 |
| fVar30 | (register, 0x5000, 4) | ? | — | 425 | 426 | 1 |
| fVar30 | (register, 0x5020, 4) | ? | — | 4888 | 10509 | 5621 |
| fVar30 | (register, 0x5020, 4) | ? | — | 330 | 4888 | 4558 |
| fVar30 | (register, 0x5020, 4) | ? | — | 372 | 4888 | 4516 |
| fVar30 | (register, 0x5040, 4) | ? | — | 318 | 10503 | 10185 |
| fVar30 | (register, 0x5060, 4) | ? | — | 757 | 767 | 10 |
| fVar29 | (unique, 0x100010b8, 4) | ? | — | 4889 | 10502 | 5613 |
| fVar29 | (unique, 0x100010bc, 4) | ? | — | 4889 | 10503 | 5614 |
| fVar29 | (unique, 0x100010ca, 4) | ? | — | 6757 | 10508 | 3751 |
| fVar29 | (unique, 0x100010ce, 4) | ? | — | 6757 | 10509 | 3752 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1851 | 1870 | 19 |
| fVar29 | (register, 0x5020, 4) | ? | — | 325 | 4889 | 4564 |
| fVar29 | (register, 0x5020, 4) | ? | — | 280 | 10502 | 10222 |
| fVar29 | (register, 0x5040, 4) | ? | — | 762 | 772 | 10 |
| fVar29 | (register, 0x5100, 4) | ? | — | 774 | 6615 | 5841 |
| fVar29 | (register, 0x5120, 4) | ? | — | 426 | 6757 | 6331 |
| puVar28 | (unique, 0x23700, 8) | ? | — | 148 | 10544 | 10396 |
| puVar28 | (register, 0x40a8, 8) | ? | — | 985 | 10550 | 9565 |
| pCVar27 | (register, 0x40a0, 8) | ? | — | 1724 | 10318 | 8594 |
| pCVar27 | (register, 0x40a0, 8) | ? | — | 1452 | 10286 | 8834 |
| puVar26 | (register, 0x4050, 8) | ? | — | 929 | 10179 | 9250 |
| bVar25 | (unique, 0x24900, 1) | ? | — | 6708 | 6710 | 2 |
| bVar25 | (unique, 0x3b200, 1) | ? | — | 1005 | 6648 | 5643 |
| bVar25 | (unique, 0x4a100, 1) | ? | — | 1174 | 6708 | 5534 |
| bVar25 | (unique, 0x4a100, 1) | ? | — | 1356 | 6714 | 5358 |
| bVar25 | (unique, 0x59b00, 1) | ? | — | 6710 | 6714 | 4 |
| bVar25 | (unique, 0x1000029d, 1) | ? | — | 1110 | 8370 | 7260 |
| bVar25 | (unique, 0x1000029f, 1) | ? | — | 1293 | 8372 | 7079 |
| bVar25 | (unique, 0x100010c0, 1) | ? | — | 6644 | 10504 | 3860 |
| bVar25 | (unique, 0x100010c1, 1) | ? | — | 6644 | 10505 | 3861 |
| bVar25 | (register, 0x4050, 1) | ? | — | 1183 | 6710 | 5527 |
| pCVar24 | (register, 0x4048, 8) | ? | — | 256 | 10308 | 10052 |
| uVar23 | (register, 0x4040, 8) | ? | — | 922 | 10194 | 9272 |
| uVar23 | (register, 0x4040, 8) | ? | — | 10266 | 10289 | 23 |
| uVar23 | (register, 0x4040, 8) | ? | — | 1168 | 10266 | 9098 |
| uVar23 | (register, 0x4040, 8) | ? | — | 1351 | 10266 | 8915 |
| uVar23 | (register, 0x4048, 8) | ? | — | 870 | 10176 | 9306 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 64 | 4095 | 4031 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 1253 | 4184 | 2931 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 1070 | 4189 | 3119 |
| lVar22 | (unique, 0x10000f4b, 8) | ? | — | 10020 | 10441 | 421 |
| lVar22 | (register, 0x4048, 8) | ? | — | 64 | 4095 | 4031 |
| lVar22 | (register, 0x4048, 8) | ? | — | 42 | 4095 | 4053 |
| lVar22 | (register, 0x4050, 8) | ? | — | 1253 | 4184 | 2931 |
| lVar22 | (register, 0x4050, 8) | ? | — | 1231 | 4184 | 2953 |
| lVar22 | (register, 0x4050, 8) | ? | — | 1070 | 4189 | 3119 |
| lVar22 | (register, 0x4050, 8) | ? | — | 1048 | 4189 | 3141 |
| lVar22 | (register, 0x40c0, 8) | ? | — | 226 | 10441 | 10215 |
| lVar22 | (register, 0x40c0, 8) | ? | — | 1642 | 10441 | 8799 |
| lVar22 | (register, 0x40c0, 8) | ? | — | 1556 | 10441 | 8885 |
| lVar22 | (register, 0x40c0, 8) | ? | — | 1710 | 10441 | 8731 |
| lVar22 | (register, 0x40c0, 8) | ? | — | 1501 | 10441 | 8940 |
| eVar21 | (unique, 0x48f00, 4) | ? | — | 1476 | 6632 | 5156 |
| eVar21 | (register, 0x4048, 4) | ? | — | 962 | 6632 | 5670 |
| eVar21 | (register, 0x4048, 4) | ? | — | 6631 | 6632 | 1 |
| eVar21 | (register, 0x4048, 4) | ? | — | 6632 | 6635 | 3 |
| eVar21 | (register, 0x4048, 4) | ? | — | 6632 | 6633 | 1 |
| uVar20 | (register, 0x4048, 4) | ? | — | 1517 | 3992 | 2475 |
| uVar20 | (register, 0x4048, 4) | ? | — | 1587 | 4004 | 2417 |
| sVar19 | (unique, 0x48f00, 2) | ? | — | 8366 | 8368 | 2 |
| sVar19 | (unique, 0x4bb00, 2) | ? | — | 208 | 4027 | 3819 |
| sVar19 | (unique, 0x4bb00, 2) | ? | — | 900 | 3869 | 2969 |
| sVar19 | (register, 0x4048, 2) | ? | — | 1710 | 8368 | 6658 |
| sVar19 | (register, 0x4048, 2) | ? | — | 8365 | 8368 | 3 |
| sVar19 | (register, 0x4048, 2) | ? | — | 8367 | 8368 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (unique, 0x10000e5d, 4) | 0x4e77e4 | COPY@0x4e77fc, INDIRECT@0x4e7eec, MULTIEQUAL@0x4e7f04, MULTIEQUAL@0x4e7f08 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e76f4 | INDIRECT@0x4e76f4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e77e0 | MULTIEQUAL@0x4e77e4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e798c | INDIRECT@0x4e7af0, MULTIEQUAL@0x4e7c40, MULTIEQUAL@0x4e7c40, INDIRECT@0x4e7a6c, MULTIEQ... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7b8c | INDIRECT@0x4e7b94 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7c40 | INDIRECT@0x4e7c48 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7c64 | MULTIEQUAL@0x4e7c68 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7c68 | COPY@0x4e7c6c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7d3c | INDIRECT@0x4e7d50, MULTIEQUAL@0x4e7d64 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7d64 | INDIRECT@0x4e7d74, MULTIEQUAL@0x4e7d88 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7d88 | INDIRECT@0x4e7d9c, MULTIEQUAL@0x4e7db0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7db0 | INDIRECT@0x4e7dc0, MULTIEQUAL@0x4e7dd4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7dd4 | INDIRECT@0x4e7de4, MULTIEQUAL@0x4e7df8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7df8 | INDIRECT@0x4e7e08, MULTIEQUAL@0x4e7e1c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7e1c | INDIRECT@0x4e7e2c, MULTIEQUAL@0x4e7e40 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7e40 | INDIRECT@0x4e7e50 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7e88 | MULTIEQUAL@0x4e798c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7f04 | MULTIEQUAL@0x4e7f08 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e7f08 | COPY@0x4e7f18 |
| local_88 | (unique, 0x10000e55, 4) | 0x4e77e4 | INDIRECT@0x4e7eec, MULTIEQUAL@0x4e7f04, MULTIEQUAL@0x4e7f08, MULTIEQUAL@0x4e7808, MULTI... |
| local_88 | (unique, 0x10000f05, 4) | 0x4e7808 | INDIRECT@0x4e7928 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4e76f4 | INDIRECT@0x4e76f4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4e77e0 | MULTIEQUAL@0x4e77e4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4e7f04 | MULTIEQUAL@0x4e7f08 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4e7f08 | MULTIEQUAL@0x4e7808 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4e78c4 | PTRSUB@0x4e78d4, PTRSUB@0x4e78d4, PTRSUB@0x4e7900 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4e7788 | PTRSUB@0x4e77dc |
| pCVar2 | (unique, 0x3b500, 8) | 0x4e78bc | PTRSUB@0x4e78d0, PTRSUB@0x4e78d0 |
| local_70 | (unique, 0x10000e69, 4) | 0x4e77e4 | INDIRECT@0x4e7eec, MULTIEQUAL@0x4e7f04, MULTIEQUAL@0x4e7f08, MULTIEQUAL@0x4e7808, MULTI... |
| local_70 | (unique, 0x10000f19, 4) | 0x4e7808 | INDIRECT@0x4e7928 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x4e76f4 | INDIRECT@0x4e76f4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x4e77e0 | MULTIEQUAL@0x4e77e4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x4e7f04 | MULTIEQUAL@0x4e7f08 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x4e7f08 | MULTIEQUAL@0x4e7808 |
| fStack_84 | (unique, 0x10000e59, 4) | 0x4e77e4 | INDIRECT@0x4e7eec, MULTIEQUAL@0x4e7f04, MULTIEQUAL@0x4e7f08, MULTIEQUAL@0x4e7808, MULTI... |
| fStack_84 | (unique, 0x10000f09, 4) | 0x4e7808 | INDIRECT@0x4e7928 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x4e76f4 | INDIRECT@0x4e76f4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x4e77e0 | MULTIEQUAL@0x4e77e4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x4e7f04 | MULTIEQUAL@0x4e7f08 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x4e7f08 | MULTIEQUAL@0x4e7808 |
| pCVar18 | (register, 0x4040, 8) | 0x4e7d3c | PTRSUB@0x4e7d3c |
| pCVar18 | (register, 0x4040, 8) | 0x4e7d64 | PTRSUB@0x4e7d64 |
| pCVar18 | (register, 0x4040, 8) | 0x4e7d88 | PTRSUB@0x4e7d88 |
| pCVar18 | (register, 0x4040, 8) | 0x4e7db0 | PTRSUB@0x4e7db0 |
| pCVar18 | (register, 0x4040, 8) | 0x4e7dd4 | PTRSUB@0x4e7dd4 |
| pCVar18 | (register, 0x4040, 8) | 0x4e7df8 | PTRSUB@0x4e7df8 |
| pCVar18 | (register, 0x4040, 8) | 0x4e7e1c | PTRSUB@0x4e7e1c |
| pCVar18 | (register, 0x4040, 8) | 0x4e7e40 | PTRSUB@0x4e7e40 |
| pCVar18 | (register, 0x4040, 8) | 0x4e7e64 | PTRSUB@0x4e7e64 |
| UVar17 | (register, 0x4040, 2) | 0x4e7c68 | INT_ADD@0x4e7c68 |
| UVar17 | (register, 0x4040, 2) | 0x4e7c64 | MULTIEQUAL@0x4e7c68 |
| pcVar16 | (register, 0x4008, 8) | 0x4e7c40 | CALL@0x4e7c48 |
| pcVar16 | (register, 0x4008, 8) | 0x4e7b8c | CALL@0x4e7b94 |
| pCVar14 | (register, 0x4000, 8) | 0x4e7650 | CALL@0x4e76ac |
| pCVar14 | (register, 0x4040, 8) | 0x4e7ad8 | PTRSUB@0x4e7ad8 |
| pCVar14 | (register, 0x4040, 8) | 0x4e7a54 | PTRSUB@0x4e7a54 |
| pCVar13 | (register, 0x4000, 8) | 0x4e7628 | PTRSUB@0x4e7628, PTRSUB@0x4e7630, COPY@0x4e7638, PTRADD@0x4e7644 |
| pCVar13 | (register, 0x4040, 8) | 0x4e7ab0 | PTRSUB@0x4e7ab0, PTRSUB@0x4e7ab8, COPY@0x4e7ac0, PTRADD@0x4e7acc |
| pCVar13 | (register, 0x4040, 8) | 0x4e7a2c | PTRSUB@0x4e7a2c, PTRSUB@0x4e7a34, COPY@0x4e7a3c, PTRADD@0x4e7a48 |
| uVar12 | (unique, 0x10000e50, 4) | 0x4e77e4 | INT_RIGHT@0x4e77e4, MULTIEQUAL@0x4e7808, MULTIEQUAL@0x4e7808, MULTIEQUAL@0x4e7808, MULT... |
| uVar12 | (unique, 0x10000f54, 4) | 0x4e7808 | INT_AND@0x4e7804 |
| RVar9 | (unique, 0x10000f11, 4) | 0x4e7808 | COPY@0x4e7818, COPY@0x4e78cc, COPY@0x4e78f4 |
| RVar9 | (unique, 0x10001102, 4) | 0x4e7c70 | COPY@0x4e7c70 |
| RVar8 | (unique, 0x10000f0d, 4) | 0x4e7808 | COPY@0x4e7818, COPY@0x4e78cc, COPY@0x4e78f4 |
| RVar8 | (unique, 0x100010ea, 4) | 0x4e7c70 | COPY@0x4e7c70 |
| fVar30 | (register, 0x5020, 4) | 0x4e7cdc | COPY@0x4e7cf0 |
| fVar30 | (register, 0x5040, 4) | 0x4e7cb0 | FLOAT_LESSEQUAL@0x4e7cb0, COPY@0x4e7cb0 |
| fVar29 | (register, 0x5020, 4) | 0x4e7cb4 | FLOAT_DIV@0x4e7cb4 |
| fVar29 | (register, 0x5120, 4) | 0x4e7cf4 | FLOAT_MULT@0x4e7d0c, FLOAT_MULT@0x4e7d44, STORE@0x4e7e64 |
| bVar25 | (unique, 0x3b200, 1) | 0x4e79e8 | STORE@0x4e79ec, INT_AND@0x4e7b68 |
| bVar25 | (register, 0x4050, 1) | 0x4e7c64 | STORE@0x4e7c64 |
| uVar23 | (register, 0x4040, 8) | 0x4e7c64 | PTRADD@0x4e7c64 |
| lVar22 | (unique, 0x10000f4b, 8) | 0x4e7808 | PTRADD@0x4e79ac, PTRADD@0x4e79bc |
| lVar22 | (register, 0x4048, 8) | 0x4e7628 | INT_ADD@0x4e763c |
| lVar22 | (register, 0x4050, 8) | 0x4e7ab0 | INT_ADD@0x4e7ac4 |
| lVar22 | (register, 0x4050, 8) | 0x4e7a2c | INT_ADD@0x4e7a40 |
| eVar21 | (register, 0x4048, 4) | 0x4e798c | STORE@0x4e79b8 |
| sVar19 | (register, 0x4048, 2) | 0x4e7f08 | INT_SEXT@0x4e7f0c |

### SSA Def-Use Graph

Nodes: 284 | Edges: 792

## Decompiler AST

Nodes: 5226 | Edges: 5225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e75f4 | — |
| block_1 | BlockNode | B1 | 0x4e7628 | — |
| block_2 | BlockNode | B2 | 0x4e7630 | — |
| block_3 | BlockNode | B3 | 0x4e763c | — |
| block_4 | BlockNode | B4 | 0x4e7650 | — |
| block_5 | BlockNode | B5 | 0x4e76ac | — |
| block_6 | BlockNode | B6 | 0x4e766c | — |
| block_7 | BlockNode | B7 | 0x4e7698 | — |
| block_8 | BlockNode | B8 | 0x4e76d0 | — |
| block_9 | BlockNode | B9 | 0x4e76ec | — |
| block_10 | BlockNode | B10 | 0x4e76f4 | — |
| block_11 | BlockNode | B11 | 0x4e7788 | — |
| block_12 | BlockNode | B12 | 0x4e7788 | — |
| block_13 | BlockNode | B13 | 0x4e77e0 | — |
| block_14 | BlockNode | B14 | 0x4e77e4 | — |
| block_15 | BlockNode | B15 | 0x4e7e68 | — |
| block_16 | BlockNode | B16 | 0x4e77e8 | — |
| block_17 | BlockNode | B17 | 0x4e7820 | — |
| block_18 | BlockNode | B18 | 0x4e7844 | — |
| block_19 | BlockNode | B19 | 0x4e7858 | — |
| block_20 | BlockNode | B20 | 0x4e786c | — |
| block_21 | BlockNode | B21 | 0x4e7bb8 | — |
| block_22 | BlockNode | B22 | 0x4e7bcc | — |
| block_23 | BlockNode | B23 | 0x4e7be0 | — |
| block_24 | BlockNode | B24 | 0x4e7bf4 | — |
| block_25 | BlockNode | B25 | 0x4e7c08 | — |
| block_26 | BlockNode | B26 | 0x4e7e90 | — |
| block_27 | BlockNode | B27 | 0x4e7880 | — |
| block_28 | BlockNode | B28 | 0x4e7ea4 | — |
| block_29 | BlockNode | B29 | 0x4e7800 | — |
| block_30 | BlockNode | B30 | 0x4e7eb8 | — |
| block_31 | BlockNode | B31 | 0x4e7ec4 | — |
| block_32 | BlockNode | B32 | 0x4e7ed4 | — |
| block_33 | BlockNode | B33 | 0x4e7f04 | — |
| block_34 | BlockNode | B34 | 0x4e7efc | — |
| block_35 | BlockNode | B35 | 0x4e7ecc | — |
| block_36 | BlockNode | B36 | 0x4e7f08 | — |
| block_37 | BlockNode | B37 | 0x4e7c1c | — |
| block_38 | BlockNode | B38 | 0x4e7834 | — |
| block_39 | BlockNode | B39 | 0x4e7808 | — |
| block_40 | BlockNode | B40 | 0x4e780c | — |
| block_41 | BlockNode | B41 | 0x4e7814 | — |
| block_42 | BlockNode | B42 | 0x4e788c | — |
| block_43 | BlockNode | B43 | 0x4e78bc | — |
| block_44 | BlockNode | B44 | 0x4e78bc | — |
| block_45 | BlockNode | B45 | 0x4e78c4 | — |
| block_46 | BlockNode | B46 | 0x4e78c4 | — |
| block_47 | BlockNode | B47 | 0x4e78d0 | — |
| block_48 | BlockNode | B48 | 0x4e78f8 | — |
| block_49 | BlockNode | B49 | 0x4e7930 | — |
| block_50 | BlockNode | B50 | 0x4e7974 | — |
| block_51 | BlockNode | B51 | 0x4e7b10 | — |
| block_52 | BlockNode | B52 | 0x4e7b1c | — |
| block_53 | BlockNode | B53 | 0x4e7b24 | — |
| block_54 | BlockNode | B54 | 0x4e7b2c | — |
| block_55 | BlockNode | B55 | 0x4e7b54 | — |
| block_56 | BlockNode | B56 | 0x4e7e88 | — |
| block_57 | BlockNode | B57 | 0x4e7988 | — |
| block_58 | BlockNode | B58 | 0x4e796c | — |
| block_59 | BlockNode | B59 | 0x4e798c | — |
| block_60 | BlockNode | B60 | 0x4e79e8 | — |
| block_61 | BlockNode | B61 | 0x4e79e8 | — |
| block_62 | BlockNode | B62 | 0x4e7a8c | — |
| block_63 | BlockNode | B63 | 0x4e7aa0 | — |
| block_64 | BlockNode | B64 | 0x4e7ab0 | — |
| block_65 | BlockNode | B65 | 0x4e7ab8 | — |
| block_66 | BlockNode | B66 | 0x4e7ac4 | — |
| block_67 | BlockNode | B67 | 0x4e7ad8 | — |
| block_68 | BlockNode | B68 | 0x4e7c2c | — |
| block_69 | BlockNode | B69 | 0x4e7ae8 | — |
| block_70 | BlockNode | B70 | 0x4e7c38 | — |
| block_71 | BlockNode | B71 | 0x4e7af0 | — |
| block_72 | BlockNode | B72 | 0x4e7b08 | — |
| block_73 | BlockNode | B73 | 0x4e7c40 | — |
| block_74 | BlockNode | B74 | 0x4e7b5c | — |
| block_75 | BlockNode | B75 | 0x4e7a1c | — |
| block_76 | BlockNode | B76 | 0x4e7a2c | — |
| block_77 | BlockNode | B77 | 0x4e7a34 | — |
| block_78 | BlockNode | B78 | 0x4e7a40 | — |
| block_79 | BlockNode | B79 | 0x4e7a54 | — |
| block_80 | BlockNode | B80 | 0x4e7b78 | — |
| block_81 | BlockNode | B81 | 0x4e7a64 | — |
| block_82 | BlockNode | B82 | 0x4e7b84 | — |
| block_83 | BlockNode | B83 | 0x4e7a6c | — |
| block_84 | BlockNode | B84 | 0x4e7a84 | — |
| block_85 | BlockNode | B85 | 0x4e7b8c | — |
| block_86 | BlockNode | B86 | 0x4e7c64 | — |
| block_87 | BlockNode | B87 | 0x4e7c68 | — |
| block_88 | BlockNode | B88 | 0x4e7c70 | — |
| block_89 | BlockNode | B89 | 0x4e7cac | — |
| block_90 | BlockNode | B90 | 0x4e7cb0 | — |
| block_91 | BlockNode | B91 | 0x4e7cb0 | — |
| block_92 | BlockNode | B92 | 0x4e7cb4 | — |
| block_93 | BlockNode | B93 | 0x4e7cc4 | — |
| block_94 | BlockNode | B94 | 0x4e7cdc | — |
| block_95 | BlockNode | B95 | 0x4e7cf0 | — |
| block_96 | BlockNode | B96 | 0x4e7cf4 | — |
| block_97 | BlockNode | B97 | 0x4e7d24 | — |
| block_98 | BlockNode | B98 | 0x4e7d3c | — |
| block_99 | BlockNode | B99 | 0x4e7d4c | — |
| block_100 | BlockNode | B100 | 0x4e7d64 | — |
| block_101 | BlockNode | B101 | 0x4e7d70 | — |
| block_102 | BlockNode | B102 | 0x4e7d88 | — |
| block_103 | BlockNode | B103 | 0x4e7d98 | — |
| block_104 | BlockNode | B104 | 0x4e7db0 | — |
| block_105 | BlockNode | B105 | 0x4e7dbc | — |
| block_106 | BlockNode | B106 | 0x4e7dd4 | — |
| block_107 | BlockNode | B107 | 0x4e7de0 | — |
| block_108 | BlockNode | B108 | 0x4e7df8 | — |
| block_109 | BlockNode | B109 | 0x4e7e04 | — |
| block_110 | BlockNode | B110 | 0x4e7e1c | — |
| block_111 | BlockNode | B111 | 0x4e7e28 | — |
| block_112 | BlockNode | B112 | 0x4e7e40 | — |
| block_113 | BlockNode | B113 | 0x4e7e4c | — |
| block_114 | BlockNode | B114 | 0x4e7e64 | — |
| stmt_0 | StmtNode | assignment | 0x4e7610 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e7618 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e7620 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e7624 | 3 |
| expr_7 | ExprNode | (unique, 0x10001040, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4e7628 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e7628 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10001040, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e7628 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e7628 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e762c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4e762c | 9 |
| expr_19 | ExprNode | None (ram, 0x4e763c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4e7630 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e7630 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e7634 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x10001136, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e7634 | 13 |
| expr_27 | ExprNode | (unique, 0x10001136, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4e7638 | 14 |
| expr_29 | ExprNode | None (ram, 0x4e7650, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e7638 | 15 |
| expr_31 | ExprNode | (unique, 0x10001030, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e763c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e7644 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e7648 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x26b, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4e7648 | 19 |
| expr_39 | ExprNode | None (ram, 0x4e7628, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e7648 | 20 |
| expr_41 | ExprNode | (unique, 0x10001038, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e7650 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10001030, 8), (unique, 0x10001038, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4e765c | 22 |
| expr_45 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e765c | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e7664 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e7664 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (ram, 0x986232, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e7664 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x4e7668 | 27 |
| expr_55 | ExprNode | None (ram, 0x4e76ac, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e7678 | 28 |
| expr_57 | ExprNode | (unique, 0x10000429, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e7678 | 29 |
| expr_59 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000429, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e7678 | 30 |
| expr_61 | ExprNode | (unique, 0x10001176, 8) (unique, 0x1000116e, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e7678 | 31 |
| expr_63 | ExprNode | (unique, 0x1000116e, 8) (unique, 0x10000431, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e7678 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001176, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e767c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4e7688 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e7688 | 35 |
| expr_71 | ExprNode | (unique, 0x100003e1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e7688 | 36 |
| expr_73 | ExprNode | (unique, 0x10000ad9, 8) (unique, 0x100003e1, 8), (const, 0x178, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e7688 | 37 |
| expr_75 | ExprNode | (unique, 0x10000ae9, 8) (unique, 0x10000ad9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x4e7688 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000ae9, 8), (const, 0xe, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4e768c | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e768c | 40 |
| expr_81 | ExprNode | (unique, 0x10000449, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e768c | 41 |
| expr_83 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e768c | 42 |
| expr_85 | ExprNode | (unique, 0x10001186, 8) (unique, 0x1000117e, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e768c | 43 |
| expr_87 | ExprNode | (unique, 0x1000117e, 8) (unique, 0x10000451, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e768c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001186, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e7690 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2e, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x4e7694 | 46 |
| expr_93 | ExprNode | None (ram, 0x4e76d0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e7698 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfdffffff, 4) | — | — |
| stmt_96 | StmtNode | store | 0x4e769c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24300, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e769c | 49 |
| expr_99 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x94, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e769c | 50 |
| expr_101 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x94, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e769c | 51 |
| expr_103 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x94, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e769c | 52 |
| expr_105 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x94, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e769c | 53 |
| expr_107 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x94, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e769c | 54 |
| expr_109 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x94, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e769c | 55 |
| expr_111 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x94, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e769c | 56 |
| expr_113 | ExprNode | (ram, 0x986232, 2) (ram, 0x986232, 2), (const, 0x94, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e769c | 57 |
| expr_115 | ExprNode | (ram, 0x986236, 2) (ram, 0x986236, 2), (const, 0x94, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e769c | 58 |
| expr_117 | ExprNode | (ram, 0x986238, 2) (ram, 0x986238, 2), (const, 0x94, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e769c | 59 |
| expr_119 | ExprNode | (ram, 0x98623a, 2) (ram, 0x98623a, 2), (const, 0x94, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e769c | 60 |
| expr_121 | ExprNode | (ram, 0x98623c, 2) (ram, 0x98623c, 2), (const, 0x94, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e769c | 61 |
| expr_123 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x94, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e769c | 62 |
| expr_125 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x94, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e769c | 63 |
| expr_127 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x94, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e769c | 64 |
| expr_129 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x94, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e769c | 65 |
| expr_131 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x94, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e769c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_134 | StmtNode | load | 0x4e76a0 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | call | 0x4e76ac | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (ram, 0x4e73e4, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e76ac | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7da, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e76ac | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x7da, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e76ac | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x7da, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e76ac | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x7da, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e76ac | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7da, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e76ac | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7da, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e76ac | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7da, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e76ac | 76 |
| expr_153 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x7da, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e76ac | 77 |
| expr_155 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x7da, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e76ac | 78 |
| expr_157 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x7da, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e76ac | 79 |
| expr_159 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x7da, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e76ac | 80 |
| expr_161 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x7da, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e76ac | 81 |
| expr_163 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x7da, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e76ac | 82 |
| expr_165 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x7da, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e76ac | 83 |
| expr_167 | ExprNode | (ram, 0x986232, 2) (ram, 0x986232, 2), (const, 0x7da, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e76ac | 84 |
| expr_169 | ExprNode | (ram, 0x986236, 2) (ram, 0x986236, 2), (const, 0x7da, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e76ac | 85 |
| expr_171 | ExprNode | (ram, 0x986238, 2) (ram, 0x986238, 2), (const, 0x7da, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e76ac | 86 |
| expr_173 | ExprNode | (ram, 0x98623a, 2) (ram, 0x98623a, 2), (const, 0x7da, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e76ac | 87 |
| expr_175 | ExprNode | (ram, 0x98623c, 2) (ram, 0x98623c, 2), (const, 0x7da, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e76ac | 88 |
| expr_177 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x7da, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e76ac | 89 |
| expr_179 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x7da, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e76ac | 90 |
| expr_181 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7da, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e76ac | 91 |
| expr_183 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7da, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e76ac | 92 |
| expr_185 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x7da, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e76ac | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7da, 4) | — | — |
| stmt_188 | StmtNode | load | 0x4e76b0 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e76b0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000461, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e76b0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000461, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e76b0 | 97 |
| expr_195 | ExprNode | (unique, 0x10001146, 8) (unique, 0x1000113e, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e76b0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000113e, 8) (unique, 0x10000469, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e76b0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001146, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e76b8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e76b8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000479, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e76b8 | 102 |
| expr_205 | ExprNode | (unique, 0x10001156, 8) (unique, 0x1000114e, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e76b8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000114e, 8) (unique, 0x10000481, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e76b8 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001156, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e76bc | 105 |
| expr_211 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x19, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e76bc | 106 |
| expr_213 | ExprNode | (unique, 0x28600, 4) (unique, 0x48f00, 4), (const, 0xfc000000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e76bc | 107 |
| expr_215 | ExprNode | (unique, 0x28700, 4) (unique, 0x10000259, 4), (unique, 0x28200, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e76bc | 108 |
| expr_217 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e76bc | 109 |
| expr_219 | ExprNode | (register, 0x4048, 4) (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e76bc | 110 |
| expr_221 | ExprNode | (unique, 0x10000259, 4) (unique, 0x48f00, 4), (const, 0x1ffffff, 4) | — | — |
| stmt_222 | StmtNode | store | 0x4e76c0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e76c0 | 112 |
| expr_225 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x7f9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e76c0 | 113 |
| expr_227 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x7f9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e76c0 | 114 |
| expr_229 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x7f9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e76c0 | 115 |
| expr_231 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x7f9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e76c0 | 116 |
| expr_233 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x7f9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e76c0 | 117 |
| expr_235 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x7f9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e76c0 | 118 |
| expr_237 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x7f9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e76c0 | 119 |
| expr_239 | ExprNode | (ram, 0x986232, 2) (ram, 0x986232, 2), (const, 0x7f9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e76c0 | 120 |
| expr_241 | ExprNode | (ram, 0x986236, 2) (ram, 0x986236, 2), (const, 0x7f9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e76c0 | 121 |
| expr_243 | ExprNode | (ram, 0x986238, 2) (ram, 0x986238, 2), (const, 0x7f9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e76c0 | 122 |
| expr_245 | ExprNode | (ram, 0x98623a, 2) (ram, 0x98623a, 2), (const, 0x7f9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e76c0 | 123 |
| expr_247 | ExprNode | (ram, 0x98623c, 2) (ram, 0x98623c, 2), (const, 0x7f9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e76c0 | 124 |
| expr_249 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x7f9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e76c0 | 125 |
| expr_251 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x7f9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e76c0 | 126 |
| expr_253 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7f9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e76c0 | 127 |
| expr_255 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7f9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e76c0 | 128 |
| expr_257 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x7f9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e76c0 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e76c0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000491, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e76c0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000491, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e76c0 | 132 |
| expr_265 | ExprNode | (unique, 0x10001166, 8) (unique, 0x1000115e, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e76c0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000115e, 8) (unique, 0x10000499, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e76c0 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001166, 8) | — | — |
| stmt_270 | StmtNode | load | 0x4e76c4 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e76d0 | 136 |
| expr_273 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2000000, 4) | — | — |
| stmt_274 | StmtNode | store | 0x4e76d4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x59b00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e76d4 | 138 |
| expr_277 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x6dc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e76d4 | 139 |
| expr_279 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x6dc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e76d4 | 140 |
| expr_281 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x6dc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e76d4 | 141 |
| expr_283 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x6dc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e76d4 | 142 |
| expr_285 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x6dc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e76d4 | 143 |
| expr_287 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x6dc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e76d4 | 144 |
| expr_289 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x6dc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e76d4 | 145 |
| expr_291 | ExprNode | (ram, 0x986232, 2) (ram, 0x986232, 2), (const, 0x6dc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e76d4 | 146 |
| expr_293 | ExprNode | (ram, 0x986236, 2) (ram, 0x986236, 2), (const, 0x6dc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e76d4 | 147 |
| expr_295 | ExprNode | (ram, 0x986238, 2) (ram, 0x986238, 2), (const, 0x6dc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e76d4 | 148 |
| expr_297 | ExprNode | (ram, 0x98623a, 2) (ram, 0x98623a, 2), (const, 0x6dc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e76d4 | 149 |
| expr_299 | ExprNode | (ram, 0x98623c, 2) (ram, 0x98623c, 2), (const, 0x6dc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e76d4 | 150 |
| expr_301 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x6dc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e76d4 | 151 |
| expr_303 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x6dc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e76d4 | 152 |
| expr_305 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6dc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e76d4 | 153 |
| expr_307 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6dc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e76d4 | 154 |
| expr_309 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x6dc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e76d4 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6dc, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e76e4 | 156 |
| expr_313 | ExprNode | (register, 0x105, 1) (ram, 0xcbbc1a, 1), (const, 0x5, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x4e76e8 | 157 |
| expr_315 | ExprNode | None (ram, 0x4e76f4, 1), (register, 0x105, 1) | — | — |
| stmt_316 | StmtNode | call | 0x4e76ec | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (ram, 0x3260e0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e76ec | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6f0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e76ec | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x6f0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e76ec | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x6f0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e76ec | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x6f0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e76ec | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6f0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e76ec | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x6f0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e76ec | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x6f0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e76ec | 166 |
| expr_333 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x6f0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e76ec | 167 |
| expr_335 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x6f0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e76ec | 168 |
| expr_337 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x6f0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e76ec | 169 |
| expr_339 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x6f0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e76ec | 170 |
| expr_341 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x6f0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e76ec | 171 |
| expr_343 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x6f0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e76ec | 172 |
| expr_345 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x6f0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e76ec | 173 |
| expr_347 | ExprNode | (ram, 0x986232, 2) (ram, 0x986232, 2), (const, 0x6f0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e76ec | 174 |
| expr_349 | ExprNode | (ram, 0x986236, 2) (ram, 0x986236, 2), (const, 0x6f0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e76ec | 175 |
| expr_351 | ExprNode | (ram, 0x986238, 2) (ram, 0x986238, 2), (const, 0x6f0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e76ec | 176 |
| expr_353 | ExprNode | (ram, 0x98623a, 2) (ram, 0x98623a, 2), (const, 0x6f0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e76ec | 177 |
| expr_355 | ExprNode | (ram, 0x98623c, 2) (ram, 0x98623c, 2), (const, 0x6f0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e76ec | 178 |
| expr_357 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x6f0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e76ec | 179 |
| expr_359 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x6f0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e76ec | 180 |
| expr_361 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6f0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e76ec | 181 |
| expr_363 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6f0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e76ec | 182 |
| expr_365 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x6f0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e76ec | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x4e76f0 | 184 |
| expr_369 | ExprNode | None (ram, 0x4e77e0, 1), (register, 0x4000, 1) | — | — |
| stmt_370 | StmtNode | call | 0x4e76f4 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e76f4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6f7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e76f4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x4e76f4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x6f7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e76f4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x4e76f4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x6f7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e76f4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e7610 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x4e7618 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 2 | 0x4e7620 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 3 | 0x4e7624 | (unique, 0x10001040, 8) = copy((register, 0x4040, 8)) | (unique, 0x10001040, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x4e7628 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4e7628 | (register, 0x4000, 8) = phi((unique, 0x10001040, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x10001040, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4e7628 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4e7628 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x4e762c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x4e762c | if ((unique, 0x31500, 1)) goto (ram, 0x4e763c, 1) |  | (ram, 0x4e763c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4e7630 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 11 | 0x4e7630 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4e7634 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (unique, 0x10001136, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x10001136, 8) | inferred |
| 13 | 0x4e7634 | (unique, 0x10001136, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001136, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x4e7638 | if ((register, 0x108, 1)) goto (ram, 0x4e7650, 1) |  | (ram, 0x4e7650, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4e7638 | (unique, 0x10001030, 8) = copy((register, 0x4000, 8)) | (unique, 0x10001030, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x4e763c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x4e7644 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 18 | 0x4e7648 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x26b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x26b, 8) | inferred |
| 19 | 0x4e7648 | if ((unique, 0x2400, 1)) goto (ram, 0x4e7628, 1) |  | (ram, 0x4e7628, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x4e7648 | (unique, 0x10001038, 8) = copy((register, 0x4040, 8)) | (unique, 0x10001038, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x4e7650 | (register, 0x4000, 8) = phi((unique, 0x10001030, 8), (unique, 0x10001038, 8)) | (register, 0x4000, 8) | (unique, 0x10001030, 8), (unique, 0x10001038, 8) | inferred |
| 22 | 0x4e765c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x4e765c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 24 | 0x4e7664 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 25 | 0x4e7664 | (register, 0x4040, 4) = int_zext((ram, 0x986232, 2)) | (register, 0x4040, 4) | (ram, 0x986232, 2) | inferred |
| 26 | 0x4e7664 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 27 | 0x4e7668 | if ((register, 0x108, 1)) goto (ram, 0x4e76ac, 1) |  | (ram, 0x4e76ac, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4e7678 | (unique, 0x10000429, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 29 | 0x4e7678 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x20, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x20, 8) | inferred |
| 30 | 0x4e7678 | (unique, 0x10001176, 8) = (unique, 0x1000116e, 8) + (const, 0x4, 8) | (unique, 0x10001176, 8) | (unique, 0x1000116e, 8), (const, 0x4, 8) | exact |
| 31 | 0x4e7678 | (unique, 0x1000116e, 8) = cast((unique, 0x10000431, 8)) | (unique, 0x1000116e, 8) | (unique, 0x10000431, 8) | inferred |
| 32 | 0x4e7678 | (unique, 0x23700, 8) = cast((unique, 0x10001176, 8)) | (unique, 0x23700, 8) | (unique, 0x10001176, 8) | inferred |
| 33 | 0x4e767c | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 34 | 0x4e7688 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x4e7688 | (unique, 0x100003e1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100003e1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 36 | 0x4e7688 | (unique, 0x10000ad9, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x178, 8)) | (unique, 0x10000ad9, 8) | (unique, 0x100003e1, 8), (const, 0x178, 8) | inferred |
| 37 | 0x4e7688 | (unique, 0x10000ae9, 8) = ptradd((unique, 0x10000ad9, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000ae9, 8) | (unique, 0x10000ad9, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 38 | 0x4e7688 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ae9, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ae9, 8), (const, 0xe, 8) | inferred |
| 39 | 0x4e768c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x4e768c | (unique, 0x10000449, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000449, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 41 | 0x4e768c | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x20, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x20, 8) | inferred |
| 42 | 0x4e768c | (unique, 0x10001186, 8) = (unique, 0x1000117e, 8) + (const, 0x4, 8) | (unique, 0x10001186, 8) | (unique, 0x1000117e, 8), (const, 0x4, 8) | exact |
| 43 | 0x4e768c | (unique, 0x1000117e, 8) = cast((unique, 0x10000451, 8)) | (unique, 0x1000117e, 8) | (unique, 0x10000451, 8) | inferred |
| 44 | 0x4e768c | (unique, 0xc000, 8) = cast((unique, 0x10001186, 8)) | (unique, 0xc000, 8) | (unique, 0x10001186, 8) | inferred |
| 45 | 0x4e7690 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2e, 2) | inferred |
| 46 | 0x4e7694 | if ((register, 0x108, 1)) goto (ram, 0x4e76d0, 1) |  | (ram, 0x4e76d0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4e7698 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfdffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfdffffff, 4) | inferred |
| 48 | 0x4e769c | *((unique, 0x23700, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24300, 4) | exact |
| 49 | 0x4e769c | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x94, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x94, 4) | inferred |
| 50 | 0x4e769c | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x94, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x94, 4) | inferred |
| 51 | 0x4e769c | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x94, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x94, 4) | inferred |
| 52 | 0x4e769c | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x94, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x94, 4) | inferred |
| 53 | 0x4e769c | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x94, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x94, 4) | inferred |
| 54 | 0x4e769c | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x94, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x94, 4) | inferred |
| 55 | 0x4e769c | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x94, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x94, 4) | inferred |
| 56 | 0x4e769c | (ram, 0x986232, 2) = indirect((ram, 0x986232, 2), (const, 0x94, 4)) | (ram, 0x986232, 2) | (ram, 0x986232, 2), (const, 0x94, 4) | inferred |
| 57 | 0x4e769c | (ram, 0x986236, 2) = indirect((ram, 0x986236, 2), (const, 0x94, 4)) | (ram, 0x986236, 2) | (ram, 0x986236, 2), (const, 0x94, 4) | inferred |
| 58 | 0x4e769c | (ram, 0x986238, 2) = indirect((ram, 0x986238, 2), (const, 0x94, 4)) | (ram, 0x986238, 2) | (ram, 0x986238, 2), (const, 0x94, 4) | inferred |
| 59 | 0x4e769c | (ram, 0x98623a, 2) = indirect((ram, 0x98623a, 2), (const, 0x94, 4)) | (ram, 0x98623a, 2) | (ram, 0x98623a, 2), (const, 0x94, 4) | inferred |
| 60 | 0x4e769c | (ram, 0x98623c, 2) = indirect((ram, 0x98623c, 2), (const, 0x94, 4)) | (ram, 0x98623c, 2) | (ram, 0x98623c, 2), (const, 0x94, 4) | inferred |
| 61 | 0x4e769c | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x94, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x94, 4) | inferred |
| 62 | 0x4e769c | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x94, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x94, 4) | inferred |
| 63 | 0x4e769c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x94, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x94, 4) | inferred |
| 64 | 0x4e769c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x94, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x94, 4) | inferred |
| 65 | 0x4e769c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x94, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x94, 4) | inferred |
| 66 | 0x4e769c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 67 | 0x4e76a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x4e76ac | (register, 0x4000, 1) = (ram, 0x4e73e4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4e73e4, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x4e76ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7da, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7da, 4) | inferred |
| 70 | 0x4e76ac | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7da, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7da, 4) | inferred |
| 71 | 0x4e76ac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7da, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7da, 4) | inferred |
| 72 | 0x4e76ac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7da, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7da, 4) | inferred |
| 73 | 0x4e76ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7da, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7da, 4) | inferred |
| 74 | 0x4e76ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7da, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7da, 4) | inferred |
| 75 | 0x4e76ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7da, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7da, 4) | inferred |
| 76 | 0x4e76ac | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x7da, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x7da, 4) | inferred |
| 77 | 0x4e76ac | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x7da, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x7da, 4) | inferred |
| 78 | 0x4e76ac | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x7da, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x7da, 4) | inferred |
| 79 | 0x4e76ac | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x7da, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x7da, 4) | inferred |
| 80 | 0x4e76ac | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x7da, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x7da, 4) | inferred |
| 81 | 0x4e76ac | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x7da, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x7da, 4) | inferred |
| 82 | 0x4e76ac | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x7da, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x7da, 4) | inferred |
| 83 | 0x4e76ac | (ram, 0x986232, 2) = indirect((ram, 0x986232, 2), (const, 0x7da, 4)) | (ram, 0x986232, 2) | (ram, 0x986232, 2), (const, 0x7da, 4) | inferred |
| 84 | 0x4e76ac | (ram, 0x986236, 2) = indirect((ram, 0x986236, 2), (const, 0x7da, 4)) | (ram, 0x986236, 2) | (ram, 0x986236, 2), (const, 0x7da, 4) | inferred |
| 85 | 0x4e76ac | (ram, 0x986238, 2) = indirect((ram, 0x986238, 2), (const, 0x7da, 4)) | (ram, 0x986238, 2) | (ram, 0x986238, 2), (const, 0x7da, 4) | inferred |
| 86 | 0x4e76ac | (ram, 0x98623a, 2) = indirect((ram, 0x98623a, 2), (const, 0x7da, 4)) | (ram, 0x98623a, 2) | (ram, 0x98623a, 2), (const, 0x7da, 4) | inferred |
| 87 | 0x4e76ac | (ram, 0x98623c, 2) = indirect((ram, 0x98623c, 2), (const, 0x7da, 4)) | (ram, 0x98623c, 2) | (ram, 0x98623c, 2), (const, 0x7da, 4) | inferred |
| 88 | 0x4e76ac | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x7da, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x7da, 4) | inferred |
| 89 | 0x4e76ac | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x7da, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x7da, 4) | inferred |
| 90 | 0x4e76ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7da, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7da, 4) | inferred |
| 91 | 0x4e76ac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7da, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7da, 4) | inferred |
| 92 | 0x4e76ac | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x7da, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x7da, 4) | inferred |
| 93 | 0x4e76ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7da, 4) | inferred |
| 94 | 0x4e76b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x4e76b0 | (unique, 0x10000461, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 96 | 0x4e76b0 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x20, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (const, 0x20, 8) | inferred |
| 97 | 0x4e76b0 | (unique, 0x10001146, 8) = (unique, 0x1000113e, 8) + (const, 0x4, 8) | (unique, 0x10001146, 8) | (unique, 0x1000113e, 8), (const, 0x4, 8) | exact |
| 98 | 0x4e76b0 | (unique, 0x1000113e, 8) = cast((unique, 0x10000469, 8)) | (unique, 0x1000113e, 8) | (unique, 0x10000469, 8) | inferred |
| 99 | 0x4e76b0 | (unique, 0xc000, 8) = cast((unique, 0x10001146, 8)) | (unique, 0xc000, 8) | (unique, 0x10001146, 8) | inferred |
| 100 | 0x4e76b8 | (unique, 0x10000479, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 101 | 0x4e76b8 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x20, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x20, 8) | inferred |
| 102 | 0x4e76b8 | (unique, 0x10001156, 8) = (unique, 0x1000114e, 8) + (const, 0x4, 8) | (unique, 0x10001156, 8) | (unique, 0x1000114e, 8), (const, 0x4, 8) | exact |
| 103 | 0x4e76b8 | (unique, 0x1000114e, 8) = cast((unique, 0x10000481, 8)) | (unique, 0x1000114e, 8) | (unique, 0x10000481, 8) | inferred |
| 104 | 0x4e76b8 | (unique, 0x23700, 8) = cast((unique, 0x10001156, 8)) | (unique, 0x23700, 8) | (unique, 0x10001156, 8) | inferred |
| 105 | 0x4e76bc | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x19, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x19, 4) | inferred |
| 106 | 0x4e76bc | (unique, 0x28600, 4) = int_and((unique, 0x48f00, 4), (const, 0xfc000000, 4)) | (unique, 0x28600, 4) | (unique, 0x48f00, 4), (const, 0xfc000000, 4) | inferred |
| 107 | 0x4e76bc | (unique, 0x28700, 4) = int_or((unique, 0x10000259, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x10000259, 4), (unique, 0x28200, 4) | inferred |
| 108 | 0x4e76bc | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 109 | 0x4e76bc | (register, 0x4048, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4048, 4) | (register, 0x4000, 1) | inferred |
| 110 | 0x4e76bc | (unique, 0x10000259, 4) = int_and((unique, 0x48f00, 4), (const, 0x1ffffff, 4)) | (unique, 0x10000259, 4) | (unique, 0x48f00, 4), (const, 0x1ffffff, 4) | inferred |
| 111 | 0x4e76c0 | *((unique, 0xc000, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | exact |
| 112 | 0x4e76c0 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x7f9, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x7f9, 4) | inferred |
| 113 | 0x4e76c0 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x7f9, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x7f9, 4) | inferred |
| 114 | 0x4e76c0 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x7f9, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x7f9, 4) | inferred |
| 115 | 0x4e76c0 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x7f9, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x7f9, 4) | inferred |
| 116 | 0x4e76c0 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x7f9, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x7f9, 4) | inferred |
| 117 | 0x4e76c0 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x7f9, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x7f9, 4) | inferred |
| 118 | 0x4e76c0 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x7f9, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x7f9, 4) | inferred |
| 119 | 0x4e76c0 | (ram, 0x986232, 2) = indirect((ram, 0x986232, 2), (const, 0x7f9, 4)) | (ram, 0x986232, 2) | (ram, 0x986232, 2), (const, 0x7f9, 4) | inferred |
| 120 | 0x4e76c0 | (ram, 0x986236, 2) = indirect((ram, 0x986236, 2), (const, 0x7f9, 4)) | (ram, 0x986236, 2) | (ram, 0x986236, 2), (const, 0x7f9, 4) | inferred |
| 121 | 0x4e76c0 | (ram, 0x986238, 2) = indirect((ram, 0x986238, 2), (const, 0x7f9, 4)) | (ram, 0x986238, 2) | (ram, 0x986238, 2), (const, 0x7f9, 4) | inferred |
| 122 | 0x4e76c0 | (ram, 0x98623a, 2) = indirect((ram, 0x98623a, 2), (const, 0x7f9, 4)) | (ram, 0x98623a, 2) | (ram, 0x98623a, 2), (const, 0x7f9, 4) | inferred |
| 123 | 0x4e76c0 | (ram, 0x98623c, 2) = indirect((ram, 0x98623c, 2), (const, 0x7f9, 4)) | (ram, 0x98623c, 2) | (ram, 0x98623c, 2), (const, 0x7f9, 4) | inferred |
| 124 | 0x4e76c0 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x7f9, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x7f9, 4) | inferred |
| 125 | 0x4e76c0 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x7f9, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x7f9, 4) | inferred |
| 126 | 0x4e76c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7f9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7f9, 4) | inferred |
| 127 | 0x4e76c0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7f9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7f9, 4) | inferred |
| 128 | 0x4e76c0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x7f9, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x7f9, 4) | inferred |
| 129 | 0x4e76c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f9, 4) | inferred |
| 130 | 0x4e76c0 | (unique, 0x10000491, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 131 | 0x4e76c0 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x20, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000491, 8), (const, 0x20, 8) | inferred |
| 132 | 0x4e76c0 | (unique, 0x10001166, 8) = (unique, 0x1000115e, 8) + (const, 0x4, 8) | (unique, 0x10001166, 8) | (unique, 0x1000115e, 8), (const, 0x4, 8) | exact |
| 133 | 0x4e76c0 | (unique, 0x1000115e, 8) = cast((unique, 0x10000499, 8)) | (unique, 0x1000115e, 8) | (unique, 0x10000499, 8) | inferred |
| 134 | 0x4e76c0 | (unique, 0xc000, 8) = cast((unique, 0x10001166, 8)) | (unique, 0xc000, 8) | (unique, 0x10001166, 8) | inferred |
| 135 | 0x4e76c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 136 | 0x4e76d0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2000000, 4) | inferred |
| 137 | 0x4e76d4 | *((unique, 0x23700, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x59b00, 4) | exact |
| 138 | 0x4e76d4 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x6dc, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x6dc, 4) | inferred |
| 139 | 0x4e76d4 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x6dc, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x6dc, 4) | inferred |
| 140 | 0x4e76d4 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x6dc, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x6dc, 4) | inferred |
| 141 | 0x4e76d4 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x6dc, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x6dc, 4) | inferred |
| 142 | 0x4e76d4 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x6dc, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x6dc, 4) | inferred |
| 143 | 0x4e76d4 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x6dc, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x6dc, 4) | inferred |
| 144 | 0x4e76d4 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x6dc, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x6dc, 4) | inferred |
| 145 | 0x4e76d4 | (ram, 0x986232, 2) = indirect((ram, 0x986232, 2), (const, 0x6dc, 4)) | (ram, 0x986232, 2) | (ram, 0x986232, 2), (const, 0x6dc, 4) | inferred |
| 146 | 0x4e76d4 | (ram, 0x986236, 2) = indirect((ram, 0x986236, 2), (const, 0x6dc, 4)) | (ram, 0x986236, 2) | (ram, 0x986236, 2), (const, 0x6dc, 4) | inferred |
| 147 | 0x4e76d4 | (ram, 0x986238, 2) = indirect((ram, 0x986238, 2), (const, 0x6dc, 4)) | (ram, 0x986238, 2) | (ram, 0x986238, 2), (const, 0x6dc, 4) | inferred |
| 148 | 0x4e76d4 | (ram, 0x98623a, 2) = indirect((ram, 0x98623a, 2), (const, 0x6dc, 4)) | (ram, 0x98623a, 2) | (ram, 0x98623a, 2), (const, 0x6dc, 4) | inferred |
| 149 | 0x4e76d4 | (ram, 0x98623c, 2) = indirect((ram, 0x98623c, 2), (const, 0x6dc, 4)) | (ram, 0x98623c, 2) | (ram, 0x98623c, 2), (const, 0x6dc, 4) | inferred |
| 150 | 0x4e76d4 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x6dc, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x6dc, 4) | inferred |
| 151 | 0x4e76d4 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x6dc, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x6dc, 4) | inferred |
| 152 | 0x4e76d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6dc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6dc, 4) | inferred |
| 153 | 0x4e76d4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6dc, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6dc, 4) | inferred |
| 154 | 0x4e76d4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x6dc, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x6dc, 4) | inferred |
| 155 | 0x4e76d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6dc, 4) | inferred |
| 156 | 0x4e76e4 | (register, 0x105, 1) = int_less((ram, 0xcbbc1a, 1), (const, 0x5, 1)) | (register, 0x105, 1) | (ram, 0xcbbc1a, 1), (const, 0x5, 1) | inferred |
| 157 | 0x4e76e8 | if ((register, 0x105, 1)) goto (ram, 0x4e76f4, 1) |  | (ram, 0x4e76f4, 1), (register, 0x105, 1) | inferred |
| 158 | 0x4e76ec | (register, 0x4000, 1) = (ram, 0x3260e0, 8)() | (register, 0x4000, 1) | (ram, 0x3260e0, 8) | inferred |
| 159 | 0x4e76ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6f0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6f0, 4) | inferred |
| 160 | 0x4e76ec | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6f0, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6f0, 4) | inferred |
| 161 | 0x4e76ec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x6f0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x6f0, 4) | inferred |
| 162 | 0x4e76ec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x6f0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x6f0, 4) | inferred |
| 163 | 0x4e76ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6f0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6f0, 4) | inferred |
| 164 | 0x4e76ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6f0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6f0, 4) | inferred |
| 165 | 0x4e76ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6f0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6f0, 4) | inferred |
| 166 | 0x4e76ec | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x6f0, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x6f0, 4) | inferred |
| 167 | 0x4e76ec | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x6f0, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x6f0, 4) | inferred |
| 168 | 0x4e76ec | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x6f0, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x6f0, 4) | inferred |
| 169 | 0x4e76ec | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x6f0, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x6f0, 4) | inferred |
| 170 | 0x4e76ec | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x6f0, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x6f0, 4) | inferred |
| 171 | 0x4e76ec | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x6f0, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x6f0, 4) | inferred |
| 172 | 0x4e76ec | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x6f0, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x6f0, 4) | inferred |
| 173 | 0x4e76ec | (ram, 0x986232, 2) = indirect((ram, 0x986232, 2), (const, 0x6f0, 4)) | (ram, 0x986232, 2) | (ram, 0x986232, 2), (const, 0x6f0, 4) | inferred |
| 174 | 0x4e76ec | (ram, 0x986236, 2) = indirect((ram, 0x986236, 2), (const, 0x6f0, 4)) | (ram, 0x986236, 2) | (ram, 0x986236, 2), (const, 0x6f0, 4) | inferred |
| 175 | 0x4e76ec | (ram, 0x986238, 2) = indirect((ram, 0x986238, 2), (const, 0x6f0, 4)) | (ram, 0x986238, 2) | (ram, 0x986238, 2), (const, 0x6f0, 4) | inferred |
| 176 | 0x4e76ec | (ram, 0x98623a, 2) = indirect((ram, 0x98623a, 2), (const, 0x6f0, 4)) | (ram, 0x98623a, 2) | (ram, 0x98623a, 2), (const, 0x6f0, 4) | inferred |
| 177 | 0x4e76ec | (ram, 0x98623c, 2) = indirect((ram, 0x98623c, 2), (const, 0x6f0, 4)) | (ram, 0x98623c, 2) | (ram, 0x98623c, 2), (const, 0x6f0, 4) | inferred |
| 178 | 0x4e76ec | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x6f0, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x6f0, 4) | inferred |
| 179 | 0x4e76ec | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x6f0, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x6f0, 4) | inferred |
| 180 | 0x4e76ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6f0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6f0, 4) | inferred |
| 181 | 0x4e76ec | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6f0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6f0, 4) | inferred |
| 182 | 0x4e76ec | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x6f0, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x6f0, 4) | inferred |
| 183 | 0x4e76ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f0, 4) | inferred |
| 184 | 0x4e76f0 | if ((register, 0x4000, 1)) goto (ram, 0x4e77e0, 1) |  | (ram, 0x4e77e0, 1), (register, 0x4000, 1) | inferred |
| 185 | 0x4e76f4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 186 | 0x4e76f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6f7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6f7, 4) | inferred |
| 187 | 0x4e76f4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 188 | 0x4e76f4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6f7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6f7, 4) | inferred |
| 189 | 0x4e76f4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 190 | 0x4e76f4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x6f7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x6f7, 4) | inferred |
| 191 | 0x4e76f4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 192 | 0x4e76f4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x6f7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x6f7, 4) | inferred |
| 193 | 0x4e76f4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 194 | 0x4e76f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6f7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6f7, 4) | inferred |
| 195 | 0x4e76f4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 196 | 0x4e76f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6f7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6f7, 4) | inferred |
| 197 | 0x4e76f4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 198 | 0x4e76f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6f7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6f7, 4) | inferred |
| 199 | 0x4e76f4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 200 | 0x4e76f4 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x6f7, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x6f7, 4) | inferred |
| 201 | 0x4e76f4 | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 202 | 0x4e76f4 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x6f7, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x6f7, 4) | inferred |
| 203 | 0x4e76f4 | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 204 | 0x4e76f4 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x6f7, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x6f7, 4) | inferred |
| 205 | 0x4e76f4 | (ram, 0x986228, 2) = phi((ram, 0x986228, 2), (ram, 0x986228, 2)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (ram, 0x986228, 2) | inferred |
| 206 | 0x4e76f4 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x6f7, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x6f7, 4) | inferred |
| 207 | 0x4e76f4 | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |
| 208 | 0x4e76f4 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x6f7, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x6f7, 4) | inferred |
| 209 | 0x4e76f4 | (ram, 0x98622c, 2) = phi((ram, 0x98622c, 2), (ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (ram, 0x98622c, 2) | inferred |
| 210 | 0x4e76f4 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x6f7, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x6f7, 4) | inferred |
| 211 | 0x4e76f4 | (ram, 0x98622e, 2) = phi((ram, 0x98622e, 2), (ram, 0x98622e, 2)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (ram, 0x98622e, 2) | inferred |
| 212 | 0x4e76f4 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x6f7, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x6f7, 4) | inferred |
| 213 | 0x4e76f4 | (ram, 0x986230, 2) = phi((ram, 0x986230, 2), (ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (ram, 0x986230, 2) | inferred |
| 214 | 0x4e76f4 | (ram, 0x986232, 2) = indirect((ram, 0x986232, 2), (const, 0x6f7, 4)) | (ram, 0x986232, 2) | (ram, 0x986232, 2), (const, 0x6f7, 4) | inferred |
| 215 | 0x4e76f4 | (ram, 0x986232, 2) = phi((ram, 0x986232, 2), (ram, 0x986232, 2)) | (ram, 0x986232, 2) | (ram, 0x986232, 2), (ram, 0x986232, 2) | inferred |
| 216 | 0x4e76f4 | (ram, 0x986236, 2) = indirect((ram, 0x986236, 2), (const, 0x6f7, 4)) | (ram, 0x986236, 2) | (ram, 0x986236, 2), (const, 0x6f7, 4) | inferred |
| 217 | 0x4e76f4 | (ram, 0x986236, 2) = phi((ram, 0x986236, 2), (ram, 0x986236, 2)) | (ram, 0x986236, 2) | (ram, 0x986236, 2), (ram, 0x986236, 2) | inferred |
| 218 | 0x4e76f4 | (ram, 0x986238, 2) = indirect((ram, 0x986238, 2), (const, 0x6f7, 4)) | (ram, 0x986238, 2) | (ram, 0x986238, 2), (const, 0x6f7, 4) | inferred |
| 219 | 0x4e76f4 | (ram, 0x986238, 2) = phi((ram, 0x986238, 2), (ram, 0x986238, 2)) | (ram, 0x986238, 2) | (ram, 0x986238, 2), (ram, 0x986238, 2) | inferred |
| 220 | 0x4e76f4 | (ram, 0x98623a, 2) = indirect((ram, 0x98623a, 2), (const, 0x6f7, 4)) | (ram, 0x98623a, 2) | (ram, 0x98623a, 2), (const, 0x6f7, 4) | inferred |
| 221 | 0x4e76f4 | (ram, 0x98623a, 2) = phi((ram, 0x98623a, 2), (ram, 0x98623a, 2)) | (ram, 0x98623a, 2) | (ram, 0x98623a, 2), (ram, 0x98623a, 2) | inferred |
| 222 | 0x4e76f4 | (ram, 0x98623c, 2) = indirect((ram, 0x98623c, 2), (const, 0x6f7, 4)) | (ram, 0x98623c, 2) | (ram, 0x98623c, 2), (const, 0x6f7, 4) | inferred |
| 223 | 0x4e76f4 | (ram, 0x98623c, 2) = phi((ram, 0x98623c, 2), (ram, 0x98623c, 2)) | (ram, 0x98623c, 2) | (ram, 0x98623c, 2), (ram, 0x98623c, 2) | inferred |
| 224 | 0x4e76f4 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x6f7, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x6f7, 4) | inferred |
| 225 | 0x4e76f4 | (ram, 0x98623e, 2) = phi((ram, 0x98623e, 2), (ram, 0x98623e, 2)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (ram, 0x98623e, 2) | inferred |
| 226 | 0x4e76f4 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x6f7, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x6f7, 4) | inferred |
| 227 | 0x4e76f4 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 228 | 0x4e76f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6f7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6f7, 4) | inferred |
| 229 | 0x4e76f4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 230 | 0x4e76f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6f7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6f7, 4) | inferred |
| 231 | 0x4e76f4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 232 | 0x4e76f4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x6f7, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x6f7, 4) | inferred |
| 233 | 0x4e76f4 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 234 | 0x4e76f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f7, 4) | inferred |
| 235 | 0x4e76f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 236 | 0x4e7700 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 237 | 0x4e7704 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 238 | 0x4e7714 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 239 | 0x4e7724 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 240 | 0x4e772c | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0x1fff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0x1fff, 4) | inferred |
| 241 | 0x4e7730 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 242 | 0x4e7734 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 243 | 0x4e7734 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 244 | 0x4e7738 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3a48f5c3, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3a48f5c3, 4) | inferred |
| 245 | 0x4e773c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x64, 4) | exact |
| 246 | 0x4e7740 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 247 | 0x4e7740 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x73b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x73b, 4) | inferred |
| 248 | 0x4e7740 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x73b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x73b, 4) | inferred |
| 249 | 0x4e7740 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x73b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x73b, 4) | inferred |
| 250 | 0x4e7740 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x73b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x73b, 4) | inferred |
| 251 | 0x4e7740 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x73b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x73b, 4) | inferred |
| 252 | 0x4e7740 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x73b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x73b, 4) | inferred |
| 253 | 0x4e7740 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x73b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x73b, 4) | inferred |
| 254 | 0x4e7740 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x73b, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x73b, 4) | inferred |
| 255 | 0x4e7740 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x73b, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x73b, 4) | inferred |
| 256 | 0x4e7740 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x73b, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x73b, 4) | inferred |
| 257 | 0x4e7740 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x73b, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x73b, 4) | inferred |
| 258 | 0x4e7740 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x73b, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x73b, 4) | inferred |
| 259 | 0x4e7740 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x73b, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x73b, 4) | inferred |
| 260 | 0x4e7740 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x73b, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x73b, 4) | inferred |
| 261 | 0x4e7740 | (ram, 0x986232, 2) = indirect((ram, 0x986232, 2), (const, 0x73b, 4)) | (ram, 0x986232, 2) | (ram, 0x986232, 2), (const, 0x73b, 4) | inferred |
| 262 | 0x4e7740 | (ram, 0x986236, 2) = indirect((ram, 0x986236, 2), (const, 0x73b, 4)) | (ram, 0x986236, 2) | (ram, 0x986236, 2), (const, 0x73b, 4) | inferred |
| 263 | 0x4e7740 | (ram, 0x986238, 2) = indirect((ram, 0x986238, 2), (const, 0x73b, 4)) | (ram, 0x986238, 2) | (ram, 0x986238, 2), (const, 0x73b, 4) | inferred |
| 264 | 0x4e7740 | (ram, 0x98623a, 2) = indirect((ram, 0x98623a, 2), (const, 0x73b, 4)) | (ram, 0x98623a, 2) | (ram, 0x98623a, 2), (const, 0x73b, 4) | inferred |
| 265 | 0x4e7740 | (ram, 0x98623c, 2) = indirect((ram, 0x98623c, 2), (const, 0x73b, 4)) | (ram, 0x98623c, 2) | (ram, 0x98623c, 2), (const, 0x73b, 4) | inferred |
| 266 | 0x4e7740 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x73b, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x73b, 4) | inferred |
| 267 | 0x4e7740 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x73b, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x73b, 4) | inferred |
| 268 | 0x4e7740 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x73b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x73b, 4) | inferred |
| 269 | 0x4e7740 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x73b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x73b, 4) | inferred |
| 270 | 0x4e7740 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x73b, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x73b, 4) | inferred |
| 271 | 0x4e7740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73b, 4) | inferred |
| 272 | 0x4e7754 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x4e7754 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4e7754 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a9, 8), (const, 0x18, 8) | inferred |
| 275 | 0x4e7760 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fd9999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fd9999a, 4) | inferred |
| 276 | 0x4e7764 | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 277 | 0x4e776c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f333333, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f333333, 4) | inferred |
| 278 | 0x4e7774 | (unique, 0x22f00, 4) = (unique, 0x1000018b, 4) - (const, 0x2b, 4) | (unique, 0x22f00, 4) | (unique, 0x1000018b, 4), (const, 0x2b, 4) | exact |
| 279 | 0x4e7774 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 280 | 0x4e7774 | (unique, 0x1000018b, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000018b, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 281 | 0x4e7778 | (unique, 0x100004c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x4e7778 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c1, 8), (const, 0x8, 8) | inferred |
| 283 | 0x4e777c | (register, 0x4000, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffd, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0xfffffffd, 8) | inferred |
| 284 | 0x4e7780 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 285 | 0x4e7784 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 286 | 0x4e7788 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 287 | 0x4e7788 | (unique, 0x3b500, 8) = phi((unique, 0x10001010, 8), (unique, 0x10001018, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001010, 8), (unique, 0x10001018, 8) | inferred |
| 288 | 0x4e7788 | (unique, 0x10001010, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001010, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x4e7788 | (unique, 0x10001018, 8) = copy((unique, 0x1000118e, 8)) | (unique, 0x10001018, 8) | (unique, 0x1000118e, 8) | inferred |
| 290 | 0x4e7788 | (unique, 0x1000118e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000118e, 8) | (unique, 0x23700, 8) | inferred |
| 291 | 0x4e7790 | (register, 0x4018, 4) = trunc((register, 0x5020, 4)) | (register, 0x4018, 4) | (register, 0x5020, 4) | inferred |
| 292 | 0x4e7798 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x406ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x406ccccd, 4) | inferred |
| 293 | 0x4e77dc | (ram, 0x32ba80, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4018, 1), (const, 0xff, 1), (unique, 0x10001196, 8), (register, 0x5000, 4), (const, 0x42c80000, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 1), (const, 0x3fc00000, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32ba80, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 294 | 0x4e77dc | (register, 0x4010, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 295 | 0x4e77dc | (register, 0x4018, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 296 | 0x4e77dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7d0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7d0, 4) | inferred |
| 297 | 0x4e77dc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7d0, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7d0, 4) | inferred |
| 298 | 0x4e77dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7d0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7d0, 4) | inferred |
| 299 | 0x4e77dc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7d0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7d0, 4) | inferred |
| 300 | 0x4e77dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7d0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7d0, 4) | inferred |
| 301 | 0x4e77dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7d0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7d0, 4) | inferred |
| 302 | 0x4e77dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7d0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7d0, 4) | inferred |
| 303 | 0x4e77dc | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x7d0, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x7d0, 4) | inferred |
| 304 | 0x4e77dc | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x7d0, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x7d0, 4) | inferred |
| 305 | 0x4e77dc | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x7d0, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x7d0, 4) | inferred |
| 306 | 0x4e77dc | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x7d0, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x7d0, 4) | inferred |
| 307 | 0x4e77dc | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x7d0, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x7d0, 4) | inferred |
| 308 | 0x4e77dc | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x7d0, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x7d0, 4) | inferred |
| 309 | 0x4e77dc | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x7d0, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x7d0, 4) | inferred |
| 310 | 0x4e77dc | (ram, 0x986232, 2) = indirect((ram, 0x986232, 2), (const, 0x7d0, 4)) | (ram, 0x986232, 2) | (ram, 0x986232, 2), (const, 0x7d0, 4) | inferred |
| 311 | 0x4e77dc | (ram, 0x986236, 2) = indirect((ram, 0x986236, 2), (const, 0x7d0, 4)) | (ram, 0x986236, 2) | (ram, 0x986236, 2), (const, 0x7d0, 4) | inferred |
| 312 | 0x4e77dc | (ram, 0x986238, 2) = indirect((ram, 0x986238, 2), (const, 0x7d0, 4)) | (ram, 0x986238, 2) | (ram, 0x986238, 2), (const, 0x7d0, 4) | inferred |
| 313 | 0x4e77dc | (ram, 0x98623a, 2) = indirect((ram, 0x98623a, 2), (const, 0x7d0, 4)) | (ram, 0x98623a, 2) | (ram, 0x98623a, 2), (const, 0x7d0, 4) | inferred |
| 314 | 0x4e77dc | (ram, 0x98623c, 2) = indirect((ram, 0x98623c, 2), (const, 0x7d0, 4)) | (ram, 0x98623c, 2) | (ram, 0x98623c, 2), (const, 0x7d0, 4) | inferred |
| 315 | 0x4e77dc | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x7d0, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x7d0, 4) | inferred |
| 316 | 0x4e77dc | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x7d0, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x7d0, 4) | inferred |
| 317 | 0x4e77dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7d0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7d0, 4) | inferred |
| 318 | 0x4e77dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7d0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7d0, 4) | inferred |
| 319 | 0x4e77dc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x7d0, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x7d0, 4) | inferred |
| 320 | 0x4e77dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d0, 4) | inferred |
| 321 | 0x4e77dc | (unique, 0x10001196, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10001196, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 322 | 0x4e77e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 323 | 0x4e77e0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 324 | 0x4e77e0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 325 | 0x4e77e0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 326 | 0x4e77e0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 327 | 0x4e77e0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 328 | 0x4e77e0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 329 | 0x4e77e0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 330 | 0x4e77e0 | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 331 | 0x4e77e0 | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 332 | 0x4e77e0 | (ram, 0x986228, 2) = phi((ram, 0x986228, 2), (ram, 0x986228, 2)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (ram, 0x986228, 2) | inferred |
| 333 | 0x4e77e0 | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |
| 334 | 0x4e77e0 | (ram, 0x98622c, 2) = phi((ram, 0x98622c, 2), (ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (ram, 0x98622c, 2) | inferred |
| 335 | 0x4e77e0 | (ram, 0x98622e, 2) = phi((ram, 0x98622e, 2), (ram, 0x98622e, 2)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (ram, 0x98622e, 2) | inferred |
| 336 | 0x4e77e0 | (ram, 0x986230, 2) = phi((ram, 0x986230, 2), (ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (ram, 0x986230, 2) | inferred |
| 337 | 0x4e77e0 | (ram, 0x986232, 2) = phi((ram, 0x986232, 2), (ram, 0x986232, 2)) | (ram, 0x986232, 2) | (ram, 0x986232, 2), (ram, 0x986232, 2) | inferred |
| 338 | 0x4e77e0 | (ram, 0x986236, 2) = phi((ram, 0x986236, 2), (ram, 0x986236, 2)) | (ram, 0x986236, 2) | (ram, 0x986236, 2), (ram, 0x986236, 2) | inferred |
| 339 | 0x4e77e0 | (ram, 0x986238, 2) = phi((ram, 0x986238, 2), (ram, 0x986238, 2)) | (ram, 0x986238, 2) | (ram, 0x986238, 2), (ram, 0x986238, 2) | inferred |
| 340 | 0x4e77e0 | (ram, 0x98623a, 2) = phi((ram, 0x98623a, 2), (ram, 0x98623a, 2)) | (ram, 0x98623a, 2) | (ram, 0x98623a, 2), (ram, 0x98623a, 2) | inferred |
| 341 | 0x4e77e0 | (ram, 0x98623c, 2) = phi((ram, 0x98623c, 2), (ram, 0x98623c, 2)) | (ram, 0x98623c, 2) | (ram, 0x98623c, 2), (ram, 0x98623c, 2) | inferred |
| 342 | 0x4e77e0 | (ram, 0x98623e, 2) = phi((ram, 0x98623e, 2), (ram, 0x98623e, 2)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (ram, 0x98623e, 2) | inferred |
| 343 | 0x4e77e0 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 344 | 0x4e77e0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 345 | 0x4e77e0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 346 | 0x4e77e0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 347 | 0x4e77e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 348 | 0x4e77e4 | (unique, 0x30900, 4) = int_right((unique, 0x10000e50, 4), (const, 0x19, 4)) | (unique, 0x30900, 4) | (unique, 0x10000e50, 4), (const, 0x19, 4) | inferred |
| 349 | 0x4e77e4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 350 | 0x4e77e4 | (unique, 0x10000e54, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000e54, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 351 | 0x4e77e4 | if ((unique, 0x10000e54, 1)) goto (ram, 0x4e7e68, 1) |  | (ram, 0x4e7e68, 1), (unique, 0x10000e54, 1) | inferred |
| 352 | 0x4e77e4 | (unique, 0x10000e50, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000e50, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 353 | 0x4e77e4 | (unique, 0x10000e55, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x10000e55, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 354 | 0x4e77e4 | (unique, 0x10000e59, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x10000e59, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 355 | 0x4e77e4 | (unique, 0x10000e5d, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x10000e5d, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 356 | 0x4e77e4 | (unique, 0x10000e61, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x10000e61, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 357 | 0x4e77e4 | (unique, 0x10000e65, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x10000e65, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 358 | 0x4e77e4 | (unique, 0x10000e69, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x10000e69, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 359 | 0x4e77e4 | (unique, 0x10000e6d, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x10000e6d, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 360 | 0x4e77e4 | (unique, 0x10000e71, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)) | (unique, 0x10000e71, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 361 | 0x4e77e4 | (unique, 0x10000e73, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)) | (unique, 0x10000e73, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 362 | 0x4e77e4 | (unique, 0x10000e75, 2) = phi((ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2)) | (unique, 0x10000e75, 2) | (ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2) | inferred |
| 363 | 0x4e77e4 | (unique, 0x10000e77, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (unique, 0x10000e77, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |
| 364 | 0x4e77e4 | (unique, 0x10000e79, 2) = phi((ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2)) | (unique, 0x10000e79, 2) | (ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2) | inferred |
| 365 | 0x4e77e4 | (unique, 0x10000e7b, 2) = phi((ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)) | (unique, 0x10000e7b, 2) | (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2) | inferred |
| 366 | 0x4e77e4 | (unique, 0x10000e7d, 2) = phi((ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)) | (unique, 0x10000e7d, 2) | (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2) | inferred |
| 367 | 0x4e77e4 | (unique, 0x10000e7f, 2) = phi((ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2)) | (unique, 0x10000e7f, 2) | (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2) | inferred |
| 368 | 0x4e77e4 | (unique, 0x10000e81, 2) = phi((ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2)) | (unique, 0x10000e81, 2) | (ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2) | inferred |
| 369 | 0x4e77e4 | (unique, 0x10000e83, 2) = phi((ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2)) | (unique, 0x10000e83, 2) | (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2) | inferred |
| 370 | 0x4e77e4 | (unique, 0x10000e85, 2) = phi((ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2)) | (unique, 0x10000e85, 2) | (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2) | inferred |
| 371 | 0x4e77e4 | (unique, 0x10000e87, 2) = phi((ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2)) | (unique, 0x10000e87, 2) | (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2) | inferred |
| 372 | 0x4e77e4 | (unique, 0x10000e89, 2) = phi((ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x98623e, 2)) | (unique, 0x10000e89, 2) | (ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x98623e, 2) | inferred |
| 373 | 0x4e77e4 | (unique, 0x10000e8b, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (unique, 0x10000e8b, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 374 | 0x4e77e4 | (unique, 0x10000e8d, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x10000e8d, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 375 | 0x4e77e4 | (unique, 0x10000e95, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x10000e95, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 376 | 0x4e77e4 | (unique, 0x10000e96, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (unique, 0x10000e96, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 377 | 0x4e77e4 | (unique, 0x10000e97, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000e97, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 378 | 0x4e77e8 | (unique, 0x100004e1, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100004e1, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 379 | 0x4e77e8 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x20, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100004e1, 8), (const, 0x20, 8) | inferred |
| 380 | 0x4e77e8 | (unique, 0x100011a6, 8) = (unique, 0x1000119e, 8) + (const, 0x4, 8) | (unique, 0x100011a6, 8) | (unique, 0x1000119e, 8), (const, 0x4, 8) | exact |
| 381 | 0x4e77e8 | (unique, 0x1000119e, 8) = cast((unique, 0x100004e9, 8)) | (unique, 0x1000119e, 8) | (unique, 0x100004e9, 8) | inferred |
| 382 | 0x4e77e8 | (register, 0x40a8, 8) = cast((unique, 0x100011a6, 8)) | (register, 0x40a8, 8) | (unique, 0x100011a6, 8) | inferred |
| 383 | 0x4e77ec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 384 | 0x4e77ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 385 | 0x4e77f8 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 386 | 0x4e77f8 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 387 | 0x4e77f8 | (register, 0x4050, 4) = int_zext((unique, 0x10000e71, 2)) | (register, 0x4050, 4) | (unique, 0x10000e71, 2) | inferred |
| 388 | 0x4e77fc | if ((register, 0x108, 1)) goto (ram, 0x4e7820, 1) |  | (ram, 0x4e7820, 1), (register, 0x108, 1) | inferred |
| 389 | 0x4e77fc | (unique, 0x1000112e, 4) = copy((unique, 0x10000e5d, 4)) | (unique, 0x1000112e, 4) | (unique, 0x10000e5d, 4) | inferred |
| 390 | 0x4e77fc | (unique, 0x10001132, 4) = copy((unique, 0x10000e61, 4)) | (unique, 0x10001132, 4) | (unique, 0x10000e61, 4) | inferred |
| 391 | 0x4e7800 | (register, 0x40c0, 8) = copy((const, 0x2f, 8)) | (register, 0x40c0, 8) | (const, 0x2f, 8) | inferred |
| 392 | 0x4e7804 | (unique, 0x24300, 4) = int_and((unique, 0x10000f54, 4), (const, 0xc, 4)) | (unique, 0x24300, 4) | (unique, 0x10000f54, 4), (const, 0xc, 4) | inferred |
| 393 | 0x4e7808 | (unique, 0x10000f53, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x10000f53, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 394 | 0x4e7808 | if ((unique, 0x10000f53, 1)) goto (ram, 0x4e788c, 1) |  | (ram, 0x4e788c, 1), (unique, 0x10000f53, 1) | inferred |
| 395 | 0x4e7808 | (unique, 0x10000f05, 4) = phi((unique, 0x10000e55, 4), (unique, 0x10000e55, 4), (unique, 0x10000e55, 4), (stack, 0xffffffffffffff78, 4), (unique, 0x10000e55, 4)) | (unique, 0x10000f05, 4) | (unique, 0x10000e55, 4), (unique, 0x10000e55, 4), (unique, 0x10000e... | inferred |
| 396 | 0x4e7808 | (unique, 0x10000f09, 4) = phi((unique, 0x10000e59, 4), (unique, 0x10000e59, 4), (unique, 0x10000e59, 4), (stack, 0xffffffffffffff7c, 4), (unique, 0x10000e59, 4)) | (unique, 0x10000f09, 4) | (unique, 0x10000e59, 4), (unique, 0x10000e59, 4), (unique, 0x10000e... | inferred |
| 397 | 0x4e7808 | (unique, 0x10000f0d, 4) = phi((unique, 0x1000112e, 4), (unique, 0x1000112e, 4), (unique, 0x1000112e, 4), (unique, 0x10001112, 4), (unique, 0x1000112e, 4)) | (unique, 0x10000f0d, 4) | (unique, 0x1000112e, 4), (unique, 0x1000112e, 4), (unique, 0x100011... | inferred |
| 398 | 0x4e7808 | (unique, 0x10000f11, 4) = phi((unique, 0x10001132, 4), (unique, 0x10001132, 4), (unique, 0x10001132, 4), (unique, 0x10001126, 4), (unique, 0x10001132, 4)) | (unique, 0x10000f11, 4) | (unique, 0x10001132, 4), (unique, 0x10001132, 4), (unique, 0x100011... | inferred |
| 399 | 0x4e7808 | (unique, 0x10000f15, 4) = phi((unique, 0x10000e65, 4), (unique, 0x10000e65, 4), (unique, 0x10000e65, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x10000e65, 4)) | (unique, 0x10000f15, 4) | (unique, 0x10000e65, 4), (unique, 0x10000e65, 4), (unique, 0x10000e... | inferred |
| 400 | 0x4e7808 | (unique, 0x10000f19, 4) = phi((unique, 0x10000e69, 4), (unique, 0x10000e69, 4), (unique, 0x10000e69, 4), (stack, 0xffffffffffffff90, 4), (unique, 0x10000e69, 4)) | (unique, 0x10000f19, 4) | (unique, 0x10000e69, 4), (unique, 0x10000e69, 4), (unique, 0x10000e... | inferred |
| 401 | 0x4e7808 | (unique, 0x10000f1d, 4) = phi((unique, 0x10000e6d, 4), (unique, 0x10000e6d, 4), (unique, 0x10000e6d, 4), (stack, 0xffffffffffffff94, 4), (unique, 0x10000e6d, 4)) | (unique, 0x10000f1d, 4) | (unique, 0x10000e6d, 4), (unique, 0x10000e6d, 4), (unique, 0x10000e... | inferred |
| 402 | 0x4e7808 | (unique, 0x10000f21, 2) = phi((unique, 0x10000e71, 2), (unique, 0x10000e71, 2), (unique, 0x10000e71, 2), (ram, 0x986224, 2), (unique, 0x10000e71, 2)) | (unique, 0x10000f21, 2) | (unique, 0x10000e71, 2), (unique, 0x10000e71, 2), (unique, 0x10000e... | inferred |
| 403 | 0x4e7808 | (unique, 0x10000f23, 2) = phi((unique, 0x10000e73, 2), (unique, 0x10000e73, 2), (unique, 0x10000e73, 2), (ram, 0x986226, 2), (unique, 0x10000e73, 2)) | (unique, 0x10000f23, 2) | (unique, 0x10000e73, 2), (unique, 0x10000e73, 2), (unique, 0x10000e... | inferred |
| 404 | 0x4e7808 | (unique, 0x10000f25, 2) = phi((unique, 0x10000e75, 2), (unique, 0x10000e75, 2), (unique, 0x10000e75, 2), (ram, 0x986228, 2), (unique, 0x10000e75, 2)) | (unique, 0x10000f25, 2) | (unique, 0x10000e75, 2), (unique, 0x10000e75, 2), (unique, 0x10000e... | inferred |
| 405 | 0x4e7808 | (unique, 0x10000f27, 2) = phi((unique, 0x10000e77, 2), (unique, 0x10000e77, 2), (unique, 0x10000e77, 2), (ram, 0x98622a, 2), (unique, 0x10000e77, 2)) | (unique, 0x10000f27, 2) | (unique, 0x10000e77, 2), (unique, 0x10000e77, 2), (unique, 0x10000e... | inferred |
| 406 | 0x4e7808 | (unique, 0x10000f29, 2) = phi((unique, 0x10000e79, 2), (unique, 0x10000e79, 2), (unique, 0x10000e79, 2), (ram, 0x98622c, 2), (unique, 0x10000e79, 2)) | (unique, 0x10000f29, 2) | (unique, 0x10000e79, 2), (unique, 0x10000e79, 2), (unique, 0x10000e... | inferred |
| 407 | 0x4e7808 | (unique, 0x10000f2b, 2) = phi((unique, 0x10000e7b, 2), (unique, 0x10000e7b, 2), (unique, 0x10000e7b, 2), (ram, 0x98622e, 2), (unique, 0x10000e7b, 2)) | (unique, 0x10000f2b, 2) | (unique, 0x10000e7b, 2), (unique, 0x10000e7b, 2), (unique, 0x10000e... | inferred |
| 408 | 0x4e7808 | (unique, 0x10000f2d, 2) = phi((unique, 0x10000e7d, 2), (unique, 0x10000e7d, 2), (unique, 0x10000e7d, 2), (ram, 0x986230, 2), (unique, 0x10000e7d, 2)) | (unique, 0x10000f2d, 2) | (unique, 0x10000e7d, 2), (unique, 0x10000e7d, 2), (unique, 0x10000e... | inferred |
| 409 | 0x4e7808 | (unique, 0x10000f2f, 2) = phi((unique, 0x10000e7f, 2), (unique, 0x10000e7f, 2), (unique, 0x10000e7f, 2), (ram, 0x986232, 2), (unique, 0x10000e7f, 2)) | (unique, 0x10000f2f, 2) | (unique, 0x10000e7f, 2), (unique, 0x10000e7f, 2), (unique, 0x10000e... | inferred |
| 410 | 0x4e7808 | (unique, 0x10000f31, 2) = phi((unique, 0x10000e81, 2), (unique, 0x10000e81, 2), (unique, 0x10000e81, 2), (ram, 0x986236, 2), (unique, 0x10000e81, 2)) | (unique, 0x10000f31, 2) | (unique, 0x10000e81, 2), (unique, 0x10000e81, 2), (unique, 0x10000e... | inferred |
| 411 | 0x4e7808 | (unique, 0x10000f33, 2) = phi((unique, 0x10000e83, 2), (unique, 0x10000e83, 2), (unique, 0x10000e83, 2), (ram, 0x986238, 2), (unique, 0x10000e83, 2)) | (unique, 0x10000f33, 2) | (unique, 0x10000e83, 2), (unique, 0x10000e83, 2), (unique, 0x10000e... | inferred |
| 412 | 0x4e7808 | (unique, 0x10000f35, 2) = phi((unique, 0x10000e85, 2), (unique, 0x10000e85, 2), (unique, 0x10000e85, 2), (ram, 0x98623a, 2), (unique, 0x10000e85, 2)) | (unique, 0x10000f35, 2) | (unique, 0x10000e85, 2), (unique, 0x10000e85, 2), (unique, 0x10000e... | inferred |
| 413 | 0x4e7808 | (unique, 0x10000f37, 2) = phi((unique, 0x10000e87, 2), (unique, 0x10000e87, 2), (unique, 0x10000e87, 2), (ram, 0x98623c, 2), (unique, 0x10000e87, 2)) | (unique, 0x10000f37, 2) | (unique, 0x10000e87, 2), (unique, 0x10000e87, 2), (unique, 0x10000e... | inferred |
| 414 | 0x4e7808 | (unique, 0x10000f39, 2) = phi((unique, 0x10000e89, 2), (unique, 0x10000e89, 2), (unique, 0x10000e89, 2), (ram, 0x98623e, 2), (unique, 0x10000e89, 2)) | (unique, 0x10000f39, 2) | (unique, 0x10000e89, 2), (unique, 0x10000e89, 2), (unique, 0x10000e... | inferred |
| 415 | 0x4e7808 | (unique, 0x10000f3b, 2) = phi((unique, 0x10000e8b, 2), (unique, 0x10000e8b, 2), (unique, 0x10000e8b, 2), (ram, 0xa97468, 2), (unique, 0x10000e8b, 2)) | (unique, 0x10000f3b, 2) | (unique, 0x10000e8b, 2), (unique, 0x10000e8b, 2), (unique, 0x10000e... | inferred |
| 416 | 0x4e7808 | (unique, 0x10000f3d, 8) = phi((unique, 0x10000e8d, 8), (unique, 0x10000e8d, 8), (unique, 0x10000e8d, 8), (ram, 0xcba8e8, 8), (unique, 0x10000e8d, 8)) | (unique, 0x10000f3d, 8) | (unique, 0x10000e8d, 8), (unique, 0x10000e8d, 8), (unique, 0x10000e... | inferred |
| 417 | 0x4e7808 | (unique, 0x10000f45, 1) = phi((unique, 0x10000e95, 1), (unique, 0x10000e95, 1), (unique, 0x10000e95, 1), (ram, 0xcba92f, 1), (unique, 0x10000e95, 1)) | (unique, 0x10000f45, 1) | (unique, 0x10000e95, 1), (unique, 0x10000e95, 1), (unique, 0x10000e... | inferred |
| 418 | 0x4e7808 | (unique, 0x10000f46, 1) = phi((unique, 0x10000e96, 1), (unique, 0x10000e96, 1), (unique, 0x10000e96, 1), (ram, 0xcbbc1a, 1), (unique, 0x10000e96, 1)) | (unique, 0x10000f46, 1) | (unique, 0x10000e96, 1), (unique, 0x10000e96, 1), (unique, 0x10000e... | inferred |
| 419 | 0x4e7808 | (unique, 0x10000f47, 4) = phi((unique, 0x10000e97, 4), (unique, 0x10000e97, 4), (unique, 0x10000e97, 4), (ram, 0xcdc558, 4), (unique, 0x10000e97, 4)) | (unique, 0x10000f47, 4) | (unique, 0x10000e97, 4), (unique, 0x10000e97, 4), (unique, 0x10000e... | inferred |
| 420 | 0x4e7808 | (unique, 0x10000f4b, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x10000f4b, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)... | inferred |
| 421 | 0x4e7808 | (unique, 0x10000f54, 4) = phi((unique, 0x10000e50, 4), (unique, 0x10000e50, 4), (unique, 0x10000e50, 4), (unique, 0x48f00, 4), (unique, 0x10000e50, 4)) | (unique, 0x10000f54, 4) | (unique, 0x10000e50, 4), (unique, 0x10000e50, 4), (unique, 0x10000e... | inferred |
| 422 | 0x4e780c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 423 | 0x4e780c | (unique, 0x10000501, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000501, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 424 | 0x4e780c | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x20, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000501, 8), (const, 0x20, 8) | inferred |
| 425 | 0x4e780c | (unique, 0x100011b6, 8) = (unique, 0x100011ae, 8) + (const, 0x1, 8) | (unique, 0x100011b6, 8) | (unique, 0x100011ae, 8), (const, 0x1, 8) | exact |
| 426 | 0x4e780c | (unique, 0x100011ae, 8) = cast((unique, 0x10000509, 8)) | (unique, 0x100011ae, 8) | (unique, 0x10000509, 8) | inferred |
| 427 | 0x4e780c | (unique, 0xbc00, 8) = cast((unique, 0x100011b6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100011b6, 8) | inferred |
| 428 | 0x4e7810 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 429 | 0x4e7810 | if ((unique, 0x31300, 1)) goto (ram, 0x4e788c, 1) |  | (ram, 0x4e788c, 1), (unique, 0x31300, 1) | inferred |
| 430 | 0x4e7814 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 431 | 0x4e7814 | (unique, 0x10000519, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000519, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 432 | 0x4e7814 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x20, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000519, 8), (const, 0x20, 8) | inferred |
| 433 | 0x4e7814 | (unique, 0x100011c6, 8) = (unique, 0x100011be, 8) + (const, 0x2, 8) | (unique, 0x100011c6, 8) | (unique, 0x100011be, 8), (const, 0x2, 8) | exact |
| 434 | 0x4e7814 | (unique, 0x100011be, 8) = cast((unique, 0x10000521, 8)) | (unique, 0x100011be, 8) | (unique, 0x10000521, 8) | inferred |
| 435 | 0x4e7814 | (unique, 0xbe00, 8) = cast((unique, 0x100011c6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100011c6, 8) | inferred |
| 436 | 0x4e7818 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 437 | 0x4e7818 | if ((unique, 0x31300, 1)) goto (ram, 0x4e788c, 1) |  | (ram, 0x4e788c, 1), (unique, 0x31300, 1) | inferred |
| 438 | 0x4e7818 | (unique, 0x100010e6, 4) = copy((unique, 0x10000f0d, 4)) | (unique, 0x100010e6, 4) | (unique, 0x10000f0d, 4) | inferred |
| 439 | 0x4e7818 | (unique, 0x100010fe, 4) = copy((unique, 0x10000f11, 4)) | (unique, 0x100010fe, 4) | (unique, 0x10000f11, 4) | inferred |
| 440 | 0x4e782c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 441 | 0x4e782c | (register, 0x4050, 4) = int_zext((unique, 0x10000e73, 2)) | (register, 0x4050, 4) | (unique, 0x10000e73, 2) | inferred |
| 442 | 0x4e7830 | if ((register, 0x108, 1)) goto (ram, 0x4e7844, 1) |  | (ram, 0x4e7844, 1), (register, 0x108, 1) | inferred |
| 443 | 0x4e7834 | (register, 0x40c0, 8) = copy((const, 0x30, 8)) | (register, 0x40c0, 8) | (const, 0x30, 8) | inferred |
| 444 | 0x4e7850 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 445 | 0x4e7850 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 446 | 0x4e7850 | (register, 0x4050, 4) = int_zext((unique, 0x10000e7b, 2)) | (register, 0x4050, 4) | (unique, 0x10000e7b, 2) | inferred |
| 447 | 0x4e7854 | if ((register, 0x108, 1)) goto (ram, 0x4e7880, 1) |  | (ram, 0x4e7880, 1), (register, 0x108, 1) | inferred |
| 448 | 0x4e7864 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 449 | 0x4e7864 | (register, 0x4050, 4) = int_zext((unique, 0x10000e75, 2)) | (register, 0x4050, 4) | (unique, 0x10000e75, 2) | inferred |
| 450 | 0x4e7868 | if ((register, 0x108, 1)) goto (ram, 0x4e7880, 1) |  | (ram, 0x4e7880, 1), (register, 0x108, 1) | inferred |
| 451 | 0x4e7878 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 452 | 0x4e7878 | (register, 0x4050, 4) = int_zext((unique, 0x10000e7d, 2)) | (register, 0x4050, 4) | (unique, 0x10000e7d, 2) | inferred |
| 453 | 0x4e787c | if ((register, 0x108, 1)) goto (ram, 0x4e7bb8, 1) |  | (ram, 0x4e7bb8, 1), (register, 0x108, 1) | inferred |
| 454 | 0x4e7880 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 455 | 0x4e7898 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x4e7898 | (unique, 0x10000531, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 457 | 0x4e7898 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000531, 8), (const, 0x18, 8) | inferred |
| 458 | 0x4e78a4 | (unique, 0x100003d9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100003d9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 459 | 0x4e78a4 | (unique, 0x10000549, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 460 | 0x4e78a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000549, 8), (const, 0x8, 8) | inferred |
| 461 | 0x4e78a8 | (unique, 0x10000561, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x4e78a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000561, 8), (const, 0x8, 8) | inferred |
| 463 | 0x4e78b0 | (unique, 0x100011d6, 8) = (unique, 0x100011ce, 8) + (const, 0x30, 8) | (unique, 0x100011d6, 8) | (unique, 0x100011ce, 8), (const, 0x30, 8) | exact |
| 464 | 0x4e78b0 | (unique, 0x100011ce, 8) = cast((unique, 0x10000f3d, 8)) | (unique, 0x100011ce, 8) | (unique, 0x10000f3d, 8) | inferred |
| 465 | 0x4e78b0 | (unique, 0x23700, 8) = cast((unique, 0x100011d6, 8)) | (unique, 0x23700, 8) | (unique, 0x100011d6, 8) | inferred |
| 466 | 0x4e78b4 | (register, 0x108, 1) = int_notequal((unique, 0x10000f3d, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x10000f3d, 8), (const, 0x0, 8) | inferred |
| 467 | 0x4e78b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 468 | 0x4e78bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 469 | 0x4e78bc | (unique, 0x3b500, 8) = phi((unique, 0x10001020, 8), (unique, 0x10001028, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001020, 8), (unique, 0x10001028, 8) | inferred |
| 470 | 0x4e78bc | (unique, 0x10001020, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001020, 8) | (unique, 0x23700, 8) | inferred |
| 471 | 0x4e78bc | (unique, 0x10001028, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001028, 8) | (unique, 0x23700, 8) | inferred |
| 472 | 0x4e78c0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 473 | 0x4e78c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 474 | 0x4e78c4 | (unique, 0x3b500, 8) = phi((unique, 0x10001000, 8), (unique, 0x10001008, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001000, 8), (unique, 0x10001008, 8) | inferred |
| 475 | 0x4e78c4 | (unique, 0x10001000, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001000, 8) | (unique, 0x23700, 8) | inferred |
| 476 | 0x4e78c4 | (unique, 0x10001008, 8) = copy((unique, 0x100011de, 8)) | (unique, 0x10001008, 8) | (unique, 0x100011de, 8) | inferred |
| 477 | 0x4e78c4 | (unique, 0x100011de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011de, 8) | (unique, 0x23700, 8) | inferred |
| 478 | 0x4e78cc | (unique, 0x1d00, 1) = int_less((const, 0xf, 2), (unique, 0x10000f3b, 2)) | (unique, 0x1d00, 1) | (const, 0xf, 2), (unique, 0x10000f3b, 2) | inferred |
| 479 | 0x4e78cc | if ((unique, 0x1d00, 1)) goto (ram, 0x4e7c70, 1) |  | (ram, 0x4e7c70, 1), (unique, 0x1d00, 1) | inferred |
| 480 | 0x4e78cc | (unique, 0x100010d6, 4) = copy((unique, 0x10000f0d, 4)) | (unique, 0x100010d6, 4) | (unique, 0x10000f0d, 4) | inferred |
| 481 | 0x4e78cc | (unique, 0x100010ee, 4) = copy((unique, 0x10000f11, 4)) | (unique, 0x100010ee, 4) | (unique, 0x10000f11, 4) | inferred |
| 482 | 0x4e78d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000edb, 8) | exact |
| 483 | 0x4e78d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 484 | 0x4e78d0 | (unique, 0x10000cb8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000cb8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 485 | 0x4e78d0 | (unique, 0x10000cc0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000cc0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 486 | 0x4e78d0 | (unique, 0x10000cd0, 8) = ptrsub((unique, 0x10000cc0, 8), (const, 0x0, 8)) | (unique, 0x10000cd0, 8) | (unique, 0x10000cc0, 8), (const, 0x0, 8) | inferred |
| 487 | 0x4e78d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000cd0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000cd0, 8), (const, 0x4, 8) | inferred |
| 488 | 0x4e78d0 | (unique, 0x10000ea2, 8) = ptrsub((unique, 0x10000cb8, 8), (const, 0x0, 8)) | (unique, 0x10000ea2, 8) | (unique, 0x10000cb8, 8), (const, 0x0, 8) | inferred |
| 489 | 0x4e78d0 | (unique, 0x10000edb, 8) = ptrsub((unique, 0x10000ea2, 8), (const, 0x0, 8)) | (unique, 0x10000edb, 8) | (unique, 0x10000ea2, 8), (const, 0x0, 8) | inferred |
| 490 | 0x4e78d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000eaa, 8) | exact |
| 491 | 0x4e78d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 492 | 0x4e78d4 | (unique, 0x10000591, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 493 | 0x4e78d4 | (unique, 0x10000599, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 494 | 0x4e78d4 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x10000599, 8), (const, 0x0, 8) | inferred |
| 495 | 0x4e78d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005a9, 8), (const, 0x4, 8) | inferred |
| 496 | 0x4e78d4 | (unique, 0x10000ce8, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x0, 8)) | (unique, 0x10000ce8, 8) | (unique, 0x10000591, 8), (const, 0x0, 8) | inferred |
| 497 | 0x4e78d4 | (unique, 0x10000eaa, 8) = ptrsub((unique, 0x10000ce8, 8), (const, 0x0, 8)) | (unique, 0x10000eaa, 8) | (unique, 0x10000ce8, 8), (const, 0x0, 8) | inferred |
| 498 | 0x4e78d8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 499 | 0x4e78dc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 115 | **Edges:** 179

```mermaid
flowchart TD
    BB0["Block 0\n0x4e75f4\n0x4e7624"]
    BB1["Block 1\n0x4e7628\n0x4e762c"]
    BB2["Block 2\n0x4e7630\n0x4e7638"]
    BB3["Block 3\n0x4e763c\n0x4e7648"]
    BB4["Block 4\n0x4e7650\n0x4e7668"]
    BB5["Block 5\n0x4e76ac\n0x4e76c8"]
    BB6["Block 6\n0x4e766c\n0x4e7694"]
    BB7["Block 7\n0x4e7698\n0x4e76a4"]
    BB8["Block 8\n0x4e76d0\n0x4e76e8"]
    BB9["Block 9\n0x4e76ec\n0x4e76f0"]
    BB10["Block 10\n0x4e76f4\n0x4e7788"]
    BB11["Block 11\n0x4e7788\n0x4e7788"]
    BB12["Block 12\n0x4e7788\n0x4e77dc"]
    BB13["Block 13\n0x4e77e0\n0x4e77e4"]
    BB14["Block 14\n0x4e77e4\n0x4e77e4"]
    BB15["Block 15\n0x4e7e68\n0x4e7e84"]
    BB16["Block 16\n0x4e77e8\n0x4e77fc"]
    BB17["Block 17\n0x4e7820\n0x4e7830"]
    BB18["Block 18\n0x4e7844\n0x4e7854"]
    BB19["Block 19\n0x4e7858\n0x4e7868"]
    BB20["Block 20\n0x4e786c\n0x4e787c"]
    BB21["Block 21\n0x4e7bb8\n0x4e7bc8"]
    BB22["Block 22\n0x4e7bcc\n0x4e7bdc"]
    BB23["Block 23\n0x4e7be0\n0x4e7bf0"]
    BB24["Block 24\n0x4e7bf4\n0x4e7c04"]
    BB25["Block 25\n0x4e7c08\n0x4e7c18"]
    BB26["Block 26\n0x4e7e90\n0x4e7ea0"]
    BB27["Block 27\n0x4e7880\n0x4e7888"]
    BB28["Block 28\n0x4e7ea4\n0x4e7eb4"]
    BB29["Block 29\n0x4e7800\n0x4e7808"]
    BB30["Block 30\n0x4e7eb8\n0x4e7ec0"]
    BB31["Block 31\n0x4e7ec4\n0x4e7ec8"]
    BB32["Block 32\n0x4e7ed4\n0x4e7ef8"]
    BB33["Block 33\n0x4e7f04\n0x4e7f04"]
    BB34["Block 34\n0x4e7efc\n0x4e7f00"]
    BB35["Block 35\n0x4e7ecc\n0x4e7ed0"]
    BB36["Block 36\n0x4e7f08\n0x4e7f18"]
    BB37["Block 37\n0x4e7c1c\n0x4e7c24"]
    BB38["Block 38\n0x4e7834\n0x4e783c"]
    BB39["Block 39\n0x4e7808\n0x4e7808"]
    BB40["Block 40\n0x4e780c\n0x4e7810"]
    BB41["Block 41\n0x4e7814\n0x4e7818"]
    BB42["Block 42\n0x4e788c\n0x4e78bc"]
    BB43["Block 43\n0x4e78bc\n0x4e78bc"]
    BB44["Block 44\n0x4e78bc\n0x4e78c4"]
    BB45["Block 45\n0x4e78c4\n0x4e78c4"]
    BB46["Block 46\n0x4e78c4\n0x4e78cc"]
    BB47["Block 47\n0x4e78d0\n0x4e78f4"]
    BB48["Block 48\n0x4e78f8\n0x4e792c"]
    BB49["Block 49\n0x4e7930\n0x4e7968"]
    BB50["Block 50\n0x4e7974\n0x4e7984"]
    BB51["Block 51\n0x4e7b10\n0x4e7b18"]
    BB52["Block 52\n0x4e7b1c\n0x4e7b20"]
    BB53["Block 53\n0x4e7b24\n0x4e7b28"]
    BB54["Block 54\n0x4e7b2c\n0x4e7b50"]
    BB55["Block 55\n0x4e7b54\n0x4e7b58"]
    BB56["Block 56\n0x4e7e88\n0x4e7e8c"]
    BB57["Block 57\n0x4e7988\n0x4e7988"]
    BB58["Block 58\n0x4e796c\n0x4e7970"]
    BB59["Block 59\n0x4e798c\n0x4e79e8"]
    BB60["Block 60\n0x4e79e8\n0x4e79e8"]
    BB61["Block 61\n0x4e79e8\n0x4e7a18"]
    BB62["Block 62\n0x4e7a8c\n0x4e7a9c"]
    BB63["Block 63\n0x4e7aa0\n0x4e7aac"]
    BB64["Block 64\n0x4e7ab0\n0x4e7ab4"]
    BB65["Block 65\n0x4e7ab8\n0x4e7ac0"]
    BB66["Block 66\n0x4e7ac4\n0x4e7ad0"]
    BB67["Block 67\n0x4e7ad8\n0x4e7ae4"]
    BB68["Block 68\n0x4e7c2c\n0x4e7c34"]
    BB69["Block 69\n0x4e7ae8\n0x4e7aec"]
    BB70["Block 70\n0x4e7c38\n0x4e7c3c"]
    BB71["Block 71\n0x4e7af0\n0x4e7b08"]
    BB72["Block 72\n0x4e7b08\n0x4e7b08"]
    BB73["Block 73\n0x4e7c40\n0x4e7c60"]
    BB74["Block 74\n0x4e7b5c\n0x4e7b74"]
    BB75["Block 75\n0x4e7a1c\n0x4e7a28"]
    BB76["Block 76\n0x4e7a2c\n0x4e7a30"]
    BB77["Block 77\n0x4e7a34\n0x4e7a3c"]
    BB78["Block 78\n0x4e7a40\n0x4e7a4c"]
    BB79["Block 79\n0x4e7a54\n0x4e7a60"]
    BB80["Block 80\n0x4e7b78\n0x4e7b80"]
    BB81["Block 81\n0x4e7a64\n0x4e7a68"]
    BB82["Block 82\n0x4e7b84\n0x4e7b88"]
    BB83["Block 83\n0x4e7a6c\n0x4e7a84"]
    BB84["Block 84\n0x4e7a84\n0x4e7a84"]
    BB85["Block 85\n0x4e7b8c\n0x4e7bb4"]
    BB86["Block 86\n0x4e7c64\n0x4e7c64"]
    BB87["Block 87\n0x4e7c68\n0x4e7c6c"]
    BB88["Block 88\n0x4e7c70\n0x4e7cac"]
    BB89["Block 89\n0x4e7cac\n0x4e7cac"]
    BB90["Block 90\n0x4e7cb0\n0x4e7cb0"]
    BB91["Block 91\n0x4e7cb0\n0x4e7cb0"]
    BB92["Block 92\n0x4e7cb4\n0x4e7cc0"]
    BB93["Block 93\n0x4e7cc4\n0x4e7cd8"]
    BB94["Block 94\n0x4e7cdc\n0x4e7cf0"]
    BB95["Block 95\n0x4e7cf0\n0x4e7cf0"]
    BB96["Block 96\n0x4e7cf4\n0x4e7d20"]
    BB97["Block 97\n0x4e7d24\n0x4e7d38"]
    BB98["Block 98\n0x4e7d3c\n0x4e7d48"]
    BB99["Block 99\n0x4e7d4c\n0x4e7d60"]
    BB100["Block 100\n0x4e7d64\n0x4e7d6c"]
    BB101["Block 101\n0x4e7d70\n0x4e7d84"]
    BB102["Block 102\n0x4e7d88\n0x4e7d94"]
    BB103["Block 103\n0x4e7d98\n0x4e7dac"]
    BB104["Block 104\n0x4e7db0\n0x4e7db8"]
    BB105["Block 105\n0x4e7dbc\n0x4e7dd0"]
    BB106["Block 106\n0x4e7dd4\n0x4e7ddc"]
    BB107["Block 107\n0x4e7de0\n0x4e7df4"]
    BB108["Block 108\n0x4e7df8\n0x4e7e00"]
    BB109["Block 109\n0x4e7e04\n0x4e7e18"]
    BB110["Block 110\n0x4e7e1c\n0x4e7e24"]
    BB111["Block 111\n0x4e7e28\n0x4e7e3c"]
    BB112["Block 112\n0x4e7e40\n0x4e7e48"]
    BB113["Block 113\n0x4e7e4c\n0x4e7e60"]
    BB114["Block 114\n0x4e7e64\n0x4e7e84"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB29
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB38
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB27
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB37
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB39
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB39
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB88
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB88
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB88
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB88
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB58
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB57
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB58
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB57
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB59
    BB56 -->|"fallthrough"| BB59
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB75
    BB62 -->|"branch false"| BB74
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB64
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB73
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB73
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB86
    BB74 -->|"fallthrough"| BB87
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB79
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB76
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB85
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB85
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB91
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e75f4 | 0x4e7624 | 0 | 1 |
| 1 | 0x4e7628 | 0x4e762c | 2 | 2 |
| 2 | 0x4e7630 | 0x4e7638 | 1 | 2 |
| 3 | 0x4e763c | 0x4e7648 | 2 | 2 |
| 4 | 0x4e7650 | 0x4e7668 | 2 | 2 |
| 5 | 0x4e76ac | 0x4e76c8 | 1 | 1 |
| 6 | 0x4e766c | 0x4e7694 | 1 | 2 |
| 7 | 0x4e7698 | 0x4e76a4 | 1 | 1 |
| 8 | 0x4e76d0 | 0x4e76e8 | 1 | 2 |
| 9 | 0x4e76ec | 0x4e76f0 | 1 | 2 |
| 10 | 0x4e76f4 | 0x4e7788 | 2 | 2 |
| 11 | 0x4e7788 | 0x4e7788 | 1 | 1 |
| 12 | 0x4e7788 | 0x4e77dc | 2 | 1 |
| 13 | 0x4e77e0 | 0x4e77e4 | 2 | 1 |
| 14 | 0x4e77e4 | 0x4e77e4 | 3 | 2 |
| 15 | 0x4e7e68 | 0x4e7e84 | 1 | 0 |
| 16 | 0x4e77e8 | 0x4e77fc | 1 | 2 |
| 17 | 0x4e7820 | 0x4e7830 | 1 | 2 |
| 18 | 0x4e7844 | 0x4e7854 | 1 | 2 |
| 19 | 0x4e7858 | 0x4e7868 | 1 | 2 |
| 20 | 0x4e786c | 0x4e787c | 1 | 2 |
| 21 | 0x4e7bb8 | 0x4e7bc8 | 1 | 2 |
| 22 | 0x4e7bcc | 0x4e7bdc | 1 | 2 |
| 23 | 0x4e7be0 | 0x4e7bf0 | 1 | 2 |
| 24 | 0x4e7bf4 | 0x4e7c04 | 1 | 2 |
| 25 | 0x4e7c08 | 0x4e7c18 | 1 | 2 |
| 26 | 0x4e7e90 | 0x4e7ea0 | 1 | 2 |
| 27 | 0x4e7880 | 0x4e7888 | 5 | 1 |
| 28 | 0x4e7ea4 | 0x4e7eb4 | 1 | 2 |
| 29 | 0x4e7800 | 0x4e7808 | 5 | 1 |
| 30 | 0x4e7eb8 | 0x4e7ec0 | 1 | 2 |
| 31 | 0x4e7ec4 | 0x4e7ec8 | 1 | 2 |
| 32 | 0x4e7ed4 | 0x4e7ef8 | 1 | 2 |
| 33 | 0x4e7f04 | 0x4e7f04 | 2 | 1 |
| 34 | 0x4e7efc | 0x4e7f00 | 1 | 1 |
| 35 | 0x4e7ecc | 0x4e7ed0 | 1 | 1 |
| 36 | 0x4e7f08 | 0x4e7f18 | 3 | 1 |
| 37 | 0x4e7c1c | 0x4e7c24 | 1 | 1 |
| 38 | 0x4e7834 | 0x4e783c | 1 | 1 |
| 39 | 0x4e7808 | 0x4e7808 | 5 | 2 |
| 40 | 0x4e780c | 0x4e7810 | 1 | 2 |
| 41 | 0x4e7814 | 0x4e7818 | 1 | 2 |
| 42 | 0x4e788c | 0x4e78bc | 3 | 2 |
| 43 | 0x4e78bc | 0x4e78bc | 1 | 1 |
| 44 | 0x4e78bc | 0x4e78c4 | 2 | 2 |
| 45 | 0x4e78c4 | 0x4e78c4 | 1 | 1 |
| 46 | 0x4e78c4 | 0x4e78cc | 2 | 2 |
| 47 | 0x4e78d0 | 0x4e78f4 | 1 | 2 |
| 48 | 0x4e78f8 | 0x4e792c | 1 | 2 |
| 49 | 0x4e7930 | 0x4e7968 | 1 | 2 |
| 50 | 0x4e7974 | 0x4e7984 | 1 | 2 |
| 51 | 0x4e7b10 | 0x4e7b18 | 1 | 2 |
| 52 | 0x4e7b1c | 0x4e7b20 | 1 | 2 |
| 53 | 0x4e7b24 | 0x4e7b28 | 1 | 2 |
| 54 | 0x4e7b2c | 0x4e7b50 | 1 | 2 |
| 55 | 0x4e7b54 | 0x4e7b58 | 1 | 1 |
| 56 | 0x4e7e88 | 0x4e7e8c | 2 | 1 |
| 57 | 0x4e7988 | 0x4e7988 | 2 | 1 |
| 58 | 0x4e796c | 0x4e7970 | 2 | 1 |
| 59 | 0x4e798c | 0x4e79e8 | 4 | 2 |
| 60 | 0x4e79e8 | 0x4e79e8 | 1 | 1 |
| 61 | 0x4e79e8 | 0x4e7a18 | 2 | 2 |
| 62 | 0x4e7a8c | 0x4e7a9c | 1 | 2 |
| 63 | 0x4e7aa0 | 0x4e7aac | 1 | 1 |
| 64 | 0x4e7ab0 | 0x4e7ab4 | 2 | 2 |
| 65 | 0x4e7ab8 | 0x4e7ac0 | 1 | 2 |
| 66 | 0x4e7ac4 | 0x4e7ad0 | 2 | 2 |
| 67 | 0x4e7ad8 | 0x4e7ae4 | 2 | 2 |
| 68 | 0x4e7c2c | 0x4e7c34 | 1 | 1 |
| 69 | 0x4e7ae8 | 0x4e7aec | 1 | 2 |
| 70 | 0x4e7c38 | 0x4e7c3c | 1 | 1 |
| 71 | 0x4e7af0 | 0x4e7b08 | 1 | 2 |
| 72 | 0x4e7b08 | 0x4e7b08 | 1 | 1 |
| 73 | 0x4e7c40 | 0x4e7c60 | 4 | 1 |
| 74 | 0x4e7b5c | 0x4e7b74 | 1 | 1 |
| 75 | 0x4e7a1c | 0x4e7a28 | 1 | 1 |
| 76 | 0x4e7a2c | 0x4e7a30 | 2 | 2 |
| 77 | 0x4e7a34 | 0x4e7a3c | 1 | 2 |
| 78 | 0x4e7a40 | 0x4e7a4c | 2 | 2 |
| 79 | 0x4e7a54 | 0x4e7a60 | 2 | 2 |
| 80 | 0x4e7b78 | 0x4e7b80 | 1 | 1 |
| 81 | 0x4e7a64 | 0x4e7a68 | 1 | 2 |
| 82 | 0x4e7b84 | 0x4e7b88 | 1 | 1 |
| 83 | 0x4e7a6c | 0x4e7a84 | 1 | 2 |
| 84 | 0x4e7a84 | 0x4e7a84 | 1 | 1 |
| 85 | 0x4e7b8c | 0x4e7bb4 | 4 | 1 |
| 86 | 0x4e7c64 | 0x4e7c64 | 2 | 1 |
| 87 | 0x4e7c68 | 0x4e7c6c | 2 | 1 |
| 88 | 0x4e7c70 | 0x4e7cac | 5 | 2 |
| 89 | 0x4e7cac | 0x4e7cac | 1 | 1 |
| 90 | 0x4e7cb0 | 0x4e7cb0 | 2 | 2 |
| 91 | 0x4e7cb0 | 0x4e7cb0 | 1 | 1 |
| 92 | 0x4e7cb4 | 0x4e7cc0 | 2 | 2 |
| 93 | 0x4e7cc4 | 0x4e7cd8 | 1 | 1 |
| 94 | 0x4e7cdc | 0x4e7cf0 | 2 | 2 |
| 95 | 0x4e7cf0 | 0x4e7cf0 | 1 | 1 |
| 96 | 0x4e7cf4 | 0x4e7d20 | 2 | 2 |
| 97 | 0x4e7d24 | 0x4e7d38 | 1 | 1 |
| 98 | 0x4e7d3c | 0x4e7d48 | 2 | 2 |
| 99 | 0x4e7d4c | 0x4e7d60 | 1 | 1 |
| 100 | 0x4e7d64 | 0x4e7d6c | 2 | 2 |
| 101 | 0x4e7d70 | 0x4e7d84 | 1 | 1 |
| 102 | 0x4e7d88 | 0x4e7d94 | 2 | 2 |
| 103 | 0x4e7d98 | 0x4e7dac | 1 | 1 |
| 104 | 0x4e7db0 | 0x4e7db8 | 2 | 2 |
| 105 | 0x4e7dbc | 0x4e7dd0 | 1 | 1 |
| 106 | 0x4e7dd4 | 0x4e7ddc | 2 | 2 |
| 107 | 0x4e7de0 | 0x4e7df4 | 1 | 1 |
| 108 | 0x4e7df8 | 0x4e7e00 | 2 | 2 |
| 109 | 0x4e7e04 | 0x4e7e18 | 1 | 1 |
| 110 | 0x4e7e1c | 0x4e7e24 | 2 | 2 |
| 111 | 0x4e7e28 | 0x4e7e3c | 1 | 1 |
| 112 | 0x4e7e40 | 0x4e7e48 | 2 | 2 |
| 113 | 0x4e7e4c | 0x4e7e60 | 1 | 1 |
| 114 | 0x4e7e64 | 0x4e7e84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 106 | **Edges:** 168

```mermaid
flowchart TD
    BB0["Block 0\n0x4e75f4\n0x4e7627"]
    BB1["Block 1\n0x4e7628\n0x4e762f"]
    BB2["Block 2\n0x4e7630\n0x4e763b"]
    BB3["Block 3\n0x4e763c\n0x4e764b"]
    BB4["Block 4\n0x4e764c\n0x4e764f"]
    BB5["Block 5\n0x4e7650\n0x4e766b"]
    BB6["Block 6\n0x4e766c\n0x4e7697"]
    BB7["Block 7\n0x4e7698\n0x4e76a7"]
    BB8["Block 8\n0x4e76a8\n0x4e76ab"]
    BB9["Block 9\n0x4e76ac\n0x4e76cb"]
    BB10["Block 10\n0x4e76cc\n0x4e76cf"]
    BB11["Block 11\n0x4e76d0\n0x4e76eb"]
    BB12["Block 12\n0x4e76ec\n0x4e76f3"]
    BB13["Block 13\n0x4e76f4\n0x4e77df"]
    BB14["Block 14\n0x4e77e0\n0x4e77e7"]
    BB15["Block 15\n0x4e77e8\n0x4e77ff"]
    BB16["Block 16\n0x4e7800\n0x4e780b"]
    BB17["Block 17\n0x4e780c\n0x4e7813"]
    BB18["Block 18\n0x4e7814\n0x4e781b"]
    BB19["Block 19\n0x4e781c\n0x4e781f"]
    BB20["Block 20\n0x4e7820\n0x4e7833"]
    BB21["Block 21\n0x4e7834\n0x4e783f"]
    BB22["Block 22\n0x4e7840\n0x4e7843"]
    BB23["Block 23\n0x4e7844\n0x4e7857"]
    BB24["Block 24\n0x4e7858\n0x4e786b"]
    BB25["Block 25\n0x4e786c\n0x4e787f"]
    BB26["Block 26\n0x4e7880\n0x4e788b"]
    BB27["Block 27\n0x4e788c\n0x4e78cf"]
    BB28["Block 28\n0x4e78d0\n0x4e78f7"]
    BB29["Block 29\n0x4e78f8\n0x4e792f"]
    BB30["Block 30\n0x4e7930\n0x4e796b"]
    BB31["Block 31\n0x4e796c\n0x4e7973"]
    BB32["Block 32\n0x4e7974\n0x4e7987"]
    BB33["Block 33\n0x4e7988\n0x4e798b"]
    BB34["Block 34\n0x4e798c\n0x4e7a1b"]
    BB35["Block 35\n0x4e7a1c\n0x4e7a2b"]
    BB36["Block 36\n0x4e7a2c\n0x4e7a33"]
    BB37["Block 37\n0x4e7a34\n0x4e7a3f"]
    BB38["Block 38\n0x4e7a40\n0x4e7a4f"]
    BB39["Block 39\n0x4e7a50\n0x4e7a53"]
    BB40["Block 40\n0x4e7a54\n0x4e7a63"]
    BB41["Block 41\n0x4e7a64\n0x4e7a6b"]
    BB42["Block 42\n0x4e7a6c\n0x4e7a8b"]
    BB43["Block 43\n0x4e7a8c\n0x4e7a9f"]
    BB44["Block 44\n0x4e7aa0\n0x4e7aaf"]
    BB45["Block 45\n0x4e7ab0\n0x4e7ab7"]
    BB46["Block 46\n0x4e7ab8\n0x4e7ac3"]
    BB47["Block 47\n0x4e7ac4\n0x4e7ad3"]
    BB48["Block 48\n0x4e7ad4\n0x4e7ad7"]
    BB49["Block 49\n0x4e7ad8\n0x4e7ae7"]
    BB50["Block 50\n0x4e7ae8\n0x4e7aef"]
    BB51["Block 51\n0x4e7af0\n0x4e7b0f"]
    BB52["Block 52\n0x4e7b10\n0x4e7b1b"]
    BB53["Block 53\n0x4e7b1c\n0x4e7b23"]
    BB54["Block 54\n0x4e7b24\n0x4e7b2b"]
    BB55["Block 55\n0x4e7b2c\n0x4e7b53"]
    BB56["Block 56\n0x4e7b54\n0x4e7b5b"]
    BB57["Block 57\n0x4e7b5c\n0x4e7b77"]
    BB58["Block 58\n0x4e7b78\n0x4e7b83"]
    BB59["Block 59\n0x4e7b84\n0x4e7b8b"]
    BB60["Block 60\n0x4e7b8c\n0x4e7bb7"]
    BB61["Block 61\n0x4e7bb8\n0x4e7bcb"]
    BB62["Block 62\n0x4e7bcc\n0x4e7bdf"]
    BB63["Block 63\n0x4e7be0\n0x4e7bf3"]
    BB64["Block 64\n0x4e7bf4\n0x4e7c07"]
    BB65["Block 65\n0x4e7c08\n0x4e7c1b"]
    BB66["Block 66\n0x4e7c1c\n0x4e7c27"]
    BB67["Block 67\n0x4e7c28\n0x4e7c2b"]
    BB68["Block 68\n0x4e7c2c\n0x4e7c37"]
    BB69["Block 69\n0x4e7c38\n0x4e7c3f"]
    BB70["Block 70\n0x4e7c40\n0x4e7c63"]
    BB71["Block 71\n0x4e7c64\n0x4e7c67"]
    BB72["Block 72\n0x4e7c68\n0x4e7c6f"]
    BB73["Block 73\n0x4e7c70\n0x4e7cc3"]
    BB74["Block 74\n0x4e7cc4\n0x4e7cdb"]
    BB75["Block 75\n0x4e7cdc\n0x4e7d23"]
    BB76["Block 76\n0x4e7d24\n0x4e7d3b"]
    BB77["Block 77\n0x4e7d3c\n0x4e7d4b"]
    BB78["Block 78\n0x4e7d4c\n0x4e7d63"]
    BB79["Block 79\n0x4e7d64\n0x4e7d6f"]
    BB80["Block 80\n0x4e7d70\n0x4e7d87"]
    BB81["Block 81\n0x4e7d88\n0x4e7d97"]
    BB82["Block 82\n0x4e7d98\n0x4e7daf"]
    BB83["Block 83\n0x4e7db0\n0x4e7dbb"]
    BB84["Block 84\n0x4e7dbc\n0x4e7dd3"]
    BB85["Block 85\n0x4e7dd4\n0x4e7ddf"]
    BB86["Block 86\n0x4e7de0\n0x4e7df7"]
    BB87["Block 87\n0x4e7df8\n0x4e7e03"]
    BB88["Block 88\n0x4e7e04\n0x4e7e1b"]
    BB89["Block 89\n0x4e7e1c\n0x4e7e27"]
    BB90["Block 90\n0x4e7e28\n0x4e7e3f"]
    BB91["Block 91\n0x4e7e40\n0x4e7e4b"]
    BB92["Block 92\n0x4e7e4c\n0x4e7e63"]
    BB93["Block 93\n0x4e7e64\n0x4e7e67"]
    BB94["Block 94\n0x4e7e68\n0x4e7e87"]
    BB95["Block 95\n0x4e7e88\n0x4e7e8f"]
    BB96["Block 96\n0x4e7e90\n0x4e7ea3"]
    BB97["Block 97\n0x4e7ea4\n0x4e7eb7"]
    BB98["Block 98\n0x4e7eb8\n0x4e7ec3"]
    BB99["Block 99\n0x4e7ec4\n0x4e7ecb"]
    BB100["Block 100\n0x4e7ecc\n0x4e7ed3"]
    BB101["Block 101\n0x4e7ed4\n0x4e7efb"]
    BB102["Block 102\n0x4e7efc\n0x4e7f03"]
    BB103["Block 103\n0x4e7f04\n0x4e7f07"]
    BB104["Block 104\n0x4e7f08\n0x4e7f1b"]
    BB105["Block 105\n0x4e7f1c\n0x4e7f1f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB94
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB94
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB94
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB73
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB17
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB61
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB17
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB73
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB73
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB73
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"CONDITIONAL JUMP"| BB52
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB36
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB58
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB59
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB60
    BB43 -->|"CONDITIONAL JUMP"| BB57
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB45
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB68
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB69
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB70
    BB52 -->|"CONDITIONAL JUMP"| BB31
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB95
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB33
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB95
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB34
    BB57 -->|"UNCONDITIONAL JUMP"| BB72
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB71
    BB61 -->|"CONDITIONAL JUMP"| BB16
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB16
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB26
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB16
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB96
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB27
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB17
    BB68 -->|"UNCONDITIONAL JUMP"| BB70
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB95 -->|"UNCONDITIONAL JUMP"| BB34
    BB96 -->|"CONDITIONAL JUMP"| BB26
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB16
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB103
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB104
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB104
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB27
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e75f4 | 0x4e7627 | 13 |
| 1 | 0x4e7628 | 0x4e762f | 2 |
| 2 | 0x4e7630 | 0x4e763b | 3 |
| 3 | 0x4e763c | 0x4e764b | 4 |
| 4 | 0x4e764c | 0x4e764f | 1 |
| 5 | 0x4e7650 | 0x4e766b | 7 |
| 6 | 0x4e766c | 0x4e7697 | 11 |
| 7 | 0x4e7698 | 0x4e76a7 | 4 |
| 8 | 0x4e76a8 | 0x4e76ab | 1 |
| 9 | 0x4e76ac | 0x4e76cb | 8 |
| 10 | 0x4e76cc | 0x4e76cf | 1 |
| 11 | 0x4e76d0 | 0x4e76eb | 7 |
| 12 | 0x4e76ec | 0x4e76f3 | 2 |
| 13 | 0x4e76f4 | 0x4e77df | 59 |
| 14 | 0x4e77e0 | 0x4e77e7 | 2 |
| 15 | 0x4e77e8 | 0x4e77ff | 6 |
| 16 | 0x4e7800 | 0x4e780b | 3 |
| 17 | 0x4e780c | 0x4e7813 | 2 |
| 18 | 0x4e7814 | 0x4e781b | 2 |
| 19 | 0x4e781c | 0x4e781f | 1 |
| 20 | 0x4e7820 | 0x4e7833 | 5 |
| 21 | 0x4e7834 | 0x4e783f | 3 |
| 22 | 0x4e7840 | 0x4e7843 | 1 |
| 23 | 0x4e7844 | 0x4e7857 | 5 |
| 24 | 0x4e7858 | 0x4e786b | 5 |
| 25 | 0x4e786c | 0x4e787f | 5 |
| 26 | 0x4e7880 | 0x4e788b | 3 |
| 27 | 0x4e788c | 0x4e78cf | 17 |
| 28 | 0x4e78d0 | 0x4e78f7 | 10 |
| 29 | 0x4e78f8 | 0x4e792f | 14 |
| 30 | 0x4e7930 | 0x4e796b | 15 |
| 31 | 0x4e796c | 0x4e7973 | 2 |
| 32 | 0x4e7974 | 0x4e7987 | 5 |
| 33 | 0x4e7988 | 0x4e798b | 1 |
| 34 | 0x4e798c | 0x4e7a1b | 36 |
| 35 | 0x4e7a1c | 0x4e7a2b | 4 |
| 36 | 0x4e7a2c | 0x4e7a33 | 2 |
| 37 | 0x4e7a34 | 0x4e7a3f | 3 |
| 38 | 0x4e7a40 | 0x4e7a4f | 4 |
| 39 | 0x4e7a50 | 0x4e7a53 | 1 |
| 40 | 0x4e7a54 | 0x4e7a63 | 4 |
| 41 | 0x4e7a64 | 0x4e7a6b | 2 |
| 42 | 0x4e7a6c | 0x4e7a8b | 8 |
| 43 | 0x4e7a8c | 0x4e7a9f | 5 |
| 44 | 0x4e7aa0 | 0x4e7aaf | 4 |
| 45 | 0x4e7ab0 | 0x4e7ab7 | 2 |
| 46 | 0x4e7ab8 | 0x4e7ac3 | 3 |
| 47 | 0x4e7ac4 | 0x4e7ad3 | 4 |
| 48 | 0x4e7ad4 | 0x4e7ad7 | 1 |
| 49 | 0x4e7ad8 | 0x4e7ae7 | 4 |
| 50 | 0x4e7ae8 | 0x4e7aef | 2 |
| 51 | 0x4e7af0 | 0x4e7b0f | 8 |
| 52 | 0x4e7b10 | 0x4e7b1b | 3 |
| 53 | 0x4e7b1c | 0x4e7b23 | 2 |
| 54 | 0x4e7b24 | 0x4e7b2b | 2 |
| 55 | 0x4e7b2c | 0x4e7b53 | 10 |
| 56 | 0x4e7b54 | 0x4e7b5b | 2 |
| 57 | 0x4e7b5c | 0x4e7b77 | 7 |
| 58 | 0x4e7b78 | 0x4e7b83 | 3 |
| 59 | 0x4e7b84 | 0x4e7b8b | 2 |
| 60 | 0x4e7b8c | 0x4e7bb7 | 11 |
| 61 | 0x4e7bb8 | 0x4e7bcb | 5 |
| 62 | 0x4e7bcc | 0x4e7bdf | 5 |
| 63 | 0x4e7be0 | 0x4e7bf3 | 5 |
| 64 | 0x4e7bf4 | 0x4e7c07 | 5 |
| 65 | 0x4e7c08 | 0x4e7c1b | 5 |
| 66 | 0x4e7c1c | 0x4e7c27 | 3 |
| 67 | 0x4e7c28 | 0x4e7c2b | 1 |
| 68 | 0x4e7c2c | 0x4e7c37 | 3 |
| 69 | 0x4e7c38 | 0x4e7c3f | 2 |
| 70 | 0x4e7c40 | 0x4e7c63 | 9 |
| 71 | 0x4e7c64 | 0x4e7c67 | 1 |
| 72 | 0x4e7c68 | 0x4e7c6f | 2 |
| 73 | 0x4e7c70 | 0x4e7cc3 | 21 |
| 74 | 0x4e7cc4 | 0x4e7cdb | 6 |
| 75 | 0x4e7cdc | 0x4e7d23 | 18 |
| 76 | 0x4e7d24 | 0x4e7d3b | 6 |
| 77 | 0x4e7d3c | 0x4e7d4b | 4 |
| 78 | 0x4e7d4c | 0x4e7d63 | 6 |
| 79 | 0x4e7d64 | 0x4e7d6f | 3 |
| 80 | 0x4e7d70 | 0x4e7d87 | 6 |
| 81 | 0x4e7d88 | 0x4e7d97 | 4 |
| 82 | 0x4e7d98 | 0x4e7daf | 6 |
| 83 | 0x4e7db0 | 0x4e7dbb | 3 |
| 84 | 0x4e7dbc | 0x4e7dd3 | 6 |
| 85 | 0x4e7dd4 | 0x4e7ddf | 3 |
| 86 | 0x4e7de0 | 0x4e7df7 | 6 |
| 87 | 0x4e7df8 | 0x4e7e03 | 3 |
| 88 | 0x4e7e04 | 0x4e7e1b | 6 |
| 89 | 0x4e7e1c | 0x4e7e27 | 3 |
| 90 | 0x4e7e28 | 0x4e7e3f | 6 |
| 91 | 0x4e7e40 | 0x4e7e4b | 3 |
| 92 | 0x4e7e4c | 0x4e7e63 | 6 |
| 93 | 0x4e7e64 | 0x4e7e67 | 1 |
| 94 | 0x4e7e68 | 0x4e7e87 | 8 |
| 95 | 0x4e7e88 | 0x4e7e8f | 2 |
| 96 | 0x4e7e90 | 0x4e7ea3 | 5 |
| 97 | 0x4e7ea4 | 0x4e7eb7 | 5 |
| 98 | 0x4e7eb8 | 0x4e7ec3 | 3 |
| 99 | 0x4e7ec4 | 0x4e7ecb | 2 |
| 100 | 0x4e7ecc | 0x4e7ed3 | 2 |
| 101 | 0x4e7ed4 | 0x4e7efb | 10 |
| 102 | 0x4e7efc | 0x4e7f03 | 2 |
| 103 | 0x4e7f04 | 0x4e7f07 | 1 |
| 104 | 0x4e7f08 | 0x4e7f1b | 5 |
| 105 | 0x4e7f1c | 0x4e7f1f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 18 | 27 |
| 26 | 28 |
| 16 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 32 | 34 |
| 31 | 35 |
| 30 | 36 |
| 25 | 37 |
| 17 | 38 |
| 16 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 52 | 56 |
| 50 | 57 |
| 49 | 58 |
| 49 | 59 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 64 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 67 | 73 |
| 62 | 74 |
| 61 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 76 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 79 | 85 |
| 61 | 86 |
| 61 | 87 |
| 88 | 89 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 98 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 104 | 106 |
| 106 | 107 |
| 106 | 108 |
| 108 | 109 |
| 108 | 110 |
| 110 | 111 |
| 110 | 112 |
| 112 | 113 |
| 112 | 114 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x4e73e4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x3260e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x32ba80, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| global_write | addr: (unique, 0x10000cf0, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000f6e, 8) |
| global_write | addr: (unique, 0x10000f76, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    DoPickUpEffects["DoPickUpEffects"]
    DoPickUpEffects_caller["DoPickUpEffects"]
    DoPickUpEffects_caller --> DoPickUpEffects
    PickUpShouldBeInvisible_callee["PickUpShouldBeInvisible"]
    DoPickUpEffects -->|"call"| PickUpShouldBeInvisible_callee
    IsVisionFXActive_callee["IsVisionFXActive"]
    DoPickUpEffects -->|"call"| IsVisionFXActive_callee
    rand_callee["rand"]
    DoPickUpEffects -->|"call"| rand_callee
    sinf_callee["sinf"]
    DoPickUpEffects -->|"call"| sinf_callee
    RegisterCorona_callee["RegisterCorona"]
    DoPickUpEffects -->|"call"| RegisterCorona_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    DoPickUpEffects -->|"call"| CalcScreenCoors_callee
    GetInputType_callee["GetInputType"]
    DoPickUpEffects -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    DoPickUpEffects -->|"call"| GetInputType_callee
    None_callee[""]
    DoPickUpEffects --->|"indirect"| None_callee
    Get_callee["Get"]
    DoPickUpEffects -->|"call"| Get_callee
    Get_callee["Get"]
    DoPickUpEffects -->|"call"| Get_callee
    cosf_callee["cosf"]
    DoPickUpEffects -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DoPickUpEffects -->|"call"| sinf_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoPickUpEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoPickUpEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoPickUpEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoPickUpEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoPickUpEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoPickUpEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoPickUpEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoPickUpEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoPickUpEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoPickUpEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoPickUpEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoPickUpEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoPickUpEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoPickUpEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoPickUpEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoPickUpEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoPickUpEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoPickUpEffects -->|"call"| UpdateMatrix_callee
    None_callee[""]
    DoPickUpEffects --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoPickUpEffects` | `CPickups` | `0x31b840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PickUpShouldBeInvisible` | `CPickup` | `0x4e73e4` | `0x4e76ac` | No | No |  |
| `IsVisionFXActive` | `CPostEffects` | `0x3260e0` | `0x4e76ec` | No | Yes | IsVisionFXActive |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4e76f4` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4e7740` | No | Yes | sinf |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x4e77dc` | No | Yes | RegisterCorona |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x4e7928` | No | Yes | CalcScreenCoors |
| `GetInputType` | `CHID` | `0x319b50` | `0x4e7a6c` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x4e7af0` | No | Yes | GetInputType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e7b44` | Yes | No |  |
| `Get` | `CText` | `0x319730` | `0x4e7b94` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x4e7c48` | No | Yes | Get |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4e7d08` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4e7d14` | No | Yes | sinf |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e7d28` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e7d34` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e7d50` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e7d5c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e7d74` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e7d80` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e7d9c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e7da8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e7dc0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e7dcc` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e7de4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e7df0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e7e08` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e7e14` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e7e2c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e7e38` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e7e50` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e7e5c` | No | Yes | UpdateMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e7eec` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ecd0` | — | — | DATA | No | Yes |
| `0x31b84c` | CPickups::DoPickUpEffects | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872610` | — | — | INDIRECTION | No | Yes |
| `0x8b7928` | — | — | DATA | No | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

