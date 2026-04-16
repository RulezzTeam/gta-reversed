# Function: `StoreShadowForVehicle`

> **Qualified Name:** `CShadows::StoreShadowForVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dde2c` |
| **Signature** | `void StoreShadowForVehicle(CVehicle * pVehicle, VEH_SHD_TYPE VehicleShadowType)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 390 |
| **Body Range** | `0x7dde2c` .. `0x7de443` |

## Function Metadata

**Comment:**

Shadows.cpp:608
DWARF DIE: 127c8a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dde2c
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreShadowForVehicle(CVehicle * pVehicle, VEH_SHD_TYPE VehicleShadowType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: DoShadowThisFrame @ 0x3202b0 | CRealTimeShadowManager
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: StoreStaticShadow @ 0x7dd6a4 | CShadows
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
 * TYPE: float | float
 * TYPE: RwTexture * | RwTexture
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined8 | undefined8
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CColModel * | CColModel
 * TYPE: VEH_SHD_TYPE | VEH_SHD_TYPE
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "VEH_SHD_TYPE": Some values do not have unique names */
/* Shadows.cpp:608
   DWARF DIE: 127c8a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::StoreShadowForVehicle(CVehicle *pVehicle,VEH_SHD_TYPE VehicleShadowType)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  int16 iVar3;
  bool bVar4;
  CColModel *pCVar5;
  float *v1;
  CVehicle *pCVar6;
  UInt8 Red;
  CMatrix *pCVar7;
  RwTexture **ppRVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  Int16 Brightness;
  RwTexture *pTexture;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CVector CVar23;
  RwV3d local_a0;
  RwV3d local_90;
  
                    /* Unresolved local var: RwTexture * pShadowTexture@[???] */
  pTexture = gpShadowCarTex;
                    /* Begin: inline Int16 GetShadowStrength(void) */
  if (CTimeCycle::m_CurrentColours.m_nShadowStrength == 0) {
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float ShadowDepth@[???]
                       Unresolved local var: CVector CamPos@[???]
                       Unresolved local var: float DistSqr@[???]
                       Unresolved local var: bool bDrawShadow@[???]
                       Unresolved local var: float fMAX_SHADOW_DISTANCE@[???]
                       Unresolved local var: CVector ShadowPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  local_90.z = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline bool IsCutsceneRunning(void) */
  uVar9._0_4_ = (pCVar1->m_translate).super_RwV3d.x;
  uVar9._4_4_ = (pCVar1->m_translate).super_RwV3d.y;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar14 = uVar9._4_4_ - (pCVar1->m_translate).super_RwV3d.y;
  fVar12 = (RwReal)uVar9 - (pCVar1->m_translate).super_RwV3d.x;
  fVar12 = fVar14 * fVar14 + fVar12 * fVar12;
  if (CCutsceneMgr::ms_running) {
    fVar12 = fVar12 / (TheCamera.LODDistMultiplier * TheCamera.LODDistMultiplier * 4.0);
  }
  local_90._0_8_ = uVar9;
  if ((VehicleShadowType - VEHICLE_SHADOW_PLANE < 2) || (VehicleShadowType == VEHICLE_SHADOW_HELI))
  {
                    /* Begin: inline int32 Get(MobileSetting setting) */
    puVar10 = &DAT_00864c08;
LAB_007ddf3c:
    fVar14 = *(float *)(puVar10 + (ulong)(MobileSettings::settings[5].value == 2) * 4);
    if (fVar14 * fVar14 <= fVar12) {
      return;
    }
  }
  else {
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if (VehicleShadowType == VEHICLE_SHADOW_HUGEPLANE) {
                    /* Begin: inline int32 Get(MobileSetting setting) */
      puVar10 = &DAT_00864c10;
      goto LAB_007ddf3c;
    }
    fVar21 = 32.0;
    fVar14 = fVar21;
    if (MobileSettings::settings[5].value != 2) {
      fVar14 = 18.0;
    }
    if (fVar14 * fVar14 <= fVar12) {
      return;
    }
                    /* Begin: inline bool UseAdvancedShadows(int32 type) */
    fVar14 = 18.0;
    if (((MobileSettings::settings[5].value == 2) &&
        (fVar14 = fVar21, (uint)pVehicle->m_vehicleType < 0xc)) &&
       ((1 << (ulong)(pVehicle->m_vehicleType & 0x1f) & 0xe03U) != 0)) {
      CRealTimeShadowManager::DoShadowThisFrame(&g_realTimeShadowMan,&pVehicle->super_CPhysical);
      return;
    }
  }
                    /* Begin: lexical_block_1_8 - Disjoint
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: uint32 ModelIndex@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: float ShadowLength@[???]
                       Unresolved local var: float ShadowWidth@[???]
                       Unresolved local var: float DisplaceScale@[???]
                       Unresolved local var: float Displace@[???]
                       Unresolved local var: CVector worldUpVec@[???]
                       Unresolved local var: CVector carRightVec@[???]
                       Unresolved local var: float lengthParamW@[???]
                       Unresolved local var: bool bIsPlayerVehicle@[???]
                       Unresolved local var: Int16 ShadowStrength@[???]
                       Unresolved local var: CVector2D ParamL@[???]
                       Unresolved local var: CVector2D ParamW@[???] */
  Brightness = CTimeCycle::m_CurrentColours.m_nShadowStrength;
  if (fVar14 * 0.75 <= SQRT(fVar12)) {
    Brightness = (Int16)(int)((float)(int)CTimeCycle::m_CurrentColours.m_nShadowStrength +
                             (float)(int)CTimeCycle::m_CurrentColours.m_nShadowStrength *
                             ((SQRT(fVar12) - fVar14 * 0.75) / (fVar14 * -0.25)));
  }
  iVar3 = (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
  pCVar5 = CEntity::GetColModel((CEntity *)pVehicle);
  fVar12 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  fVar22 = fVar12 - (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  fVar21 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x -
           (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  fVar14 = 1.0;
  switch(iVar3) {
  case 0x1a1:
  case 0x1a9:
  case 0x1bf:
  case 0x1d5:
  case 0x1e7:
  case 0x1f1:
    fVar21 = fVar21 * 3.0;
    fVar22 = fVar22 * 1.4;
    fVar14 = 0.5;
    break;
  case 0x1c0:
  case 0x1cd:
  case 0x1ce:
  case 0x1e1:
  case 0x1fd:
  case 0x1fe:
  case 0x209:
  case 0x20a:
    fVar16 = 1.2;
    fVar14 = 0.05;
    goto LAB_007de068;
  case 0x1cf:
  case 0x1d4:
  case 0x20b:
    fVar14 = 0.03;
    fVar16 = 1.5;
LAB_007de068:
    fVar22 = fVar22 * fVar16;
    break;
  case 0x1d1:
  case 0x1f5:
    fVar14 = 0.2;
    fVar22 = fVar22 * 1.5;
    fVar21 = fVar21 + fVar21;
    break;
  case 0x21b:
    goto switchD_007ddfc4_caseD_21b;
  }
  pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar14 = fVar14 * (fVar22 * 0.5 - fVar12);
  fVar16 = 4.5;
  local_90.y = uVar9._4_4_ - pCVar7->yy * fVar14;
  local_90.x = (RwReal)uVar9 - fVar14 * pCVar7->xy;
  fVar12 = 4.5;
  switch(VehicleShadowType) {
  case VEHICLE_SHADOW_CAR:
    pTexture = gpShadowCarTex;
    fVar12 = fVar16;
    break;
  case VEHICLE_SHADOW_BIKE:
                    /* Begin: lexical_block_1_8_4
                       Unresolved local var: CBike * pBike@[???]
                       Unresolved local var: float _1_8_rad@[???]
                       Unresolved local var: float scale@[???] */
    fVar14 = ABS(*(float *)&pVehicle[1].super_CPhysical.m_pMovingListNode) * 5.092958 + 1.0;
    fVar12 = fVar14;
                    /* Begin: lexical_block_1_8_4_1
                       Unresolved local var: float fZet@[???] */
    if ((((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x20) &&
       (fVar12 = fVar14 + ABS(pCVar7->zx) * 4.0, ABS(pCVar7->zx) <= 0.6)) {
      fVar12 = fVar14;
    }
    fVar21 = fVar21 * fVar12;
    pTexture = gpShadowBikeTex;
    fVar12 = fVar16;
    break;
  case VEHICLE_SHADOW_HELI:
    ppRVar8 = &gpShadowHeliTex;
    goto LAB_007de134;
  case VEHICLE_SHADOW_PLANE:
  case VEHICLE_SHADOW_HUGEPLANE:
    ppRVar8 = &gpShadowBaronTex;
    Brightness = CTimeCycle::m_CurrentColours.m_nShadowStrength;
                    /* Begin: inline Int16 GetShadowStrength(void) */
LAB_007de134:
    pTexture = *ppRVar8;
    pCVar6 = FindPlayerVehicle(-1,false);
    fVar12 = 50.0;
    if (pCVar6 != pVehicle) {
      fVar12 = 4.5;
    }
    break;
  case VEHICLE_SHADOW_RCBARON:
    fVar22 = fVar22 * 1.5;
    fVar21 = fVar21 * 2.2;
    pTexture = gpShadowBaronTex;
    fVar12 = fVar16;
  }
  pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  v1 = &pCVar7->xy;
  fVar14 = *v1;
  fVar16 = pCVar7->yy;
  local_a0.x = 0.0;
  local_a0.y = 0.0;
  local_a0.z = 1.0;
  CVar23 = CrossProduct((CVector *)v1,(CVector *)&local_a0);
  fVar15 = CVar23.super_RwV3d.y;
  fVar13 = CVar23.super_RwV3d.x;
  fVar17 = SQRT(fVar15 * fVar15 + fVar13 * fVar13);
  if (fVar17 < 0.5) {
    fVar13 = (fVar13 / fVar17) * 0.5;
    fVar15 = (fVar15 / fVar17) * 0.5;
  }
  pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar18 = pCVar7->zz;
  fVar17 = -fVar13;
  fVar20 = -fVar15;
  if (0.0 <= fVar18) {
    fVar17 = fVar13;
    fVar20 = fVar15;
  }
  Red = (UInt8)Brightness;
  if (VehicleShadowType == VEHICLE_SHADOW_HELI) {
    if (0.57 < ABS(pCVar7->zx)) {
      fVar17 = pCVar7->xz;
      fVar20 = pCVar7->yz;
    }
    if (0.57 < ABS(pCVar7->zy)) {
      fVar14 = pCVar7->xz;
      fVar16 = pCVar7->yz;
    }
LAB_007de264:
    if ((char)(pVehicle->m_nVehicleFlags).field_0x4 < '\0') goto LAB_007de220;
LAB_007de26c:
    pCVar6 = FindPlayerVehicle(-1,false);
    bVar4 = pCVar6 == pVehicle;
    fVar18 = ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if ((!bVar4) &&
       (fVar13 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
       fVar15 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       fVar19 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
       CTimer::ms_fTimeStep * SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar19 * fVar19) <= 0.1)) {
      fVar21 = fVar21 * 0.5;
      if (fVar18 <= 0.0) {
        fVar17 = -(fVar21 * fVar17);
        fVar21 = -(fVar21 * fVar20);
      }
      else {
        fVar17 = fVar21 * fVar17;
        fVar21 = fVar21 * fVar20;
      }
      StoreStaticShadow((u_native)
                        ((long)&(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                                _vptr_CPlaceable + 1),'\x01',pTexture,(CVector *)&local_90,
                        fVar22 * 0.5 * fVar14,fVar22 * 0.5 * fVar16,fVar17,fVar21,Brightness,Red,Red
                        ,Red,4.5,1.0,0.0,false,0.1);
      return;
    }
  }
  else {
    if ((VehicleShadowType != VEHICLE_SHADOW_BIKE) || (ABS(pCVar7->zx) <= 0.6)) goto LAB_007de264;
    fVar17 = pCVar7->xz;
    fVar20 = pCVar7->yz;
    if (-1 < (char)(pVehicle->m_nVehicleFlags).field_0x4) goto LAB_007de26c;
LAB_007de220:
    bVar4 = true;
  }
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
  uVar11 = (ulong)ShadowsStoredToBeRendered;
  fVar21 = fVar21 * 0.5;
  if (fVar18 <= 0.0) {
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
    if (0x2f < ShadowsStoredToBeRendered) {
      return;
    }
    fVar20 = -(fVar21 * fVar20);
    fVar21 = -(fVar21 * fVar17);
  }
  else {
    if (0x2f < ShadowsStoredToBeRendered) {
      return;
    }
    fVar20 = fVar21 * fVar20;
    fVar21 = fVar21 * fVar17;
  }
                    /* Begin: lexical_block_1_8_16_0
                       Unresolved local var: CStoredShadow * pStoredShadow@[???] */
  asShadowsStored[uVar11].Type = '\x01';
  asShadowsStored[uVar11].Coors.super_RwV3d.z = local_90.z;
  bVar2 = asShadowsStored[uVar11].field_0x3e;
  asShadowsStored[uVar11].TextureScale = 1.0;
  asShadowsStored[uVar11].Coors.super_RwV3d.x = local_90.x;
  asShadowsStored[uVar11].Coors.super_RwV3d.y = local_90.y;
  ShadowsStoredToBeRendered = ShadowsStoredToBeRendered + 1;
  asShadowsStored[uVar11].Brightness = Brightness;
  asShadowsStored[uVar11].Red = Red;
  asShadowsStored[uVar11].Green = Red;
  asShadowsStored[uVar11].Blue = Red;
  asShadowsStored[uVar11].ForwardX = fVar22 * 0.5 * fVar14;
  asShadowsStored[uVar11].ForwardY = fVar22 * 0.5 * fVar16;
  asShadowsStored[uVar11].SideX = fVar21;
  asShadowsStored[uVar11].SideY = fVar20;
  asShadowsStored[uVar11].ShadowDepth = fVar12;
  asShadowsStored[uVar11].pTex = pTexture;
  asShadowsStored[uVar11].pRealTimeShadow = (CRealTimeShadow *)0x0;
  asShadowsStored[uVar11].field_0x3e = bVar4 | bVar4 << 2 | bVar2 & 0xfa;
switchD_007ddfc4_caseD_21b:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dde2c` | **COPY** | `(unique, 0x10000976, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7dde68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd7610, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2 | `0x7dde68` | **CBRANCH** | `` | `(ram, 0x7de3fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7dde6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7dde6c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7dde6c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7dde6c` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7dde6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000776, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7dde70` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7dde70` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7dde70` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7dde70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000786, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7dde7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7dde80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7dde84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7dde84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000098e, 8), (unique, 0x10000996, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7dde84` | **COPY** | `(unique, 0x1000098e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x7dde84` | **COPY** | `(unique, 0x10000996, 8)` | `(unique, 0x10000a26, 8)` | Direct copy/assignment of a value |
| 18 | `0x7dde84` | **CAST** | `(unique, 0x10000a26, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x7dde8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7dde8c` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7dde8c` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7dde8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ddea4` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ddea4` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x10000916, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ddea4` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(unique, 0x1000091e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ddea4` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ddea4` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x1000092e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ddea4` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000936, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ddea4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 30 | `0x7ddea4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000926, 8)` | Load value from memory address |
| 31 | `0x7ddea4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000093e, 8)` | Load value from memory address |
| 32 | `0x7ddea8` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ddea8` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ddea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7ddeb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x7ddeb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7ddeb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7ddeb8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000097e, 8), (unique, 0x10000986, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7ddeb8` | **COPY** | `(unique, 0x1000097e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x7ddeb8` | **COPY** | `(unique, 0x10000986, 8)` | `(unique, 0x10000a2e, 8)` | Direct copy/assignment of a value |
| 41 | `0x7ddeb8` | **CAST** | `(unique, 0x10000a2e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x7ddec0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000886, 8)` | Load value from memory address |
| 43 | `0x7ddec0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x7ddec0` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ddec0` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ddec0` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x1000064e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ddec0` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7ddec0` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x1000079e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7ddec0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ddecc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x404c, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 51 | `0x7dded0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x4048, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 52 | `0x7dded4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x7dded8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x7dded8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x7ddedc` | **CBRANCH** | `` | `(ram, 0x7ddef4, 1), (ram, 0xca8925, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7ddee8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 57 | `0x7ddeec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 58 | `0x7ddef0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 59 | `0x7ddef4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer subtraction |
| 60 | `0x7ddef4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7ddef8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 62 | `0x7ddefc` | **CBRANCH** | `` | `(ram, 0x7ddf28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7ddefc` | **COPY** | `(unique, 0x10000a1e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 64 | `0x7ddf00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 65 | `0x7ddf04` | **CBRANCH** | `` | `(ram, 0x7ddf28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7ddf10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 67 | `0x7ddf14` | **CBRANCH** | `` | `(ram, 0x7ddfdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7ddf20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x864c10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ddf24` | **BRANCH** | `` | `(ram, 0x7ddf3c, 1)` | Unconditional jump to target address |
| 70 | `0x7ddf34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x864c08, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ddf3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 72 | `0x7ddf3c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7ddf40` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x7ddf44` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 75 | `0x7ddf44` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7ddf44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a36, 8)` | Load value from memory address |
| 77 | `0x7ddf44` | **CAST** | `(unique, 0x10000a36, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 78 | `0x7ddf48` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 79 | `0x7ddf4c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 80 | `0x7ddf50` | **CBRANCH** | `` | `(ram, 0x7de3fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7ddf50` | **COPY** | `(unique, 0x100009ce, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 82 | `0x7ddf54` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100009ce, 4), (unique, 0x100009d2, 4), (unique, 0x100009da...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7ddf58` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 84 | `0x7ddf5c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 85 | `0x7ddf60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 86 | `0x7ddf64` | **CBRANCH** | `` | `(ram, 0x7ddf88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7ddf64` | **COPY** | `(unique, 0x10000a18, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 88 | `0x7ddf68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 89 | `0x7ddf70` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(ram, 0xcd7610, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x7ddf74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe800000, 4)` | Floating-point multiplication |
| 91 | `0x7ddf78` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 92 | `0x7ddf7c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 93 | `0x7ddf80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 94 | `0x7ddf80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x7ddf84` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 96 | `0x7ddf84` | **SUBPIECE** | `(register, 0x4098, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x7ddf88` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 98 | `0x7ddf88` | **MULTIEQUAL** | `(register, 0x4098, 2)` | `(unique, 0x10000a18, 2), (register, 0x4098, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7ddf88` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ddf88` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ddf88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000666, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ddf90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000a4a, 8)` | Direct function call |
| 103 | `0x7ddf90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000a1e, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7ddf90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7ddf90` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7ddf90` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7ddf90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ddf90` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7ddf90` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7ddf90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7ddf90` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7ddf90` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7ddf90` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7ddf90` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ddf90` | **CAST** | `(unique, 0x10000a4a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x7ddf94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000676, 8)` | Load value from memory address |
| 117 | `0x7ddf94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 118 | `0x7ddf94` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ddf94` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7ddf94` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7ddf94` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ddf94` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7ddf94` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7ddf94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000067e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ddf94` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x1000068e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ddf94` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x100007c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ddf94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000896, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7ddf98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000906, 8)` | Load value from memory address |
| 129 | `0x7ddf98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x7ddf98` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ddf98` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7ddf98` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7ddf98` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ddf98` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x1000069e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7ddf98` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7ddf98` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x100007d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ddf98` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x100007de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7ddf98` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0x100008a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ddf98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ddfa4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 141 | `0x7ddfa8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 142 | `0x7ddfac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 143 | `0x7ddfc4` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 144 | `0x7ddfcc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 145 | `0x7ddfd4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 146 | `0x7ddfd8` | **BRANCH** | `` | `(ram, 0x7de068, 1)` | Unconditional jump to target address |
| 147 | `0x7ddfe4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x42000000, 4)` | Direct copy/assignment of a value |
| 148 | `0x7ddfe8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41900000, 4)` | Direct copy/assignment of a value |
| 149 | `0x7ddfec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 150 | `0x7ddff0` | **CBRANCH** | `` | `(ram, 0x7ddff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7ddff0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41900000, 4)` | Direct copy/assignment of a value |
| 152 | `0x7ddff0` | **COPY** | `(unique, 0x100009ca, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 153 | `0x7ddff4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 154 | `0x7ddff4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100009ca, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7ddff8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 156 | `0x7ddffc` | **CBRANCH** | `` | `(ram, 0x7de3fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7de000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 158 | `0x7de004` | **CBRANCH** | `` | `(ram, 0x7ddf54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7de004` | **COPY** | `(unique, 0x100009d2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 160 | `0x7de008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x7de008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7de010` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000a3e, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 163 | `0x7de010` | **CBRANCH** | `` | `(ram, 0x7de43c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7de010` | **COPY** | `(unique, 0x100009da, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 165 | `0x7de010` | **CAST** | `(unique, 0x10000a3e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 166 | `0x7de018` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 167 | `0x7de018` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 168 | `0x7de018` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 169 | `0x7de020` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xe03, 4)` | Bitwise AND |
| 170 | `0x7de028` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 171 | `0x7de028` | **CBRANCH** | `` | `(ram, 0x7ddf54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7de038` | **CALL** | `` | `(ram, 0x3202b0, 8), (unique, 0x10000155, 8), (unique, 0x10000a42, 8)` | Direct function call |
| 173 | `0x7de038` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000a1e, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7de038` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7de038` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7de038` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7de038` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7de038` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7de038` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7de038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7de038` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7de038` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7de038` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7de038` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7de038` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7de038` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x7de04c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 188 | `0x7de050` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 189 | `0x7de054` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 190 | `0x7de058` | **BRANCH** | `` | `(ram, 0x7de06c, 1)` | Unconditional jump to target address |
| 191 | `0x7de060` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 192 | `0x7de064` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 193 | `0x7de068` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 194 | `0x7de068` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7de068` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7de06c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x7de06c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7de06c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7de06c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7de06c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7de06c` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7de06c` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7de06c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7de074` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 205 | `0x7de074` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 206 | `0x7de078` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 207 | `0x7de07c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x7de07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7de084` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 210 | `0x7de084` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x4048, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 211 | `0x7de08c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x7de08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7de090` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 214 | `0x7de090` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x404c, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 215 | `0x7de094` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x40900000, 4)` | Direct copy/assignment of a value |
| 216 | `0x7de094` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x40900000, 4)` | Direct copy/assignment of a value |
| 217 | `0x7de098` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 218 | `0x7de098` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 219 | `0x7de098` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 220 | `0x7de0b4` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 221 | `0x7de0b4` | **COPY** | `(unique, 0x100009ae, 8)` | `(unique, 0x10000976, 8)` | Direct copy/assignment of a value |
| 222 | `0x7de0b4` | **COPY** | `(unique, 0x100009de, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 223 | `0x7de0bc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdeb1e0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7de0c4` | **BRANCH** | `` | `(ram, 0x7de134, 1)` | Unconditional jump to target address |
| 225 | `0x7de0c4` | **COPY** | `(unique, 0x10000a16, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 226 | `0x7de0cc` | **BRANCH** | `` | `(ram, 0x7de17c, 1)` | Unconditional jump to target address |
| 227 | `0x7de0cc` | **COPY** | `(unique, 0x100009a6, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 228 | `0x7de0cc` | **COPY** | `(unique, 0x100009ea, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 229 | `0x7de0d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a52, 8)` | Load value from memory address |
| 230 | `0x7de0d0` | **PTRADD** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7de0d0` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7de0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000345, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7de0d0` | **CAST** | `(unique, 0x10000a52, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 234 | `0x7de0d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x7de0d8` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7de0d8` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7de0d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ce, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7de0e4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 239 | `0x7de0e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a5a, 1), (const, 0xf8, 1)` | Bitwise AND |
| 240 | `0x7de0e8` | **CAST** | `(unique, 0x10000a5a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 241 | `0x7de0ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 242 | `0x7de0f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a2f983, 4)` | Floating-point multiplication |
| 243 | `0x7de0f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 244 | `0x7de0f4` | **CBRANCH** | `` | `(ram, 0x7de118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7de0f4` | **COPY** | `(unique, 0x100009be, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 246 | `0x7de0f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x7de0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7de108` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 249 | `0x7de10c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 250 | `0x7de10c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 251 | `0x7de114` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3f19999a, 4)` | Floating-point less-than-or-equal |
| 252 | `0x7de114` | **CBRANCH** | `` | `(ram, 0x7de118, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7de114` | **COPY** | `(unique, 0x100009c2, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 254 | `0x7de114` | **COPY** | `(unique, 0x100009c6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 255 | `0x7de118` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009be, 4), (unique, 0x100009c2, 4), (unique, 0x100009c6...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7de120` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 257 | `0x7de128` | **BRANCH** | `` | `(ram, 0x7de17c, 1)` | Unconditional jump to target address |
| 258 | `0x7de128` | **COPY** | `(unique, 0x1000099e, 8)` | `(ram, 0xdeb1d8, 8)` | Direct copy/assignment of a value |
| 259 | `0x7de128` | **COPY** | `(unique, 0x100009e6, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 260 | `0x7de130` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdeb1d0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7de134` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 262 | `0x7de134` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7de134` | **MULTIEQUAL** | `(register, 0x4098, 2)` | `(unique, 0x10000a16, 2), (register, 0x4098, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7de140` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 265 | `0x7de140` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7de140` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7de140` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7de140` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7de140` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7de140` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7de140` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7de140` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7de140` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7de140` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7de140` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7de140` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7de148` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 278 | `0x7de14c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 279 | `0x7de150` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40900000, 4)` | Direct copy/assignment of a value |
| 280 | `0x7de154` | **CBRANCH** | `` | `(ram, 0x7de158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x7de154` | **COPY** | `(unique, 0x100009ee, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 282 | `0x7de154` | **COPY** | `(unique, 0x100009f2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 283 | `0x7de174` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 284 | `0x7de178` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x400ccccd, 4)` | Floating-point multiplication |
| 285 | `0x7de178` | **COPY** | `(unique, 0x100009b6, 8)` | `(ram, 0xdeb1e0, 8)` | Direct copy/assignment of a value |
| 286 | `0x7de178` | **COPY** | `(unique, 0x100009e2, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 287 | `0x7de17c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x7de17c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100009ae, 8), (unique, 0x100009b6, 8), (unique, 0x1000099e...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7de17c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7de17c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7de17c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100009de, 4), (unique, 0x100009e2, 4), (unique, 0x100009e6...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7de17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7de17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7de17c` | **MULTIEQUAL** | `(register, 0x4098, 2)` | `(register, 0x4098, 2), (register, 0x4098, 2), (register, 0x4098, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7de17c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7de17c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7de17c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7de17c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7de17c` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7de17c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7de17c` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7de17c` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7de17c` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7de17c` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7de17c` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7de17c` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7de17c` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7de17c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000806, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7de184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7de188` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 311 | `0x7de188` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7de18c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x7de18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7de190` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 315 | `0x7de190` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 316 | `0x7de190` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x7de194` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 318 | `0x7de198` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000a5b, 8), (unique, 0x10000a63, 8)` | Direct function call |
| 319 | `0x7de198` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x7de198` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 321 | `0x7de198` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7de198` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7de198` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7de198` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7de198` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7de198` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7de198` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7de198` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7de198` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7de198` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7de198` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7de198` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7de198` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7de198` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7de198` | **CAST** | `(unique, 0x10000a5b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 336 | `0x7de198` | **CAST** | `(unique, 0x10000a63, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 337 | `0x7de19c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 338 | `0x7de1a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 339 | `0x7de1a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 340 | `0x7de1a4` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 341 | `0x7de1a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 342 | `0x7de1ac` | **CBRANCH** | `` | `(ram, 0x7de1c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7de1b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 344 | `0x7de1b4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 345 | `0x7de1b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 346 | `0x7de1bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 347 | `0x7de1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x7de1c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7de1c0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7de1c0` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7de1c0` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7de1c0` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7de1c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000816, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7de1c4` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 355 | `0x7de1c8` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 356 | `0x7de1cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 357 | `0x7de1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7de1d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 359 | `0x7de1d4` | **CBRANCH** | `` | `(ram, 0x7de1d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 360 | `0x7de1d4` | **COPY** | `(unique, 0x100009f6, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 361 | `0x7de1d4` | **COPY** | `(unique, 0x100009fe, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 362 | `0x7de1d8` | **COPY** | `(unique, 0x100009fa, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 363 | `0x7de1d8` | **COPY** | `(unique, 0x10000a02, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 364 | `0x7de1dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 365 | `0x7de1dc` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(unique, 0x100009f6, 4), (unique, 0x100009fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7de1dc` | **MULTIEQUAL** | `(unique, 0x10000118, 4)` | `(unique, 0x100009fe, 4), (unique, 0x10000a02, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7de1e8` | **CBRANCH** | `` | `(ram, 0x7de22c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 368 | `0x7de1e8` | **SUBPIECE** | `(register, 0x4038, 1)` | `(register, 0x4098, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 369 | `0x7de1ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 370 | `0x7de1f0` | **CBRANCH** | `` | `(ram, 0x7de264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x7de1f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x7de1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7de200` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 374 | `0x7de208` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point less-than-or-equal |
| 375 | `0x7de208` | **CBRANCH** | `` | `(ram, 0x7de264, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 376 | `0x7de20c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 377 | `0x7de20c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 378 | `0x7de20c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7de20c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7de218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x7de218` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7de218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7de21c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000a6c, 1)` | Signed integer less-than (<) |
| 384 | `0x7de21c` | **CBRANCH** | `` | `(ram, 0x7de26c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 385 | `0x7de21c` | **CAST** | `(unique, 0x10000a6c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 386 | `0x7de220` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x49300, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7de220` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7de220` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x47c00, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7de220` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48000, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7de220` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 391 | `0x7de228` | **BRANCH** | `` | `(ram, 0x7de2f8, 1)` | Unconditional jump to target address |
| 392 | `0x7de22c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 393 | `0x7de22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7de238` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 395 | `0x7de240` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f11eb85, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 396 | `0x7de240` | **CBRANCH** | `` | `(ram, 0x7de250, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 397 | `0x7de244` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 398 | `0x7de244` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 399 | `0x7de244` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7de244` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7de250` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x7de250` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000118, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7de250` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100000bb, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7de250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7de254` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 406 | `0x7de25c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f11eb85, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 407 | `0x7de25c` | **CBRANCH** | `` | `(ram, 0x7de264, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 408 | `0x7de260` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 409 | `0x7de260` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 410 | `0x7de260` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7de260` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7de264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 413 | `0x7de264` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4), (unique, 0x49300, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7de264` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7de264` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bb, 4), (register, 0x5180, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7de264` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000118, 4), (register, 0x51a0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7de264` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7de264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000405, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7de268` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a6b, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 420 | `0x7de268` | **CBRANCH** | `` | `(ram, 0x7de220, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 421 | `0x7de268` | **CAST** | `(unique, 0x10000a6b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 422 | `0x7de26c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x49300, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7de26c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7de26c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x47c00, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7de26c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48000, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7de274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 427 | `0x7de274` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7de274` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7de274` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7de274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7de274` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7de274` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7de274` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7de274` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7de274` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7de274` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7de274` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7de274` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7de274` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7de274` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7de278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x7de278` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7de278` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7de278` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x1000070e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7de278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000826, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7de27c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 447 | `0x7de280` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 448 | `0x7de280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7de288` | **CBRANCH** | `` | `(ram, 0x7de2f8, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 450 | `0x7de288` | **BOOL_NEGATE** | `(unique, 0x10000146, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 451 | `0x7de290` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071e, 8)` | Load value from memory address |
| 452 | `0x7de290` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 453 | `0x7de290` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7de290` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7de290` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7de290` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7de290` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000042d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7de290` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x10000445, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7de290` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x1000072e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7de290` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000836, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7de294` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 462 | `0x7de294` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7de294` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x10000455, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7de294` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000073e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7de294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000846, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7de2a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 467 | `0x7de2a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 468 | `0x7de2a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 469 | `0x7de2b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 470 | `0x7de2b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 471 | `0x7de2b4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 472 | `0x7de2b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 473 | `0x7de2c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 474 | `0x7de2c0` | **CBRANCH** | `` | `(ram, 0x7de2f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 475 | `0x7de2c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 476 | `0x7de2d0` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7de2d0` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7de2d0` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x1000074e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7de2d0` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x10000856, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7de2d0` | **INT_ADD** | `(unique, 0x10000a75, 8)` | `(unique, 0x10000a6d, 8), (const, 0x1, 8)` | Integer addition |
| 481 | `0x7de2d0` | **CAST** | `(unique, 0x10000a6d, 8)` | `(unique, 0x100008ee, 8)` | Type cast without changing bit representation |
| 482 | `0x7de2d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a75, 8)` | Type cast without changing bit representation |
| 483 | `0x7de2d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x40c0, 4)` | Floating-point multiplication |
| 484 | `0x7de2dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x40b8, 4)` | Floating-point multiplication |
| 485 | `0x7de2e0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 486 | `0x7de2e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 487 | `0x7de2e4` | **CBRANCH** | `` | `(ram, 0x7de340, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 488 | `0x7de2ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x40d0, 4)` | Floating-point multiplication |
| 489 | `0x7de2f0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x40c8, 4)` | Floating-point multiplication |
| 490 | `0x7de2f4` | **BRANCH** | `` | `(ram, 0x7de348, 1)` | Unconditional jump to target address |
| 491 | `0x7de2f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x7de2f8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x7de2f8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x7de2f8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x7de2f8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x7de2f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x7de2f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x7de2f8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x7de2f8` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x7de2f8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x7de2f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x7de2f8` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x7de2f8` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x7de2f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x7de2f8` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x7de2f8` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x7de2f8` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x7de2f8` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x7de304` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 510 | `0x7de30c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xdeb220, 2)` | Zero-extend integer to a larger bit-width |
| 511 | `0x7de310` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x40c0, 4)` | Floating-point multiplication |
| 512 | `0x7de314` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x40b8, 4)` | Floating-point multiplication |
| 513 | `0x7de320` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 514 | `0x7de324` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 515 | `0x7de324` | **CBRANCH** | `` | `(ram, 0x7de37c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 516 | `0x7de32c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2f, 2), (ram, 0xdeb220, 2)` | Unsigned integer less-than (<) |
| 517 | `0x7de32c` | **CBRANCH** | `` | `(ram, 0x7de3fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 518 | `0x7de334` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x40c8, 4)` | Floating-point multiplication |
| 519 | `0x7de338` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x40d0, 4)` | Floating-point multiplication |
| 520 | `0x7de33c` | **BRANCH** | `` | `(ram, 0x7de390, 1)` | Unconditional jump to target address |
| 521 | `0x7de340` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x40d0, 4)` | Floating-point multiplication |
| 522 | `0x7de340` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 523 | `0x7de344` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x40c8, 4)` | Floating-point multiplication |
| 524 | `0x7de344` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 525 | `0x7de348` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x7de348` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x7de354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7de374` | **CALL** | `` | `(ram, 0x7dd6a4, 8), (unique, 0x23700, 8), (const, 0x1, 1), (register,...` | Direct function call |
| 529 | `0x7de374` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7de374` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7de374` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7de374` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7de374` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7de374` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7de374` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7de374` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7de374` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7de374` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7de374` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7de374` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7de374` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7de374` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7de374` | **CAST** | `(unique, 0x10000a7d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 544 | `0x7de380` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2f, 2), (ram, 0xdeb220, 2)` | Unsigned integer less-than (<) |
| 545 | `0x7de380` | **CBRANCH** | `` | `(ram, 0x7de3fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 546 | `0x7de388` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5040, 4), (register, 0x40c8, 4)` | Floating-point multiplication |
| 547 | `0x7de388` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 548 | `0x7de38c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5040, 4), (register, 0x40d0, 4)` | Floating-point multiplication |
| 549 | `0x7de38c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 550 | `0x7de390` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7de390` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7de3a4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x7de3a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000015d, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x7de3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 555 | `0x7de3a8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7de3a8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7de3a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7de3a8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7de3a8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7de3a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7de3a8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7de3a8` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7de3a8` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7de3a8` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7de3a8` | **PTRADD** | `(unique, 0x10000505, 8)` | `(unique, 0x10000205, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x7de3a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000505, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7de3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 568 | `0x7de3b0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7de3b0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7de3b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7de3b0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7de3b0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7de3b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7de3b0` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7de3b0` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7de3b0` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7de3b0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7de3b0` | **PTRADD** | `(unique, 0x10000515, 8)` | `(unique, 0x10000165, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x7de3b0` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7de3b0` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x1000051d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7de3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7de3b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 583 | `0x7de3b4` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7de3b4` | **PTRADD** | `(unique, 0x1000052d, 8)` | `(unique, 0x10000245, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x7de3b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000052d, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7de3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 587 | `0x7de3b8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7de3b8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7de3b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7de3b8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7de3b8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7de3b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7de3b8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7de3b8` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7de3b8` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7de3b8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7de3b8` | **PTRADD** | `(unique, 0x1000053d, 8)` | `(unique, 0x100001c5, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x7de3b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7de3c0` | **INT_OR** | `(unique, 0x1000010b, 1)` | `(register, 0x4040, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 600 | `0x7de3c0` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4040, 1), (const, 0x2, 1)` | Left bit shift |
| 601 | `0x7de3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000956, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 602 | `0x7de3c4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7de3c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7de3c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7de3c4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7de3c4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7de3c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7de3c4` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7de3c4` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7de3c4` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7de3c4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 612 | `0x7de3c4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 613 | `0x7de3c4` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7de3c4` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000946, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7de3c4` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(unique, 0x1000094e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7de3c4` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7de3c4` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(unique, 0x1000095e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7de3c4` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x10000966, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7de3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 620 | `0x7de3c8` | **INT_AND** | `(unique, 0x10000109, 1)` | `(unique, 0x4a100, 1), (const, 0xfa, 1)` | Bitwise AND |
| 621 | `0x7de3cc` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xdeb220, 2), (const, 0x1, 2)` | Integer addition |
| 622 | `0x7de3d0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000010b, 1), (unique, 0x10000109, 1)` | Bitwise OR |
| 623 | `0x7de3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4098, 2)` | Store value to memory address |
| 624 | `0x7de3d4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7de3d4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7de3d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7de3d4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7de3d4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7de3d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7de3d4` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7de3d4` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7de3d4` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7de3d4` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7de3d4` | **PTRADD** | `(unique, 0x1000054d, 8)` | `(unique, 0x100001f5, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x7de3d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000054d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x7de3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 637 | `0x7de3d8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7de3d8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7de3d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7de3d8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7de3d8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7de3d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7de3d8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7de3d8` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7de3d8` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7de3d8` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x7de3d8` | **PTRADD** | `(unique, 0x1000055d, 8)` | `(unique, 0x10000215, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x7de3d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000055d, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x7de3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 650 | `0x7de3dc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7de3dc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7de3dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7de3dc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7de3dc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7de3dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7de3dc` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7de3dc` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7de3dc` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7de3dc` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x7de3dc` | **PTRADD** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000225, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x7de3dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056d, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x7de3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 663 | `0x7de3e0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7de3e0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7de3e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7de3e0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7de3e0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7de3e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7de3e0` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7de3e0` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7de3e0` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7de3e0` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x7de3e0` | **PTRADD** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000235, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x7de3e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000057d, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7de3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 676 | `0x7de3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 677 | `0x7de3e4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7de3e4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7de3e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7de3e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7de3e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7de3e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7de3e4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7de3e4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7de3e4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7de3e4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7de3e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7de3e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7de3e4` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7de3e4` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7de3e4` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7de3e4` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7de3e4` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7de3e4` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7de3e4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x7de3e4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x7de3e4` | **PTRADD** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000175, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x7de3e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000058d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x7de3e4` | **PTRADD** | `(unique, 0x1000059d, 8)` | `(unique, 0x10000185, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x7de3e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000059d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x7de3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 702 | `0x7de3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 703 | `0x7de3e8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7de3e8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7de3e8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7de3e8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7de3e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7de3e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7de3e8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7de3e8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7de3e8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7de3e8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7de3e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7de3e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7de3e8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7de3e8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7de3e8` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7de3e8` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7de3e8` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7de3e8` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7de3e8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7de3e8` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7de3e8` | **PTRADD** | `(unique, 0x100005ad, 8)` | `(unique, 0x10000195, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x7de3e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005ad, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x7de3e8` | **PTRADD** | `(unique, 0x100005bd, 8)` | `(unique, 0x100001a5, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x7de3e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x7de3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 728 | `0x7de3ec` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7de3ec` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7de3ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7de3ec` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7de3ec` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7de3ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7de3ec` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7de3ec` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7de3ec` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7de3ec` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x7de3ec` | **PTRADD** | `(unique, 0x100005cd, 8)` | `(unique, 0x100001b5, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x7de3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cd, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7de3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 741 | `0x7de3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 742 | `0x7de3f0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7de3f0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7de3f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7de3f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7de3f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7de3f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7de3f0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7de3f0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7de3f0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7de3f0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7de3f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7de3f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7de3f0` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7de3f0` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7de3f0` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7de3f0` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7de3f0` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7de3f0` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7de3f0` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x7de3f0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7de3f0` | **PTRADD** | `(unique, 0x100005dd, 8)` | `(unique, 0x100001d5, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x7de3f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005dd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x7de3f0` | **PTRADD** | `(unique, 0x100005ed, 8)` | `(unique, 0x100001e5, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x7de3f0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100005ed, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x7de3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 767 | `0x7de3f4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7de3f4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7de3f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7de3f4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7de3f4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7de3f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7de3f4` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7de3f4` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7de3f4` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7de3f4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x7de3f4` | **PTRADD** | `(unique, 0x100005fd, 8)` | `(unique, 0x10000255, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 778 | `0x7de3f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fd, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x7de3fc` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7de3fc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x7de3fc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7de3fc` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x7de3fc` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x7de3fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x7de3fc` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x7de3fc` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x7de3fc` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x7de3fc` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7de420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 790 | `0x7de420` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 791 | `0x7de420` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 792 | `0x7de420` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 793 | `0x7de420` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 794 | `0x7de420` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 795 | `0x7de420` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 796 | `0x7de420` | **COPY** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 797 | `0x7de420` | **COPY** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8)` | Direct copy/assignment of a value |
| 798 | `0x7de420` | **COPY** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8)` | Direct copy/assignment of a value |
| 799 | `0x7de420` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 800 | `0x7de420` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 801 | `0x7de420` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 802 | `0x7de420` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 803 | `0x7de420` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 804 | `0x7de420` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 805 | `0x7de420` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 806 | `0x7de420` | **COPY** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 807 | `0x7de420` | **COPY** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8)` | Direct copy/assignment of a value |
| 808 | `0x7de420` | **COPY** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8)` | Direct copy/assignment of a value |
| 809 | `0x7de420` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 810 | `0x7de420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 811 | `0x7de420` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 812 | `0x7de420` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 813 | `0x7de420` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 814 | `0x7de420` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 815 | `0x7de420` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 816 | `0x7de420` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 817 | `0x7de420` | **COPY** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 818 | `0x7de420` | **COPY** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8)` | Direct copy/assignment of a value |
| 819 | `0x7de420` | **COPY** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8)` | Direct copy/assignment of a value |
| 820 | `0x7de420` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 821 | `0x7de420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 822 | `0x7de420` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 823 | `0x7de420` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 824 | `0x7de420` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 825 | `0x7de420` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 826 | `0x7de420` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 827 | `0x7de420` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 828 | `0x7de420` | **COPY** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 829 | `0x7de420` | **COPY** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8)` | Direct copy/assignment of a value |
| 830 | `0x7de420` | **COPY** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8)` | Direct copy/assignment of a value |
| 831 | `0x7de420` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 832 | `0x7de420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 833 | `0x7de420` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 834 | `0x7de420` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 835 | `0x7de420` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 836 | `0x7de420` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 837 | `0x7de420` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 838 | `0x7de420` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 839 | `0x7de420` | **COPY** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 840 | `0x7de420` | **COPY** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8)` | Direct copy/assignment of a value |
| 841 | `0x7de420` | **COPY** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8)` | Direct copy/assignment of a value |
| 842 | `0x7de420` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 843 | `0x7de420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 844 | `0x7de420` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 845 | `0x7de420` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 846 | `0x7de420` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 847 | `0x7de420` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 848 | `0x7de420` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 849 | `0x7de420` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 850 | `0x7de420` | **COPY** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 851 | `0x7de420` | **COPY** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8)` | Direct copy/assignment of a value |
| 852 | `0x7de420` | **COPY** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8)` | Direct copy/assignment of a value |
| 853 | `0x7de420` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 854 | `0x7de420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 855 | `0x7de420` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 856 | `0x7de420` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 857 | `0x7de420` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 858 | `0x7de420` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 859 | `0x7de420` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 860 | `0x7de420` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 861 | `0x7de420` | **COPY** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 862 | `0x7de420` | **COPY** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8)` | Direct copy/assignment of a value |
| 863 | `0x7de420` | **COPY** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8)` | Direct copy/assignment of a value |
| 864 | `0x7de420` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 865 | `0x7de420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 866 | `0x7de420` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 867 | `0x7de420` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 868 | `0x7de420` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 869 | `0x7de420` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 870 | `0x7de420` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 871 | `0x7de420` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 872 | `0x7de420` | **COPY** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 873 | `0x7de420` | **COPY** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8)` | Direct copy/assignment of a value |
| 874 | `0x7de420` | **COPY** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8)` | Direct copy/assignment of a value |
| 875 | `0x7de420` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 876 | `0x7de420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 877 | `0x7de428` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 878 | `0x7de430` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 879 | `0x7de434` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 880 | `0x7de438` | **BRANCH** | `` | `(ram, 0x7de06c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (unique, 0x10000a1e, 8) | ? | — | 4091 | 5029 | 938 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4092 | 4092 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4091 | 4091 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4090 | 4099 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4093 | 4099 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4094 | 4099 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4094 | 4098 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4095 | 4098 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4098 | 4989 | 891 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4096 | 4096 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4070 | 4985 | 915 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4070 | 4071 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4071 | 4072 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4072 | 4072 | 0 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 550 | 1743 | 1193 |
| fVar12 | (unique, 0x100009be, 4) | ? | — | 2612 | 5006 | 2394 |
| fVar12 | (unique, 0x100009c2, 4) | ? | — | 2612 | 5007 | 2395 |
| fVar12 | (unique, 0x100009c6, 4) | ? | — | 2612 | 5008 | 2396 |
| fVar12 | (unique, 0x100009de, 4) | ? | — | 3822 | 5014 | 1192 |
| fVar12 | (unique, 0x100009e2, 4) | ? | — | 3822 | 5015 | 1193 |
| fVar12 | (unique, 0x100009e6, 4) | ? | — | 3822 | 5016 | 1194 |
| fVar12 | (unique, 0x100009ea, 4) | ? | — | 3822 | 5017 | 1195 |
| fVar12 | (unique, 0x100009ee, 4) | ? | — | 3822 | 5018 | 1196 |
| fVar12 | (unique, 0x100009f2, 4) | ? | — | 3822 | 5019 | 1197 |
| fVar12 | (register, 0x5000, 4) | ? | — | 172 | 182 | 10 |
| fVar12 | (register, 0x5000, 4) | ? | — | 307 | 3801 | 3494 |
| fVar12 | (register, 0x5000, 4) | ? | — | 183 | 2616 | 2433 |
| fVar12 | (register, 0x5000, 4) | ? | — | 207 | 2616 | 2409 |
| fVar12 | (register, 0x5000, 4) | ? | — | 376 | 454 | 78 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1715 | 2612 | 897 |
| fVar12 | (register, 0x5140, 4) | ? | — | 915 | 3822 | 2907 |
| pTexture | (unique, 0x10000976, 8) | ? | — | 4997 | 5004 | 7 |
| pTexture | (unique, 0x1000099e, 8) | ? | — | 2530 | 5002 | 2472 |
| pTexture | (unique, 0x100009a6, 8) | ? | — | 2530 | 5003 | 2473 |
| pTexture | (unique, 0x100009ae, 8) | ? | — | 2530 | 5004 | 2474 |
| pTexture | (unique, 0x100009b6, 8) | ? | — | 2530 | 5005 | 2475 |
| pTexture | (register, 0x40a0, 8) | ? | — | 920 | 2530 | 1610 |
| pTexture | (register, 0x40a0, 8) | ? | — | 1548 | 2530 | 982 |
| fVar14 | (unique, 0x47c00, 4) | ? | — | 1328 | 3853 | 2525 |
| fVar14 | (unique, 0x49300, 4) | ? | — | 539 | 3855 | 3316 |
| fVar14 | (unique, 0x100009ca, 4) | ? | — | 3065 | 5009 | 1944 |
| fVar14 | (unique, 0x100009ce, 4) | ? | — | 3745 | 5010 | 1265 |
| fVar14 | (unique, 0x100009d2, 4) | ? | — | 3745 | 5011 | 1266 |
| fVar14 | (unique, 0x100009da, 4) | ? | — | 3745 | 5013 | 1268 |
| fVar14 | (register, 0x40c0, 4) | ? | — | 768 | 3857 | 3089 |
| fVar14 | (register, 0x40c0, 4) | ? | — | 1132 | 3857 | 2725 |
| fVar14 | (register, 0x40c0, 4) | ? | — | 3854 | 3857 | 3 |
| fVar14 | (register, 0x40c0, 4) | ? | — | 3853 | 3855 | 2 |
| fVar14 | (register, 0x5000, 4) | ? | — | 459 | 490 | 31 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1657 | 5008 | 3351 |
| fVar14 | (register, 0x5020, 4) | ? | — | 167 | 177 | 10 |
| fVar14 | (register, 0x5020, 4) | ? | — | 312 | 3745 | 3433 |
| fVar14 | (register, 0x5020, 4) | ? | — | 278 | 5010 | 4732 |
| fVar14 | (register, 0x5020, 4) | ? | — | 459 | 3791 | 3332 |
| fVar14 | (register, 0x5020, 4) | ? | — | 3790 | 3791 | 1 |
| fVar14 | (register, 0x5020, 4) | ? | — | 3791 | 3814 | 23 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1491 | 3791 | 2300 |
| fVar14 | (register, 0x5020, 4) | ? | — | 3791 | 3792 | 1 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1459 | 3814 | 2355 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1483 | 3814 | 2331 |
| fVar14 | (register, 0x5060, 4) | ? | — | 1372 | 3065 | 1693 |
| fVar14 | (register, 0x5060, 4) | ? | — | 1367 | 3065 | 1698 |
| fVar13 | (register, 0x5000, 4) | ? | — | 599 | 5021 | 4422 |
| fVar13 | (register, 0x5000, 4) | ? | — | 556 | 2614 | 2058 |
| fVar13 | (register, 0x5000, 4) | ? | — | 587 | 2614 | 2027 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1030 | 1055 | 25 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 259 | 2443 | 2184 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 1450 | 2443 | 993 |
| puVar10 | (register, 0x4048, 8) | ? | — | 277 | 2443 | 2166 |
| uVar9 | (register, 0x4048, 8) | ? | — | 4980 | 5029 | 49 |
| Brightness | (unique, 0x10000a16, 2) | ? | — | 4312 | 5026 | 714 |
| Brightness | (unique, 0x10000a18, 2) | ? | — | 4315 | 5027 | 712 |
| Brightness | (register, 0x4098, 2) | ? | — | 896 | 4285 | 3389 |
| Brightness | (register, 0x4098, 2) | ? | — | 4285 | 4315 | 30 |
| Brightness | (register, 0x4098, 2) | ? | — | 4285 | 4312 | 27 |
| Brightness | (register, 0x4098, 2) | ? | — | 4314 | 4315 | 1 |
| uVar11 | (register, 0x4050, 8) | ? | — | 767 | 4727 | 3960 |
| fVar20 | (unique, 0x48000, 4) | ? | — | 718 | 4050 | 3332 |
| fVar20 | (unique, 0x48000, 4) | ? | — | 1287 | 3883 | 2596 |
| fVar20 | (unique, 0x10000118, 4) | ? | — | 3883 | 4057 | 174 |
| fVar20 | (unique, 0x100009fe, 4) | ? | — | 4057 | 5022 | 965 |
| fVar20 | (unique, 0x10000a02, 4) | ? | — | 4057 | 5023 | 966 |
| fVar20 | (register, 0x40c8, 4) | ? | — | 822 | 4021 | 3199 |
| fVar20 | (register, 0x40c8, 4) | ? | — | 4021 | 4049 | 28 |
| fVar20 | (register, 0x40c8, 4) | ? | — | 1160 | 4050 | 2890 |
| fVar20 | (register, 0x40c8, 4) | ? | — | 4049 | 4056 | 7 |
| fVar20 | (register, 0x5080, 4) | ? | — | 913 | 3135 | 2222 |
| fVar20 | (register, 0x5080, 4) | ? | — | 822 | 3135 | 2313 |
| fVar20 | (register, 0x5080, 4) | ? | — | 1017 | 3135 | 2118 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 3883 | 4056 | 173 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1042 | 1069 | 27 |
| fVar22 | (register, 0x5120, 4) | ? | — | 755 | 3777 | 3022 |
| fVar22 | (register, 0x5120, 4) | ? | — | 453 | 3777 | 3324 |
| fVar22 | (register, 0x5120, 4) | ? | — | 405 | 3776 | 3371 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1469 | 3776 | 2307 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1501 | 3776 | 2275 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1529 | 3776 | 2247 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1605 | 3777 | 2172 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1340 | 5013 | 3673 |
| fVar21 | (register, 0x5040, 4) | ? | — | 911 | 2970 | 2059 |
| fVar21 | (register, 0x5040, 4) | ? | — | 827 | 2970 | 2143 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1023 | 2970 | 1947 |
| fVar21 | (register, 0x5040, 4) | ? | — | 796 | 1022 | 226 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1200 | 3059 | 1859 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1160 | 3059 | 1899 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1209 | 3059 | 1850 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1142 | 1208 | 66 |
| fVar21 | (register, 0x5100, 4) | ? | — | 796 | 3785 | 2989 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1610 | 3785 | 2175 |
| fVar21 | (register, 0x5100, 4) | ? | — | 410 | 3784 | 3374 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1506 | 3784 | 2278 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1524 | 3784 | 2260 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1610 | 3785 | 2175 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1715 | 3785 | 2070 |
| fVar16 | (unique, 0x48000, 4) | ? | — | 1331 | 3861 | 2530 |
| fVar16 | (unique, 0x48f00, 4) | ? | — | 542 | 3863 | 3321 |
| fVar16 | (register, 0x40b8, 4) | ? | — | 773 | 3865 | 3092 |
| fVar16 | (register, 0x40b8, 4) | ? | — | 1137 | 3865 | 2728 |
| fVar16 | (register, 0x40b8, 4) | ? | — | 3862 | 3865 | 3 |
| fVar16 | (register, 0x40b8, 4) | ? | — | 3861 | 3863 | 2 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1469 | 2976 | 1507 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1464 | 2976 | 1512 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1476 | 2976 | 1500 |
| fVar16 | (register, 0x5140, 4) | ? | — | 3821 | 5017 | 1196 |
| fVar15 | (register, 0x5020, 4) | ? | — | 604 | 5023 | 4419 |
| fVar15 | (register, 0x5020, 4) | ? | — | 551 | 3869 | 3318 |
| fVar15 | (register, 0x5020, 4) | ? | — | 592 | 3869 | 3277 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1036 | 1050 | 14 |
| fVar18 | (register, 0x5040, 4) | ? | — | 802 | 2972 | 2170 |
| fVar18 | (register, 0x5040, 4) | ? | — | 610 | 3879 | 3269 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1148 | 2972 | 1824 |
| fVar17 | (unique, 0x47c00, 4) | ? | — | 715 | 4046 | 3331 |
| fVar17 | (unique, 0x47c00, 4) | ? | — | 1284 | 3897 | 2613 |
| fVar17 | (unique, 0x100000bb, 4) | ? | — | 3897 | 4053 | 156 |
| fVar17 | (unique, 0x100009f6, 4) | ? | — | 3907 | 5020 | 1113 |
| fVar17 | (unique, 0x100009fa, 4) | ? | — | 3907 | 5021 | 1114 |
| fVar17 | (register, 0x40d0, 4) | ? | — | 827 | 3978 | 3151 |
| fVar17 | (register, 0x40d0, 4) | ? | — | 3978 | 4045 | 67 |
| fVar17 | (register, 0x40d0, 4) | ? | — | 1155 | 4046 | 2891 |
| fVar17 | (register, 0x40d0, 4) | ? | — | 4045 | 4053 | 8 |
| fVar17 | (register, 0x5040, 4) | ? | — | 558 | 3872 | 3314 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1200 | 2969 | 1769 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1155 | 2969 | 1814 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1203 | 2969 | 1766 |
| fVar17 | (register, 0x5180, 4) | ? | — | 3897 | 4053 | 156 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 859 | 883 | 24 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1969 | 4977 | 3008 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1967 | 4739 | 2772 |
| pCVar1 | (unique, 0x1000097e, 8) | ? | — | 1967 | 4998 | 3031 |
| pCVar1 | (unique, 0x10000986, 8) | ? | — | 1967 | 4999 | 3032 |
| pCVar1 | (unique, 0x1000098e, 8) | ? | — | 1969 | 5000 | 3031 |
| pCVar1 | (unique, 0x10000996, 8) | ? | — | 1969 | 5001 | 3032 |
| Red | (register, 0x4038, 1) | ? | — | 899 | 4022 | 3123 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1553 | 1565 | 12 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1218 | 1225 | 7 |
| ppRVar8 | (register, 0x4040, 8) | ? | — | 1548 | 2417 | 869 |
| ppRVar8 | (register, 0x4040, 8) | ? | — | 1542 | 2417 | 875 |
| ppRVar8 | (register, 0x4040, 8) | ? | — | 1617 | 2417 | 800 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 527 | 4649 | 4122 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 61 | 4616 | 4555 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 447 | 4644 | 4197 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 598 | 4663 | 4065 |
| bVar4 | (register, 0x108, 1) | ? | — | 1225 | 4306 | 3081 |
| bVar4 | (register, 0x4040, 1) | ? | — | 875 | 4306 | 3431 |
| bVar4 | (register, 0x4040, 1) | ? | — | 4306 | 4310 | 4 |
| iVar3 | (unique, 0x4bb00, 2) | ? | — | 364 | 445 | 81 |
| v1 | (register, 0x4000, 8) | ? | — | 539 | 5038 | 4499 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 368 | 4632 | 4264 |
| pVehicle | (register, 0x4000, 8) | ? | — | 1225 | 5035 | 3810 |
| VehicleShadowType | (register, 0x4008, 4) | ? | — | 212 | 674 | 462 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| VehicleShadowType | VEH_SHD_TYPE | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7de17c | INDIRECT@0x7de198 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7de2f8 | SUBPIECE@0x7de3c4, SUBPIECE@0x7de3c4 |
| fVar12 | (register, 0x5000, 4) | 0x7ddef4 | FLOAT_LESSEQUAL@0x7ddf4c, FLOAT_LESSEQUAL@0x7ddff8, FLOAT_SQRT@0x7ddf58 |
| fVar12 | (register, 0x5000, 4) | 0x7de118 | FLOAT_MULT@0x7de120 |
| fVar12 | (register, 0x5140, 4) | 0x7de17c | STORE@0x7de3ec |
| pTexture | (register, 0x40a0, 8) | 0x7de17c | CALL@0x7de374, STORE@0x7de3f0 |
| fVar14 | (register, 0x40c0, 4) | 0x7de2f8 | FLOAT_MULT@0x7de310 |
| fVar14 | (register, 0x40c0, 4) | 0x7de26c | FLOAT_MULT@0x7de2d8, MULTIEQUAL@0x7de2f8, MULTIEQUAL@0x7de2f8 |
| fVar14 | (register, 0x40c0, 4) | 0x7de220 | MULTIEQUAL@0x7de2f8 |
| fVar14 | (register, 0x40c0, 4) | 0x7de264 | MULTIEQUAL@0x7de26c, MULTIEQUAL@0x7de220 |
| fVar14 | (register, 0x5020, 4) | 0x7ddf54 | FLOAT_MULT@0x7ddf5c, FLOAT_MULT@0x7ddf74 |
| fVar14 | (register, 0x5020, 4) | 0x7de06c | FLOAT_MULT@0x7de078 |
| fVar14 | (register, 0x5020, 4) | 0x7de068 | MULTIEQUAL@0x7de06c |
| fVar14 | (register, 0x5060, 4) | 0x7ddff4 | FLOAT_MULT@0x7ddff4, FLOAT_MULT@0x7ddff4 |
| fVar13 | (register, 0x5000, 4) | 0x7de1c0 | FLOAT_NEG@0x7de1c4, COPY@0x7de1d8 |
| puVar10 | (register, 0x4048, 8) | 0x7ddf3c | PTRADD@0x7ddf44 |
| Brightness | (register, 0x4098, 2) | 0x7de17c | SUBPIECE@0x7de1e8, CALL@0x7de374, STORE@0x7de3d4 |
| Brightness | (register, 0x4098, 2) | 0x7ddf88 | MULTIEQUAL@0x7de134, MULTIEQUAL@0x7de17c, MULTIEQUAL@0x7de17c, MULTIEQUAL@0x7de17c, MUL... |
| Brightness | (register, 0x4098, 2) | 0x7de134 | MULTIEQUAL@0x7de17c, MULTIEQUAL@0x7de17c |
| fVar20 | (unique, 0x10000118, 4) | 0x7de1dc | MULTIEQUAL@0x7de250, MULTIEQUAL@0x7de264, MULTIEQUAL@0x7de264 |
| fVar20 | (register, 0x40c8, 4) | 0x7de2f8 | FLOAT_MULT@0x7de388, FLOAT_MULT@0x7de334 |
| fVar20 | (register, 0x40c8, 4) | 0x7de220 | MULTIEQUAL@0x7de2f8 |
| fVar20 | (register, 0x40c8, 4) | 0x7de26c | FLOAT_MULT@0x7de344, FLOAT_MULT@0x7de2f0, MULTIEQUAL@0x7de2f8, MULTIEQUAL@0x7de2f8 |
| fVar20 | (register, 0x40c8, 4) | 0x7de264 | MULTIEQUAL@0x7de26c, MULTIEQUAL@0x7de220 |
| fVar20 | (register, 0x5080, 4) | 0x7de390 | STORE@0x7de3e8 |
| fVar20 | (register, 0x51a0, 4) | 0x7de250 | MULTIEQUAL@0x7de264, MULTIEQUAL@0x7de264 |
| fVar22 | (register, 0x5120, 4) | 0x7de17c | FLOAT_MULT@0x7de2c8, FLOAT_MULT@0x7de304 |
| fVar22 | (register, 0x5120, 4) | 0x7de06c | FLOAT_MULT@0x7de074, FLOAT_MULT@0x7de174, MULTIEQUAL@0x7de17c, MULTIEQUAL@0x7de17c, MUL... |
| fVar21 | (register, 0x5040, 4) | 0x7de390 | STORE@0x7de3e8 |
| fVar21 | (register, 0x5060, 4) | 0x7de348 | CALL@0x7de374 |
| fVar21 | (register, 0x5100, 4) | 0x7de17c | FLOAT_MULT@0x7de2e0, FLOAT_MULT@0x7de320 |
| fVar21 | (register, 0x5100, 4) | 0x7de06c | FLOAT_MULT@0x7de178, FLOAT_MULT@0x7de120, MULTIEQUAL@0x7de17c, MULTIEQUAL@0x7de17c, MUL... |
| fVar16 | (register, 0x40b8, 4) | 0x7de2f8 | FLOAT_MULT@0x7de314 |
| fVar16 | (register, 0x40b8, 4) | 0x7de26c | FLOAT_MULT@0x7de2dc, MULTIEQUAL@0x7de2f8, MULTIEQUAL@0x7de2f8 |
| fVar16 | (register, 0x40b8, 4) | 0x7de220 | MULTIEQUAL@0x7de2f8 |
| fVar16 | (register, 0x40b8, 4) | 0x7de264 | MULTIEQUAL@0x7de26c, MULTIEQUAL@0x7de220 |
| fVar16 | (register, 0x5040, 4) | 0x7de068 | FLOAT_MULT@0x7de068 |
| fVar15 | (register, 0x5020, 4) | 0x7de1c0 | FLOAT_NEG@0x7de1c8, COPY@0x7de1d8 |
| fVar18 | (register, 0x5040, 4) | 0x7de2f8 | FLOAT_LESSEQUAL@0x7de324 |
| fVar17 | (unique, 0x100000bb, 4) | 0x7de1dc | MULTIEQUAL@0x7de250, MULTIEQUAL@0x7de264, MULTIEQUAL@0x7de264 |
| fVar17 | (register, 0x40d0, 4) | 0x7de2f8 | FLOAT_MULT@0x7de38c, FLOAT_MULT@0x7de338 |
| fVar17 | (register, 0x40d0, 4) | 0x7de220 | MULTIEQUAL@0x7de2f8 |
| fVar17 | (register, 0x40d0, 4) | 0x7de26c | FLOAT_MULT@0x7de340, FLOAT_MULT@0x7de2ec, MULTIEQUAL@0x7de2f8, MULTIEQUAL@0x7de2f8 |
| fVar17 | (register, 0x40d0, 4) | 0x7de264 | MULTIEQUAL@0x7de26c, MULTIEQUAL@0x7de220 |
| fVar17 | (register, 0x5040, 4) | 0x7de348 | CALL@0x7de374 |
| fVar17 | (register, 0x5180, 4) | 0x7de250 | MULTIEQUAL@0x7de264, MULTIEQUAL@0x7de264 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7dde84 | PTRSUB@0x7dde8c, PTRSUB@0x7ddea4, PTRSUB@0x7ddea4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7ddeb8 | PTRSUB@0x7ddec0, PTRSUB@0x7ddec0 |
| ppRVar8 | (register, 0x4040, 8) | 0x7de134 | LOAD@0x7de134 |
| bVar4 | (register, 0x4040, 1) | 0x7de2f8 | INT_LEFT@0x7de3c0, INT_OR@0x7de3c0 |

### SSA Def-Use Graph

Nodes: 170 | Edges: 513

## Decompiler AST

Nodes: 1834 | Edges: 1833

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dde2c | — |
| block_1 | BlockNode | B1 | 0x7de3fc | — |
| block_2 | BlockNode | B2 | 0x7dde6c | — |
| block_3 | BlockNode | B3 | 0x7dde84 | — |
| block_4 | BlockNode | B4 | 0x7dde84 | — |
| block_5 | BlockNode | B5 | 0x7ddeb8 | — |
| block_6 | BlockNode | B6 | 0x7ddeb8 | — |
| block_7 | BlockNode | B7 | 0x7ddee0 | — |
| block_8 | BlockNode | B8 | 0x7ddef4 | — |
| block_9 | BlockNode | B9 | 0x7ddf00 | — |
| block_10 | BlockNode | B10 | 0x7ddf28 | — |
| block_11 | BlockNode | B11 | 0x7ddf08 | — |
| block_12 | BlockNode | B12 | 0x7ddf18 | — |
| block_13 | BlockNode | B13 | 0x7ddf3c | — |
| block_14 | BlockNode | B14 | 0x7de3fc | — |
| block_15 | BlockNode | B15 | 0x7ddfdc | — |
| block_16 | BlockNode | B16 | 0x7ddff0 | — |
| block_17 | BlockNode | B17 | 0x7ddff4 | — |
| block_18 | BlockNode | B18 | 0x7de3fc | — |
| block_19 | BlockNode | B19 | 0x7de000 | — |
| block_20 | BlockNode | B20 | 0x7de008 | — |
| block_21 | BlockNode | B21 | 0x7de014 | — |
| block_22 | BlockNode | B22 | 0x7de02c | — |
| block_23 | BlockNode | B23 | 0x7ddf54 | — |
| block_24 | BlockNode | B24 | 0x7ddf68 | — |
| block_25 | BlockNode | B25 | 0x7ddf88 | — |
| block_26 | BlockNode | B26 | 0x7de424 | — |
| block_27 | BlockNode | B27 | 0x7de05c | — |
| block_28 | BlockNode | B28 | 0x7ddfc8 | — |
| block_29 | BlockNode | B29 | 0x7de068 | — |
| block_30 | BlockNode | B30 | 0x7de040 | — |
| block_31 | BlockNode | B31 | 0x7de06c | — |
| block_32 | BlockNode | B32 | 0x7de15c | — |
| block_33 | BlockNode | B33 | 0x7de0b8 | — |
| block_34 | BlockNode | B34 | 0x7de12c | — |
| block_35 | BlockNode | B35 | 0x7de134 | — |
| block_36 | BlockNode | B36 | 0x7de154 | — |
| block_37 | BlockNode | B37 | 0x7de0d0 | — |
| block_38 | BlockNode | B38 | 0x7de0f8 | — |
| block_39 | BlockNode | B39 | 0x7de114 | — |
| block_40 | BlockNode | B40 | 0x7de118 | — |
| block_41 | BlockNode | B41 | 0x7de0c8 | — |
| block_42 | BlockNode | B42 | 0x7de17c | — |
| block_43 | BlockNode | B43 | 0x7de1b0 | — |
| block_44 | BlockNode | B44 | 0x7de1c0 | — |
| block_45 | BlockNode | B45 | 0x7de1d4 | — |
| block_46 | BlockNode | B46 | 0x7de1dc | — |
| block_47 | BlockNode | B47 | 0x7de22c | — |
| block_48 | BlockNode | B48 | 0x7de244 | — |
| block_49 | BlockNode | B49 | 0x7de250 | — |
| block_50 | BlockNode | B50 | 0x7de260 | — |
| block_51 | BlockNode | B51 | 0x7de1ec | — |
| block_52 | BlockNode | B52 | 0x7de1f4 | — |
| block_53 | BlockNode | B53 | 0x7de264 | — |
| block_54 | BlockNode | B54 | 0x7de20c | — |
| block_55 | BlockNode | B55 | 0x7de26c | — |
| block_56 | BlockNode | B56 | 0x7de28c | — |
| block_57 | BlockNode | B57 | 0x7de2c4 | — |
| block_58 | BlockNode | B58 | 0x7de340 | — |
| block_59 | BlockNode | B59 | 0x7de2e8 | — |
| block_60 | BlockNode | B60 | 0x7de348 | — |
| block_61 | BlockNode | B61 | 0x7de220 | — |
| block_62 | BlockNode | B62 | 0x7de2f8 | — |
| block_63 | BlockNode | B63 | 0x7de37c | — |
| block_64 | BlockNode | B64 | 0x7de3fc | — |
| block_65 | BlockNode | B65 | 0x7de384 | — |
| block_66 | BlockNode | B66 | 0x7de328 | — |
| block_67 | BlockNode | B67 | 0x7de3fc | — |
| block_68 | BlockNode | B68 | 0x7de330 | — |
| block_69 | BlockNode | B69 | 0x7de390 | — |
| block_70 | BlockNode | B70 | 0x7de3fc | — |
| stmt_0 | StmtNode | assignment | 0x7dde2c | 0 |
| expr_1 | ExprNode | (unique, 0x10000976, 8) (ram, 0xdeb1c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dde68 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd7610, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x7dde68 | 2 |
| expr_5 | ExprNode | None (ram, 0x7de3fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7dde6c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dde6c | 4 |
| expr_9 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dde6c | 5 |
| expr_11 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dde6c | 6 |
| expr_13 | ExprNode | (unique, 0x10000776, 8) (unique, 0x1000060e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dde6c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000776, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dde70 | 8 |
| expr_17 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dde70 | 9 |
| expr_19 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dde70 | 10 |
| expr_21 | ExprNode | (unique, 0x10000786, 8) (unique, 0x1000061e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dde70 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000786, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dde7c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dde80 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7dde84 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dde84 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000098e, 8), (unique, 0x10000996, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dde84 | 16 |
| expr_33 | ExprNode | (unique, 0x1000098e, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dde84 | 17 |
| expr_35 | ExprNode | (unique, 0x10000996, 8) (unique, 0x10000a26, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dde84 | 18 |
| expr_37 | ExprNode | (unique, 0x10000a26, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7dde8c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dde8c | 20 |
| expr_41 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dde8c | 21 |
| expr_43 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dde8c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062e, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ddea4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000916, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ddea4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000091e, 8) (unique, 0x10000916, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ddea4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000926, 8) (unique, 0x1000091e, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ddea4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000092e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ddea4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000936, 8) (unique, 0x1000092e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ddea4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000093e, 8) (unique, 0x10000936, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ddea4 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | load | 0x7ddea4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000926, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7ddea4 | 31 |
| expr_63 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000093e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ddea8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000014d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ddea8 | 33 |
| expr_67 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ddea8 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a5, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ddeb0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ddeb4 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7ddeb8 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ddeb8 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000097e, 8), (unique, 0x10000986, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ddeb8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000097e, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ddeb8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000986, 8) (unique, 0x10000a2e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ddeb8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000a2e, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7ddec0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000886, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7ddec0 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ddec0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ddec0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000656, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ddec0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000079e, 8) (unique, 0x1000064e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ddec0 | 47 |
| expr_95 | ExprNode | (unique, 0x100007a6, 8) (unique, 0x10000656, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ddec0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000886, 8) (unique, 0x1000079e, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ddec0 | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100007a6, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ddecc | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x404c, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dded0 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dded4 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dded8 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dded8 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7ddedc | 55 |
| expr_111 | ExprNode | None (ram, 0x7ddef4, 1), (ram, 0xca8925, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ddee8 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ddeec | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ddef0 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ddef4 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ddef4 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ddef8 | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x7ddefc | 62 |
| expr_125 | ExprNode | None (ram, 0x7ddf28, 1), (register, 0x105, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ddefc | 63 |
| expr_127 | ExprNode | (unique, 0x10000a1e, 8) (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ddf00 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7ddf04 | 65 |
| expr_131 | ExprNode | None (ram, 0x7ddf28, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ddf10 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x5, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7ddf14 | 67 |
| expr_135 | ExprNode | None (ram, 0x7ddfdc, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ddf20 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x864c10, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x7ddf24 | 69 |
| expr_139 | ExprNode | None (ram, 0x7ddf3c, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ddf34 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x864c08, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ddf3c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (ram, 0x9bec10, 4), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ddf3c | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ddf40 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ddf44 | 74 |
| expr_149 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ddf44 | 75 |
| expr_151 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | load | 0x7ddf44 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000a36, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ddf44 | 77 |
| expr_155 | ExprNode | (unique, 0x10000a36, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ddf48 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ddf4c | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x7ddf50 | 80 |
| expr_161 | ExprNode | None (ram, 0x7de3fc, 1), (register, 0x100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ddf50 | 81 |
| expr_163 | ExprNode | (unique, 0x100009ce, 4) (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ddf54 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (unique, 0x100009ce, 4), (unique, 0x100009d2, 4), (uniq... | — | — |
| stmt_166 | StmtNode | assignment | 0x7ddf58 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ddf5c | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x3f400000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ddf60 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7ddf64 | 86 |
| expr_173 | ExprNode | None (ram, 0x7ddf88, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ddf64 | 87 |
| expr_175 | ExprNode | (unique, 0x10000a18, 2) (ram, 0xcd7610, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ddf68 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ddf70 | 89 |
| expr_179 | ExprNode | (unique, 0x7cb00, 4) (ram, 0xcd7610, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ddf74 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbe800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ddf78 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ddf7c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ddf80 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ddf80 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ddf84 | 95 |
| expr_191 | ExprNode | (register, 0x4098, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ddf84 | 96 |
| expr_193 | ExprNode | (register, 0x4098, 2) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | load | 0x7ddf88 | 97 |
| expr_195 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ddf88 | 98 |
| expr_197 | ExprNode | (register, 0x4098, 2) (unique, 0x10000a18, 2), (register, 0x4098, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ddf88 | 99 |
| expr_199 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ddf88 | 100 |
| expr_201 | ExprNode | (unique, 0x10000666, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ddf88 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000666, 8), (const, 0x32, 8) | — | — |
| stmt_204 | StmtNode | call | 0x7ddf90 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000a4a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ddf90 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000a1e, 8), (const, 0x170, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ddf90 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0x170, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ddf90 | 105 |
| expr_211 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x170, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ddf90 | 106 |
| expr_213 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x170, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ddf90 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x170, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ddf90 | 108 |
| expr_217 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x170, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ddf90 | 109 |
| expr_219 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x170, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ddf90 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x170, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ddf90 | 111 |
| expr_223 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x170, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ddf90 | 112 |
| expr_225 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x170, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ddf90 | 113 |
| expr_227 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x170, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ddf90 | 114 |
| expr_229 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x170, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ddf90 | 115 |
| expr_231 | ExprNode | (unique, 0x10000a4a, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7ddf94 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000676, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7ddf94 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ddf94 | 118 |
| expr_237 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ddf94 | 119 |
| expr_239 | ExprNode | (unique, 0x100002e5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ddf94 | 120 |
| expr_241 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ddf94 | 121 |
| expr_243 | ExprNode | (unique, 0x10000676, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ddf94 | 122 |
| expr_245 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ddf94 | 123 |
| expr_247 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ddf94 | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000067e, 8), (const, 0xc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ddf94 | 125 |
| expr_251 | ExprNode | (unique, 0x100007c6, 8) (unique, 0x1000068e, 8), (const, 0xc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ddf94 | 126 |
| expr_253 | ExprNode | (unique, 0x10000896, 8) (unique, 0x100007c6, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ddf94 | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000896, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7ddf98 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000906, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7ddf98 | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ddf98 | 130 |
| expr_261 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ddf98 | 131 |
| expr_263 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ddf98 | 132 |
| expr_265 | ExprNode | (unique, 0x1000069e, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ddf98 | 133 |
| expr_267 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ddf98 | 134 |
| expr_269 | ExprNode | (unique, 0x100007d6, 8) (unique, 0x1000069e, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ddf98 | 135 |
| expr_271 | ExprNode | (unique, 0x100007de, 8) (unique, 0x100006a6, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ddf98 | 136 |
| expr_273 | ExprNode | (unique, 0x100008a6, 8) (unique, 0x100007d6, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ddf98 | 137 |
| expr_275 | ExprNode | (unique, 0x100008ae, 8) (unique, 0x100007de, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ddf98 | 138 |
| expr_277 | ExprNode | (unique, 0x10000906, 8) (unique, 0x100008a6, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ddf98 | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100008ae, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ddfa4 | 140 |
| expr_281 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ddfa8 | 141 |
| expr_283 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ddfac | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x7ddfc4 | 143 |
| expr_287 | ExprNode | None (unique, 0x4bb00, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ddfcc | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (const, 0x3f99999a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ddfd4 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (const, 0x3d4ccccd, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x7ddfd8 | 146 |
| expr_293 | ExprNode | None (ram, 0x7de068, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ddfe4 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (const, 0x42000000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ddfe8 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0x41900000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ddfec | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (ram, 0x9bec10, 4), (const, 0x2, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x7ddff0 | 150 |
| expr_301 | ExprNode | None (ram, 0x7ddff4, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ddff0 | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (const, 0x41900000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ddff0 | 152 |
| expr_305 | ExprNode | (unique, 0x100009ca, 4) (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ddff4 | 153 |
| expr_307 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ddff4 | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (unique, 0x100009ca, 4), (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ddff8 | 155 |
| expr_311 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7ddffc | 156 |
| expr_313 | ExprNode | None (ram, 0x7de3fc, 1), (register, 0x100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7de000 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (ram, 0x9bec10, 4), (const, 0x2, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x7de004 | 158 |
| expr_317 | ExprNode | None (ram, 0x7ddf54, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7de004 | 159 |
| expr_319 | ExprNode | (unique, 0x100009d2, 4) (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | load | 0x7de008 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7de008 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7de010 | 162 |
| expr_325 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000a3e, 4), (const, 0xc, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x7de010 | 163 |
| expr_327 | ExprNode | None (ram, 0x7de43c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7de010 | 164 |
| expr_329 | ExprNode | (unique, 0x100009da, 4) (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7de010 | 165 |
| expr_331 | ExprNode | (unique, 0x10000a3e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7de018 | 166 |
| expr_333 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7de018 | 167 |
| expr_335 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7de018 | 168 |
| expr_337 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7de020 | 169 |
| expr_339 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xe03, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7de028 | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x7de028 | 171 |
| expr_343 | ExprNode | None (ram, 0x7ddf54, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | call | 0x7de038 | 172 |
| expr_345 | ExprNode | None (ram, 0x3202b0, 8), (unique, 0x10000155, 8), (unique, 0x10000a42, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7de038 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000a1e, 8), (const, 0x59d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7de038 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0x59d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7de038 | 175 |
| expr_351 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x59d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7de038 | 176 |
| expr_353 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x59d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7de038 | 177 |
| expr_355 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x59d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7de038 | 178 |
| expr_357 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x59d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7de038 | 179 |
| expr_359 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x59d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7de038 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7de038 | 181 |
| expr_363 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x59d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7de038 | 182 |
| expr_365 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x59d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7de038 | 183 |
| expr_367 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x59d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7de038 | 184 |
| expr_369 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x59d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7de038 | 185 |
| expr_371 | ExprNode | (unique, 0x10000155, 8) (const, 0x0, 8), (const, 0xdeb040, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7de038 | 186 |
| expr_373 | ExprNode | (unique, 0x10000a42, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7de04c | 187 |
| expr_375 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x40400000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7de050 | 188 |
| expr_377 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (const, 0x3fb33333, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7de054 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7de058 | 190 |
| expr_381 | ExprNode | None (ram, 0x7de06c, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7de060 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (const, 0x3cf5c28f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7de064 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7de068 | 193 |
| expr_387 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7de068 | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7de068 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | load | 0x7de06c | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7de06c | 197 |
| expr_395 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_396 | StmtNode | assignment | 0x7de06c | 198 |
| expr_397 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_398 | StmtNode | assignment | 0x7de06c | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_400 | StmtNode | assignment | 0x7de06c | 200 |
| expr_401 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7de06c | 201 |
| expr_403 | ExprNode | (unique, 0x100006b6, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7de06c | 202 |
| expr_405 | ExprNode | (unique, 0x100007ee, 8) (unique, 0x100006b6, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7de06c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007ee, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7de074 | 204 |
| expr_409 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7de074 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7de078 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | load | 0x7de07c | 207 |
| expr_415 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7de07c | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7de084 | 209 |
| expr_419 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7de084 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4), (unique, 0x190f00, 4) | — | — |
| stmt_422 | StmtNode | load | 0x7de08c | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7de08c | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7de090 | 213 |
| expr_427 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dde2c | (unique, 0x10000976, 8) = copy((ram, 0xdeb1c0, 8)) | (unique, 0x10000976, 8) | (ram, 0xdeb1c0, 8) | inferred |
| 1 | 0x7dde68 | (unique, 0x31500, 1) = int_equal((ram, 0xcd7610, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcd7610, 2), (const, 0x0, 2) | inferred |
| 2 | 0x7dde68 | if ((unique, 0x31500, 1)) goto (ram, 0x7de3fc, 1) |  | (ram, 0x7de3fc, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x7dde6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7dde6c | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7dde6c | (unique, 0x1000060e, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7dde6c | (unique, 0x10000776, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000776, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7dde6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000776, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000776, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7dde70 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7dde70 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7dde70 | (unique, 0x10000786, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (unique, 0x1000061e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7dde70 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000786, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000786, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7dde7c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7dde80 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7dde84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7dde84 | (unique, 0x3b500, 8) = phi((unique, 0x1000098e, 8), (unique, 0x10000996, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000098e, 8), (unique, 0x10000996, 8) | inferred |
| 16 | 0x7dde84 | (unique, 0x1000098e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000098e, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7dde84 | (unique, 0x10000996, 8) = copy((unique, 0x10000a26, 8)) | (unique, 0x10000996, 8) | (unique, 0x10000a26, 8) | inferred |
| 18 | 0x7dde84 | (unique, 0x10000a26, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a26, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7dde8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7dde8c | (unique, 0x1000028d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7dde8c | (unique, 0x1000062e, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7dde8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062e, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7ddea4 | (unique, 0x10000916, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000916, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7ddea4 | (unique, 0x1000091e, 8) = ptrsub((unique, 0x10000916, 8), (const, 0x0, 8)) | (unique, 0x1000091e, 8) | (unique, 0x10000916, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7ddea4 | (unique, 0x10000926, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (unique, 0x1000091e, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7ddea4 | (unique, 0x1000092e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000092e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7ddea4 | (unique, 0x10000936, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (unique, 0x1000092e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7ddea4 | (unique, 0x1000093e, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x4, 8)) | (unique, 0x1000093e, 8) | (unique, 0x10000936, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7ddea4 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 30 | 0x7ddea4 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000926, 8) | exact |
| 31 | 0x7ddea4 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000093e, 8) | exact |
| 32 | 0x7ddea8 | (unique, 0x1000014d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000014d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 33 | 0x7ddea8 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7ddea8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a5, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7ddeb0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7ddeb4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 37 | 0x7ddeb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7ddeb8 | (unique, 0x3b500, 8) = phi((unique, 0x1000097e, 8), (unique, 0x10000986, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000097e, 8), (unique, 0x10000986, 8) | inferred |
| 39 | 0x7ddeb8 | (unique, 0x1000097e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000097e, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x7ddeb8 | (unique, 0x10000986, 8) = copy((unique, 0x10000a2e, 8)) | (unique, 0x10000986, 8) | (unique, 0x10000a2e, 8) | inferred |
| 41 | 0x7ddeb8 | (unique, 0x10000a2e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a2e, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x7ddec0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000886, 8) | exact |
| 43 | 0x7ddec0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x7ddec0 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7ddec0 | (unique, 0x10000656, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7ddec0 | (unique, 0x1000079e, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x0, 8)) | (unique, 0x1000079e, 8) | (unique, 0x1000064e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7ddec0 | (unique, 0x100007a6, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x100007a6, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7ddec0 | (unique, 0x10000886, 8) = ptrsub((unique, 0x1000079e, 8), (const, 0x0, 8)) | (unique, 0x10000886, 8) | (unique, 0x1000079e, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7ddec0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007a6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007a6, 8), (const, 0x4, 8) | inferred |
| 50 | 0x7ddecc | (register, 0x5020, 4) = float_sub((register, 0x404c, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x404c, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x7dded0 | (register, 0x5000, 4) = float_sub((register, 0x4048, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x7dded4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x7dded8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x7dded8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x7ddedc | if ((ram, 0xca8925, 1)) goto (ram, 0x7ddef4, 1) |  | (ram, 0x7ddef4, 1), (ram, 0xca8925, 1) | inferred |
| 56 | 0x7ddee8 | (register, 0x5020, 4) = float_mult((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (register, 0x5020, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 57 | 0x7ddeec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 58 | 0x7ddef0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x7ddef4 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x3, 4) | exact |
| 60 | 0x7ddef4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x7ddef8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 62 | 0x7ddefc | if ((register, 0x105, 1)) goto (ram, 0x7ddf28, 1) |  | (ram, 0x7ddf28, 1), (register, 0x105, 1) | inferred |
| 63 | 0x7ddefc | (unique, 0x10000a1e, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000a1e, 8) | (register, 0x4048, 8) | inferred |
| 64 | 0x7ddf00 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 65 | 0x7ddf04 | if ((register, 0x108, 1)) goto (ram, 0x7ddf28, 1) |  | (ram, 0x7ddf28, 1), (register, 0x108, 1) | inferred |
| 66 | 0x7ddf10 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 67 | 0x7ddf14 | if ((register, 0x108, 1)) goto (ram, 0x7ddfdc, 1) |  | (ram, 0x7ddfdc, 1), (register, 0x108, 1) | inferred |
| 68 | 0x7ddf20 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x864c10, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x864c10, 8) | inferred |
| 69 | 0x7ddf24 | branch((ram, 0x7ddf3c, 1)) |  | (ram, 0x7ddf3c, 1) | inferred |
| 70 | 0x7ddf34 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x864c08, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x864c08, 8) | inferred |
| 71 | 0x7ddf3c | (register, 0x108, 1) = int_equal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 72 | 0x7ddf3c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x7ddf40 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 74 | 0x7ddf44 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 75 | 0x7ddf44 | (unique, 0x1a5600, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 76 | 0x7ddf44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a36, 8) | exact |
| 77 | 0x7ddf44 | (unique, 0x10000a36, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000a36, 8) | (unique, 0x1a5600, 8) | inferred |
| 78 | 0x7ddf48 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x7ddf4c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x7ddf50 | if ((register, 0x100, 1)) goto (ram, 0x7de3fc, 1) |  | (ram, 0x7de3fc, 1), (register, 0x100, 1) | inferred |
| 81 | 0x7ddf50 | (unique, 0x100009ce, 4) = copy((register, 0x5020, 4)) | (unique, 0x100009ce, 4) | (register, 0x5020, 4) | inferred |
| 82 | 0x7ddf54 | (register, 0x5020, 4) = phi((unique, 0x100009ce, 4), (unique, 0x100009d2, 4), (unique, 0x100009da, 4), (unique, 0x100009da, 4)) | (register, 0x5020, 4) | (unique, 0x100009ce, 4), (unique, 0x100009d2, 4), (unique, 0x100009... | inferred |
| 83 | 0x7ddf58 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 84 | 0x7ddf5c | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3f400000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3f400000, 4) | inferred |
| 85 | 0x7ddf60 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x7ddf64 | if ((register, 0x100, 1)) goto (ram, 0x7ddf88, 1) |  | (ram, 0x7ddf88, 1), (register, 0x100, 1) | inferred |
| 87 | 0x7ddf64 | (unique, 0x10000a18, 2) = copy((ram, 0xcd7610, 2)) | (unique, 0x10000a18, 2) | (ram, 0xcd7610, 2) | inferred |
| 88 | 0x7ddf68 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x7ddf70 | (unique, 0x7cb00, 4) = int_sext((ram, 0xcd7610, 2)) | (unique, 0x7cb00, 4) | (ram, 0xcd7610, 2) | inferred |
| 90 | 0x7ddf74 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbe800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbe800000, 4) | inferred |
| 91 | 0x7ddf78 | (register, 0x5060, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5060, 4) | (unique, 0x7cb00, 4) | inferred |
| 92 | 0x7ddf7c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x7ddf80 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x7ddf80 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x7ddf84 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x7ddf84 | (register, 0x4098, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4098, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 97 | 0x7ddf88 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 98 | 0x7ddf88 | (register, 0x4098, 2) = phi((unique, 0x10000a18, 2), (register, 0x4098, 2)) | (register, 0x4098, 2) | (unique, 0x10000a18, 2), (register, 0x4098, 2) | inferred |
| 99 | 0x7ddf88 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7ddf88 | (unique, 0x10000666, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7ddf88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000666, 8), (const, 0x32, 8) | inferred |
| 102 | 0x7ddf90 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000a4a, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000a4a, 8) | inferred |
| 103 | 0x7ddf90 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000a1e, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000a1e, 8), (const, 0x170, 4) | inferred |
| 104 | 0x7ddf90 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x170, 4) | inferred |
| 105 | 0x7ddf90 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x170, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x170, 4) | inferred |
| 106 | 0x7ddf90 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x170, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x170, 4) | inferred |
| 107 | 0x7ddf90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x170, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x170, 4) | inferred |
| 108 | 0x7ddf90 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x170, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x170, 4) | inferred |
| 109 | 0x7ddf90 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x170, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x170, 4) | inferred |
| 110 | 0x7ddf90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x170, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x170, 4) | inferred |
| 111 | 0x7ddf90 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x170, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x170, 4) | inferred |
| 112 | 0x7ddf90 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x170, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x170, 4) | inferred |
| 113 | 0x7ddf90 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x170, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x170, 4) | inferred |
| 114 | 0x7ddf90 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x170, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x170, 4) | inferred |
| 115 | 0x7ddf90 | (unique, 0x10000a4a, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a4a, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x7ddf94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000676, 8) | exact |
| 117 | 0x7ddf94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 118 | 0x7ddf94 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7ddf94 | (unique, 0x100002e5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7ddf94 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7ddf94 | (unique, 0x10000676, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7ddf94 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7ddf94 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7ddf94 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000067e, 8), (const, 0xc, 8) | inferred |
| 125 | 0x7ddf94 | (unique, 0x100007c6, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0xc, 8)) | (unique, 0x100007c6, 8) | (unique, 0x1000068e, 8), (const, 0xc, 8) | inferred |
| 126 | 0x7ddf94 | (unique, 0x10000896, 8) = ptrsub((unique, 0x100007c6, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (unique, 0x100007c6, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7ddf94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000896, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000896, 8), (const, 0x4, 8) | inferred |
| 128 | 0x7ddf98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000906, 8) | exact |
| 129 | 0x7ddf98 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x7ddf98 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7ddf98 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7ddf98 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7ddf98 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7ddf98 | (unique, 0x100007d6, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0x0, 8)) | (unique, 0x100007d6, 8) | (unique, 0x1000069e, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7ddf98 | (unique, 0x100007de, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x0, 8)) | (unique, 0x100007de, 8) | (unique, 0x100006a6, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7ddf98 | (unique, 0x100008a6, 8) = ptrsub((unique, 0x100007d6, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (unique, 0x100007d6, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7ddf98 | (unique, 0x100008ae, 8) = ptrsub((unique, 0x100007de, 8), (const, 0x0, 8)) | (unique, 0x100008ae, 8) | (unique, 0x100007de, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7ddf98 | (unique, 0x10000906, 8) = ptrsub((unique, 0x100008a6, 8), (const, 0x0, 8)) | (unique, 0x10000906, 8) | (unique, 0x100008a6, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7ddf98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008ae, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008ae, 8), (const, 0x4, 8) | inferred |
| 140 | 0x7ddfa4 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 141 | 0x7ddfa8 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 142 | 0x7ddfac | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 143 | 0x7ddfc4 | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 144 | 0x7ddfcc | (register, 0x5040, 4) = copy((const, 0x3f99999a, 4)) | (register, 0x5040, 4) | (const, 0x3f99999a, 4) | inferred |
| 145 | 0x7ddfd4 | (register, 0x5020, 4) = copy((const, 0x3d4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 146 | 0x7ddfd8 | branch((ram, 0x7de068, 1)) |  | (ram, 0x7de068, 1) | inferred |
| 147 | 0x7ddfe4 | (register, 0x5040, 4) = copy((const, 0x42000000, 4)) | (register, 0x5040, 4) | (const, 0x42000000, 4) | inferred |
| 148 | 0x7ddfe8 | (register, 0x5020, 4) = copy((const, 0x41900000, 4)) | (register, 0x5020, 4) | (const, 0x41900000, 4) | inferred |
| 149 | 0x7ddfec | (register, 0x108, 1) = int_notequal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 150 | 0x7ddff0 | if ((register, 0x108, 1)) goto (ram, 0x7ddff4, 1) |  | (ram, 0x7ddff4, 1), (register, 0x108, 1) | inferred |
| 151 | 0x7ddff0 | (register, 0x5060, 4) = copy((const, 0x41900000, 4)) | (register, 0x5060, 4) | (const, 0x41900000, 4) | inferred |
| 152 | 0x7ddff0 | (unique, 0x100009ca, 4) = copy((register, 0x5040, 4)) | (unique, 0x100009ca, 4) | (register, 0x5040, 4) | inferred |
| 153 | 0x7ddff4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 154 | 0x7ddff4 | (register, 0x5060, 4) = phi((unique, 0x100009ca, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x100009ca, 4), (register, 0x5060, 4) | inferred |
| 155 | 0x7ddff8 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x7ddffc | if ((register, 0x100, 1)) goto (ram, 0x7de3fc, 1) |  | (ram, 0x7de3fc, 1), (register, 0x100, 1) | inferred |
| 157 | 0x7de000 | (register, 0x108, 1) = int_equal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 158 | 0x7de004 | if ((register, 0x108, 1)) goto (ram, 0x7ddf54, 1) |  | (ram, 0x7ddf54, 1), (register, 0x108, 1) | inferred |
| 159 | 0x7de004 | (unique, 0x100009d2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100009d2, 4) | (register, 0x5020, 4) | inferred |
| 160 | 0x7de008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x7de008 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 162 | 0x7de010 | (unique, 0x1d00, 1) = int_less((unique, 0x10000a3e, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000a3e, 4), (const, 0xc, 4) | inferred |
| 163 | 0x7de010 | if ((unique, 0x1d00, 1)) goto (ram, 0x7de43c, 1) |  | (ram, 0x7de43c, 1), (unique, 0x1d00, 1) | inferred |
| 164 | 0x7de010 | (unique, 0x100009da, 4) = copy((register, 0x5040, 4)) | (unique, 0x100009da, 4) | (register, 0x5040, 4) | inferred |
| 165 | 0x7de010 | (unique, 0x10000a3e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a3e, 4) | (unique, 0x48f00, 4) | inferred |
| 166 | 0x7de018 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 167 | 0x7de018 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 168 | 0x7de018 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 169 | 0x7de020 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xe03, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xe03, 4) | inferred |
| 170 | 0x7de028 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 171 | 0x7de028 | if ((unique, 0x31500, 1)) goto (ram, 0x7ddf54, 1) |  | (ram, 0x7ddf54, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x7de038 | (ram, 0x3202b0, 8)((unique, 0x10000155, 8), (unique, 0x10000a42, 8)) |  | (ram, 0x3202b0, 8), (unique, 0x10000155, 8), (unique, 0x10000a42, 8) | inferred |
| 173 | 0x7de038 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000a1e, 8), (const, 0x59d, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000a1e, 8), (const, 0x59d, 4) | inferred |
| 174 | 0x7de038 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x59d, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x59d, 4) | inferred |
| 175 | 0x7de038 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x59d, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x59d, 4) | inferred |
| 176 | 0x7de038 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x59d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x59d, 4) | inferred |
| 177 | 0x7de038 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x59d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x59d, 4) | inferred |
| 178 | 0x7de038 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x59d, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x59d, 4) | inferred |
| 179 | 0x7de038 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x59d, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x59d, 4) | inferred |
| 180 | 0x7de038 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59d, 4) | inferred |
| 181 | 0x7de038 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x59d, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x59d, 4) | inferred |
| 182 | 0x7de038 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x59d, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x59d, 4) | inferred |
| 183 | 0x7de038 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x59d, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x59d, 4) | inferred |
| 184 | 0x7de038 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x59d, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x59d, 4) | inferred |
| 185 | 0x7de038 | (unique, 0x10000155, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb040, 8)) | (unique, 0x10000155, 8) | (const, 0x0, 8), (const, 0xdeb040, 8) | inferred |
| 186 | 0x7de038 | (unique, 0x10000a42, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a42, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 187 | 0x7de04c | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x40400000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x40400000, 4) | inferred |
| 188 | 0x7de050 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (const, 0x3fb33333, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0x3fb33333, 4) | inferred |
| 189 | 0x7de054 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 190 | 0x7de058 | branch((ram, 0x7de06c, 1)) |  | (ram, 0x7de06c, 1) | inferred |
| 191 | 0x7de060 | (register, 0x5020, 4) = copy((const, 0x3cf5c28f, 4)) | (register, 0x5020, 4) | (const, 0x3cf5c28f, 4) | inferred |
| 192 | 0x7de064 | (register, 0x5040, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (const, 0x3fc00000, 4) | inferred |
| 193 | 0x7de068 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 194 | 0x7de068 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 195 | 0x7de068 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x7de06c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x7de06c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 198 | 0x7de06c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 199 | 0x7de06c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 200 | 0x7de06c | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7de06c | (unique, 0x100006b6, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7de06c | (unique, 0x100007ee, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x0, 8)) | (unique, 0x100007ee, 8) | (unique, 0x100006b6, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7de06c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007ee, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007ee, 8), (const, 0x18, 8) | inferred |
| 204 | 0x7de074 | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 205 | 0x7de074 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x7de078 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x7de07c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x7de07c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 209 | 0x7de084 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 210 | 0x7de084 | (register, 0x5020, 4) = float_sub((register, 0x4048, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4), (unique, 0x190f00, 4) | inferred |
| 211 | 0x7de08c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x7de08c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 213 | 0x7de090 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x7de090 | (register, 0x5000, 4) = float_sub((register, 0x404c, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x404c, 4), (unique, 0x190f00, 4) | inferred |
| 215 | 0x7de094 | (register, 0x5140, 4) = copy((const, 0x40900000, 4)) | (register, 0x5140, 4) | (const, 0x40900000, 4) | inferred |
| 216 | 0x7de094 | (register, 0x5140, 4) = copy((const, 0x40900000, 4)) | (register, 0x5140, 4) | (const, 0x40900000, 4) | inferred |
| 217 | 0x7de098 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 218 | 0x7de098 | (stack, 0xffffffffffffff74, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4) | inferred |
| 219 | 0x7de098 | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4) | inferred |
| 220 | 0x7de0b4 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 221 | 0x7de0b4 | (unique, 0x100009ae, 8) = copy((unique, 0x10000976, 8)) | (unique, 0x100009ae, 8) | (unique, 0x10000976, 8) | inferred |
| 222 | 0x7de0b4 | (unique, 0x100009de, 4) = copy((register, 0x5140, 4)) | (unique, 0x100009de, 4) | (register, 0x5140, 4) | inferred |
| 223 | 0x7de0bc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb1e0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdeb1e0, 8) | inferred |
| 224 | 0x7de0c4 | branch((ram, 0x7de134, 1)) |  | (ram, 0x7de134, 1) | inferred |
| 225 | 0x7de0c4 | (unique, 0x10000a16, 2) = copy((ram, 0xcd7610, 2)) | (unique, 0x10000a16, 2) | (ram, 0xcd7610, 2) | inferred |
| 226 | 0x7de0cc | branch((ram, 0x7de17c, 1)) |  | (ram, 0x7de17c, 1) | inferred |
| 227 | 0x7de0cc | (unique, 0x100009a6, 8) = copy((ram, 0xdeb1c0, 8)) | (unique, 0x100009a6, 8) | (ram, 0xdeb1c0, 8) | inferred |
| 228 | 0x7de0cc | (unique, 0x100009ea, 4) = copy((register, 0x5140, 4)) | (unique, 0x100009ea, 4) | (register, 0x5140, 4) | inferred |
| 229 | 0x7de0d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a52, 8) | exact |
| 230 | 0x7de0d0 | (unique, 0x1000033d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 231 | 0x7de0d0 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7de0d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000345, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000345, 8), (const, 0xe0, 8) | inferred |
| 233 | 0x7de0d0 | (unique, 0x10000a52, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a52, 8) | (unique, 0xc000, 8) | inferred |
| 234 | 0x7de0d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x7de0d8 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7de0d8 | (unique, 0x100006ce, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7de0d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ce, 8), (const, 0x5a, 8) | inferred |
| 238 | 0x7de0e4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 239 | 0x7de0e8 | (unique, 0x24300, 1) = int_and((unique, 0x10000a5a, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a5a, 1), (const, 0xf8, 1) | inferred |
| 240 | 0x7de0e8 | (unique, 0x10000a5a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a5a, 1) | (unique, 0x4a100, 1) | inferred |
| 241 | 0x7de0ec | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 242 | 0x7de0f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40a2f983, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40a2f983, 4) | inferred |
| 243 | 0x7de0f0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 244 | 0x7de0f4 | if ((register, 0x108, 1)) goto (ram, 0x7de118, 1) |  | (ram, 0x7de118, 1), (register, 0x108, 1) | inferred |
| 245 | 0x7de0f4 | (unique, 0x100009be, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009be, 4) | (register, 0x5000, 4) | inferred |
| 246 | 0x7de0f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x7de0f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 248 | 0x7de108 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 249 | 0x7de10c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 250 | 0x7de10c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 251 | 0x7de114 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f19999a, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x3f19999a, 4) | inferred |
| 252 | 0x7de114 | if ((unique, 0x4100, 1)) goto (ram, 0x7de118, 1) |  | (ram, 0x7de118, 1), (unique, 0x4100, 1) | inferred |
| 253 | 0x7de114 | (unique, 0x100009c2, 4) = copy((register, 0x5060, 4)) | (unique, 0x100009c2, 4) | (register, 0x5060, 4) | inferred |
| 254 | 0x7de114 | (unique, 0x100009c6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009c6, 4) | (register, 0x5000, 4) | inferred |
| 255 | 0x7de118 | (register, 0x5000, 4) = phi((unique, 0x100009be, 4), (unique, 0x100009c2, 4), (unique, 0x100009c6, 4)) | (register, 0x5000, 4) | (unique, 0x100009be, 4), (unique, 0x100009c2, 4), (unique, 0x100009... | inferred |
| 256 | 0x7de120 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x7de128 | branch((ram, 0x7de17c, 1)) |  | (ram, 0x7de17c, 1) | inferred |
| 258 | 0x7de128 | (unique, 0x1000099e, 8) = copy((ram, 0xdeb1d8, 8)) | (unique, 0x1000099e, 8) | (ram, 0xdeb1d8, 8) | inferred |
| 259 | 0x7de128 | (unique, 0x100009e6, 4) = copy((register, 0x5140, 4)) | (unique, 0x100009e6, 4) | (register, 0x5140, 4) | inferred |
| 260 | 0x7de130 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb1d0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdeb1d0, 8) | inferred |
| 261 | 0x7de134 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 262 | 0x7de134 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 263 | 0x7de134 | (register, 0x4098, 2) = phi((unique, 0x10000a16, 2), (register, 0x4098, 2)) | (register, 0x4098, 2) | (unique, 0x10000a16, 2), (register, 0x4098, 2) | inferred |
| 264 | 0x7de140 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 265 | 0x7de140 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x611, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x611, 4) | inferred |
| 266 | 0x7de140 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x611, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x611, 4) | inferred |
| 267 | 0x7de140 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x611, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x611, 4) | inferred |
| 268 | 0x7de140 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x611, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x611, 4) | inferred |
| 269 | 0x7de140 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x611, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x611, 4) | inferred |
| 270 | 0x7de140 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x611, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x611, 4) | inferred |
| 271 | 0x7de140 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x611, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x611, 4) | inferred |
| 272 | 0x7de140 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x611, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x611, 4) | inferred |
| 273 | 0x7de140 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x611, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x611, 4) | inferred |
| 274 | 0x7de140 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x611, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x611, 4) | inferred |
| 275 | 0x7de140 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x611, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x611, 4) | inferred |
| 276 | 0x7de140 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x611, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x611, 4) | inferred |
| 277 | 0x7de148 | (register, 0x5000, 4) = copy((const, 0x42480000, 4)) | (register, 0x5000, 4) | (const, 0x42480000, 4) | inferred |
| 278 | 0x7de14c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x7de150 | (register, 0x5020, 4) = copy((const, 0x40900000, 4)) | (register, 0x5020, 4) | (const, 0x40900000, 4) | inferred |
| 280 | 0x7de154 | if ((register, 0x108, 1)) goto (ram, 0x7de158, 1) |  | (ram, 0x7de158, 1), (register, 0x108, 1) | inferred |
| 281 | 0x7de154 | (unique, 0x100009ee, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009ee, 4) | (register, 0x5000, 4) | inferred |
| 282 | 0x7de154 | (unique, 0x100009f2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100009f2, 4) | (register, 0x5020, 4) | inferred |
| 283 | 0x7de174 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (const, 0x3fc00000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0x3fc00000, 4) | inferred |
| 284 | 0x7de178 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x400ccccd, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x400ccccd, 4) | inferred |
| 285 | 0x7de178 | (unique, 0x100009b6, 8) = copy((ram, 0xdeb1e0, 8)) | (unique, 0x100009b6, 8) | (ram, 0xdeb1e0, 8) | inferred |
| 286 | 0x7de178 | (unique, 0x100009e2, 4) = copy((register, 0x5140, 4)) | (unique, 0x100009e2, 4) | (register, 0x5140, 4) | inferred |
| 287 | 0x7de17c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x7de17c | (register, 0x40a0, 8) = phi((unique, 0x100009ae, 8), (unique, 0x100009b6, 8), (unique, 0x1000099e, 8), (unique, 0x100009a6, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100009ae, 8), (unique, 0x100009b6, 8), (unique, 0x100009... | inferred |
| 289 | 0x7de17c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 290 | 0x7de17c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 291 | 0x7de17c | (register, 0x5140, 4) = phi((unique, 0x100009de, 4), (unique, 0x100009e2, 4), (unique, 0x100009e6, 4), (unique, 0x100009ea, 4), (unique, 0x100009ee, 4), (unique, 0x100009f2, 4)) | (register, 0x5140, 4) | (unique, 0x100009de, 4), (unique, 0x100009e2, 4), (unique, 0x100009... | inferred |
| 292 | 0x7de17c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 293 | 0x7de17c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 294 | 0x7de17c | (register, 0x4098, 2) = phi((register, 0x4098, 2), (register, 0x4098, 2), (register, 0x4098, 2), (register, 0x4098, 2), (register, 0x4098, 2), (register, 0x4098, 2)) | (register, 0x4098, 2) | (register, 0x4098, 2), (register, 0x4098, 2), (register, 0x4098, 2)... | inferred |
| 295 | 0x7de17c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0... | inferred |
| 296 | 0x7de17c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 297 | 0x7de17c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 298 | 0x7de17c | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0... | inferred |
| 299 | 0x7de17c | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0... | inferred |
| 300 | 0x7de17c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 301 | 0x7de17c | (ram, 0xdeb1c0, 8) = phi((ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0... | inferred |
| 302 | 0x7de17c | (ram, 0xdeb1d8, 8) = phi((ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0... | inferred |
| 303 | 0x7de17c | (ram, 0xdeb1e0, 8) = phi((ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0... | inferred |
| 304 | 0x7de17c | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0... | inferred |
| 305 | 0x7de17c | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7de17c | (unique, 0x100006de, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 307 | 0x7de17c | (unique, 0x10000806, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (unique, 0x100006de, 8), (const, 0x0, 8) | inferred |
| 308 | 0x7de17c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000806, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000806, 8), (const, 0x18, 8) | inferred |
| 309 | 0x7de184 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 310 | 0x7de188 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 311 | 0x7de188 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 312 | 0x7de18c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x7de18c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 314 | 0x7de190 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 315 | 0x7de190 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 316 | 0x7de190 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x0, 4) | inferred |
| 317 | 0x7de194 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x3f800000, 4) | inferred |
| 318 | 0x7de198 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000a5b, 8), (unique, 0x10000a63, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000a5b, 8), (unique, 0x10000a63, 8) | inferred |
| 319 | 0x7de198 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 320 | 0x7de198 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 321 | 0x7de198 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x226, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x226, 4) | inferred |
| 322 | 0x7de198 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x226, 4) | inferred |
| 323 | 0x7de198 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x226, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x226, 4) | inferred |
| 324 | 0x7de198 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x226, 4) | inferred |
| 325 | 0x7de198 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x226, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x226, 4) | inferred |
| 326 | 0x7de198 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x226, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x226, 4) | inferred |
| 327 | 0x7de198 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x226, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x226, 4) | inferred |
| 328 | 0x7de198 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x226, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x226, 4) | inferred |
| 329 | 0x7de198 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x226, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x226, 4) | inferred |
| 330 | 0x7de198 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x226, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x226, 4) | inferred |
| 331 | 0x7de198 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x226, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x226, 4) | inferred |
| 332 | 0x7de198 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x226, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x226, 4) | inferred |
| 333 | 0x7de198 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x226, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x226, 4) | inferred |
| 334 | 0x7de198 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x226, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x226, 4) | inferred |
| 335 | 0x7de198 | (unique, 0x10000a5b, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a5b, 8) | (register, 0x4000, 8) | inferred |
| 336 | 0x7de198 | (unique, 0x10000a63, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a63, 8) | (unique, 0x23700, 8) | inferred |
| 337 | 0x7de19c | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 338 | 0x7de1a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 339 | 0x7de1a0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 340 | 0x7de1a4 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 341 | 0x7de1a8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 342 | 0x7de1ac | if ((register, 0x100, 1)) goto (ram, 0x7de1c0, 1) |  | (ram, 0x7de1c0, 1), (register, 0x100, 1) | inferred |
| 343 | 0x7de1b0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 344 | 0x7de1b4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 345 | 0x7de1b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 346 | 0x7de1bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 347 | 0x7de1c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x7de1c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 349 | 0x7de1c0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 350 | 0x7de1c0 | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7de1c0 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7de1c0 | (unique, 0x10000816, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (unique, 0x100006ee, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7de1c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000816, 8), (const, 0x18, 8) | inferred |
| 354 | 0x7de1c4 | (register, 0x5060, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 355 | 0x7de1c8 | (register, 0x5080, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4) | inferred |
| 356 | 0x7de1cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 357 | 0x7de1cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 358 | 0x7de1d0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 359 | 0x7de1d4 | if ((register, 0x100, 1)) goto (ram, 0x7de1d8, 1) |  | (ram, 0x7de1d8, 1), (register, 0x100, 1) | inferred |
| 360 | 0x7de1d4 | (unique, 0x100009f6, 4) = copy((register, 0x5060, 4)) | (unique, 0x100009f6, 4) | (register, 0x5060, 4) | inferred |
| 361 | 0x7de1d4 | (unique, 0x100009fe, 4) = copy((register, 0x5080, 4)) | (unique, 0x100009fe, 4) | (register, 0x5080, 4) | inferred |
| 362 | 0x7de1d8 | (unique, 0x100009fa, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009fa, 4) | (register, 0x5000, 4) | inferred |
| 363 | 0x7de1d8 | (unique, 0x10000a02, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000a02, 4) | (register, 0x5020, 4) | inferred |
| 364 | 0x7de1dc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 365 | 0x7de1dc | (unique, 0x100000bb, 4) = phi((unique, 0x100009f6, 4), (unique, 0x100009fa, 4)) | (unique, 0x100000bb, 4) | (unique, 0x100009f6, 4), (unique, 0x100009fa, 4) | inferred |
| 366 | 0x7de1dc | (unique, 0x10000118, 4) = phi((unique, 0x100009fe, 4), (unique, 0x10000a02, 4)) | (unique, 0x10000118, 4) | (unique, 0x100009fe, 4), (unique, 0x10000a02, 4) | inferred |
| 367 | 0x7de1e8 | if ((register, 0x108, 1)) goto (ram, 0x7de22c, 1) |  | (ram, 0x7de22c, 1), (register, 0x108, 1) | inferred |
| 368 | 0x7de1e8 | (register, 0x4038, 1) = subpiece((register, 0x4098, 2), (const, 0x0, 4)) | (register, 0x4038, 1) | (register, 0x4098, 2), (const, 0x0, 4) | inferred |
| 369 | 0x7de1ec | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 370 | 0x7de1f0 | if ((register, 0x108, 1)) goto (ram, 0x7de264, 1) |  | (ram, 0x7de264, 1), (register, 0x108, 1) | inferred |
| 371 | 0x7de1f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x7de1f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 373 | 0x7de200 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 374 | 0x7de208 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 375 | 0x7de208 | if ((unique, 0x2b00, 1)) goto (ram, 0x7de264, 1) |  | (ram, 0x7de264, 1), (unique, 0x2b00, 1) | inferred |
| 376 | 0x7de20c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 377 | 0x7de20c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 378 | 0x7de20c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 379 | 0x7de20c | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 380 | 0x7de218 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x7de218 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 382 | 0x7de218 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c5, 8), (const, 0x4, 8) | inferred |
| 383 | 0x7de21c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000a6c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000a6c, 1) | inferred |
| 384 | 0x7de21c | if ((unique, 0x30c00, 1)) goto (ram, 0x7de26c, 1) |  | (ram, 0x7de26c, 1), (unique, 0x30c00, 1) | inferred |
| 385 | 0x7de21c | (unique, 0x10000a6c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a6c, 1) | (unique, 0x4a100, 1) | inferred |
| 386 | 0x7de220 | (register, 0x40c0, 4) = phi((unique, 0x49300, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x49300, 4), (register, 0x40c0, 4) | inferred |
| 387 | 0x7de220 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | inferred |
| 388 | 0x7de220 | (register, 0x40d0, 4) = phi((unique, 0x47c00, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x47c00, 4), (register, 0x40d0, 4) | inferred |
| 389 | 0x7de220 | (register, 0x40c8, 4) = phi((unique, 0x48000, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x48000, 4), (register, 0x40c8, 4) | inferred |
| 390 | 0x7de220 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 391 | 0x7de228 | branch((ram, 0x7de2f8, 1)) |  | (ram, 0x7de2f8, 1) | inferred |
| 392 | 0x7de22c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 393 | 0x7de22c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 394 | 0x7de238 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 395 | 0x7de240 | (unique, 0x2b00, 1) = float_less((const, 0x3f11eb85, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3f11eb85, 4), (register, 0x5020, 4) | inferred |
| 396 | 0x7de240 | if ((unique, 0x2b00, 1)) goto (ram, 0x7de250, 1) |  | (ram, 0x7de250, 1), (unique, 0x2b00, 1) | inferred |
| 397 | 0x7de244 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 398 | 0x7de244 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 399 | 0x7de244 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 400 | 0x7de244 | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 401 | 0x7de250 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x7de250 | (register, 0x51a0, 4) = phi((unique, 0x10000118, 4), (unique, 0x48000, 4)) | (register, 0x51a0, 4) | (unique, 0x10000118, 4), (unique, 0x48000, 4) | inferred |
| 403 | 0x7de250 | (register, 0x5180, 4) = phi((unique, 0x100000bb, 4), (unique, 0x47c00, 4)) | (register, 0x5180, 4) | (unique, 0x100000bb, 4), (unique, 0x47c00, 4) | inferred |
| 404 | 0x7de250 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 405 | 0x7de254 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 406 | 0x7de25c | (unique, 0x2b00, 1) = float_less((const, 0x3f11eb85, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3f11eb85, 4), (register, 0x5020, 4) | inferred |
| 407 | 0x7de25c | if ((unique, 0x2b00, 1)) goto (ram, 0x7de264, 1) |  | (ram, 0x7de264, 1), (unique, 0x2b00, 1) | inferred |
| 408 | 0x7de260 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 409 | 0x7de260 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 410 | 0x7de260 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 411 | 0x7de260 | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 412 | 0x7de264 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 413 | 0x7de264 | (register, 0x40c0, 4) = phi((unique, 0x49300, 4), (unique, 0x49300, 4), (unique, 0x49300, 4), (unique, 0x47c00, 4)) | (register, 0x40c0, 4) | (unique, 0x49300, 4), (unique, 0x49300, 4), (unique, 0x49300, 4), (... | inferred |
| 414 | 0x7de264 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48000, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (... | inferred |
| 415 | 0x7de264 | (register, 0x40d0, 4) = phi((unique, 0x100000bb, 4), (unique, 0x100000bb, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x40d0, 4) | (unique, 0x100000bb, 4), (unique, 0x100000bb, 4), (register, 0x5180... | inferred |
| 416 | 0x7de264 | (register, 0x40c8, 4) = phi((unique, 0x10000118, 4), (unique, 0x10000118, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x40c8, 4) | (unique, 0x10000118, 4), (unique, 0x10000118, 4), (register, 0x51a0... | inferred |
| 417 | 0x7de264 | (unique, 0x10000405, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 418 | 0x7de264 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000405, 8), (const, 0x4, 8) | inferred |
| 419 | 0x7de268 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000a6b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000a6b, 1), (const, 0x0, 1) | inferred |
| 420 | 0x7de268 | if ((unique, 0x30c00, 1)) goto (ram, 0x7de220, 1) |  | (ram, 0x7de220, 1), (unique, 0x30c00, 1) | inferred |
| 421 | 0x7de268 | (unique, 0x10000a6b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a6b, 1) | (unique, 0x4a100, 1) | inferred |
| 422 | 0x7de26c | (register, 0x40c0, 4) = phi((unique, 0x49300, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x49300, 4), (register, 0x40c0, 4) | inferred |
| 423 | 0x7de26c | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | inferred |
| 424 | 0x7de26c | (register, 0x40d0, 4) = phi((unique, 0x47c00, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x47c00, 4), (register, 0x40d0, 4) | inferred |
| 425 | 0x7de26c | (register, 0x40c8, 4) = phi((unique, 0x48000, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x48000, 4), (register, 0x40c8, 4) | inferred |
| 426 | 0x7de274 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 427 | 0x7de274 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x4c2, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x4c2, 4) | inferred |
| 428 | 0x7de274 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4c2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4c2, 4) | inferred |
| 429 | 0x7de274 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4c2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4c2, 4) | inferred |
| 430 | 0x7de274 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4c2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4c2, 4) | inferred |
| 431 | 0x7de274 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x4c2, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x4c2, 4) | inferred |
| 432 | 0x7de274 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x4c2, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x4c2, 4) | inferred |
| 433 | 0x7de274 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4c2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4c2, 4) | inferred |
| 434 | 0x7de274 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x4c2, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x4c2, 4) | inferred |
| 435 | 0x7de274 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x4c2, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x4c2, 4) | inferred |
| 436 | 0x7de274 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4c2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4c2, 4) | inferred |
| 437 | 0x7de274 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x4c2, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x4c2, 4) | inferred |
| 438 | 0x7de274 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x4c2, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x4c2, 4) | inferred |
| 439 | 0x7de274 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x4c2, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x4c2, 4) | inferred |
| 440 | 0x7de274 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x4c2, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x4c2, 4) | inferred |
| 441 | 0x7de278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x7de278 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x7de278 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 444 | 0x7de278 | (unique, 0x10000826, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x1000070e, 8), (const, 0x0, 8) | inferred |
| 445 | 0x7de278 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000826, 8), (const, 0x18, 8) | inferred |
| 446 | 0x7de27c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 447 | 0x7de280 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 448 | 0x7de280 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 449 | 0x7de288 | if ((unique, 0x10000146, 1)) goto (ram, 0x7de2f8, 1) |  | (ram, 0x7de2f8, 1), (unique, 0x10000146, 1) | inferred |
| 450 | 0x7de288 | (unique, 0x10000146, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000146, 1) | (register, 0x108, 1) | inferred |
| 451 | 0x7de290 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000071e, 8) | exact |
| 452 | 0x7de290 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 453 | 0x7de290 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x7de290 | (unique, 0x1000043d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 455 | 0x7de290 | (unique, 0x10000445, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 456 | 0x7de290 | (unique, 0x1000071e, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 457 | 0x7de290 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000042d, 8), (const, 0x68, 8) | inferred |
| 458 | 0x7de290 | (unique, 0x1000072e, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x68, 8)) | (unique, 0x1000072e, 8) | (unique, 0x10000445, 8), (const, 0x68, 8) | inferred |
| 459 | 0x7de290 | (unique, 0x10000836, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x1000072e, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7de290 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000836, 8), (const, 0x4, 8) | inferred |
| 461 | 0x7de294 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 462 | 0x7de294 | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x7de294 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x68, 8)) | (unique, 0x1000073e, 8) | (unique, 0x10000455, 8), (const, 0x68, 8) | inferred |
| 464 | 0x7de294 | (unique, 0x10000846, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x1000073e, 8), (const, 0x0, 8) | inferred |
| 465 | 0x7de294 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000846, 8), (const, 0x8, 8) | inferred |
| 466 | 0x7de2a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 467 | 0x7de2a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 468 | 0x7de2a4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 469 | 0x7de2b0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 470 | 0x7de2b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 471 | 0x7de2b4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 472 | 0x7de2b8 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 473 | 0x7de2c0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 474 | 0x7de2c0 | if ((unique, 0x2800, 1)) goto (ram, 0x7de2f8, 1) |  | (ram, 0x7de2f8, 1), (unique, 0x2800, 1) | inferred |
| 475 | 0x7de2c8 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 476 | 0x7de2d0 | (unique, 0x10000465, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x7de2d0 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 478 | 0x7de2d0 | (unique, 0x10000856, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x1000074e, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7de2d0 | (unique, 0x100008ee, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (unique, 0x10000856, 8), (const, 0x0, 8) | inferred |
| 480 | 0x7de2d0 | (unique, 0x10000a75, 8) = (unique, 0x10000a6d, 8) + (const, 0x1, 8) | (unique, 0x10000a75, 8) | (unique, 0x10000a6d, 8), (const, 0x1, 8) | exact |
| 481 | 0x7de2d0 | (unique, 0x10000a6d, 8) = cast((unique, 0x100008ee, 8)) | (unique, 0x10000a6d, 8) | (unique, 0x100008ee, 8) | inferred |
| 482 | 0x7de2d0 | (unique, 0x23700, 8) = cast((unique, 0x10000a75, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a75, 8) | inferred |
| 483 | 0x7de2d8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x40c0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x40c0, 4) | inferred |
| 484 | 0x7de2dc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x40b8, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x40b8, 4) | inferred |
| 485 | 0x7de2e0 | (register, 0x5060, 4) = float_mult((register, 0x5100, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 486 | 0x7de2e4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 487 | 0x7de2e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7de340, 1) |  | (ram, 0x7de340, 1), (unique, 0x2b00, 1) | inferred |
| 488 | 0x7de2ec | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x40d0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x40d0, 4) | inferred |
| 489 | 0x7de2f0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x40c8, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x40c8, 4) | inferred |
| 490 | 0x7de2f4 | branch((ram, 0x7de348, 1)) |  | (ram, 0x7de348, 1) | inferred |
| 491 | 0x7de2f8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 492 | 0x7de2f8 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 493 | 0x7de2f8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 494 | 0x7de2f8 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 495 | 0x7de2f8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 496 | 0x7de2f8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 497 | 0x7de2f8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 498 | 0x7de2f8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x108, 1), (register, 0x108, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 499 | 0x7de2f8 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 71 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x7dde2c\n0x7dde68"]
    BB1["Block 1\n0x7de3fc\n0x7de420"]
    BB2["Block 2\n0x7dde6c\n0x7dde84"]
    BB3["Block 3\n0x7dde84\n0x7dde84"]
    BB4["Block 4\n0x7dde84\n0x7ddeb8"]
    BB5["Block 5\n0x7ddeb8\n0x7ddeb8"]
    BB6["Block 6\n0x7ddeb8\n0x7ddedc"]
    BB7["Block 7\n0x7ddee0\n0x7ddef0"]
    BB8["Block 8\n0x7ddef4\n0x7ddefc"]
    BB9["Block 9\n0x7ddf00\n0x7ddf04"]
    BB10["Block 10\n0x7ddf28\n0x7ddf38"]
    BB11["Block 11\n0x7ddf08\n0x7ddf14"]
    BB12["Block 12\n0x7ddf18\n0x7ddf24"]
    BB13["Block 13\n0x7ddf3c\n0x7ddf50"]
    BB14["Block 14\n0x7de3fc\n0x7de420"]
    BB15["Block 15\n0x7ddfdc\n0x7ddff0"]
    BB16["Block 16\n0x7ddff0\n0x7ddff0"]
    BB17["Block 17\n0x7ddff4\n0x7ddffc"]
    BB18["Block 18\n0x7de3fc\n0x7de420"]
    BB19["Block 19\n0x7de000\n0x7de004"]
    BB20["Block 20\n0x7de008\n0x7de010"]
    BB21["Block 21\n0x7de014\n0x7de028"]
    BB22["Block 22\n0x7de02c\n0x7de420"]
    BB23["Block 23\n0x7ddf54\n0x7ddf64"]
    BB24["Block 24\n0x7ddf68\n0x7ddf84"]
    BB25["Block 25\n0x7ddf88\n0x7ddfc4"]
    BB26["Block 26\n0x7de424\n0x7de438"]
    BB27["Block 27\n0x7de05c\n0x7de064"]
    BB28["Block 28\n0x7ddfc8\n0x7ddfd8"]
    BB29["Block 29\n0x7de068\n0x7de068"]
    BB30["Block 30\n0x7de040\n0x7de058"]
    BB31["Block 31\n0x7de06c\n0x7de0b4"]
    BB32["Block 32\n0x7de15c\n0x7de178"]
    BB33["Block 33\n0x7de0b8\n0x7de0c4"]
    BB34["Block 34\n0x7de12c\n0x7de130"]
    BB35["Block 35\n0x7de134\n0x7de154"]
    BB36["Block 36\n0x7de154\n0x7de154"]
    BB37["Block 37\n0x7de0d0\n0x7de0f4"]
    BB38["Block 38\n0x7de0f8\n0x7de114"]
    BB39["Block 39\n0x7de114\n0x7de114"]
    BB40["Block 40\n0x7de118\n0x7de128"]
    BB41["Block 41\n0x7de0c8\n0x7de0cc"]
    BB42["Block 42\n0x7de17c\n0x7de1ac"]
    BB43["Block 43\n0x7de1b0\n0x7de1bc"]
    BB44["Block 44\n0x7de1c0\n0x7de1d4"]
    BB45["Block 45\n0x7de1d4\n0x7de1d8"]
    BB46["Block 46\n0x7de1dc\n0x7de1e8"]
    BB47["Block 47\n0x7de22c\n0x7de240"]
    BB48["Block 48\n0x7de244\n0x7de24c"]
    BB49["Block 49\n0x7de250\n0x7de25c"]
    BB50["Block 50\n0x7de260\n0x7de260"]
    BB51["Block 51\n0x7de1ec\n0x7de1f0"]
    BB52["Block 52\n0x7de1f4\n0x7de208"]
    BB53["Block 53\n0x7de264\n0x7de268"]
    BB54["Block 54\n0x7de20c\n0x7de21c"]
    BB55["Block 55\n0x7de26c\n0x7de288"]
    BB56["Block 56\n0x7de28c\n0x7de2c0"]
    BB57["Block 57\n0x7de2c4\n0x7de2e4"]
    BB58["Block 58\n0x7de340\n0x7de344"]
    BB59["Block 59\n0x7de2e8\n0x7de2f4"]
    BB60["Block 60\n0x7de348\n0x7de420"]
    BB61["Block 61\n0x7de220\n0x7de228"]
    BB62["Block 62\n0x7de2f8\n0x7de324"]
    BB63["Block 63\n0x7de37c\n0x7de380"]
    BB64["Block 64\n0x7de3fc\n0x7de420"]
    BB65["Block 65\n0x7de384\n0x7de38c"]
    BB66["Block 66\n0x7de328\n0x7de32c"]
    BB67["Block 67\n0x7de3fc\n0x7de420"]
    BB68["Block 68\n0x7de330\n0x7de33c"]
    BB69["Block 69\n0x7de390\n0x7de3f8"]
    BB70["Block 70\n0x7de3fc\n0x7de420"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB70
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB70
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB70
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"switch case"| BB30
    BB25 -->|"switch case"| BB31
    BB25 -->|"switch case"| BB28
    BB25 -->|"switch case"| BB27
    BB25 -->|"switch case"| BB26
    BB25 -->|"switch case"| BB70
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"switch case"| BB41
    BB31 -->|"switch case"| BB37
    BB31 -->|"switch case"| BB34
    BB31 -->|"switch case"| BB33
    BB31 -->|"switch case"| BB32
    BB31 -->|"switch case"| BB42
    BB32 -->|"fallthrough"| BB42
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB53
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB61
    BB54 -->|"branch false"| BB61
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB62
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB70
    BB65 -->|"fallthrough"| BB69
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB70
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dde2c | 0x7dde68 | 0 | 2 |
| 1 | 0x7de3fc | 0x7de420 | 1 | 0 |
| 2 | 0x7dde6c | 0x7dde84 | 1 | 2 |
| 3 | 0x7dde84 | 0x7dde84 | 1 | 1 |
| 4 | 0x7dde84 | 0x7ddeb8 | 2 | 2 |
| 5 | 0x7ddeb8 | 0x7ddeb8 | 1 | 1 |
| 6 | 0x7ddeb8 | 0x7ddedc | 2 | 2 |
| 7 | 0x7ddee0 | 0x7ddef0 | 1 | 1 |
| 8 | 0x7ddef4 | 0x7ddefc | 2 | 2 |
| 9 | 0x7ddf00 | 0x7ddf04 | 1 | 2 |
| 10 | 0x7ddf28 | 0x7ddf38 | 2 | 1 |
| 11 | 0x7ddf08 | 0x7ddf14 | 1 | 2 |
| 12 | 0x7ddf18 | 0x7ddf24 | 1 | 1 |
| 13 | 0x7ddf3c | 0x7ddf50 | 2 | 2 |
| 14 | 0x7de3fc | 0x7de420 | 1 | 0 |
| 15 | 0x7ddfdc | 0x7ddff0 | 1 | 2 |
| 16 | 0x7ddff0 | 0x7ddff0 | 1 | 1 |
| 17 | 0x7ddff4 | 0x7ddffc | 2 | 2 |
| 18 | 0x7de3fc | 0x7de420 | 1 | 0 |
| 19 | 0x7de000 | 0x7de004 | 1 | 2 |
| 20 | 0x7de008 | 0x7de010 | 1 | 2 |
| 21 | 0x7de014 | 0x7de028 | 1 | 2 |
| 22 | 0x7de02c | 0x7de420 | 1 | 0 |
| 23 | 0x7ddf54 | 0x7ddf64 | 4 | 2 |
| 24 | 0x7ddf68 | 0x7ddf84 | 1 | 1 |
| 25 | 0x7ddf88 | 0x7ddfc4 | 2 | 6 |
| 26 | 0x7de424 | 0x7de438 | 1 | 1 |
| 27 | 0x7de05c | 0x7de064 | 1 | 1 |
| 28 | 0x7ddfc8 | 0x7ddfd8 | 1 | 1 |
| 29 | 0x7de068 | 0x7de068 | 2 | 1 |
| 30 | 0x7de040 | 0x7de058 | 1 | 1 |
| 31 | 0x7de06c | 0x7de0b4 | 4 | 6 |
| 32 | 0x7de15c | 0x7de178 | 1 | 1 |
| 33 | 0x7de0b8 | 0x7de0c4 | 1 | 1 |
| 34 | 0x7de12c | 0x7de130 | 1 | 1 |
| 35 | 0x7de134 | 0x7de154 | 2 | 2 |
| 36 | 0x7de154 | 0x7de154 | 1 | 1 |
| 37 | 0x7de0d0 | 0x7de0f4 | 1 | 2 |
| 38 | 0x7de0f8 | 0x7de114 | 1 | 2 |
| 39 | 0x7de114 | 0x7de114 | 1 | 1 |
| 40 | 0x7de118 | 0x7de128 | 3 | 1 |
| 41 | 0x7de0c8 | 0x7de0cc | 1 | 1 |
| 42 | 0x7de17c | 0x7de1ac | 6 | 2 |
| 43 | 0x7de1b0 | 0x7de1bc | 1 | 1 |
| 44 | 0x7de1c0 | 0x7de1d4 | 2 | 2 |
| 45 | 0x7de1d4 | 0x7de1d8 | 1 | 1 |
| 46 | 0x7de1dc | 0x7de1e8 | 2 | 2 |
| 47 | 0x7de22c | 0x7de240 | 1 | 2 |
| 48 | 0x7de244 | 0x7de24c | 1 | 1 |
| 49 | 0x7de250 | 0x7de25c | 2 | 2 |
| 50 | 0x7de260 | 0x7de260 | 1 | 1 |
| 51 | 0x7de1ec | 0x7de1f0 | 1 | 2 |
| 52 | 0x7de1f4 | 0x7de208 | 1 | 2 |
| 53 | 0x7de264 | 0x7de268 | 4 | 2 |
| 54 | 0x7de20c | 0x7de21c | 1 | 2 |
| 55 | 0x7de26c | 0x7de288 | 2 | 2 |
| 56 | 0x7de28c | 0x7de2c0 | 1 | 2 |
| 57 | 0x7de2c4 | 0x7de2e4 | 1 | 2 |
| 58 | 0x7de340 | 0x7de344 | 1 | 1 |
| 59 | 0x7de2e8 | 0x7de2f4 | 1 | 1 |
| 60 | 0x7de348 | 0x7de420 | 2 | 0 |
| 61 | 0x7de220 | 0x7de228 | 2 | 1 |
| 62 | 0x7de2f8 | 0x7de324 | 3 | 2 |
| 63 | 0x7de37c | 0x7de380 | 1 | 2 |
| 64 | 0x7de3fc | 0x7de420 | 1 | 0 |
| 65 | 0x7de384 | 0x7de38c | 1 | 1 |
| 66 | 0x7de328 | 0x7de32c | 1 | 2 |
| 67 | 0x7de3fc | 0x7de420 | 1 | 0 |
| 68 | 0x7de330 | 0x7de33c | 1 | 1 |
| 69 | 0x7de390 | 0x7de3f8 | 2 | 1 |
| 70 | 0x7de3fc | 0x7de420 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x7dde2c\n0x7dde6b"]
    BB1["Block 1\n0x7dde6c\n0x7ddedf"]
    BB2["Block 2\n0x7ddee0\n0x7ddef3"]
    BB3["Block 3\n0x7ddef4\n0x7ddeff"]
    BB4["Block 4\n0x7ddf00\n0x7ddf07"]
    BB5["Block 5\n0x7ddf08\n0x7ddf17"]
    BB6["Block 6\n0x7ddf18\n0x7ddf27"]
    BB7["Block 7\n0x7ddf28\n0x7ddf3b"]
    BB8["Block 8\n0x7ddf3c\n0x7ddf53"]
    BB9["Block 9\n0x7ddf54\n0x7ddf67"]
    BB10["Block 10\n0x7ddf68\n0x7ddf87"]
    BB11["Block 11\n0x7ddf88\n0x7ddfb3"]
    BB12["Block 12\n0x7ddfb4\n0x7ddfc3"]
    BB13["Block 13\n0x7ddfc4\n0x7ddfc7"]
    BB14["Block 14\n0x7ddfc8\n0x7ddfdb"]
    BB15["Block 15\n0x7ddfdc\n0x7ddfff"]
    BB16["Block 16\n0x7de000\n0x7de007"]
    BB17["Block 17\n0x7de008\n0x7de013"]
    BB18["Block 18\n0x7de014\n0x7de02b"]
    BB19["Block 19\n0x7de02c\n0x7de03f"]
    BB20["Block 20\n0x7de040\n0x7de05b"]
    BB21["Block 21\n0x7de05c\n0x7de067"]
    BB22["Block 22\n0x7de068\n0x7de06b"]
    BB23["Block 23\n0x7de06c\n0x7de09f"]
    BB24["Block 24\n0x7de0a0\n0x7de0b3"]
    BB25["Block 25\n0x7de0b4\n0x7de0b7"]
    BB26["Block 26\n0x7de0b8\n0x7de0c7"]
    BB27["Block 27\n0x7de0c8\n0x7de0cf"]
    BB28["Block 28\n0x7de0d0\n0x7de0f7"]
    BB29["Block 29\n0x7de0f8\n0x7de117"]
    BB30["Block 30\n0x7de118\n0x7de12b"]
    BB31["Block 31\n0x7de12c\n0x7de133"]
    BB32["Block 32\n0x7de134\n0x7de15b"]
    BB33["Block 33\n0x7de15c\n0x7de17b"]
    BB34["Block 34\n0x7de17c\n0x7de1af"]
    BB35["Block 35\n0x7de1b0\n0x7de1bf"]
    BB36["Block 36\n0x7de1c0\n0x7de1eb"]
    BB37["Block 37\n0x7de1ec\n0x7de1f3"]
    BB38["Block 38\n0x7de1f4\n0x7de20b"]
    BB39["Block 39\n0x7de20c\n0x7de21f"]
    BB40["Block 40\n0x7de220\n0x7de227"]
    BB41["Block 41\n0x7de228\n0x7de22b"]
    BB42["Block 42\n0x7de22c\n0x7de243"]
    BB43["Block 43\n0x7de244\n0x7de24f"]
    BB44["Block 44\n0x7de250\n0x7de25f"]
    BB45["Block 45\n0x7de260\n0x7de263"]
    BB46["Block 46\n0x7de264\n0x7de26b"]
    BB47["Block 47\n0x7de26c\n0x7de28b"]
    BB48["Block 48\n0x7de28c\n0x7de2c3"]
    BB49["Block 49\n0x7de2c4\n0x7de2e7"]
    BB50["Block 50\n0x7de2e8\n0x7de2f7"]
    BB51["Block 51\n0x7de2f8\n0x7de327"]
    BB52["Block 52\n0x7de328\n0x7de32f"]
    BB53["Block 53\n0x7de330\n0x7de33f"]
    BB54["Block 54\n0x7de340\n0x7de347"]
    BB55["Block 55\n0x7de348\n0x7de37b"]
    BB56["Block 56\n0x7de37c\n0x7de383"]
    BB57["Block 57\n0x7de384\n0x7de38f"]
    BB58["Block 58\n0x7de390\n0x7de3fb"]
    BB59["Block 59\n0x7de3fc\n0x7de423"]
    BB60["Block 60\n0x7de424\n0x7de43b"]
    BB61["Block 61\n0x7de43c\n0x7de443"]
    BB0 -->|"CONDITIONAL JUMP"| BB59
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB59
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB20
    BB13 -->|"COMPUTED JUMP"| BB23
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB21
    BB13 -->|"COMPUTED JUMP"| BB60
    BB13 -->|"COMPUTED JUMP"| BB59
    BB14 -->|"UNCONDITIONAL JUMP"| BB22
    BB15 -->|"CONDITIONAL JUMP"| BB59
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB61
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB9
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB59
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"COMPUTED JUMP"| BB27
    BB25 -->|"COMPUTED JUMP"| BB28
    BB25 -->|"COMPUTED JUMP"| BB31
    BB25 -->|"COMPUTED JUMP"| BB26
    BB25 -->|"COMPUTED JUMP"| BB33
    BB26 -->|"UNCONDITIONAL JUMP"| BB32
    BB27 -->|"UNCONDITIONAL JUMP"| BB34
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB47
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB51
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB40
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB55
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB59
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB59
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB60 -->|"UNCONDITIONAL JUMP"| BB23
    BB61 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dde2c | 0x7dde6b | 16 |
| 1 | 0x7dde6c | 0x7ddedf | 29 |
| 2 | 0x7ddee0 | 0x7ddef3 | 5 |
| 3 | 0x7ddef4 | 0x7ddeff | 3 |
| 4 | 0x7ddf00 | 0x7ddf07 | 2 |
| 5 | 0x7ddf08 | 0x7ddf17 | 4 |
| 6 | 0x7ddf18 | 0x7ddf27 | 4 |
| 7 | 0x7ddf28 | 0x7ddf3b | 5 |
| 8 | 0x7ddf3c | 0x7ddf53 | 6 |
| 9 | 0x7ddf54 | 0x7ddf67 | 5 |
| 10 | 0x7ddf68 | 0x7ddf87 | 8 |
| 11 | 0x7ddf88 | 0x7ddfb3 | 11 |
| 12 | 0x7ddfb4 | 0x7ddfc3 | 4 |
| 13 | 0x7ddfc4 | 0x7ddfc7 | 1 |
| 14 | 0x7ddfc8 | 0x7ddfdb | 5 |
| 15 | 0x7ddfdc | 0x7ddfff | 9 |
| 16 | 0x7de000 | 0x7de007 | 2 |
| 17 | 0x7de008 | 0x7de013 | 3 |
| 18 | 0x7de014 | 0x7de02b | 6 |
| 19 | 0x7de02c | 0x7de03f | 5 |
| 20 | 0x7de040 | 0x7de05b | 7 |
| 21 | 0x7de05c | 0x7de067 | 3 |
| 22 | 0x7de068 | 0x7de06b | 1 |
| 23 | 0x7de06c | 0x7de09f | 13 |
| 24 | 0x7de0a0 | 0x7de0b3 | 5 |
| 25 | 0x7de0b4 | 0x7de0b7 | 1 |
| 26 | 0x7de0b8 | 0x7de0c7 | 4 |
| 27 | 0x7de0c8 | 0x7de0cf | 2 |
| 28 | 0x7de0d0 | 0x7de0f7 | 10 |
| 29 | 0x7de0f8 | 0x7de117 | 8 |
| 30 | 0x7de118 | 0x7de12b | 5 |
| 31 | 0x7de12c | 0x7de133 | 2 |
| 32 | 0x7de134 | 0x7de15b | 10 |
| 33 | 0x7de15c | 0x7de17b | 8 |
| 34 | 0x7de17c | 0x7de1af | 13 |
| 35 | 0x7de1b0 | 0x7de1bf | 4 |
| 36 | 0x7de1c0 | 0x7de1eb | 11 |
| 37 | 0x7de1ec | 0x7de1f3 | 2 |
| 38 | 0x7de1f4 | 0x7de20b | 6 |
| 39 | 0x7de20c | 0x7de21f | 5 |
| 40 | 0x7de220 | 0x7de227 | 2 |
| 41 | 0x7de228 | 0x7de22b | 1 |
| 42 | 0x7de22c | 0x7de243 | 6 |
| 43 | 0x7de244 | 0x7de24f | 3 |
| 44 | 0x7de250 | 0x7de25f | 4 |
| 45 | 0x7de260 | 0x7de263 | 1 |
| 46 | 0x7de264 | 0x7de26b | 2 |
| 47 | 0x7de26c | 0x7de28b | 8 |
| 48 | 0x7de28c | 0x7de2c3 | 14 |
| 49 | 0x7de2c4 | 0x7de2e7 | 9 |
| 50 | 0x7de2e8 | 0x7de2f7 | 4 |
| 51 | 0x7de2f8 | 0x7de327 | 12 |
| 52 | 0x7de328 | 0x7de32f | 2 |
| 53 | 0x7de330 | 0x7de33f | 4 |
| 54 | 0x7de340 | 0x7de347 | 2 |
| 55 | 0x7de348 | 0x7de37b | 13 |
| 56 | 0x7de37c | 0x7de383 | 2 |
| 57 | 0x7de384 | 0x7de38f | 3 |
| 58 | 0x7de390 | 0x7de3fb | 27 |
| 59 | 0x7de3fc | 0x7de423 | 10 |
| 60 | 0x7de424 | 0x7de43b | 6 |
| 61 | 0x7de43c | 0x7de443 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 11 | 12 |
| 8 | 13 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 8 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 25 | 29 |
| 25 | 30 |
| 25 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 31 | 35 |
| 35 | 36 |
| 31 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 31 | 41 |
| 31 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 46 | 51 |
| 51 | 52 |
| 46 | 53 |
| 52 | 54 |
| 46 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 57 | 60 |
| 46 | 61 |
| 46 | 62 |
| 62 | 63 |
| 63 | 65 |
| 62 | 66 |
| 66 | 68 |
| 62 | 69 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 25 | — | 6 | 0..5 | 30, 31, 28, 27, 26, 70 | out_edges=6 |
| cfg_multiway | 31 | — | 6 | 0..5 | 41, 37, 34, 33, 32, 42 | out_edges=6 |
| indirect_branch | 25 | 0x7ddfc4 | None | unknown |  | branchind_only |
| jump_table_candidate | 22 | 0x7de0b4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | VehicleShadowType | VEH_SHD_TYPE |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3202b0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x7dd6a4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000956, 8) |
| global_write | addr: (unique, 0x1000096e, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
    StoreShadowForVehicle["StoreShadowForVehicle"]
    StoreShadowForVehicle_caller["StoreShadowForVehicle"]
    StoreShadowForVehicle_caller --> StoreShadowForVehicle
    GetColModel_callee["GetColModel"]
    StoreShadowForVehicle -->|"call"| GetColModel_callee
    DoShadowThisFrame_callee["DoShadowThisFrame"]
    StoreShadowForVehicle -->|"call"| DoShadowThisFrame_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    StoreShadowForVehicle -->|"call"| FindPlayerVehicle_callee
    CrossProduct_callee["CrossProduct"]
    StoreShadowForVehicle -->|"call"| CrossProduct_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    StoreShadowForVehicle -->|"call"| FindPlayerVehicle_callee
    StoreStaticShadow_callee["StoreStaticShadow"]
    StoreShadowForVehicle -->|"call"| StoreStaticShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreShadowForVehicle` | `CShadows` | `0x330b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x7ddf90` | No | Yes | GetColModel |
| `DoShadowThisFrame` | `CRealTimeShadowManager` | `0x3202b0` | `0x7de038` | No | Yes | DoShadowThisFrame |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7de140` | No | Yes | FindPlayerVehicle |
| `CrossProduct` | `—` | `0x31aad0` | `0x7de198` | No | Yes | CrossProduct |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7de274` | No | Yes | FindPlayerVehicle |
| `StoreStaticShadow` | `CShadows` | `0x7dd6a4` | `0x7de374` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949640` | — | — | DATA | No | Yes |
| `0x330b2c` | CShadows::StoreShadowForVehicle | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886a00` | — | — | INDIRECTION | No | Yes |
| `0x90b988` | — | — | DATA | No | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

