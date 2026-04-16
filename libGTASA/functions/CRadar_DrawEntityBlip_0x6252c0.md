_Part 1 of 2_ | [Next part](CRadar_DrawEntityBlip_0x6252c0_2.md)

---

# Function: `DrawEntityBlip`

> **Qualified Name:** `CRadar::DrawEntityBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6252c0` |
| **Signature** | `void DrawEntityBlip(int32 BlipIndex, bool8 bDrawSpriteBlip, int nWidgetAlpha, float circleSize)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1016 |
| **Body Range** | `0x6252c0` .. `0x62629f` |

## Function Metadata

**Comment:**

Radar.cpp:1043
DWARF DIE: b20892
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6252c0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawEntityBlip(int32 BlipIndex, bool8 bDrawSpriteBlip, int nWidgetAlpha, float circleSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: GetActualPickupIndex @ 0x31b5c0 | CPickups
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: GetPositionRelativeToOutsideWorld @ 0x3312f0 | CEntryExit
 * CALLEE: GetIntColour @ 0x32a0e0 | CHudColours
 * CALLEE: GetCurrentZoneLockedOrUnlocked @ 0x327cf0 | CTheZones
 * CALLEE: DrawRadarSprite @ 0x624b6c | CRadar
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawCircleAtNearClip @ 0x31d070 | CSprite2d
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: FindPlayerCentreOfWorldForMap @ 0x319b70 | (global)
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: ShowRadarTraceWithHeight @ 0x6268b8 | CRadar
 * CALLEE: AddBlipToLegendList @ 0x626cac | CRadar
 * CALLEE: DrawRotatingRadarSprite @ 0x6263b8 | CRadar
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: byte | byte
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ushort | ushort
 * TYPE: short * | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint8 * | uint8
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
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: undefined1 * | undefined1
 * TYPE: script_searchlight_struct * | script_searchlight_struct
 * TYPE: StorageType * | StorageType
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 */

/* WARNING: Removing unreachable block (ram,0x00625994) */
/* WARNING: Removing unreachable block (ram,0x006259c4) */
/* WARNING: Removing unreachable block (ram,0x006259c8) */
/* WARNING: Removing unreachable block (ram,0x006259d0) */
/* WARNING: Removing unreachable block (ram,0x00625b00) */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Radar.cpp:1043
   DWARF DIE: b20892
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawEntityBlip(int32 BlipIndex,bool8 bDrawSpriteBlip,int nWidgetAlpha,float circleSize)

{
  short *psVar1;
  bool bVar2;
  CSimpleTransform *pCVar3;
  uint8 *puVar4;
  ushort uVar5;
  uint uVar6;
  UInt8 red;
  UInt8 green;
  UInt8 blue;
  bool bVar7;
  bool bVar8;
  RwReal RVar9;
  bool bVar10;
  bool8 bVar11;
  int32 iVar12;
  int iVar13;
  CVehicle *pCVar14;
  CSprite2d *pSprite;
  byte colour_id;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 colour;
  UInt8 A;
  UInt8 alpha;
  char cVar15;
  uint uVar16;
  undefined4 uVar17;
  CPickup *pCVar18;
  StorageType *pauVar19;
  CMatrix *pCVar20;
  undefined4 uVar21;
  ulong uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  StorageType *pauVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  long lVar28;
  uint8 h;
  undefined1 *puVar29;
  uint8 *puVar30;
  script_searchlight_struct *psVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float unaff_s9;
  float unaff_s10;
  float unaff_s11;
  float fVar38;
  CVector CVar39;
  CRect local_e8;
  CRGBA aCStack_d8 [2];
  CRGBA aCStack_d0 [2];
  CRGBA aCStack_c8 [2];
  CRGBA aCStack_c0 [2];
  CRGBA aCStack_b8 [2];
  CVector local_b0;
  CRGBA CStack_98;
  uint local_94;
  
                    /* Unresolved local var: bool8 dont_display@[???]
                       Unresolved local var: bool8 bAirStrip@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: script_searchlight_struct * pSearchLight@[???]
                       Unresolved local var: CPickup * pPickup@[???]
                       Unresolved local var: int32 ActualSearchlightIndex@[???]
                       Unresolved local var: int32 ActualPickupIndex@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: CVector WorldPosition@[???]
                       Unresolved local var: float AlphaMult@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVector2D radarPt@[???]
                       Unresolved local var: CVector2D screenPt@[???]
                       Unresolved local var: UInt8 BlipAlpha@[???] */
  local_94 = (uint)bDrawSpriteBlip;
  puVar29 = &ms_RadarTrace[BlipIndex].field_0x29;
  pCVar18 = (CPickup *)0x0;
  psVar31 = (script_searchlight_struct *)0x0;
  puVar30 = (uint8 *)0x0;
  switch(*(ushort *)puVar29 >> 10 & 0xf) {
  case 1:
    uVar16 = ms_RadarTrace[BlipIndex].PoolIndex;
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < (int)uVar16) &&
       (uVar22 = (ulong)(uVar16 >> 8),
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar22] == (uVar16 & 0xff))) {
      pauVar19 = CPools::ms_pVehiclePool->m_aStorage;
      lVar28 = 0xc68;
      goto LAB_0062541c;
    }
LAB_00625424:
    puVar30 = (uint8 *)0x0;
    goto LAB_00625428;
  case 2:
    uVar16 = ms_RadarTrace[BlipIndex].PoolIndex;
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((-1 < (int)uVar16) &&
       (uVar6 = uVar16 >> 8, (uint)CPools::ms_pPedPool->m_aFlags[uVar6] == (uVar16 & 0xff))) {
      pauVar25 = CPools::ms_pPedPool->m_aStorage;
      puVar30 = pauVar25[uVar6];
      if ((puVar30 != (uint8 *)0x0) && ((pauVar25[uVar6][0x585] & 1) != 0)) {
        puVar30 = *(uint8 **)(pauVar25[uVar6] + 0x708);
      }
      goto LAB_00625428;
    }
LAB_00625498:
    pCVar18 = (CPickup *)0x0;
    psVar31 = (script_searchlight_struct *)0x0;
    puVar30 = (uint8 *)0x0;
    break;
  case 3:
    uVar16 = ms_RadarTrace[BlipIndex].PoolIndex;
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if (((int)uVar16 < 0) ||
       (uVar22 = (ulong)(uVar16 >> 8),
       (uint)CPools::ms_pObjectPool->m_aFlags[uVar22] != (uVar16 & 0xff))) goto LAB_00625424;
    pauVar19 = (StorageType *)CPools::ms_pObjectPool->m_aStorage;
    lVar28 = 0x220;
LAB_0062541c:
    puVar30 = *pauVar19 + uVar22 * lVar28;
LAB_00625428:
    pCVar18 = (CPickup *)0x0;
    psVar31 = (script_searchlight_struct *)0x0;
    break;
  case 4:
  case 5:
    break;
  case 6:
    iVar12 = CTheScripts::GetActualScriptThingIndex(ms_RadarTrace[BlipIndex].PoolIndex,'\x02');
    if (iVar12 < 0) goto LAB_00625498;
    pCVar18 = (CPickup *)0x0;
    puVar30 = (uint8 *)0x0;
    psVar31 = CTheScripts::ScriptSearchLightArray + iVar12;
    break;
  case 7:
    iVar12 = CPickups::GetActualPickupIndex(ms_RadarTrace[BlipIndex].PoolIndex);
    if (iVar12 < 0) goto LAB_00625498;
    psVar31 = (script_searchlight_struct *)0x0;
    puVar30 = (uint8 *)0x0;
    pCVar18 = CPickups::aPickUps + iVar12;
    break;
  case 8:
    fVar32 = airstrip_table[airstrip_location].pos_x;
    pCVar14 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar20 = (pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar20 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar20->tx;
    }
    fVar33 = airstrip_table[airstrip_location].pos_x;
    unaff_s9 = fVar32 - (pCVar3->m_translate).super_RwV3d.x;
    pCVar14 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar20 = (pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar20 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar20->tx;
    }
    fVar32 = airstrip_table[airstrip_location].pos_y;
    unaff_s10 = fVar33 - (pCVar3->m_translate).super_RwV3d.x;
    pCVar14 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar20 = (pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar20 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar20->tx;
    }
    fVar33 = (pCVar3->m_translate).super_RwV3d.y;
    fVar38 = airstrip_table[airstrip_location].pos_y;
    pCVar14 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar20 = (pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar20 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar20->tx;
    }
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: UInt32 nEntColour@[???] */
    unaff_s11 = SQRT((fVar32 - fVar33) * (fVar38 - (pCVar3->m_translate).super_RwV3d.y) +
                     unaff_s10 * unaff_s9);
    if (500.0 <= unaff_s11) {
      DrawEntityBlip(int,unsigned_char,int,float)::dont_display = 0;
    }
    else {
      if (((DrawEntityBlip(int,unsigned_char,int,float)::offset_pos & 1) == 0) &&
         (iVar13 = __cxa_guard_acquire(&DrawEntityBlip(int,unsigned_char,int,float)::offset_pos),
         iVar13 != 0)) {
        DrawEntityBlip::offset_pos = (int16)(int)-airstrip_table[airstrip_location].length;
        __cxa_guard_release(&DrawEntityBlip(int,unsigned_char,int,float)::offset_pos);
      }
      if (((DrawEntityBlip(int,unsigned_char,int,float)::old_offset_pos & 1) == 0) &&
         (iVar13 = __cxa_guard_acquire(&DrawEntityBlip(int,unsigned_char,int,float)::old_offset_pos)
         , iVar13 != 0)) {
        DrawEntityBlip::old_offset_pos = (int16)(int)-airstrip_table[airstrip_location].length;
        __cxa_guard_release(&DrawEntityBlip(int,unsigned_char,int,float)::old_offset_pos);
      }
      uVar22 = (ulong)airstrip_location;
      uVar23 = ms_RadarTrace[BlipIndex].position.super_RwV3d.x;
      uVar26 = ms_RadarTrace[BlipIndex].position.super_RwV3d.y;
      local_b0.super_RwV3d.z = ms_RadarTrace[BlipIndex].position.super_RwV3d.z;
      unaff_s9 = (airstrip_table[uVar22].dir * 3.1415927) / 180.0;
      local_b0.super_RwV3d.x = (RwReal)uVar23;
      local_b0.super_RwV3d.y = (RwReal)uVar26;
                    /* Begin: inline float Cos(float f) */
      fVar32 = cosf(unaff_s9);
      uVar16 = (uint)(ushort)DrawEntityBlip::offset_pos;
      iVar13 = (int)DrawEntityBlip::offset_pos;
      unaff_s10 = (float)uVar23 + (float)iVar13 * fVar32;
      local_b0.super_RwV3d.x = unaff_s10;
                    /* Begin: inline float Sin(float f) */
      fVar32 = sinf(unaff_s9);
                    /* Begin: inline void TransformRealWorldPointToRadarSpace(CVector2D * radarPt,
                       CVector2D * worldPt) */
      local_b0.super_RwV3d.y = local_b0.super_RwV3d.y - (float)iVar13 * fVar32;
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
      fVar38 = (unaff_s10 - vec2DRadarOrigin.x) * (1.0 / m_radarRange);
      fVar32 = (local_b0.super_RwV3d.y - vec2DRadarOrigin.y) * (1.0 / m_radarRange);
      fVar33 = gTransformCos * fVar32 - gTransformSin * fVar38;
      fVar32 = gTransformSin * fVar32 + fVar38 * gTransformCos;
                    /* Begin: inline float Magnitude(CVector2D * this) */
      fVar32 = SQRT(fVar33 * fVar33 + fVar32 * fVar32);
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
      if ((0.9 <= fVar32) ||
         (3 < CTimer::m_snTimeInMillisecondsPauseMode - DrawEntityBlip::RunwayLightCounter)) {
        uVar16 = uVar16 + 100;
        DrawEntityBlip::offset_pos = (int16)uVar16;
        if (airstrip_table[uVar22].length < (float)(int)DrawEntityBlip::offset_pos) {
          uVar16 = (uint)-airstrip_table[uVar22].length;
          DrawEntityBlip::offset_pos = (int16)uVar16;
        }
        if ((uint)(ushort)DrawEntityBlip::old_offset_pos == (uVar16 & 0xffff)) {
          DrawEntityBlip(int,unsigned_char,int,float)::dont_display = 0;
        }
        if (fVar32 < 0.9) {
          DrawEntityBlip::old_offset_pos = (int16)uVar16;
          DrawEntityBlip(int,unsigned_char,int,float)::dont_display = 1;
        }
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
        DrawEntityBlip::RunwayLightCounter = CTimer::m_snTimeInMillisecondsPauseMode;
      }
    }
    bVar7 = false;
    bVar10 = false;
    psVar31 = (script_searchlight_struct *)0x0;
    puVar30 = (uint8 *)0x0;
    bVar8 = true;
    goto LAB_006258c8;
  default:
    psVar31 = (script_searchlight_struct *)0x0;
    puVar30 = (uint8 *)0x0;
  }
  bVar10 = psVar31 != (script_searchlight_struct *)0x0;
  if (((pCVar18 == (CPickup *)0x0) && (psVar31 == (script_searchlight_struct *)0x0)) &&
     (puVar30 == (uint8 *)0x0)) {
    return;
  }
  if (puVar30 == (uint8 *)0x0) {
    if (psVar31 == (script_searchlight_struct *)0x0) {
      bVar7 = false;
                    /* Begin: inline CVector GetCoors(CPickup * this) */
      puVar30 = (uint8 *)0x0;
      bVar10 = false;
      local_b0.super_RwV3d.x = (float)(int)pCVar18->CoorsX * 0.125;
      local_b0.super_RwV3d.y = (float)(int)pCVar18->CoorsY * 0.125;
      local_b0.super_RwV3d.z = (float)(int)pCVar18->CoorsZ * 0.125;
    }
    else {
      bVar7 = false;
      local_b0.super_RwV3d.z = (psVar31->SearchLightPointAt).super_RwV3d.z;
      puVar30 = (uint8 *)0x0;
      bVar10 = true;
      uVar17 = (psVar31->SearchLightPointAt).super_RwV3d.x;
      uVar21 = (psVar31->SearchLightPointAt).super_RwV3d.y;
      local_b0.super_RwV3d.x = (RwReal)uVar17;
      local_b0.super_RwV3d.y = (RwReal)uVar21;
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    puVar4 = puVar30 + 8;
    if (*(long *)(puVar30 + 0x18) != 0) {
      puVar4 = (uint8 *)(*(long *)(puVar30 + 0x18) + 0x30);
    }
    local_b0.super_RwV3d.z = *(RwReal *)(puVar4 + 8);
    local_b0.super_RwV3d.x = (RwReal)*(undefined8 *)puVar4;
    local_b0.super_RwV3d.y = (RwReal)((ulong)*(undefined8 *)puVar4 >> 0x20);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((puVar30[0x5a] & 7) == 3) && (*(CEntryExit **)(puVar30 + 0x970) != (CEntryExit *)0x0)) {
                    /* Begin: lexical_block_11_10
                       Unresolved local var: CEntryExit * pEE@[???] */
      CEntryExit::GetPositionRelativeToOutsideWorld(*(CEntryExit **)(puVar30 + 0x970),&local_b0);
    }
    bVar7 = true;
  }
  bVar8 = false;
LAB_006258c8:
  uVar16 = ms_RadarTrace[BlipIndex].nColour;
  uVar5 = *(ushort *)puVar29;
                    /* Begin: inline UInt32 GetRadarTraceColour(UInt32 nColourIndex, bool8
                       bBrightness, bool8 bFriend) */
  if (uVar16 < 9) {
    colour_id = 0xc;
    switch(uVar16) {
    default:
      colour_id = 10;
      if ((uVar5 & 1) != 0) {
        colour_id = 0;
      }
      break;
    case 1:
      colour_id = 0xb;
      if ((uVar5 & 1) != 0) {
        colour_id = 1;
      }
      break;
    case 2:
    case 6:
      colour_id = 0xe;
      if ((uVar5 & 1) != 0) {
        colour_id = 3;
      }
      break;
    case 3:
      colour_id = ((byte)((uVar5 & 1) << 2) ^ 4) + 5;
      break;
    case 4:
      colour_id = 7;
      if ((uVar5 & 1) != 0) {
        colour_id = 0xc;
      }
      break;
    case 7:
      colour_id = -((byte)(uVar5 >> 3) & 1) & 0xe;
      break;
    case 8:
      break;
    }
    uVar16 = CHudColours::GetIntColour(&HudColour,colour_id);
  }
  if (ms_RadarTrace[BlipIndex].pEntryExit != (CEntryExit *)0x0) {
    CEntryExit::GetPositionRelativeToOutsideWorld(ms_RadarTrace[BlipIndex].pEntryExit,&local_b0);
  }
  if ((*(ushort *)puVar29 >> 9 & 1) == 0) {
    return;
  }
                    /* Begin: inline void TransformRealWorldPointToRadarSpace(CVector2D * radarPt,
                       CVector2D * worldPt) */
                    /* Begin: inline float LimitRadarPoint(CVector2D * radarPt) */
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar32 = (local_b0.super_RwV3d.x - vec2DRadarOrigin.x) * (1.0 / m_radarRange);
  fVar33 = (local_b0.super_RwV3d.y - vec2DRadarOrigin.y) * (1.0 / m_radarRange);
  fVar38 = gTransformCos * fVar33 - gTransformSin * fVar32;
  fVar33 = gTransformSin * fVar33 + fVar32 * gTransformCos;
                    /* Begin: lexical_block_11_14_0 - Disjoint
                       Unresolved local var: float dist@[???]
                       Begin: inline float Magnitude(CVector2D * this) */
  fVar32 = SQRT(fVar38 * fVar38 + fVar33 * fVar33);
  if ((gMobileMenu.DisplayingMap == false) && (1.0 < fVar32)) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    fVar33 = fVar33 * (1.0 / fVar32);
    fVar38 = fVar38 * (1.0 / fVar32);
  }
                    /* Begin: inline void TransformRadarPointToScreenSpace(CVector2D * screenPt,
                       CVector2D * radarPt) */
  if (gMobileMenu.DisplayingMap == false) {
                    /* Begin: lexical_block_11_15_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0xa1] == (CWidget *)0x0) {
      bVar2 = true;
      goto joined_r0x00625b04;
    }
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
    fVar37 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
    fVar34 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
    fVar36 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
    fVar35 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
    unaff_s9 = fVar33 * ABS(fVar34 - fVar36) * 0.5 + (fVar36 + fVar34) * 0.5;
    unaff_s10 = (fVar37 + fVar35) * 0.5 - fVar38 * ABS(fVar37 - fVar35) * 0.5;
LAB_00625a98:
    if ((1.0 < fVar32) && ((*(ushort *)puVar29 >> 2 & 1) != 0)) {
      return;
    }
  }
  else {
    unaff_s9 = gMobileMenu.MAP_OFFSET_X + gMobileMenu.NEW_MAP_SCALE * fVar33;
    unaff_s10 = gMobileMenu.MAP_OFFSET_Y - fVar38 * gMobileMenu.NEW_MAP_SCALE;
    bVar2 = gMobileMenu.DisplayingMap == false;
joined_r0x00625b04:
    if (bVar2) goto LAB_00625a98;
  }
  A = (UInt8)uVar16;
  blue = (UInt8)(uVar16 >> 8);
  green = (UInt8)(uVar16 >> 0x10);
  red = (UInt8)(uVar16 >> 0x18);
  if (((CTheScripts::RadarZoomValue == '\0') ||
      (pCVar14 = FindPlayerVehicle(-1,false), pCVar14 != (CVehicle *)0x0)) ||
     ((*(ushort *)puVar29 >> 10 & 0xb | 4) == 7)) {
    RVar9 = local_b0.super_RwV3d.z;
    cVar15 = ms_RadarTrace[BlipIndex].nBlipSprite;
    alpha = (UInt8)nWidgetAlpha;
    if ((local_94 & 0xff) != 0) {
      if (cVar15 == '\0') {
        return;
      }
                    /* Begin: inline bool8 HasThisBlipBeenRevealed(int32 nIndex) */
      if (((gMobileMenu.DisplayingMap != false) && (((byte)*puVar29 >> 2 & 1) != 0)) &&
         (CTheZones::ZonesRevealed < 0x50)) {
        bVar11 = CTheZones::GetCurrentZoneLockedOrUnlocked
                           (ms_RadarTrace[BlipIndex].position.super_RwV3d.x,
                            ms_RadarTrace[BlipIndex].position.super_RwV3d.y);
        if (bVar11 == '\0') {
          return;
        }
        cVar15 = ms_RadarTrace[BlipIndex].nBlipSprite;
      }
      DrawRadarSprite((short)cVar15,unaff_s9,unaff_s10,alpha);
      return;
    }
    if (cVar15 != '\0') {
      return;
    }
    if (bVar10) {
                    /* Begin: inline float Magnitude(CVector2D * this) */
      if (0.9 < SQRT(fVar38 * fVar38 + fVar33 * fVar33)) {
        return;
      }
      if (gMobileMenu.DisplayingMap != false) {
        return;
      }
                    /* Begin: lexical_block_11_18 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
      if (CTouchInterface::m_pWidgets[0xa1] == (CWidget *)0x0) {
        return;
      }
                    /* Begin: lexical_block_11_18_1
                       Unresolved local var: float new_rad@[???]
                       Begin: inline CRect GetScreenRect(CWidget * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
      fVar33 = psVar31->Radius *
               (ABS((CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right -
                    (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left) / m_radarRange) * 0.6;
      local_e8.left = unaff_s9;
      local_e8.top = unaff_s10;
      CRGBA::CRGBA(aCStack_c0,'\0','\0','\0',0x96);
      CSprite2d::DrawCircleAtNearClip((CVector2D *)&local_e8,fVar33,aCStack_c0,0xf);
      fVar32 = (float)RsGlobal.screenWidth;
      local_e8.left = unaff_s9;
      local_e8.top = unaff_s10;
      CRGBA::CRGBA(aCStack_c0,0xdc,0xdc,0xdc,200);
      CSprite2d::DrawCircleAtNearClip
                ((CVector2D *)&local_e8,fVar33 + fVar32 / -640.0,aCStack_c0,0xf);
      return;
    }
    if (bVar8) {
      if (gMobileMenu.DisplayingMap == false) {
        bVar10 = true;
                    /* Begin: inline float Magnitude(CVector2D * this) */
                    /* Begin: inline float Sqrt(float f) */
        if ((unaff_s11 < 500.0) && (SQRT(fVar38 * fVar38 + fVar33 * fVar33) < 0.9)) {
          CRGBA::CRGBA(aCStack_c8,0xff,0xff,0xff,alpha);
          DrawRotatingRadarSprite
                    (RadarBlipSprites + 0x38,unaff_s9,unaff_s10,0.0,1.0,(RwRGBA)SUB84(aCStack_c8,0))
          ;
          bVar10 = gMobileMenu.DisplayingMap == false;
        }
      }
      else {
        bVar10 = false;
      }
      uVar24 = ms_RadarTrace[BlipIndex].position.super_RwV3d.x;
      uVar27 = ms_RadarTrace[BlipIndex].position.super_RwV3d.y;
                    /* Begin: inline void TransformRealWorldPointToRadarSpace(CVector2D * radarPt,
                       CVector2D * worldPt) */
      local_b0.super_RwV3d.z = ms_RadarTrace[BlipIndex].position.super_RwV3d.z;
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
      fVar32 = ((float)uVar24 - vec2DRadarOrigin.x) * (1.0 / m_radarRange);
      fVar38 = ((float)uVar27 - vec2DRadarOrigin.y) * (1.0 / m_radarRange);
      fVar33 = gTransformSin * fVar38 + fVar32 * gTransformCos;
      fVar32 = gTransformCos * fVar38 - gTransformSin * fVar32;
                    /* Begin: inline float LimitRadarPoint(CVector2D * radarPt) */
                    /* Begin: lexical_block_11_22_0
                       Unresolved local var: float dist@[???]
                       Begin: inline float Magnitude(CVector2D * this) */
                    /* Begin: inline float Sqrt(float f) */
      if ((bVar10) && (fVar38 = SQRT(fVar32 * fVar32 + fVar33 * fVar33), 1.0 < fVar38)) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
        fVar38 = 1.0 / fVar38;
        fVar33 = fVar33 * fVar38;
        fVar32 = fVar32 * fVar38;
      }
      local_b0.super_RwV3d.x = (RwReal)uVar24;
      local_b0.super_RwV3d.y = (RwReal)uVar27;
                    /* Begin: inline void TransformRadarPointToScreenSpace(CVector2D * screenPt,
                       CVector2D * radarPt) */
      if (bVar10) {
                    /* Begin: lexical_block_11_23_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
        if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
          fVar36 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
          fVar38 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
          fVar34 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
          fVar37 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
          unaff_s9 = fVar33 * ABS(fVar38 - fVar34) * 0.5 + (fVar34 + fVar38) * 0.5;
          unaff_s10 = fVar32 * ABS(fVar36 - fVar37) * -0.5 + (fVar36 + fVar37) * 0.5;
        }
        if ((DrawEntityBlip(int,unsigned_char,int,float)::dont_display & 1) != 0) {
          return;
        }
        fVar32 = ((airstrip_table[airstrip_location].dir + -90.0) * -3.1415927) / 180.0 -
                 gTransformHeading;
        CRGBA::CRGBA(aCStack_d8,0xff,0xff,0xff,alpha);
        fVar33 = 2.0;
        colour = SUB84(aCStack_d8,0);
        pSprite = RadarBlipSprites + 0x39;
        goto LAB_0062628c;
      }
                    /* Begin: lexical_block_11_24 - Disjoint
                       Unresolved local var: float dir@[???] */
      fVar33 = gMobileMenu.MAP_OFFSET_X + gMobileMenu.NEW_MAP_SCALE * fVar33;
      fVar38 = gMobileMenu.MAP_OFFSET_Y - gMobileMenu.NEW_MAP_SCALE * fVar32;
      fVar32 = airstrip_table[airstrip_location].dir;
      if (airstrip_location != '\x01') {
        fVar32 = airstrip_table[airstrip_location].dir + -90.0;
      }
      CRGBA::CRGBA(aCStack_d0,0xff,0xff,0xff,alpha);
      DrawRotatingRadarSprite
                (RadarBlipSprites + 0x39,fVar33,fVar38,(fVar32 * 3.1415927) / 180.0,2.0,
                 (RwRGBA)SUB84(aCStack_d0,0));
      cVar15 = gMobileMenu.DisplayingMap;
                    /* Begin: inline void AddBlipToLegendList(bool8 ArrowBlip, int32 BlipIndex) */
      if (gMobileMenu.DisplayingMap == false) {
        return;
      }
      lVar28 = 0;
      bVar10 = false;
      do {
                    /* Begin: lexical_block_11_24_0_0
                       Unresolved local var: bool8 IsFound@[???] */
        psVar1 = (short *)((long)MapLegendList + lVar28);
        lVar28 = lVar28 + 2;
        if (*psVar1 == 0x39) {
          bVar10 = true;
        }
      } while (lVar28 != 500);
      if (!bVar10) {
        MapLegendList[MapLegendCounter] = 0x39;
        MapLegendCounter = MapLegendCounter + 1;
      }
    }
    else {
                    /* Begin: lexical_block_11_25
                       Unresolved local var: float bh@[???]
                       Unresolved local var: CVector vbh@[???]
                       Unresolved local var: float ph@[???]
                       Unresolved local var: CVector vec2Pheight@[???]
                       Unresolved local var: uint8 newBlipHeight@[???] */
      CVar39 = FindPlayerCentreOfWorldForMap(0);
      h = '\0';
      if ((RVar9 + -2.0 <= CVar39.super_RwV3d.z) && (h = '\x02', RVar9 + 4.0 < CVar39.super_RwV3d.z)
         ) {
        h = '\x01';
      }
      if (0.0 < circleSize) {
                    /* Begin: lexical_block_11_25_0
                       Unresolved local var: float scale@[???] */
        local_e8.top = (float)RsGlobal.screenHeight / 448.0;
        local_e8.right = unaff_s9 * local_e8.top;
        fVar32 = ((float)RsGlobal.screenHeight / 25.0) * circleSize;
        local_e8.top = unaff_s10 * local_e8.top;
        local_e8.left = local_e8.right - fVar32;
        local_e8.bottom = local_e8.top + fVar32;
        local_e8.right = local_e8.right + fVar32;
        local_e8.top = local_e8.top - fVar32;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CRGBA::CRGBA(aCStack_c0,0xff,'\0','\0','d');
        CSprite2d::Draw(&circleTex,&local_e8,aCStack_c0);
      }
      ShowRadarTraceWithHeight
                (unaff_s9,unaff_s10,(int)ms_RadarTrace[BlipIndex].nBlipScale,red,green,blue,A,h);
      cVar15 = gMobileMenu.DisplayingMap;
    }
    if (!bVar8 && cVar15 != '\0') {
      AddBlipToLegendList('\x01',BlipIndex);
    }
  }
  else {
    if ((local_94 & 0xff) != 0) {
      return;
    }
                    /* Begin: inline float Magnitude(CVector2D * this) */
    if (((*(ushort *)puVar29 >> 4 & 1) == 0) && (1.0 < SQRT(fVar38 * fVar38 + fVar33 * fVar33))) {
      return;
    }
                    /* Begin: lexical_block_11_27 - Disjoint
                       Unresolved local var: float entity_dir@[???] */
    fVar32 = 0.0;
    if (bVar7) {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      lVar28 = *(long *)(puVar30 + 0x18);
      if (lVar28 == 0) {
        fVar32 = *(float *)(puVar30 + 0x14);
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar32 = atan2f(-*(float *)(lVar28 + 0x10),*(float *)(lVar28 + 0x14));
      }
    }
                    /* Begin: lexical_block_11_27_1
                       Unresolved local var: float bh@[???]
                       Unresolved local var: CVector vbh@[???]
                       Unresolved local var: float ph@[???]
                       Unresolved local var: CVector vec2Pheight@[???] */
    RVar9 = local_b0.super_RwV3d.z;
    CVar39 = FindPlayerCentreOfWorldForMap(0);
    if (CVar39.super_RwV3d.z < RVar9 + -2.0) {
      if (CTheScripts::RadarShowBlipOnAllLevels == '\0') {
        return;
      }
      ShowRadarTraceWithHeight
                (unaff_s9,unaff_s10,(int)ms_RadarTrace[BlipIndex].nBlipScale,red,green,blue,A,'\0');
      return;
    }
    if (RVar9 + 4.0 < CVar39.super_RwV3d.z) {
      if (CTheScripts::RadarShowBlipOnAllLevels == '\0') {
        return;
      }
      ShowRadarTraceWithHeight
                (unaff_s9,unaff_s10,(int)ms_RadarTrace[BlipIndex].nBlipScale,red,green,blue,A,'\x01'
                );
      return;
    }
    if (TheCamera.Cams[TheCamera.ActiveCam].Mode == 1) {
      fVar32 = fVar32 + 3.1415927;
      CRGBA::CRGBA(&CStack_98,red,green,blue,0xff);
      colour = SUB84(&CStack_98,0);
    }
    else {
      fVar32 = fVar32 - (gTransformHeading + 3.1415927);
      CRGBA::CRGBA(aCStack_b8,red,green,blue,0xff);
      colour = SUB84(aCStack_b8,0);
    }
    fVar33 = 1.0;
    pSprite = RadarBlipSprites + 2;
LAB_0062628c:
    DrawRotatingRadarSprite(pSprite,unaff_s9,unaff_s10,fVar32,fVar33,(CRGBA)colour);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6252f4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x62530c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x625310` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100010c8, 8)` | Load value from memory address |
| 3 | `0x625310` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x625310` | **PTRADD** | `(unique, 0x10000a41, 8)` | `(unique, 0x10000671, 8), (unique, 0x6db00, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x625310` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000a41, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x625310` | **CAST** | `(unique, 0x100010c8, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 7 | `0x625314` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x625318` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x62531c` | **INT_RIGHT** | `(unique, 0x1000034b, 2)` | `(unique, 0x4a700, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x62531c` | **INT_AND** | `(unique, 0x81f00, 2)` | `(unique, 0x1000034b, 2), (const, 0xf, 2)` | Bitwise AND |
| 27 | `0x625338` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x62533c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x625344` | **BRANCHIND** | `` | `(unique, 0x81f00, 2)` | Indirect (computed) branch; target from register/memory |
| 30 | `0x625350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x625350` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x625350` | **PTRADD** | `(unique, 0x10000a51, 8)` | `(unique, 0x10000571, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x625350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a51, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x625354` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001120, 4)` | Signed integer less-than (<) |
| 35 | `0x625354` | **CBRANCH** | `` | `(ram, 0x625424, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x625354` | **CAST** | `(unique, 0x10001120, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 37 | `0x625360` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x625360` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x625368` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x625368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x62536c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x62536c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x625370` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 44 | `0x625370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 45 | `0x625370` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x625374` | **CBRANCH** | `` | `(ram, 0x625424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x625378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8)` | Load value from memory address |
| 48 | `0x625378` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x62537c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 50 | `0x625380` | **BRANCH** | `` | `(ram, 0x62541c, 1)` | Unconditional jump to target address |
| 51 | `0x62538c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x62538c` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x62538c` | **PTRADD** | `(unique, 0x10000a61, 8)` | `(unique, 0x10000581, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x62538c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a61, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x625390` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000110c, 4)` | Signed integer less-than (<) |
| 56 | `0x625390` | **CBRANCH** | `` | `(ram, 0x625498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x625390` | **CAST** | `(unique, 0x1000110c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 58 | `0x6253a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x6253a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x6253a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x6253a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x6253a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x6253a4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6253a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6253a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6253a8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x6253ac` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 68 | `0x6253ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 69 | `0x6253ac` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x6253b0` | **CBRANCH** | `` | `(ram, 0x625498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6253b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000701, 8)` | Load value from memory address |
| 72 | `0x6253b4` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6253bc` | **PTRADD** | `(unique, 0x10001110, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6253bc` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x10001110, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x6253c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x6253c0` | **CBRANCH** | `` | `(ram, 0x625428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6253cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x6253cc` | **PTRADD** | `(unique, 0x10000c16, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6253cc` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(unique, 0x10000c16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6253cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c1e, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6253d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000355, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x6253d0` | **CBRANCH** | `` | `(ram, 0x625428, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6253d0` | **INT_AND** | `(unique, 0x10000355, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0x6253dc` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10001118, 8)` | Load value from memory address |
| 85 | `0x6253dc` | **PTRADD** | `(unique, 0x10000c36, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6253dc` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(unique, 0x10000c36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6253dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000c3e, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6253dc` | **CAST** | `(unique, 0x10001118, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 89 | `0x6253e0` | **BRANCH** | `` | `(ram, 0x625428, 1)` | Unconditional jump to target address |
| 90 | `0x6253ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x6253ec` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6253ec` | **PTRADD** | `(unique, 0x10000a71, 8)` | `(unique, 0x10000591, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6253ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a71, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6253f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 95 | `0x6253f0` | **CBRANCH** | `` | `(ram, 0x625424, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6253f0` | **CAST** | `(unique, 0x10001100, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 97 | `0x6253fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x6253fc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x625404` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x625404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x625408` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x625408` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x62540c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 104 | `0x62540c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 105 | `0x62540c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x625410` | **CBRANCH** | `` | `(ram, 0x625424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x625414` | **LOAD** | `(unique, 0x10001104, 8)` | `(const, 0x1b1, 4), (unique, 0x10000719, 8)` | Load value from memory address |
| 108 | `0x625414` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x625414` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001104, 8)` | Type cast without changing bit representation |
| 110 | `0x625418` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x220, 8)` | Direct copy/assignment of a value |
| 111 | `0x62541c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 112 | `0x62541c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x62541c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x62541c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x62541c` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x62541c` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000c4e, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x625420` | **BRANCH** | `` | `(ram, 0x625428, 1)` | Unconditional jump to target address |
| 118 | `0x625424` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x625428` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x625428` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x62542c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x625430` | **BRANCH** | `` | `(ram, 0x6257bc, 1)` | Unconditional jump to target address |
| 123 | `0x62543c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x62543c` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x62543c` | **PTRADD** | `(unique, 0x10000a81, 8)` | `(unique, 0x100005a1, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x62543c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a81, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x625444` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (unique, 0x48f00, 4), (const, 0x2, 1)` | Direct function call |
| 128 | `0x625444` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x625444` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x625444` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x625444` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x625444` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x625444` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x625444` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x625444` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x625444` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x625444` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x625444` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x625444` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x625444` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x625444` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x4008, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x625444` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x625444` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x625444` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x625444` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x625444` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x625444` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x625444` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x625444` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x625444` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x625444` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x625444` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x625444` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x625444` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x625444` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x625444` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x625444` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x625444` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x625444` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x625444` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x625444` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x625448` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 163 | `0x625448` | **CBRANCH** | `` | `(ram, 0x625498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x625458` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 165 | `0x62545c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 166 | `0x625460` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x625460` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x625460` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000531, 8), (unique, 0x6db00, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x625464` | **BRANCH** | `` | `(ram, 0x6257bc, 1)` | Unconditional jump to target address |
| 170 | `0x625470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x625470` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x625470` | **PTRADD** | `(unique, 0x10000a91, 8)` | `(unique, 0x100005b1, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x625470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a91, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x625474` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b5c0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 175 | `0x625474` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x625474` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x625474` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x625474` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x625474` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x625474` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x625474` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x625474` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x625474` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x625474` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x625474` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x625474` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x625474` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x625474` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x4008, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x625474` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x625474` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x625474` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x625474` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x625474` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x625474` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x625474` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x625474` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x625474` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x625474` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x625474` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x625474` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x625474` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x625474` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x625474` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x625474` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x625474` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x625474` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x625474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x625474` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x625478` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 210 | `0x625478` | **CBRANCH** | `` | `(ram, 0x625498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x625488` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 212 | `0x62548c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 213 | `0x625490` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 214 | `0x625490` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x625490` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000529, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x625494` | **BRANCH** | `` | `(ram, 0x6257bc, 1)` | Unconditional jump to target address |
| 217 | `0x625498` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 218 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x625498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x625498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x625498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x625498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x625498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x625498` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x625498` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x625498` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x625498` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x625498` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x625498` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x625498` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x625498` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x625498` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x625498` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x625498` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x625498` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x625498` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x62549c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 253 | `0x6254a0` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 254 | `0x6254a4` | **BRANCH** | `` | `(ram, 0x6257bc, 1)` | Unconditional jump to target address |
| 255 | `0x6254bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd24628, 1)` | Zero-extend integer to a larger bit-width |
| 256 | `0x6254c8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c5e, 8)` | Load value from memory address |
| 257 | `0x6254c8` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6254c8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000499, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x6254c8` | **PTRSUB** | `(unique, 0x10000c5e, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6254cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 261 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6254cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6254cc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6254cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6254cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6254cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6254cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6254cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6254cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x4008, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6254cc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6254cc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6254cc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6254cc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6254cc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6254cc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6254cc` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6254cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6254cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6254cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6254cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6254cc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6254cc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6254cc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6254cc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6254cc` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6254cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6254cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6254d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x6254d0` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6254d0` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(unique, 0x10000749, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6254d0` | **PTRSUB** | `(unique, 0x10000e5a, 8)` | `(unique, 0x10000c66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6254d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e5a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6254d4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xd24628, 1)` | Zero-extend integer to a larger bit-width |
| 304 | `0x6254d8` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6254d8` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(unique, 0x10000759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6254d8` | **PTRSUB** | `(unique, 0x10000e6a, 8)` | `(unique, 0x10000c76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6254d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e6a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6254e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6254e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 310 | `0x6254e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x6254e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001071, 8), (unique, 0x10001079, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6254e8` | **COPY** | `(unique, 0x10001071, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 313 | `0x6254e8` | **COPY** | `(unique, 0x10001079, 8)` | `(unique, 0x100010d0, 8)` | Direct copy/assignment of a value |
| 314 | `0x6254e8` | **CAST** | `(unique, 0x100010d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 315 | `0x6254ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e7a, 8)` | Load value from memory address |
| 316 | `0x6254ec` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6254ec` | **PTRSUB** | `(unique, 0x10000c86, 8)` | `(unique, 0x10000771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6254ec` | **PTRSUB** | `(unique, 0x10000e7a, 8)` | `(unique, 0x10000c86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6254f4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c8e, 8)` | Load value from memory address |
| 320 | `0x6254f4` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6254f4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004a1, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x6254f4` | **PTRSUB** | `(unique, 0x10000c8e, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6254fc` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 324 | `0x625500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 325 | `0x625500` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x625500` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x625500` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x625500` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x625500` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x625500` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x625500` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x625500` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x625500` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x625500` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x625500` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x625500` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x625500` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x625500` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x625500` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x625500` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x625500` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x625500` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x625500` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x625500` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x625500` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x625500` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x625500` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x625500` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x625500` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x625500` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x625500` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x625500` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x625500` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x625500` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x625500` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x625500` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x625500` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x625500` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x625500` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x625500` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x625500` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x625504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x625504` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x625504` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(unique, 0x10000781, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x625504` | **PTRSUB** | `(unique, 0x10000e82, 8)` | `(unique, 0x10000c96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x625504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e82, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x625508` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xd24628, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x62550c` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x62550c` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(unique, 0x10000791, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x62550c` | **PTRSUB** | `(unique, 0x10000e92, 8)` | `(unique, 0x10000ca6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x62550c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e92, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x625514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x625518` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 374 | `0x62551c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 375 | `0x62551c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001061, 8), (unique, 0x10001069, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x62551c` | **COPY** | `(unique, 0x10001061, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 377 | `0x62551c` | **COPY** | `(unique, 0x10001069, 8)` | `(unique, 0x100010d8, 8)` | Direct copy/assignment of a value |
| 378 | `0x62551c` | **CAST** | `(unique, 0x100010d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 379 | `0x625520` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ea2, 8)` | Load value from memory address |
| 380 | `0x625520` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x625520` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(unique, 0x100007a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x625520` | **PTRSUB** | `(unique, 0x10000ea2, 8)` | `(unique, 0x10000cb6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x625528` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x625528` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x625528` | **PTRADD** | `(unique, 0x10000aa1, 8)` | `(unique, 0x100004a9, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x625528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x625530` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 388 | `0x625534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 389 | `0x625534` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x625534` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x625534` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x625534` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x625534` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x625534` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x625534` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x625534` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x625534` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x625534` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x625534` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x625534` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x625534` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x625534` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x625534` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x625534` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x625534` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x625534` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x625534` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x625534` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x625534` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x625534` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x625534` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x625534` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x625534` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x625534` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x625534` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x625534` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x625534` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x625534` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x625534` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x625534` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x625534` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x625534` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x625534` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x625534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x625534` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x625538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x625538` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x625538` | **PTRSUB** | `(unique, 0x10000cbe, 8)` | `(unique, 0x100007b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x625538` | **PTRSUB** | `(unique, 0x10000eaa, 8)` | `(unique, 0x10000cbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x625538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eaa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x62553c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xd24628, 1)` | Zero-extend integer to a larger bit-width |
| 432 | `0x625540` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x625540` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x625540` | **PTRSUB** | `(unique, 0x10000eba, 8)` | `(unique, 0x10000cce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x625540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000eba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x625548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x62554c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 438 | `0x625550` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 439 | `0x625550` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001041, 8), (unique, 0x10001049, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x625550` | **COPY** | `(unique, 0x10001041, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 441 | `0x625550` | **COPY** | `(unique, 0x10001049, 8)` | `(unique, 0x100010e0, 8)` | Direct copy/assignment of a value |
| 442 | `0x625550` | **CAST** | `(unique, 0x100010e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 443 | `0x625554` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x625554` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x625554` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(unique, 0x100007e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x625554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cde, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x62555c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 448 | `0x62555c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x62555c` | **PTRADD** | `(unique, 0x10000ab1, 8)` | `(unique, 0x100004b9, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x62555c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x625564` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 452 | `0x625568` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 453 | `0x625568` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x625568` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x625568` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x625568` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x625568` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x625568` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x625568` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x625568` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x625568` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x625568` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x625568` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x625568` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x625568` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x625568` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x625568` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x625568` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x625568` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x625568` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x625568` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x625568` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x625568` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x625568` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x625568` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x625568` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x625568` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x625568` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x625568` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x625568` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x625568` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x625568` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x625568` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x625568` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x625568` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x625568` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x625568` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x625568` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x625568` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x62556c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x62556c` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x62556c` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x62556c` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(unique, 0x10000cee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x62556c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ed2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x625570` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x625570` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(unique, 0x10000809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x625570` | **PTRSUB** | `(unique, 0x10000ee2, 8)` | `(unique, 0x10000cfe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x625570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ee2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x625574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x625578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 501 | `0x62557c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 502 | `0x62557c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001031, 8), (unique, 0x10001039, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x62557c` | **COPY** | `(unique, 0x10001031, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 504 | `0x62557c` | **COPY** | `(unique, 0x10001039, 8)` | `(unique, 0x100010e8, 8)` | Direct copy/assignment of a value |
| 505 | `0x62557c` | **CAST** | `(unique, 0x100010e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 506 | `0x625580` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 507 | `0x625580` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x625580` | **PTRSUB** | `(unique, 0x10000d0e, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x625580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d0e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x62558c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 511 | `0x625590` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 512 | `0x625594` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 513 | `0x625594` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 514 | `0x625598` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 515 | `0x62559c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43fa0000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 516 | `0x6255a0` | **CBRANCH** | `` | `(ram, 0x625848, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 517 | `0x6255b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000362, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 518 | `0x6255b0` | **CBRANCH** | `` | `(ram, 0x6255ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 519 | `0x6255b0` | **INT_AND** | `(unique, 0x10000362, 1)` | `(ram, 0xd24840, 1), (const, 0x1, 1)` | Bitwise AND |
| 520 | `0x6255bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100006b1, 8)` | Direct function call |
| 521 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6255bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6255bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6255bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6255bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6255bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6255bc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6255bc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6255bc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6255bc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6255bc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6255bc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6255bc` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6255bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6255bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6255bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6255bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6255bc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6255bc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6255bc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6255bc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6255bc` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6255bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6255bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6255bc` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(const, 0x0, 8), (const, 0xd24840, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6255c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 557 | `0x6255c0` | **CBRANCH** | `` | `(ram, 0x6255ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 558 | `0x6255c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd24628, 1)` | Zero-extend integer to a larger bit-width |
| 559 | `0x6255d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 560 | `0x6255d8` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6255d8` | **PTRADD** | `(unique, 0x10000ac1, 8)` | `(unique, 0x100004f9, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x6255d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6255dc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 564 | `0x6255e0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 565 | `0x6255e4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 566 | `0x6255e8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100006b9, 8)` | Direct function call |
| 567 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(unique, 0x74a00, 2), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6255e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6255e8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6255e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6255e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6255e8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6255e8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6255e8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6255e8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6255e8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6255e8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6255e8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6255e8` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6255e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6255e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6255e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6255e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6255e8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6255e8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6255e8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6255e8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6255e8` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6255e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6255e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6255e8` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(const, 0x0, 8), (const, 0xd24840, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6255ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6255ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6255ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x6255ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x6255ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x6255ec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x6255f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000363, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 637 | `0x6255f8` | **CBRANCH** | `` | `(ram, 0x625634, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 638 | `0x6255f8` | **INT_AND** | `(unique, 0x10000363, 1)` | `(ram, 0xd24850, 1), (const, 0x1, 1)` | Bitwise AND |
| 639 | `0x625604` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100006c1, 8)` | Direct function call |
| 640 | `0x625604` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x625604` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x625604` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x625604` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x625604` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x625604` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x625604` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x625604` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x625604` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x625604` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x625604` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x625604` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x625604` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x625604` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x625604` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x625604` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x625604` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x625604` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x625604` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x625604` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x625604` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x625604` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x625604` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x625604` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x625604` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x625604` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x625604` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x625604` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x625604` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x625604` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x625604` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x625604` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x625604` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x625604` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x625604` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(const, 0x0, 8), (const, 0xd24850, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x625608` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 676 | `0x625608` | **CBRANCH** | `` | `(ram, 0x625634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 677 | `0x62560c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd24628, 1)` | Zero-extend integer to a larger bit-width |
| 678 | `0x625620` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 679 | `0x625620` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x625620` | **PTRADD** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000509, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x625620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x625624` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 683 | `0x625628` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 684 | `0x62562c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 685 | `0x625630` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100006c9, 8)` | Direct function call |
| 686 | `0x625630` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x625630` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x625630` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x625630` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x625630` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(unique, 0x74a00, 2), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x625630` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x625630` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x625630` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x625630` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x625630` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x625630` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x625630` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x625630` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x625630` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x625630` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x625630` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x625630` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x625630` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x625630` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x625630` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x625630` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x625630` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x625630` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x625630` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x625630` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x625630` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x625630` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x625630` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x625630` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x625630` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x625630` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x625630` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x625630` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x625630` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x625630` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(const, 0x0, 8), (const, 0xd24850, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x625634` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd24628, 1)` | Zero-extend integer to a larger bit-width |
| 722 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x625634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x625634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x625634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x625634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x625634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x625634` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x625634` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x625634` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x625634` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x625634` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x625634` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x625634` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x625634` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x625634` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x625634` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x625634` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x625634` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x625634` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x625648` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x625648` | **PTRADD** | `(unique, 0x10000ae1, 8)` | `(unique, 0x100005c1, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x625648` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(unique, 0x10000ae1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x625648` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000f84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x625648` | **PTRSUB** | `(unique, 0x10000f94, 8)` | `(unique, 0x10000f8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x625648` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x10000ae1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x625648` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(unique, 0x10000f9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x625648` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0x10000fa4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x625648` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f94, 8)` | Load value from memory address |
| 765 | `0x625648` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fac, 8)` | Load value from memory address |
| 766 | `0x625654` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 767 | `0x625654` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x625654` | **PTRADD** | `(unique, 0x10000af1, 8)` | `(unique, 0x100004e9, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x625654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x62565c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 771 | `0x62565c` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x62565c` | **PTRADD** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000601, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 773 | `0x62565c` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(unique, 0x10000b01, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x62565c` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(unique, 0x10000b09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x62565c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d26, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x625668` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 777 | `0x62566c` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 778 | `0x625678` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 779 | `0x625678` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x625678` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x625678` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x625678` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x625678` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x625678` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x625678` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x625678` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x625678` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x625678` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x625678` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x625678` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x625678` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x625678` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001099, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x625678` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100010ad, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x625678` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x625678` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x625678` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x625678` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x625678` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x625678` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x625678` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x625678` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x625678` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x625678` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x625678` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x625678` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x625678` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x625678` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x625678` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x625678` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x625678` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x625678` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x625678` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x625678` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x625678` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x625678` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x625678` | **COPY** | `(unique, 0x10001099, 4)` | `(unique, 0x100010f0, 4)` | Direct copy/assignment of a value |
| 817 | `0x625678` | **COPY** | `(unique, 0x100010ad, 4)` | `(unique, 0x100010f4, 4)` | Direct copy/assignment of a value |
| 818 | `0x625678` | **CAST** | `(unique, 0x100010f0, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 819 | `0x625678` | **CAST** | `(unique, 0x100010f4, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 820 | `0x625684` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(ram, 0xd24838, 2)` | Sign-extend integer to a larger bit-width |
| 821 | `0x625684` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x100010f8, 2)` | Zero-extend integer to a larger bit-width |
| 822 | `0x625684` | **CAST** | `(unique, 0x100010f8, 2)` | `(ram, 0xd24838, 2)` | Type cast without changing bit representation |
| 823 | `0x625688` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 824 | `0x62568c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 825 | `0x62568c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x100010fa, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 826 | `0x62568c` | **CAST** | `(unique, 0x100010fa, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 827 | `0x625698` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 828 | `0x625698` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x625698` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x625698` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x625698` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x625698` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x625698` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x625698` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x625698` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x625698` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x625698` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x625698` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x625698` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x625698` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x625698` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000109d, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x625698` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x625698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x625698` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x625698` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x625698` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x625698` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x625698` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x625698` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x625698` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x625698` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x625698` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x625698` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x625698` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x625698` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x625698` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x625698` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x625698` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x625698` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x625698` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x625698` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x625698` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x625698` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x625698` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x625698` | **COPY** | `(unique, 0x1000109d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 866 | `0x6256a8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 867 | `0x6256a8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 868 | `0x6256bc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 869 | `0x6256c0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 870 | `0x6256d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 871 | `0x6256dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 872 | `0x6256e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 873 | `0x6256e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xd24868, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 874 | `0x6256ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xd24868, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 875 | `0x6256f0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 876 | `0x6256f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 877 | `0x6256f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 878 | `0x6256f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 879 | `0x6256fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 880 | `0x625700` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 881 | `0x625700` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 882 | `0x625704` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 883 | `0x625708` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f666666, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 884 | `0x625710` | **CBRANCH** | `` | `(ram, 0x625734, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 885 | `0x625728` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xd24858, 4)` | Integer subtraction |
| 886 | `0x62572c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 887 | `0x625730` | **CBRANCH** | `` | `(ram, 0x6258b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 888 | `0x625734` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 889 | `0x625734` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x625734` | **PTRADD** | `(unique, 0x10000b19, 8)` | `(unique, 0x10000519, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x625734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b19, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x625738` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x64, 4)` | Integer addition |
| 893 | `0x62573c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 894 | `0x62573c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 895 | `0x625740` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 896 | `0x625744` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 897 | `0x62574c` | **CBRANCH** | `` | `(ram, 0x62575c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 898 | `0x625750` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 899 | `0x625754` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 900 | `0x625758` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 901 | `0x62575c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x62575c` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(unique, 0x7c800, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x625764` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 904 | `0x625764` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 905 | `0x625764` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x100010fe, 2)` | Zero-extend integer to a larger bit-width |
| 906 | `0x625764` | **CAST** | `(unique, 0x100010fe, 2)` | `(ram, 0xd24848, 2)` | Type cast without changing bit representation |
| 907 | `0x625768` | **CBRANCH** | `` | `(ram, 0x625774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 908 | `0x625770` | **COPY** | `(ram, 0xd24834, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 909 | `0x625774` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 910 | `0x625774` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x625778` | **CBRANCH** | `` | `(ram, 0x62578c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 912 | `0x62577c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 913 | `0x625788` | **COPY** | `(ram, 0xd24834, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 914 | `0x62578c` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x62578c` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x6257a4` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 917 | `0x6257b0` | **BRANCH** | `` | `(ram, 0x6258c0, 1)` | Unconditional jump to target address |
| 918 | `0x6257b4` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 919 | `0x6257b8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 920 | `0x6257bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 921 | `0x6257bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x6257bc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x6257bc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x6257bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x6257bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x6257bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x6257bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x6257bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x6257bc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x6257c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 959 | `0x6257c4` | **CBRANCH** | `` | `(ram, 0x6257d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 960 | `0x6257c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 961 | `0x6257c8` | **CBRANCH** | `` | `(ram, 0x6257d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 962 | `0x6257cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 963 | `0x6257cc` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 964 | `0x6257d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 965 | `0x6257d0` | **CBRANCH** | `` | `(ram, 0x625824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 966 | `0x6257d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000112c, 8)` | Load value from memory address |
| 967 | `0x6257d4` | **PTRADD** | `(unique, 0x10000d36, 8)` | `(register, 0x40d8, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x6257d4` | **CAST** | `(unique, 0x1000112c, 8)` | `(unique, 0x10000d36, 8)` | Type cast without changing bit representation |
| 969 | `0x6257d8` | **PTRADD** | `(unique, 0x10000d46, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 970 | `0x6257dc` | **INT_ADD** | `(unique, 0x10001134, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 971 | `0x6257dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001134, 8)` | Type cast without changing bit representation |
| 972 | `0x6257e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 973 | `0x6257e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 974 | `0x6257e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001051, 8), (unique, 0x10001059, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x6257e4` | **COPY** | `(unique, 0x10001051, 8)` | `(unique, 0x10000d46, 8)` | Direct copy/assignment of a value |
| 976 | `0x6257e4` | **COPY** | `(unique, 0x10001059, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 977 | `0x6257e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000113c, 8)` | Load value from memory address |
| 978 | `0x6257e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 979 | `0x6257e8` | **CAST** | `(unique, 0x1000113c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 980 | `0x6257f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001144, 8)` | Load value from memory address |
| 981 | `0x6257f0` | **CAST** | `(unique, 0x10001144, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 982 | `0x6257f4` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 983 | `0x6257f4` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000fb4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 984 | `0x6257f4` | **INT_RIGHT** | `(unique, 0x10000fb4, 8)` | `(unique, 0x1000114c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 985 | `0x6257f4` | **CAST** | `(unique, 0x1000114c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 986 | `0x6257f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d56, 8)` | Load value from memory address |
| 987 | `0x6257f8` | **PTRADD** | `(unique, 0x10000d56, 8)` | `(register, 0x40d8, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 988 | `0x6257fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 989 | `0x625800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 990 | `0x625804` | **CBRANCH** | `` | `(ram, 0x625818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 991 | `0x625808` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001154, 8)` | Load value from memory address |
| 992 | `0x625808` | **PTRADD** | `(unique, 0x10000d66, 8)` | `(register, 0x40d8, 8), (const, 0x970, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x625808` | **CAST** | `(unique, 0x10001154, 8)` | `(unique, 0x10000d66, 8)` | Type cast without changing bit representation |
| 994 | `0x62580c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 995 | `0x62580c` | **CBRANCH** | `` | `(ram, 0x625818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 996 | `0x625810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x625814` | **CALL** | `` | `(ram, 0x3312f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 998 | `0x625814` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x625814` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x625814` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x625814` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x625814` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x625814` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x625814` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x625814` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x625814` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x625814` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x625814` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x625814` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x625814` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x625814` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x625814` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x625814` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x625814` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x625814` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x625814` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x625814` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x625814` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x625814` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x625814` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x625814` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x625814` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x625814` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x625814` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x625814` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x625814` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x625814` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x625814` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x625814` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x625814` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x625814` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x625814` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x625814` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x625814` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x625818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x625818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x625818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x625818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x625818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x625818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x625818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x625818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x625818` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x625818` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x625818` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x625818` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x625818` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x625818` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x625818` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x625818` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x625818` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x625818` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x625818` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x625818` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x625818` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x62581c` | **COPY** | `(unique, 0x10000473, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1073 | `0x625820` | **BRANCH** | `` | `(ram, 0x6258ac, 1)` | Unconditional jump to target address |
| 1074 | `0x625824` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1075 | `0x625824` | **CBRANCH** | `` | `(ram, 0x625864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x625828` | **COPY** | `(unique, 0x10000472, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1077 | `0x62582c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1078 | `0x62582c` | **PTRSUB** | `(unique, 0x10000d76, 8)` | `(register, 0x40e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x62582c` | **PTRSUB** | `(unique, 0x10000f02, 8)` | `(unique, 0x10000d76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x62582c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f02, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x625830` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1082 | `0x625834` | **COPY** | `(unique, 0x1000042c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1083 | `0x62583c` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(register, 0x40e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x62583c` | **PTRSUB** | `(unique, 0x10000fc4, 8)` | `(unique, 0x10000fbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x62583c` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10000fc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x62583c` | **PTRSUB** | `(unique, 0x10000fd4, 8)` | `(register, 0x40e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x62583c` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(unique, 0x10000fd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x62583c` | **PTRSUB** | `(unique, 0x10000fe4, 8)` | `(unique, 0x10000fdc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x62583c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fcc, 8)` | Load value from memory address |
| 1090 | `0x62583c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fe4, 8)` | Load value from memory address |
| 1091 | `0x625844` | **BRANCH** | `` | `(ram, 0x6258ac, 1)` | Unconditional jump to target address |
| 1092 | `0x625844` | **COPY** | `(unique, 0x100010a9, 4)` | `(unique, 0x10001124, 4)` | Direct copy/assignment of a value |
| 1093 | `0x625844` | **COPY** | `(unique, 0x100010b9, 4)` | `(unique, 0x10001128, 4)` | Direct copy/assignment of a value |
| 1094 | `0x625844` | **CAST** | `(unique, 0x10001124, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1095 | `0x625844` | **CAST** | `(unique, 0x10001128, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 1096 | `0x62585c` | **COPY** | `(ram, 0xd24834, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1097 | `0x625860` | **BRANCH** | `` | `(ram, 0x6258c0, 1)` | Unconditional jump to target address |
| 1098 | `0x625864` | **COPY** | `(unique, 0x10000471, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1099 | `0x625868` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1100 | `0x625868` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x62586c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1102 | `0x62586c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x625870` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1104 | `0x625870` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x625878` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1106 | `0x62587c` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1107 | `0x625880` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1108 | `0x625884` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1109 | `0x625888` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1110 | `0x62588c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1111 | `0x625890` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1112 | `0x625894` | **COPY** | `(unique, 0x1000042b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1113 | `0x625898` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1114 | `0x62589c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1115 | `0x6258a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1116 | `0x6258ac` | **BRANCH** | `` | `(ram, 0x6258c8, 1)` | Unconditional jump to target address |
| 1117 | `0x6258ac` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x6258ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x6258ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x6258ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x6258ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x6258ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100010a9, 4), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x6258ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x100010b9, 4), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x6258ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x48f00, 4), (register, 0x50...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x6258ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x6258ac` | **MULTIEQUAL** | `(unique, 0x1000042a, 1)` | `(register, 0x108, 1), (unique, 0x1000042c, 1), (unique, 0x1000042b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x6258ac` | **MULTIEQUAL** | `(unique, 0x10000470, 1)` | `(unique, 0x10000473, 1), (unique, 0x10000472, 1), (unique, 0x10000471...` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x6258ac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x6258ac` | **COPY** | `(unique, 0x10000486, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1158 | `0x6258c0` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1159 | `0x6258c0` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1160 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(unique, 0x48f00, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x6258c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x6258c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x6258c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x6258c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x6258c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x6258c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff54, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x6258c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x6258c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x6258c0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x6258c0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x6258c0` | **COPY** | `(unique, 0x10000429, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1180 | `0x6258c0` | **COPY** | `(unique, 0x1000046f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1181 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x6258c0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x6258c4` | **COPY** | `(unique, 0x10000485, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1202 | `0x6258c8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x6258c8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x6258c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x6258c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x6258c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x6258c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x6258c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x6258c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x6258c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x6258c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x6258c8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x6258c8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x6258c8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x6258c8` | **MULTIEQUAL** | `(unique, 0x10000427, 1)` | `(unique, 0x1000042a, 1), (unique, 0x10000429, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x6258c8` | **MULTIEQUAL** | `(unique, 0x1000046d, 1)` | `(unique, 0x10000470, 1), (unique, 0x1000046f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x6258c8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x6258c8` | **MULTIEQUAL** | `(unique, 0x10000483, 1)` | `(unique, 0x10000486, 1), (unique, 0x10000485, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x6258d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dae, 8)` | Load value from memory address |
| 1248 | `0x6258d0` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x6258d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000569, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x6258d0` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x6258d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000115c, 8)` | Load value from memory address |
| 1252 | `0x6258d4` | **CAST** | `(unique, 0x1000115c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1253 | `0x6258dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x49a00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 1254 | `0x6258dc` | **CBRANCH** | `` | `(ram, 0x625970, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1255 | `0x6258ec` | **INT_AND** | `(unique, 0x10000375, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1256 | `0x6258ec` | **INT_AND** | `(unique, 0x10000377, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1257 | `0x6258ec` | **INT_AND** | `(unique, 0x10000379, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1258 | `0x6258ec` | **INT_AND** | `(unique, 0x1000037b, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1259 | `0x6258ec` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1260 | `0x6258f0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 1261 | `0x6258f8` | **BRANCHIND** | `` | `(unique, 0x49a00, 4)` | Indirect (computed) branch; target from register/memory |
| 1262 | `0x6258fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000375, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1263 | `0x625904` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1264 | `0x625904` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 1265 | `0x625904` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1266 | `0x62590c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000377, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1267 | `0x625914` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| 1268 | `0x625918` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1269 | `0x625918` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 1270 | `0x625920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000379, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1271 | `0x625928` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1272 | `0x625928` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 1273 | `0x625928` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1274 | `0x625930` | **INT_LEFT** | `(unique, 0x4fd00, 2)` | `(unique, 0x24300, 2), (const, 0x2, 2)` | Left bit shift |
| 1275 | `0x625934` | **INT_XOR** | `(unique, 0x10000487, 1)` | `(unique, 0x10000489, 1), (const, 0x4, 1)` | Bitwise exclusive OR |
| 1276 | `0x625938` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x10000487, 1), (const, 0x5, 1)` | Integer addition |
| 1277 | `0x625938` | **SUBPIECE** | `(unique, 0x10000489, 1)` | `(unique, 0x4fd00, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1278 | `0x62593c` | **BRANCH** | `` | `(ram, 0x62595c, 1)` | Unconditional jump to target address |
| 1279 | `0x625940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000037b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1280 | `0x625948` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 1281 | `0x62594c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1282 | `0x62594c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 1283 | `0x625954` | **INT_RIGHT** | `(unique, 0x1000021c, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1284 | `0x625954` | **INT_AND** | `(unique, 0x1000048d, 1)` | `(unique, 0x1000048f, 1), (const, 0x1, 1)` | Bitwise AND |
| 1285 | `0x625954` | **INT_2COMP** | `(unique, 0x1000048b, 1)` | `(unique, 0x1000048d, 1)` | Two's complement negation (unary minus) |
| 1286 | `0x625958` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000048b, 1), (const, 0xe, 1)` | Bitwise AND |
| 1287 | `0x625958` | **SUBPIECE** | `(unique, 0x1000048f, 1)` | `(unique, 0x1000021c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1288 | `0x62595c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (unique, 0x24300, 1), (unique, 0x22f00, 1), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x625964` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a0e0, 8), (unique, 0x10000549, 8), (register, 0x4008, 1)` | Direct function call |
| 1290 | `0x625964` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x625964` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x625964` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x625964` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x625964` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x625964` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x625964` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x625964` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x625964` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x625964` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x625964` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x625964` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x625964` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x625964` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x625964` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x625964` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x625964` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x625964` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x625964` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x625964` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x625964` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x625964` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x625964` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x625964` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x625964` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x625964` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x625964` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x625964` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x625964` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x625964` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x625964` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x625964` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x625964` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x625964` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x625964` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x625964` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x625964` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x625964` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x625970` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x625970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x625970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x625970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x625970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x625970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x625970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x625970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x625970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x625970` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x625970` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x625970` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x625970` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x625970` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x625970` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x625970` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x625970` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x625970` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x625970` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x625970` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x625970` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x625970` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x6259e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1367 | `0x6259e0` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x6259e0` | **PTRADD** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000651, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1369 | `0x6259e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b29, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x6259e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1371 | `0x6259e4` | **CBRANCH** | `` | `(ram, 0x6259f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1372 | `0x6259e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x6259ec` | **CALL** | `` | `(ram, 0x3312f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1374 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x6259ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x6259ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x6259ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x6259ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x6259ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x6259ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x6259ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x6259ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6259ec` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6259ec` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x6259ec` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6259ec` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6259ec` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x6259ec` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x6259ec` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x6259ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x6259ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x6259ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x6259ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x6259ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x6259ec` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x6259ec` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x6259ec` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x6259ec` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x6259ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x6259ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x6259f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001164, 8)` | Load value from memory address |
| 1412 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x6259f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x6259f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x6259f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x6259f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x6259f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x6259f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x6259f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x6259f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x6259f0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x6259f0` | **CAST** | `(unique, 0x10001164, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1450 | `0x6259f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000366, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1451 | `0x6259f4` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1452 | `0x6259f4` | **INT_RIGHT** | `(unique, 0x10000364, 2)` | `(unique, 0x4a500, 2), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 1453 | `0x6259f4` | **INT_AND** | `(unique, 0x10000366, 2)` | `(unique, 0x10000364, 2), (const, 0x1, 2)` | Bitwise AND |
| 1454 | `0x625a24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 1455 | `0x625a30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 1456 | `0x625a38` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 1457 | `0x625a3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1458 | `0x625a40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1459 | `0x625a44` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xd24868, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1460 | `0x625a48` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xd24868, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1461 | `0x625a50` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1462 | `0x625a50` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1463 | `0x625a54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 1464 | `0x625a54` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1465 | `0x625a58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1466 | `0x625a5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1467 | `0x625a5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1468 | `0x625a60` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1469 | `0x625a64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1470 | `0x625a64` | **CBRANCH** | `` | `(ram, 0x625a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1471 | `0x625a6c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1472 | `0x625a6c` | **CBRANCH** | `` | `(ram, 0x625a7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1473 | `0x625a70` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1474 | `0x625a74` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1475 | `0x625a78` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1476 | `0x625a7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1477 | `0x625a7c` | **CBRANCH** | `` | `(ram, 0x625aa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1478 | `0x625a7c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x625a7c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x625a88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x9be7f8, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1481 | `0x625a88` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1482 | `0x625a8c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 1483 | `0x625a90` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(ram, 0x9be800, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1484 | `0x625a94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1485 | `0x625a98` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000047b, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x625a98` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000047f, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x625a9c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1488 | `0x625a9c` | **CBRANCH** | `` | `(ram, 0x625b08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1489 | `0x625aa0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000023b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1490 | `0x625aa0` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1491 | `0x625aa0` | **INT_RIGHT** | `(unique, 0x10000239, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1492 | `0x625aa0` | **INT_AND** | `(unique, 0x1000023b, 2)` | `(unique, 0x10000239, 2), (const, 0x1, 2)` | Bitwise AND |
| 1493 | `0x625ab4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1494 | `0x625ab4` | **CBRANCH** | `` | `(ram, 0x625b04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1495 | `0x625ab8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1496 | `0x625ab8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1497 | `0x625ab8` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x625ab8` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x625ab8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000889, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x625ab8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000899, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x625abc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b1, 8)` | Load value from memory address |
| 1502 | `0x625abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x625abc` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x625ac0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1505 | `0x625ac0` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x625ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x625ac4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1508 | `0x625ac8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1509 | `0x625acc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1510 | `0x625ad0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1511 | `0x625ad8` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1512 | `0x625adc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1513 | `0x625ae0` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 1514 | `0x625ae4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1515 | `0x625ae8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1516 | `0x625aec` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1517 | `0x625af0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1518 | `0x625af0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1519 | `0x625af4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1520 | `0x625af8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1521 | `0x625b04` | **COPY** | `(unique, 0x31500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1522 | `0x625b04` | **CBRANCH** | `` | `(ram, 0x625a98, 1), (unique, 0x1000047a, 1)` | Conditional branch based on boolean condition |
| 1523 | `0x625b04` | **MULTIEQUAL** | `(unique, 0x1000047a, 1)` | `(unique, 0x31500, 1), (unique, 0x31300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x625b04` | **MULTIEQUAL** | `(unique, 0x1000047b, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x625b04` | **MULTIEQUAL** | `(unique, 0x1000047f, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x625b08` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000047b, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x625b08` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000047f, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x625b14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3a5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1529 | `0x625b14` | **CBRANCH** | `` | `(ram, 0x625b70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1530 | `0x625b14` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1531 | `0x625b14` | **SUBPIECE** | `(unique, 0x1000028c, 1)` | `(unique, 0x10000fec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1532 | `0x625b14` | **SUBPIECE** | `(unique, 0x1000028a, 1)` | `(unique, 0x10000ff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1533 | `0x625b14` | **SUBPIECE** | `(unique, 0x10000288, 1)` | `(unique, 0x10000ff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1534 | `0x625b14` | **INT_RIGHT** | `(unique, 0x10000fec, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1535 | `0x625b14` | **INT_RIGHT** | `(unique, 0x10000ff0, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1536 | `0x625b14` | **INT_RIGHT** | `(unique, 0x10000ff4, 4)` | `(register, 0x40b0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1537 | `0x625b2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1538 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x625b2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x625b2c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x625b2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x625b2c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x625b2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x625b2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x625b2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x625b2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x625b2c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x625b2c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x625b2c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x625b2c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x625b2c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x625b2c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x625b2c` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x625b2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x625b2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x625b2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x625b2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x625b2c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x625b2c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x625b2c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x625b2c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x625b2c` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x625b2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x625b2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x625b54` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1576 | `0x625b54` | **CBRANCH** | `` | `(ram, 0x625b70, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1577 | `0x625b58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000116c, 8)` | Load value from memory address |
| 1578 | `0x625b58` | **CAST** | `(unique, 0x1000116c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1579 | `0x625b60` | **INT_RIGHT** | `(unique, 0x10000368, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 1580 | `0x625b60` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x10000368, 2), (const, 0xb, 2)` | Bitwise AND |
| 1581 | `0x625b64` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24900, 2), (const, 0x4, 2)` | Bitwise OR |
| 1582 | `0x625b68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| 1583 | `0x625b6c` | **CBRANCH** | `` | `(ram, 0x625d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1584 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x625b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x625b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x625b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x625b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x625b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x625b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x625b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x625b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x625b70` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x625b70` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x625b70` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x625b70` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x625b70` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x625b70` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x625b70` | **COPY** | `(unique, 0x10001029, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1622 | `0x625b78` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1623 | `0x625b78` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x625b78` | **PTRADD** | `(unique, 0x10000b39, 8)` | `(unique, 0x10000661, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1625 | `0x625b78` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x10000b39, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x625b80` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xff, 4)` | Bitwise AND |
| 1627 | `0x625b84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1628 | `0x625b84` | **CBRANCH** | `` | `(ram, 0x625be4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1629 | `0x625b84` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1630 | `0x625b88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1631 | `0x625b88` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1632 | `0x625b90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1633 | `0x625b90` | **CBRANCH** | `` | `(ram, 0x625bcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1634 | `0x625b94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1635 | `0x625b98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000036b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1636 | `0x625b98` | **CBRANCH** | `` | `(ram, 0x625bcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1637 | `0x625b98` | **INT_RIGHT** | `(unique, 0x1000036a, 1)` | `(unique, 0x10001174, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1638 | `0x625b98` | **INT_AND** | `(unique, 0x1000036b, 1)` | `(unique, 0x1000036a, 1), (const, 0x1, 1)` | Bitwise AND |
| 1639 | `0x625b98` | **CAST** | `(unique, 0x10001174, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1640 | `0x625bac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xd1bff8, 4), (const, 0x50, 4)` | Unsigned integer less-than (<) |
| 1641 | `0x625bac` | **CBRANCH** | `` | `(ram, 0x625bcc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1642 | `0x625bb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f12, 8)` | Load value from memory address |
| 1643 | `0x625bb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1644 | `0x625bb8` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x625bb8` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x625bb8` | **PTRADD** | `(unique, 0x10000b49, 8)` | `(unique, 0x100005d1, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1647 | `0x625bb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b49, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x625bb8` | **PTRADD** | `(unique, 0x10000b59, 8)` | `(unique, 0x100005f1, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x625bb8` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000b59, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x625bb8` | **PTRSUB** | `(unique, 0x10000dce, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x625bb8` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(unique, 0x10000b61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x625bb8` | **PTRSUB** | `(unique, 0x10000f12, 8)` | `(unique, 0x10000dce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x625bb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000dd6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x625bbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327cf0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1655 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x625bbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x625bbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x625bbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x625bbc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x625bbc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x625bbc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x625bbc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x625bbc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x625bbc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x625bbc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x625bbc` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x625bbc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x625bbc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x625bbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x625bbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x625bbc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x625bbc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x625bbc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x625bbc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x625bbc` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x625bbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x625bbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x625bc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1689 | `0x625bc4` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1690 | `0x625bc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1691 | `0x625bcc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1), (unique, 0x49f00, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x625bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x625bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x625bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x625bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x625bcc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x625bdc` | **CALL** | `` | `(ram, 0x624b6c, 8), (register, 0x4000, 2), (register, 0x5120, 4), (re...` | Direct function call |
| 1726 | `0x625bdc` | **INT_SEXT** | `(register, 0x4000, 2)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 1727 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x625bdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x625bdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x625bdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x625bdc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x625bdc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x625bdc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x625bdc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x625bdc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x625bdc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x625bdc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x625bdc` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x625bdc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x625bdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x625bdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x625bdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x625bdc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x625bdc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x625bdc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x625bdc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x625bdc` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x625bdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x625bdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x625be4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1761 | `0x625be4` | **CBRANCH** | `` | `(ram, 0x625c18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1762 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x625be8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x625be8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x625be8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x625be8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x625be8` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x625be8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1792 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 1793 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 1794 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 1795 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 1796 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 1797 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 1798 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 1799 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 1800 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 1801 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 1802 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 1803 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 1804 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 1805 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 1806 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 1807 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 1808 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1809 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1810 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1811 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1812 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1813 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 1814 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 1815 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 1816 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 1817 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 1818 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 1819 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1820 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1821 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 1822 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 1823 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 1824 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 1825 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 1826 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 1827 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 1828 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 1829 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 1830 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 1831 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 1832 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 1833 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 1834 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 1835 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 1836 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 1837 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1838 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1839 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1840 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1841 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1842 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 1843 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 1844 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 1845 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 1846 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 1847 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 1848 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1849 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1850 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1851 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 1852 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 1853 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 1854 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 1855 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 1856 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 1857 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 1858 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 1859 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 1860 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 1861 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 1862 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 1863 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 1864 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 1865 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 1866 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 1867 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1868 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1869 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1870 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1871 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1872 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 1873 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 1874 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 1875 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 1876 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 1877 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 1878 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1879 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1880 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1881 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 1882 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 1883 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 1884 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 1885 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 1886 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 1887 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 1888 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 1889 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 1890 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 1891 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 1892 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 1893 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 1894 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 1895 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 1896 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 1897 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1898 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1899 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1900 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1901 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1902 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 1903 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 1904 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 1905 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 1906 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 1907 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 1908 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1909 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1910 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1911 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 1912 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 1913 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 1914 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 1915 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 1916 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 1917 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 1918 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 1919 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 1920 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 1921 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 1922 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 1923 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 1924 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 1925 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 1926 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 1927 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1928 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1929 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1930 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1931 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1932 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 1933 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 1934 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 1935 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 1936 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 1937 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 1938 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1939 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1940 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1941 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 1942 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 1943 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 1944 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 1945 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 1946 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 1947 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 1948 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 1949 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 1950 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 1951 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 1952 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 1953 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 1954 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 1955 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 1956 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 1957 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1958 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1959 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1960 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1961 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1962 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 1963 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 1964 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 1965 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 1966 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 1967 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 1968 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1969 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1970 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1971 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 1972 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 1973 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 1974 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 1975 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 1976 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 1977 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 1978 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 1979 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 1980 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 1981 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 1982 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 1983 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 1984 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 1985 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 1986 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 1987 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1988 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1989 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1990 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1991 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1992 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 1993 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 1994 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 1995 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 1996 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 1997 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 1998 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1999 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2000 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2001 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2002 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2003 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2004 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2005 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2006 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2007 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2008 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2009 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2010 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2011 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2012 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2013 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2014 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2015 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2016 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2017 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2018 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2019 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2020 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2021 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2022 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2023 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2024 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2025 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2026 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2027 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2028 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2029 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2030 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2031 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2032 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2033 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2034 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2035 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2036 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2037 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2038 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2039 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2040 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2041 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2042 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2043 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2044 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2045 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2046 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2047 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2048 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2049 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2050 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2051 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2052 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2053 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2054 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2055 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2056 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2057 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2058 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2059 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2060 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2061 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2062 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2063 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2064 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2065 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2066 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2067 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2068 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2069 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2070 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2071 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2072 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2073 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2074 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2075 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2076 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2077 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2078 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2079 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2080 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2081 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2082 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2083 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2084 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2085 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2086 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2087 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2088 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2089 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2090 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2091 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2092 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2093 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2094 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2095 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2096 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2097 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2098 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2099 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2100 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2101 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2102 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2103 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2104 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2105 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2106 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2107 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2108 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2109 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2110 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2111 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2112 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2113 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2114 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2115 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2116 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2117 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2118 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2119 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2120 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2121 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2122 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2123 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2124 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2125 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2126 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2127 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2128 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2129 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2130 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2131 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2132 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2133 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2134 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2135 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2136 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2137 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2138 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2139 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2140 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2141 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2142 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2143 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2144 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2145 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2146 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2147 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2148 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2149 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2150 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2151 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2152 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2153 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2154 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2155 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2156 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2157 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2158 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2159 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2160 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2161 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2162 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2163 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2164 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2165 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2166 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2167 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2168 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2169 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2170 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2171 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2172 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2173 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2174 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2175 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2176 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2177 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2178 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2179 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2180 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2181 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2182 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2183 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2184 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2185 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2186 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2187 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2188 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2189 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2190 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2191 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2192 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2193 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2194 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2195 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2196 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2197 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2198 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2199 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2200 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2201 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2202 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2203 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2204 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2205 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2206 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2207 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2208 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2209 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2210 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2211 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2212 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2213 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2214 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2215 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2216 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2217 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2218 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2219 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2220 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2221 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2222 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2223 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2224 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2225 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2226 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2227 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2228 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2229 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2230 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2231 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2232 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2233 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2234 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2235 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2236 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2237 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2238 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2239 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2240 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2241 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2242 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2243 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2244 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2245 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2246 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2247 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2248 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2249 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2250 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2251 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2252 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2253 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2254 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2255 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2256 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2257 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2258 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2259 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2260 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2261 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2262 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2263 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2264 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2265 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2266 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2267 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2268 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2269 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2270 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2271 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2272 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2273 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2274 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2275 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2276 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2277 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2278 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2279 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2280 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2281 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2282 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2283 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2284 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2285 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2286 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2287 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2288 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2289 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2290 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2291 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2292 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2293 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2294 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2295 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2296 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2297 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2298 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2299 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2300 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2301 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2302 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2303 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2304 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2305 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2306 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2307 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2308 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2309 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2310 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2311 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2312 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2313 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2314 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2315 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2316 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2317 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2318 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2319 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2320 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2321 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2322 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2323 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2324 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2325 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2326 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2327 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2328 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2329 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2330 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2331 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2332 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2333 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2334 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2335 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2336 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2337 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2338 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2339 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2340 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2341 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2342 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2343 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2344 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2345 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2346 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2347 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2348 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2349 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2350 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2351 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2352 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2353 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2354 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2355 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2356 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2357 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2358 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2359 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2360 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2361 | `0x625c14` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 2362 | `0x625c14` | **COPY** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1)` | Direct copy/assignment of a value |
| 2363 | `0x625c14` | **COPY** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2)` | Direct copy/assignment of a value |
| 2364 | `0x625c14` | **COPY** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1)` | Direct copy/assignment of a value |
| 2365 | `0x625c14` | **COPY** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2)` | Direct copy/assignment of a value |
| 2366 | `0x625c14` | **COPY** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1)` | Direct copy/assignment of a value |
| 2367 | `0x625c14` | **COPY** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4)` | Direct copy/assignment of a value |
| 2368 | `0x625c14` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 2369 | `0x625c14` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2370 | `0x625c14` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 2371 | `0x625c14` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 2372 | `0x625c14` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 2373 | `0x625c14` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2374 | `0x625c14` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 2375 | `0x625c14` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 2376 | `0x625c14` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 2377 | `0x625c14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2378 | `0x625c14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2379 | `0x625c14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2380 | `0x625c14` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2381 | `0x625c14` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2382 | `0x625c14` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 2383 | `0x625c14` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 2384 | `0x625c14` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 2385 | `0x625c14` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 2386 | `0x625c14` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 2387 | `0x625c14` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 2388 | `0x625c14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2389 | `0x625c14` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2390 | `0x625c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2391 | `0x625c18` | **CBRANCH** | `` | `(ram, 0x625d50, 1), (unique, 0x10000427, 1)` | Conditional branch based on boolean condition |
| 2392 | `0x625c24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 2393 | `0x625c28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2394 | `0x625c28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2395 | `0x625c2c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 2396 | `0x625c34` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f666666, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2397 | `0x625c34` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2398 | `0x625c3c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2399 | `0x625c3c` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2400 | `0x625c4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2401 | `0x625c4c` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2402 | `0x625c50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e9, 8)` | Load value from memory address |
| 2403 | `0x625c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x625c50` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x625c54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2406 | `0x625c54` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x625c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2408 | `0x625c5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2409 | `0x625c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x625c68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2411 | `0x625c6c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2412 | `0x625c70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 2413 | `0x625c74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2414 | `0x625c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x625c90` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 2416 | `0x625c98` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 2417 | `0x625c98` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x625c98` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x625c98` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x625c98` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x625c98` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x625c98` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x625c98` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x625c98` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x625c98` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x625c98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10001089, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x625c98` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10001091, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x625c98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x625c98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x625c98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x625c98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x625c98` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x625c98` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x625c98` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x625c98` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x625c98` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x625c98` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x625c98` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x625c98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x625c98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x625c98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x625c98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x625c98` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x625c98` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x625c98` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x625c98` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x625c98` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x625c98` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x625c98` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x625c98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x625c98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x625c98` | **COPY** | `(unique, 0x10001089, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2453 | `0x625c98` | **COPY** | `(unique, 0x10001091, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2454 | `0x625c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x625ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2456 | `0x625cac` | **CALL** | `` | `(ram, 0x31d070, 8), (unique, 0x10001175, 8), (register, 0x5100, 4), (...` | Direct function call |
| 2457 | `0x625cac` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x625cac` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x625cac` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x625cac` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x625cac` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x625cac` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x625cac` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x625cac` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x625cac` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x625cac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x625cac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x625cac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x625cac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x625cac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x625cac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x625cac` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x625cac` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x625cac` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x625cac` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x625cac` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x625cac` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x625cac` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x625cac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x625cac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x625cac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x625cac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x625cac` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x625cac` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x625cac` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x625cac` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x625cac` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x625cac` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x625cac` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x625cac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x625cac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x625cac` | **CAST** | `(unique, 0x10001175, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2493 | `0x625cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2494 | `0x625cd4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2495 | `0x625cdc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc4200000, 4)` | Floating-point division |
| 2496 | `0x625ce4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2497 | `0x625ce8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xdc, 1), (const, 0...` | Direct function call |
| 2498 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x625ce8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x1000108d, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x625ce8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10001095, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x625ce8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x625ce8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x625ce8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x625ce8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x625ce8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x625ce8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x625ce8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x625ce8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x625ce8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x625ce8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x625ce8` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x625ce8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x625ce8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x625ce8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x625ce8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x625ce8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x625ce8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x625ce8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x625ce8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x625ce8` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x625ce8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x625ce8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x625ce8` | **COPY** | `(unique, 0x1000108d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2534 | `0x625ce8` | **COPY** | `(unique, 0x10001095, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2535 | `0x625cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 2536 | `0x625cf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2537 | `0x625cfc` | **CALL** | `` | `(ram, 0x31d070, 8), (unique, 0x1000117d, 8), (register, 0x5100, 4), (...` | Direct function call |
| 2538 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x625cfc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x625cfc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x625cfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x625cfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x625cfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x625cfc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x625cfc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x625cfc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x625cfc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x625cfc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x625cfc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x625cfc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x625cfc` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x625cfc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x625cfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x625cfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x625cfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x625cfc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x625cfc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x625cfc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x625cfc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x625cfc` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x625cfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x625cfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x625cfc` | **CAST** | `(unique, 0x1000117d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2574 | `0x625d08` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xff, 4)` | Bitwise AND |
| 2575 | `0x625d0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2576 | `0x625d0c` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2577 | `0x625d10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000024d, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2578 | `0x625d10` | **CBRANCH** | `` | `(ram, 0x625d28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2579 | `0x625d10` | **INT_RIGHT** | `(unique, 0x1000024b, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2580 | `0x625d10` | **INT_AND** | `(unique, 0x1000024d, 2)` | `(unique, 0x1000024b, 2), (const, 0x1, 2)` | Bitwise AND |
| 2581 | `0x625d14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 2582 | `0x625d18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2583 | `0x625d18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2584 | `0x625d1c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2585 | `0x625d24` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2586 | `0x625d24` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2587 | `0x625d2c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2588 | `0x625d30` | **CBRANCH** | `` | `(ram, 0x626140, 1), (unique, 0x1000046d, 1)` | Conditional branch based on boolean condition |
| 2589 | `0x625d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011ad, 8)` | Load value from memory address |
| 2590 | `0x625d34` | **PTRADD** | `(unique, 0x10000df6, 8)` | `(register, 0x40d8, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2591 | `0x625d34` | **CAST** | `(unique, 0x100011ad, 8)` | `(unique, 0x10000df6, 8)` | Type cast without changing bit representation |
| 2592 | `0x625d38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2593 | `0x625d38` | **CBRANCH** | `` | `(ram, 0x62613c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2594 | `0x625d3c` | **INT_ADD** | `(unique, 0x100011bd, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 2595 | `0x625d3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2596 | `0x625d3c` | **INT_ADD** | `(unique, 0x100011c5, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 2597 | `0x625d3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2598 | `0x625d3c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100011bd, 8)` | Type cast without changing bit representation |
| 2599 | `0x625d3c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011c5, 8)` | Type cast without changing bit representation |
| 2600 | `0x625d40` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2601 | `0x625d44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 2602 | `0x625d44` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x625d44` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x625d44` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x625d44` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x625d44` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x625d44` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x625d44` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x625d44` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x625d44` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x625d44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x625d44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x625d44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x625d44` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x625d44` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x625d44` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x625d44` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x625d44` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x625d44` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x625d44` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x625d44` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x625d44` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x625d44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x625d44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x625d44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x625d44` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x625d44` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x625d44` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x625d44` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x625d44` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x625d44` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x625d44` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x625d44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x625d44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x625d4c` | **BRANCH** | `` | `(ram, 0x626140, 1)` | Unconditional jump to target address |
| 2636 | `0x625d54` | **CBRANCH** | `` | `(ram, 0x625d68, 1), (unique, 0x10000483, 1)` | Conditional branch based on boolean condition |
| 2637 | `0x625d5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2638 | `0x625d5c` | **CBRANCH** | `` | `(ram, 0x625e68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2639 | `0x625d60` | **COPY** | `(unique, 0x10000452, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2640 | `0x625d64` | **BRANCH** | `` | `(ram, 0x625ef8, 1)` | Unconditional jump to target address |
| 2641 | `0x625d70` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x319b70, 8), (const, 0x0, 4)` | Direct function call |
| 2642 | `0x625d70` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2643 | `0x625d70` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x625d70` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x625d70` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x625d70` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x625d70` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x625d70` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x625d70` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x625d70` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x625d70` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x625d70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x625d70` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x625d70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x625d70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x625d70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x625d70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x625d70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x625d70` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x625d70` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x625d70` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x625d70` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x625d70` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x625d70` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x625d70` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x625d70` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x625d70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x625d70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x625d70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x625d70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x625d70` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x625d70` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x625d70` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x625d70` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x625d70` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x625d70` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x625d70` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x625d70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x625d70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x625d78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001029, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2681 | `0x625d7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2682 | `0x625d80` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2683 | `0x625d84` | **CBRANCH** | `` | `(ram, 0x625d9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2684 | `0x625d8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001029, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 2685 | `0x625d98` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 2686 | `0x625d98` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 2687 | `0x625d98` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2688 | `0x625d98` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 2689 | `0x625d9c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x4040, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x625da0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2691 | `0x625da0` | **CBRANCH** | `` | `(ram, 0x625e18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2692 | `0x625db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2693 | `0x625dc8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2694 | `0x625dcc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point division |
| 2695 | `0x625dd0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 2696 | `0x625dd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2697 | `0x625dd8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2698 | `0x625ddc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2699 | `0x625de0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2700 | `0x625de4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2701 | `0x625de8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2702 | `0x625dec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2703 | `0x625e00` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 2704 | `0x625e00` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x625e00` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x625e00` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x625e00` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x625e00` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x625e00` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x625e00` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x625e00` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x625e00` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x625e00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5060, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x625e00` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5000, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x625e00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5020, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x625e00` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5080, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x625e00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x625e00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x625e00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x625e00` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x625e00` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x625e00` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x625e00` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x625e00` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x625e00` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x625e00` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x625e00` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x625e00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x625e00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x625e00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x625e00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x625e00` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x625e00` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x625e00` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x625e00` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x625e00` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x625e00` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x625e00` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x625e00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x625e00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x625e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 2742 | `0x625e10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2743 | `0x625e14` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x10000551, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 2744 | `0x625e14` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x625e14` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x625e14` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x625e14` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x625e14` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x625e14` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x625e14` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x625e14` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x625e14` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x625e14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x625e14` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x625e14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x625e14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x625e14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x625e14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x625e14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x625e14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x625e14` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x625e14` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x625e14` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x625e14` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x625e14` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x625e14` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x625e14` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x625e14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x625e14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x625e14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x625e14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x625e14` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x625e14` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x625e14` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x625e14` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x625e14` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x625e14` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x625e14` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x625e14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x625e14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x625e14` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(const, 0x0, 8), (const, 0xd21510, 8)` | Pointer subtraction or struct field offset access |
| 2782 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x625e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x625e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x625e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x625e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x625e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x625e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x625e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x625e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x625e18` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x625e18` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x625e18` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x625e18` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x625e18` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x625e18` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x625e20` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2820 | `0x625e20` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x625e20` | **PTRADD** | `(unique, 0x10000b71, 8)` | `(unique, 0x10000621, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2822 | `0x625e20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b71, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2823 | `0x625e40` | **CALL** | `` | `(ram, 0x6268b8, 8), (register, 0x5120, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 2824 | `0x625e40` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2825 | `0x625e40` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x625e40` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x625e40` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x625e40` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x625e40` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x625e40` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x625e40` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x625e40` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x625e40` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x625e40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x625e40` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x625e40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x625e40` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x625e40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x625e40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x625e40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x625e40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x625e40` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x625e40` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x625e40` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x625e40` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x625e40` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x625e40` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x625e40` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x625e40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x625e40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x625e40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x625e40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x625e40` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x625e40` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x625e40` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x625e40` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x625e40` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x625e40` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x625e40` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x625e40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x625e40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x625e44` | **COPY** | `(unique, 0x100010bf, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 2863 | `0x625e48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2864 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x625e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x625e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x625e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x625e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x625e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x625e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x625e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x625e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x625e48` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x625e48` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x625e48` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x625e48` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x625e48` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2891 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (unique, 0x74a00, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2895 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x625e48` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x625e48` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100010bd, 1), (unique, 0x100010be, 1), (unique, 0x100010bf...` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x625e54` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x10000442, 1)` | Conditional branch based on boolean condition |
| 2903 | `0x625e54` | **BOOL_AND** | `(unique, 0x10000442, 1)` | `(unique, 0x10000484, 1), (register, 0x108, 1)` | Boolean AND |
| 2904 | `0x625e54` | **BOOL_NEGATE** | `(unique, 0x10000484, 1)` | `(unique, 0x10000483, 1)` | Boolean NOT (logical negation) |
| 2905 | `0x625e60` | **CALL** | `` | `(ram, 0x626cac, 8), (const, 0x1, 1), (register, 0x4000, 4)` | Direct function call |
| 2906 | `0x625e60` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x625e60` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x625e60` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x625e60` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x625e60` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x625e60` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x625e60` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x625e60` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x625e60` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x625e60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x625e60` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x625e60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x625e60` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x625e60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x625e60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x625e60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x625e60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x625e60` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x625e60` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x625e60` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x625e60` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x625e60` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x625e60` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x625e60` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x625e60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x625e60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x625e60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x625e60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x625e60` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x625e60` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x625e60` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x625e60` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x625e60` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x625e60` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x625e60` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x625e60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x625e60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x625e64` | **BRANCH** | `` | `(ram, 0x625be8, 1)` | Unconditional jump to target address |
| 2944 | `0x625e70` | **COPY** | `(unique, 0x10000451, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2945 | `0x625e74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x43fa0000, 4)` | Floating-point less-than |
| 2946 | `0x625e78` | **CBRANCH** | `` | `(ram, 0x625ef8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2947 | `0x625e84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 2948 | `0x625e88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2949 | `0x625e88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2950 | `0x625e8c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 2951 | `0x625e90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 2952 | `0x625e94` | **CBRANCH** | `` | `(ram, 0x625ef8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2953 | `0x625e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2954 | `0x625eb8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 2955 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x625eb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x625eb8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x625eb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x625eb8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x625eb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x625eb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x625eb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x625eb8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x625eb8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x625eb8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x625eb8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x625eb8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x625eb8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x625eb8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x625eb8` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x625eb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x625eb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x625eb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x625eb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x625eb8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x625eb8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x625eb8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x625eb8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x625eb8` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x625eb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x625eb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x625ecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2993 | `0x625edc` | **CALL** | `` | `(ram, 0x6263b8, 8), (unique, 0x10000691, 8), (register, 0x5120, 4), (...` | Direct function call |
| 2994 | `0x625edc` | **SUBPIECE** | `(unique, 0x10001185, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2995 | `0x625edc` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x625edc` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x625edc` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x625edc` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x625edc` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x625edc` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x625edc` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x625edc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x625edc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x625edc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x625edc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x625edc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x625edc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x625edc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x625edc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x625edc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x625edc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x625edc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x625edc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x625edc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x625edc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x625edc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x625edc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x625edc` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x625edc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x625edc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x625edc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x625edc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x625edc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x625edc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x625edc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x625edc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x625edc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x625edc` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x625edc` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x625edc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x625edc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x625edc` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 3033 | `0x625edc` | **PTRADD** | `(unique, 0x10000691, 8)` | `(unique, 0x10000689, 8), (const, 0x38, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3034 | `0x625edc` | **CAST** | `(register, 0x4008, 4)` | `(unique, 0x10001185, 4)` | Type cast without changing bit representation |
| 3035 | `0x625ef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3036 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x625ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x625ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x625ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x625ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x625ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x625ef8` | **MULTIEQUAL** | `(unique, 0x1000044d, 1)` | `(unique, 0x10000452, 1), (unique, 0x10000451, 1), (unique, 0x10000451...` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3054 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3055 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x625ef8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x625f00` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 3072 | `0x625f00` | **PTRADD** | `(unique, 0x10000b81, 8)` | `(unique, 0x100005e1, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3073 | `0x625f00` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(unique, 0x10000b81, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3074 | `0x625f00` | **PTRSUB** | `(unique, 0x10001000, 8)` | `(unique, 0x10000ff8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3075 | `0x625f00` | **PTRSUB** | `(unique, 0x10001008, 8)` | `(unique, 0x10001000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3076 | `0x625f00` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(unique, 0x10000b81, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3077 | `0x625f00` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(unique, 0x10001010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3078 | `0x625f00` | **PTRSUB** | `(unique, 0x10001020, 8)` | `(unique, 0x10001018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x625f00` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10001008, 8)` | Load value from memory address |
| 3080 | `0x625f00` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10001020, 8)` | Load value from memory address |
| 3081 | `0x625f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3082 | `0x625f18` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 3083 | `0x625f18` | **PTRADD** | `(unique, 0x10000b91, 8)` | `(unique, 0x10000611, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3084 | `0x625f18` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0x10000b91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3085 | `0x625f18` | **PTRSUB** | `(unique, 0x10000e0e, 8)` | `(unique, 0x10000b99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3086 | `0x625f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3087 | `0x625f1c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001189, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 3088 | `0x625f1c` | **CAST** | `(unique, 0x10001189, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 3089 | `0x625f20` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000118d, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 3090 | `0x625f20` | **CAST** | `(unique, 0x1000118d, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 3091 | `0x625f28` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 3092 | `0x625f2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3093 | `0x625f30` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3094 | `0x625f34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xd24868, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3095 | `0x625f38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xd24868, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3096 | `0x625f3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 3097 | `0x625f3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3098 | `0x625f40` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3099 | `0x625f40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3100 | `0x625f48` | **CBRANCH** | `` | `(ram, 0x625f6c, 1), (unique, 0x1000044d, 1)` | Conditional branch based on boolean condition |
| 3101 | `0x625f4c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3102 | `0x625f50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3103 | `0x625f50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3104 | `0x625f54` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 3105 | `0x625f5c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 3106 | `0x625f5c` | **CBRANCH** | `` | `(ram, 0x625f6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3107 | `0x625f60` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 3108 | `0x625f64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3109 | `0x625f68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3110 | `0x625f6c` | **CBRANCH** | `` | `(ram, 0x62604c, 1), (unique, 0x1000044d, 1)` | Conditional branch based on boolean condition |
| 3111 | `0x625f6c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x625f6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x625f6c` | **COPY** | `(unique, 0x100010c0, 4)` | `(unique, 0x10001191, 4)` | Direct copy/assignment of a value |
| 3114 | `0x625f6c` | **COPY** | `(unique, 0x100010c4, 4)` | `(unique, 0x10001195, 4)` | Direct copy/assignment of a value |
| 3115 | `0x625f6c` | **CAST** | `(unique, 0x10001191, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 3116 | `0x625f6c` | **CAST** | `(unique, 0x10001195, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 3117 | `0x625f7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3118 | `0x625f7c` | **CBRANCH** | `` | `(ram, 0x625fc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3119 | `0x625f80` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3120 | `0x625f80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3121 | `0x625f80` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3122 | `0x625f80` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3123 | `0x625f80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000979, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3124 | `0x625f80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000989, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3125 | `0x625f84` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a1, 8)` | Load value from memory address |
| 3126 | `0x625f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x625f84` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3128 | `0x625f88` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3129 | `0x625f88` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3130 | `0x625f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3131 | `0x625f8c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3132 | `0x625f90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3133 | `0x625f94` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 3134 | `0x625f98` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3135 | `0x625f9c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 3136 | `0x625fa0` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 3137 | `0x625fa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3138 | `0x625fac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3139 | `0x625fb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3140 | `0x625fb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 3141 | `0x625fbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3142 | `0x625fbc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3143 | `0x625fc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3144 | `0x625fc0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3145 | `0x625fc4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3146 | `0x625fc4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3147 | `0x625fcc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000374, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3148 | `0x625fcc` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3149 | `0x625fcc` | **INT_AND** | `(unique, 0x10000374, 1)` | `(ram, 0xd24834, 1), (const, 0x1, 1)` | Bitwise AND |
| 3150 | `0x625fe4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd24628, 1)` | Zero-extend integer to a larger bit-width |
| 3151 | `0x625ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3152 | `0x625ffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3153 | `0x625ffc` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 3154 | `0x625ffc` | **PTRADD** | `(unique, 0x10000ba9, 8)` | `(unique, 0x100004c9, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3155 | `0x625ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3156 | `0x626018` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc2b40000, 4)` | Floating-point addition |
| 3157 | `0x62601c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point multiplication |
| 3158 | `0x626020` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 3159 | `0x62602c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (ram, 0xd24830, 4)` | Floating-point subtraction |
| 3160 | `0x626030` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 3161 | `0x626030` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x626030` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x626030` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x626030` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x626030` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x626030` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x626030` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x626030` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x626030` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x626030` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100010c0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x626030` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100010c4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x626030` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x626030` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x626030` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x626030` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x626030` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x626030` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x626030` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x626030` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x626030` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x626030` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x626030` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x626030` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x626030` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x626030` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x626030` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x626030` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x626030` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x626030` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x626030` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x626030` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x626030` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x626030` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x62603c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 3195 | `0x626040` | **SUBPIECE** | `(unique, 0x23700, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3196 | `0x626040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3197 | `0x626044` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x626044` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000699, 8), (const, 0x39, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3199 | `0x626048` | **BRANCH** | `` | `(ram, 0x62628c, 1)` | Unconditional jump to target address |
| 3200 | `0x626068` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd24628, 1)` | Zero-extend integer to a larger bit-width |
| 3201 | `0x626070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3202 | `0x626070` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3203 | `0x626074` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3204 | `0x626074` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(ram, 0x9be800, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3205 | `0x626080` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3206 | `0x626080` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 3207 | `0x626080` | **PTRADD** | `(unique, 0x10000bb9, 8)` | `(unique, 0x100004d9, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3208 | `0x626080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3209 | `0x626094` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc2b40000, 4)` | Floating-point addition |
| 3210 | `0x626098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd24628, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 3211 | `0x62609c` | **CBRANCH** | `` | `(ram, 0x6260a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3212 | `0x62609c` | **COPY** | `(unique, 0x10001081, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3213 | `0x62609c` | **COPY** | `(unique, 0x10001085, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3214 | `0x6260a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 3215 | `0x6260a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001081, 4), (unique, 0x10001085, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x6260a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3217 | `0x6260b4` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 3218 | `0x6260b8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 3219 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x6260b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x6260b8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x6260b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x6260b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x6260b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100010c0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x6260b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100010c4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x6260b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x6260b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x6260b8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x6260b8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x6260b8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x6260b8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x6260b8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x6260b8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x6260b8` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x6260b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x6260b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x6260b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x6260b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x6260b8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x6260b8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x6260b8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x6260b8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x6260b8` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x6260b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x6260b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x6260c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3257 | `0x6260dc` | **CALL** | `` | `(ram, 0x6263b8, 8), (unique, 0x100006a9, 8), (register, 0x5100, 4), (...` | Direct function call |
| 3258 | `0x6260dc` | **SUBPIECE** | `(unique, 0x10001199, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3259 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x6260dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x6260dc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x6260dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x6260dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x6260dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x6260dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x6260dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x6260dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x6260dc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x6260dc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x6260dc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x6260dc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x6260dc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x6260dc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x6260dc` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x6260dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x6260dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x6260dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x6260dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x6260dc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x6260dc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x6260dc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x6260dc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x6260dc` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x6260dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x6260dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x6260dc` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 3297 | `0x6260dc` | **PTRADD** | `(unique, 0x100006a9, 8)` | `(unique, 0x100006a1, 8), (const, 0x39, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3298 | `0x6260dc` | **COPY** | `(unique, 0x10001028, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 3299 | `0x6260dc` | **CAST** | `(register, 0x4008, 4)` | `(unique, 0x10001199, 4)` | Type cast without changing bit representation |
| 3300 | `0x6260e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3301 | `0x6260e4` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3302 | `0x6260f0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3303 | `0x6260f4` | **COPY** | `(unique, 0x1000045d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3304 | `0x6260f8` | **INT_ADD** | `(unique, 0x100011a5, 8)` | `(unique, 0x1000119d, 8), (register, 0x4058, 8)` | Integer addition |
| 3305 | `0x6260f8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3306 | `0x6260f8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x6260f8` | **MULTIEQUAL** | `(unique, 0x1000045c, 1)` | `(unique, 0x1000045d, 1), (unique, 0x1000045a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3308 | `0x6260f8` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 3309 | `0x6260f8` | **CAST** | `(unique, 0x1000119d, 8)` | `(unique, 0x10000559, 8)` | Type cast without changing bit representation |
| 3310 | `0x6260f8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100011a5, 8)` | Type cast without changing bit representation |
| 3311 | `0x6260fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer addition |
| 3312 | `0x626100` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x39, 2)` | Integer equality comparison (==) |
| 3313 | `0x626104` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3314 | `0x626104` | **MULTIEQUAL** | `(unique, 0x1000045a, 1)` | `(unique, 0x1000045c, 1), (unique, 0x1000045b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x626104` | **COPY** | `(unique, 0x1000045b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3316 | `0x626108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1f4, 8)` | Integer inequality comparison (!=) |
| 3317 | `0x62610c` | **CBRANCH** | `` | `(ram, 0x6260f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3318 | `0x626118` | **CBRANCH** | `` | `(ram, 0x625e48, 1), (unique, 0x1000045e, 1)` | Conditional branch based on boolean condition |
| 3319 | `0x626118` | **BOOL_NEGATE** | `(unique, 0x1000045e, 1)` | `(unique, 0x1000045a, 1)` | Boolean NOT (logical negation) |
| 3320 | `0x626118` | **COPY** | `(unique, 0x100010bd, 1)` | `(unique, 0x10001028, 1)` | Direct copy/assignment of a value |
| 3321 | `0x626128` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(ram, 0xd2170c, 2)` | Zero-extend integer to a larger bit-width |
| 3322 | `0x62612c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x39, 2)` | Store value to memory address |
| 3323 | `0x62612c` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x62612c` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x62612c` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x62612c` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x62612c` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x62612c` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x62612c` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x62612c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x62612c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x62612c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x62612c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x62612c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x62612c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x62612c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x62612c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x62612c` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x62612c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x62612c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x62612c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x62612c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x62612c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x62612c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x62612c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x62612c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x62612c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x62612c` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x62612c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x62612c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x62612c` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x62612c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000561, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3353 | `0x626130` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xd2170c, 2), (const, 0x1, 2)` | Integer addition |
| 3354 | `0x626138` | **BRANCH** | `` | `(ram, 0x625e48, 1)` | Unconditional jump to target address |
| 3355 | `0x626138` | **COPY** | `(unique, 0x100010be, 1)` | `(unique, 0x10001028, 1)` | Direct copy/assignment of a value |
| 3356 | `0x62613c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100011b5, 8)` | Load value from memory address |
| 3357 | `0x62613c` | **PTRADD** | `(unique, 0x10000e36, 8)` | `(register, 0x40d8, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3358 | `0x62613c` | **CAST** | `(unique, 0x100011b5, 8)` | `(unique, 0x10000e36, 8)` | Type cast without changing bit representation |
| 3359 | `0x626140` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x626140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x626140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x626140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x626140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x626140` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x626140` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x626140` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x626140` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x626140` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x626140` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x626140` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x626140` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3381 | `0x626140` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3382 | `0x626140` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3383 | `0x626140` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3384 | `0x626140` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3385 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3388 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3389 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3390 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3391 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x626140` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3393 | `0x626140` | **COPY** | `(unique, 0x1000102d, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 3394 | `0x626148` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x319b70, 8), (const, 0x0, 4)` | Direct function call |
| 3395 | `0x626148` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3396 | `0x626148` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x626148` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x626148` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x626148` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x626148` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x626148` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x626148` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x626148` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x626148` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x626148` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x626148` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x626148` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x626148` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x626148` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x626148` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x626148` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x626148` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x626148` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x626148` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x626148` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x626148` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x626148` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x626148` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x626148` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x626148` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x626148` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x626148` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x626148` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x626148` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x626148` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x626148` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x626148` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x626148` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x626150` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000102d, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 3430 | `0x626154` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3431 | `0x626158` | **CBRANCH** | `` | `(ram, 0x62619c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3432 | `0x626168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3a6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3433 | `0x626168` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3434 | `0x626174` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3435 | `0x626174` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 3436 | `0x626174` | **PTRADD** | `(unique, 0x10000bc9, 8)` | `(unique, 0x10000631, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3437 | `0x626174` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bc9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3438 | `0x626194` | **CALL** | `` | `(ram, 0x6268b8, 8), (register, 0x5120, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 3439 | `0x626194` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 3440 | `0x626194` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x626194` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x626194` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x626194` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x626194` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x626194` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x626194` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x626194` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x626194` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x626194` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x626194` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x626194` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x626194` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x626194` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x626194` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x626194` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x626194` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x626194` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x626194` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x626194` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x626194` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x626194` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x626194` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x626194` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x626194` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x626194` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x626194` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x626194` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x626194` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x626194` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x626194` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x626194` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x626194` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x6261a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000102d, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 3474 | `0x6261a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 3475 | `0x6261a8` | **CBRANCH** | `` | `(ram, 0x6261ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3476 | `0x6261b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3a6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3477 | `0x6261b8` | **CBRANCH** | `` | `(ram, 0x625be8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3478 | `0x6261c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3479 | `0x6261c4` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 3480 | `0x6261c4` | **PTRADD** | `(unique, 0x10000bd9, 8)` | `(unique, 0x10000641, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3481 | `0x6261c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bd9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3482 | `0x6261e4` | **CALL** | `` | `(ram, 0x6268b8, 8), (register, 0x5120, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 3483 | `0x6261e4` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 3484 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x6261e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x6261e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x6261e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x6261e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x6261e4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x6261e4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x6261e4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x6261e4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x6261e4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x6261e4` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x6261e4` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x6261e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x6261e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x6261e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x6261e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x6261e4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x6261e4` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x6261e4` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x6261e4` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x6261e4` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x6261e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x6261e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x6261f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 3518 | `0x626204` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3519 | `0x626204` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3520 | `0x626204` | **PTRSUB** | `(unique, 0x10000bf1, 8)` | `(unique, 0x10000539, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3521 | `0x626204` | **PTRADD** | `(unique, 0x10000e46, 8)` | `(unique, 0x10000bf1, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3522 | `0x626204` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e46, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 3523 | `0x626208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 3524 | `0x62620c` | **CBRANCH** | `` | `(ram, 0x626248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3525 | `0x626224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 3526 | `0x62622c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 3527 | `0x626230` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x10000288, 1), (u...` | Direct function call |
| 3528 | `0x626230` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x626230` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x626230` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x626230` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x626230` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x626230` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x626230` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x626230` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x626230` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x626230` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x626230` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x626230` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x626230` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x626230` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x626230` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x626230` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x626230` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x626230` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x626230` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x626230` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x626230` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x626230` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x626230` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x626230` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x626230` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x626230` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x626230` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x626230` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x626230` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x626230` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x626230` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x626230` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x626230` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x626240` | **SUBPIECE** | `(unique, 0x23700, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3562 | `0x626240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 3563 | `0x626244` | **BRANCH** | `` | `(ram, 0x626288, 1)` | Unconditional jump to target address |
| 3564 | `0x626264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd24830, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 3565 | `0x626268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 3566 | `0x626270` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3567 | `0x626274` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x10000288, 1), (u...` | Direct function call |
| 3568 | `0x626274` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x626274` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x626274` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x626274` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x626274` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x626274` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x626274` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x626274` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x626274` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x626274` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x626274` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x626274` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x626274` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x626274` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x626274` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x626274` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x626274` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x626274` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x626274` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x626274` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x626274` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x626274` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x626274` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x626274` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x626274` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x626274` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x626274` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x626274` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x626274` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x626274` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x626274` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x626274` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x626274` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x626284` | **SUBPIECE** | `(unique, 0x23700, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3602 | `0x626284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 3603 | `0x626288` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3604 | `0x626288` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x626288` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x23700, 4), (unique, 0x23700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3609 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3611 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3612 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3613 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3614 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3615 | `0x626288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x626288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3617 | `0x626288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3618 | `0x626288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3619 | `0x626288` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3620 | `0x626288` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3621 | `0x626288` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x626288` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x626288` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x626288` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x626288` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x626288` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x626288` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x626288` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x626288` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x626288` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x626288` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x626288` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 3640 | `0x626288` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000681, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3641 | `0x62628c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x62628c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x62628c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x62628c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x23700, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x62628c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x62628c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (ram, 0xd24834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (ram, 0xd24838, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (ram, 0xd24840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (ram, 0xd24848, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (ram, 0xd24850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (ram, 0xd24858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x62628c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x62628c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x62628c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x62628c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x62628c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x62628c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x62628c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x62628c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x62628c` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x62628c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x626298` | **CALL** | `` | `(ram, 0x6263b8, 8), (register, 0x4000, 8), (register, 0x5120, 4), (re...` | Direct function call |
| 3681 | `0x626298` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x626298` | **INDIRECT** | `(ram, 0xd24834, 1)` | `(ram, 0xd24834, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x626298` | **INDIRECT** | `(ram, 0xd24838, 2)` | `(ram, 0xd24838, 2), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x626298` | **INDIRECT** | `(ram, 0xd24840, 1)` | `(ram, 0xd24840, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x626298` | **INDIRECT** | `(ram, 0xd24848, 2)` | `(ram, 0xd24848, 2), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x626298` | **INDIRECT** | `(ram, 0xd24850, 1)` | `(ram, 0xd24850, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x626298` | **INDIRECT** | `(ram, 0xd24858, 4)` | `(ram, 0xd24858, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x626298` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x626298` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x626298` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x626298` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x626298` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x626298` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x626298` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x626298` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x626298` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x626298` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x626298` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x626298` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x626298` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x626298` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x626298` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x626298` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x626298` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x626298` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x626298` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x626298` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x626298` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x626298` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x626298` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x626298` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x626298` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x626298` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x626298` | **CAST** | `(unique, 0x100011cd, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3715 | `0x62629c` | **BRANCH** | `` | `(ram, 0x625be8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_ABS | Floating-point absolute value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| circleSize | (register, 0x5000, 4) | ? | — | 1931 | 1985 | 54 |
| nWidgetAlpha | (register, 0x4010, 4) | ? | — | 14448 | 14448 | 0 |
| A | (register, 0x4020, 1) | ? | — | 2071 | 11785 | 9714 |
| alpha | (register, 0x4020, 1) | ? | — | 765 | 14448 | 13683 |
| cVar15 | (unique, 0x49f00, 1) | ? | — | 683 | 11819 | 11136 |
| cVar15 | (unique, 0x4a100, 1) | ? | — | 750 | 11819 | 11069 |
| cVar15 | (unique, 0x10001028, 1) | ? | — | 17327 | 17356 | 29 |
| cVar15 | (unique, 0x100010bd, 1) | ? | — | 15743 | 17355 | 1612 |
| cVar15 | (unique, 0x100010be, 1) | ? | — | 15743 | 17356 | 1613 |
| cVar15 | (unique, 0x100010bf, 1) | ? | — | 15743 | 17357 | 1614 |
| cVar15 | (register, 0x4040, 1) | ? | — | 5344 | 11819 | 6475 |
| cVar15 | (register, 0x4040, 1) | ? | — | 1701 | 15743 | 14042 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 3293 | 11186 | 7893 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 3481 | 17370 | 13889 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 3534 | 17372 | 13838 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 3601 | 17375 | 13774 |
| uVar16 | (unique, 0x49a00, 4) | ? | — | 238 | 11806 | 11568 |
| uVar16 | (register, 0x4000, 4) | ? | — | 3646 | 11806 | 8160 |
| uVar16 | (register, 0x4040, 4) | ? | — | 3337 | 11186 | 7849 |
| uVar16 | (register, 0x4040, 4) | ? | — | 3327 | 11186 | 7859 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 3293 | 6392 | 3099 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 11785 | 17317 | 5532 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 2656 | 15869 | 13213 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 2713 | 15876 | 13163 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 2776 | 15883 | 13107 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 2839 | 15891 | 13052 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 641 | 654 | 13 |
| pSprite | (unique, 0x23700, 8) | ? | — | 5413 | 15948 | 10535 |
| pSprite | (unique, 0x23700, 8) | ? | — | 5413 | 15961 | 10548 |
| pSprite | (register, 0x4000, 8) | ? | — | 1454 | 5413 | 3959 |
| colour_id | (unique, 0x22f00, 1) | ? | — | 14309 | 15739 | 1430 |
| colour_id | (unique, 0x24300, 1) | ? | — | 14304 | 15739 | 1435 |
| colour_id | (unique, 0x3b200, 1) | ? | — | 15739 | 15763 | 24 |
| colour_id | (unique, 0x3b200, 1) | ? | — | 15739 | 15753 | 14 |
| colour_id | (unique, 0x3b200, 1) | ? | — | 15739 | 15750 | 11 |
| colour_id | (unique, 0x3c500, 1) | ? | — | 15739 | 15756 | 17 |
| colour_id | (register, 0x4008, 1) | ? | — | 3646 | 15739 | 12093 |
| colour_id | (register, 0x4008, 1) | ? | — | 15732 | 15739 | 7 |
| colour_id | (register, 0x4040, 1) | ? | — | 15739 | 15755 | 16 |
| colour_id | (register, 0x4040, 1) | ? | — | 15739 | 15749 | 10 |
| colour_id | (register, 0x4048, 1) | ? | — | 15739 | 15762 | 23 |
| colour_id | (register, 0x4048, 1) | ? | — | 15739 | 15752 | 13 |
| colour | (unique, 0x23700, 4) | ? | — | 11772 | 11774 | 2 |
| colour | (unique, 0x23700, 4) | ? | — | 11826 | 11828 | 2 |
| colour | (unique, 0x23700, 4) | ? | — | 11827 | 11828 | 1 |
| colour | (register, 0x4008, 4) | ? | — | 11774 | 17402 | 5628 |
| colour | (register, 0x4008, 4) | ? | — | 11774 | 11828 | 54 |
| bVar10 | (unique, 0x10000427, 1) | ? | — | 850 | 14356 | 13506 |
| bVar10 | (unique, 0x10000429, 1) | ? | — | 14356 | 14358 | 2 |
| bVar10 | (unique, 0x1000042a, 1) | ? | — | 14356 | 14359 | 3 |
| bVar10 | (unique, 0x1000042b, 1) | ? | — | 14359 | 14360 | 1 |
| bVar10 | (unique, 0x1000042c, 1) | ? | — | 14359 | 14361 | 2 |
| bVar10 | (unique, 0x1000044d, 1) | ? | — | 1180 | 14397 | 13217 |
| bVar10 | (unique, 0x10000451, 1) | ? | — | 14397 | 14401 | 4 |
| bVar10 | (unique, 0x10000452, 1) | ? | — | 14397 | 14402 | 5 |
| bVar10 | (unique, 0x1000045a, 1) | ? | — | 14410 | 14414 | 4 |
| bVar10 | (unique, 0x1000045b, 1) | ? | — | 14410 | 14411 | 1 |
| bVar10 | (unique, 0x1000045c, 1) | ? | — | 14410 | 14412 | 2 |
| bVar10 | (unique, 0x1000045d, 1) | ? | — | 14412 | 14413 | 1 |
| bVar10 | (register, 0x108, 1) | ? | — | 136 | 14359 | 14223 |
| bVar10 | (register, 0x108, 1) | ? | — | 1845 | 14397 | 12552 |
| bVar11 | (register, 0x4000, 1) | ? | — | 744 | 747 | 3 |
| iVar12 | (register, 0x4000, 4) | ? | — | 3427 | 3439 | 12 |
| iVar12 | (register, 0x4000, 4) | ? | — | 3458 | 3470 | 12 |
| iVar13 | (unique, 0x7cb00, 4) | ? | — | 3115 | 3117 | 2 |
| iVar13 | (register, 0x4000, 4) | ? | — | 2938 | 2939 | 1 |
| iVar13 | (register, 0x4000, 4) | ? | — | 3003 | 3004 | 1 |
| blue | (unique, 0x1000028c, 1) | ? | — | 2071 | 14340 | 12269 |
| bVar7 | (unique, 0x1000046d, 1) | ? | — | 2125 | 14427 | 12302 |
| bVar7 | (unique, 0x1000046f, 1) | ? | — | 14427 | 14429 | 2 |
| bVar7 | (unique, 0x10000470, 1) | ? | — | 14427 | 14430 | 3 |
| bVar7 | (unique, 0x10000471, 1) | ? | — | 14430 | 14431 | 1 |
| bVar7 | (unique, 0x10000472, 1) | ? | — | 14430 | 14432 | 2 |
| bVar7 | (unique, 0x10000473, 1) | ? | — | 14430 | 14433 | 3 |
| bVar8 | (unique, 0x10000483, 1) | ? | — | 1071 | 15746 | 14675 |
| bVar8 | (unique, 0x10000485, 1) | ? | — | 15745 | 15747 | 2 |
| bVar8 | (unique, 0x10000486, 1) | ? | — | 15745 | 15748 | 3 |
| RVar9 | (unique, 0x10001029, 4) | ? | — | 1866 | 17328 | 15462 |
| RVar9 | (unique, 0x1000102d, 4) | ? | — | 2168 | 17329 | 15161 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 241 | 14312 | 14071 |
| uVar6 | (unique, 0x50c00, 4) | ? | — | 3546 | 17295 | 13749 |
| red | (unique, 0x10000288, 1) | ? | — | 2071 | 14344 | 12273 |
| green | (unique, 0x1000028a, 1) | ? | — | 2071 | 14342 | 12271 |
| psVar1 | (unique, 0xe300, 8) | ? | — | 1628 | 17397 | 15769 |
| bVar2 | (unique, 0x31300, 1) | ? | — | 603 | 14449 | 13846 |
| bVar2 | (unique, 0x31500, 1) | ? | — | 2520 | 14449 | 11929 |
| bVar2 | (unique, 0x1000047a, 1) | ? | — | 2521 | 14449 | 11928 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 4416 | 15872 | 11456 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 4415 | 15879 | 11464 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 4412 | 15886 | 11474 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 4410 | 15894 | 11484 |
| pCVar3 | (unique, 0x10001031, 8) | ? | — | 4410 | 17330 | 12920 |
| pCVar3 | (unique, 0x10001039, 8) | ? | — | 4410 | 17331 | 12921 |
| pCVar3 | (unique, 0x10001041, 8) | ? | — | 4412 | 17332 | 12920 |
| pCVar3 | (unique, 0x10001049, 8) | ? | — | 4412 | 17333 | 12921 |
| pCVar3 | (unique, 0x10001061, 8) | ? | — | 4415 | 17336 | 12921 |
| pCVar3 | (unique, 0x10001069, 8) | ? | — | 4415 | 17337 | 12922 |
| pCVar3 | (unique, 0x10001071, 8) | ? | — | 4416 | 17338 | 12922 |
| pCVar3 | (unique, 0x10001079, 8) | ? | — | 4416 | 17339 | 12923 |
| puVar4 | (unique, 0x3b500, 8) | ? | — | 4413 | 17381 | 12968 |
| puVar4 | (unique, 0x10001051, 8) | ? | — | 4413 | 17334 | 12921 |
| puVar4 | (unique, 0x10001059, 8) | ? | — | 4413 | 17335 | 12922 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 11563 | 14268 | 2705 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 14268 | 14268 | 0 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 2895 | 14268 | 11373 |
| fVar38 | (register, 0x5040, 4) | ? | — | 3197 | 3230 | 33 |
| fVar38 | (register, 0x5040, 4) | ? | — | 1208 | 1218 | 10 |
| fVar38 | (register, 0x5040, 4) | ? | — | 1188 | 1208 | 20 |
| fVar38 | (register, 0x5040, 4) | ? | — | 1239 | 1261 | 22 |
| fVar38 | (register, 0x5060, 4) | ? | — | 1154 | 1171 | 17 |
| fVar38 | (register, 0x5120, 4) | ? | — | 1493 | 1612 | 119 |
| fVar38 | (register, 0x5180, 4) | ? | — | 2826 | 2883 | 57 |
| fVar38 | (register, 0x51c0, 4) | ? | — | 593 | 11316 | 10723 |
| fVar38 | (register, 0x51c0, 4) | ? | — | 520 | 11316 | 10796 |
| fVar38 | (register, 0x51c0, 4) | ? | — | 566 | 11316 | 10750 |
| CVar39 | (VARIABLE, 0x0, 12) | ? | — | 1860 | 3832 | 1972 |
| CVar39 | (VARIABLE, 0x0, 12) | ? | — | 2162 | 3836 | 1674 |
| fVar36 | (register, 0x5040, 4) | ? | — | 2439 | 2455 | 16 |
| fVar36 | (register, 0x5080, 4) | ? | — | 1233 | 1271 | 38 |
| fVar37 | (register, 0x5060, 4) | ? | — | 2427 | 2465 | 38 |
| fVar37 | (register, 0x50a0, 4) | ? | — | 1251 | 1271 | 20 |
| unaff_s9 | (unique, 0x1000047b, 4) | ? | — | 11838 | 14450 | 2612 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1454 | 11808 | 10354 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 11808 | 11831 | 23 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 765 | 17343 | 16578 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1317 | 11831 | 10514 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 11838 | 11846 | 8 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 2506 | 11846 | 9340 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 14258 | 14450 | 192 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 14258 | 14258 | 0 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 14257 | 14258 | 1 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 3098 | 14257 | 11159 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 2707 | 14257 | 11550 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 592 | 14450 | 13858 |
| unaff_s10 | (unique, 0x1000047f, 4) | ? | — | 11843 | 14451 | 2608 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1454 | 11810 | 10356 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 11810 | 11833 | 23 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 765 | 17345 | 16580 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1319 | 11833 | 10514 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 11843 | 11849 | 6 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 2512 | 11849 | 9337 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 14263 | 14451 | 188 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 14263 | 14263 | 0 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 14262 | 14263 | 1 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 3123 | 17347 | 14224 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 2770 | 14262 | 11492 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 598 | 14451 | 13853 |
| fVar32 | (unique, 0x10001081, 4) | ? | — | 11687 | 17340 | 5653 |
| fVar32 | (unique, 0x10001085, 4) | ? | — | 11687 | 17341 | 5654 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3109 | 3122 | 13 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3130 | 3140 | 10 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3202 | 3218 | 16 |
| fVar32 | (register, 0x5000, 4) | ? | — | 496 | 525 | 29 |
| fVar32 | (register, 0x5000, 4) | ? | — | 534 | 618 | 84 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1022 | 1028 | 6 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1149 | 1169 | 20 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1296 | 11610 | 10314 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1172 | 11610 | 10438 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1218 | 11610 | 10392 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2148 | 11472 | 9324 |
| fVar32 | (register, 0x5020, 4) | ? | — | 3239 | 11199 | 7960 |
| fVar32 | (register, 0x5020, 4) | ? | — | 1552 | 11687 | 10135 |
| fVar32 | (register, 0x5040, 4) | ? | — | 3231 | 3237 | 6 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1985 | 2010 | 25 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1454 | 11665 | 10211 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1414 | 11665 | 10251 |
| fVar32 | (register, 0x5100, 4) | ? | — | 11665 | 11770 | 105 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2326 | 11770 | 9444 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2391 | 11770 | 9379 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2326 | 11472 | 9146 |
| fVar32 | (register, 0x5100, 4) | ? | — | 9563 | 11472 | 1909 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2414 | 11472 | 9058 |
| fVar32 | (register, 0x5120, 4) | ? | — | 2650 | 2707 | 57 |
| fVar32 | (register, 0x5160, 4) | ? | — | 2763 | 2833 | 70 |
| fVar33 | (register, 0x5000, 4) | ? | — | 2812 | 2833 | 21 |
| fVar33 | (register, 0x5020, 4) | ? | — | 3219 | 3232 | 13 |
| fVar33 | (register, 0x5020, 4) | ? | — | 501 | 519 | 18 |
| fVar33 | (register, 0x5020, 4) | ? | — | 1286 | 11606 | 10320 |
| fVar33 | (register, 0x5020, 4) | ? | — | 1170 | 11606 | 10436 |
| fVar33 | (register, 0x5020, 4) | ? | — | 1213 | 11606 | 10393 |
| fVar33 | (register, 0x5060, 4) | ? | — | 1454 | 8332 | 6878 |
| fVar33 | (register, 0x5060, 4) | ? | — | 1424 | 8332 | 6908 |
| fVar33 | (register, 0x5060, 4) | ? | — | 8331 | 8332 | 1 |
| fVar33 | (register, 0x5100, 4) | ? | — | 965 | 1037 | 72 |
| fVar33 | (register, 0x5100, 4) | ? | — | 1491 | 1612 | 121 |
| fVar33 | (register, 0x5140, 4) | ? | — | 2700 | 2770 | 70 |
| fVar33 | (register, 0x51a0, 4) | ? | — | 591 | 11319 | 10728 |
| fVar33 | (register, 0x51a0, 4) | ? | — | 526 | 11319 | 10793 |
| fVar33 | (register, 0x51a0, 4) | ? | — | 561 | 11319 | 10758 |
| fVar34 | (register, 0x5020, 4) | ? | — | 2433 | 2455 | 22 |
| fVar34 | (register, 0x5060, 4) | ? | — | 1245 | 1261 | 16 |
| fVar35 | (register, 0x5080, 4) | ? | — | 2445 | 2465 | 20 |
| h | (unique, 0x3c500, 1) | ? | — | 14385 | 14445 | 60 |
| h | (register, 0x4040, 1) | ? | — | 14385 | 14446 | 61 |
| h | (register, 0x40a0, 1) | ? | — | 2071 | 14385 | 12314 |
| h | (register, 0x40a0, 1) | ? | — | 14383 | 14385 | 2 |
| puVar29 | (register, 0x40c8, 8) | ? | — | 700 | 17386 | 16686 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 6421 | 16093 | 9672 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 6421 | 6425 | 4 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 6420 | 6421 | 1 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 147 | 16067 | 15920 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 2535 | 6425 | 3890 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 2611 | 6425 | 3814 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 119 | 6426 | 6307 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 130 | 6426 | 6296 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 3438 | 6426 | 2988 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 3446 | 6426 | 2980 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 3469 | 6426 | 2957 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 6424 | 6426 | 2 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 6424 | 16033 | 9609 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 3527 | 6424 | 2897 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 3576 | 17373 | 13797 |
| puVar30 | (register, 0x40d8, 8) | ? | — | 3593 | 6424 | 2831 |
| psVar31 | (register, 0x40e0, 8) | ? | — | 6428 | 16084 | 9656 |
| psVar31 | (register, 0x40e0, 8) | ? | — | 136 | 17309 | 17173 |
| psVar31 | (register, 0x40e0, 8) | ? | — | 6427 | 6428 | 1 |
| psVar31 | (register, 0x40e0, 8) | ? | — | 118 | 6429 | 6311 |
| psVar31 | (register, 0x40e0, 8) | ? | — | 129 | 6429 | 6300 |
| psVar31 | (register, 0x40e0, 8) | ? | — | 3437 | 6429 | 2992 |
| psVar31 | (register, 0x40e0, 8) | ? | — | 3445 | 6429 | 2984 |
| psVar31 | (register, 0x40e0, 8) | ? | — | 6429 | 15863 | 9434 |
| psVar31 | (register, 0x40e0, 8) | ? | — | 3525 | 6429 | 2904 |
| pauVar25 | (register, 0x4050, 8) | ? | — | 3572 | 16029 | 12457 |
| uVar26 | (register, 0x4054, 4) | ? | — | 17304 | 17366 | 62 |
| uVar27 | (register, 0x4054, 4) | ? | — | 17326 | 17394 | 68 |
| lVar28 | (unique, 0x23700, 8) | ? | — | 1633 | 6208 | 4575 |
| lVar28 | (register, 0x4040, 8) | ? | — | 2127 | 2136 | 9 |
| lVar28 | (register, 0x4048, 8) | ? | — | 3521 | 6072 | 2551 |
| lVar28 | (register, 0x4048, 8) | ? | — | 3520 | 6072 | 2552 |
| lVar28 | (register, 0x4048, 8) | ? | — | 3640 | 6072 | 2432 |
| lVar28 | (register, 0x4058, 8) | ? | — | 1627 | 6208 | 4581 |
| lVar28 | (register, 0x4058, 8) | ? | — | 1621 | 6208 | 4587 |
| uVar21 | (register, 0x4044, 4) | ? | — | 17314 | 17377 | 63 |
| uVar22 | (register, 0x4048, 8) | ? | — | 3046 | 15989 | 12943 |
| uVar22 | (register, 0x4050, 8) | ? | — | 3521 | 6150 | 2629 |
| uVar22 | (register, 0x4050, 8) | ? | — | 3492 | 6150 | 2658 |
| uVar22 | (register, 0x4050, 8) | ? | — | 3612 | 6150 | 2538 |
| uVar23 | (register, 0x4050, 4) | ? | — | 17303 | 17368 | 65 |
| uVar24 | (register, 0x4050, 4) | ? | — | 17325 | 17393 | 68 |
| uVar17 | (register, 0x4040, 4) | ? | — | 17313 | 17376 | 63 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 143 | 16075 | 15932 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 79 | 5962 | 5883 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 5962 | 15865 | 9903 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3444 | 5962 | 2518 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3468 | 5962 | 2494 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3524 | 5962 | 2438 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 5959 | 16032 | 10073 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 5959 | 17371 | 11412 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 3639 | 5959 | 2320 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 2658 | 15871 | 13213 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 2715 | 15878 | 13163 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 2778 | 15885 | 13107 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 2841 | 15893 | 13052 |
| local_e8 | (unique, 0x10001089, 4) | ? | — | 12653 | 17342 | 4689 |
| local_e8 | (unique, 0x1000108d, 4) | ? | — | 12655 | 17343 | 4688 |
| local_e8 | (register, 0x5060, 4) | ? | — | 1995 | 12643 | 10648 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12619 | 12678 | 59 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12630 | 12678 | 48 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12629 | 12678 | 49 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12677 | 12678 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12619 | 12620 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12620 | 12621 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12621 | 12622 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12622 | 12669 | 47 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12623 | 12669 | 46 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12624 | 12669 | 45 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12625 | 12669 | 44 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12625 | 12667 | 42 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12626 | 12667 | 41 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12627 | 12667 | 40 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12627 | 12628 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12628 | 12668 | 40 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12631 | 12678 | 47 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12631 | 12672 | 41 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12672 | 12673 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12670 | 12673 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12668 | 12670 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12632 | 12676 | 44 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12632 | 12676 | 44 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12634 | 12676 | 42 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12634 | 12674 | 40 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12635 | 12674 | 39 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12635 | 12671 | 36 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12642 | 12671 | 29 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12653 | 12654 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12654 | 12654 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12655 | 12656 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12656 | 12656 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12642 | 12664 | 22 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12643 | 12644 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12644 | 12664 | 20 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12645 | 12664 | 19 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12645 | 12663 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12650 | 12663 | 13 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12650 | 12650 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12646 | 12647 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12647 | 12662 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12648 | 12662 | 14 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12648 | 12649 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 12649 | 12663 | 14 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 1126 | 13021 | 11895 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 182 | 13042 | 12860 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 3083 | 12997 | 9914 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 2533 | 13043 | 10510 |
| local_b0 | (register, 0x5040, 4) | ? | — | 2624 | 13043 | 10419 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12989 | 12989 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12989 | 12990 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12990 | 12991 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12991 | 12992 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12992 | 13039 | 47 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12997 | 12998 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12998 | 13039 | 41 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13001 | 13042 | 41 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13042 | 13043 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13040 | 13043 | 3 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13039 | 13040 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13002 | 13046 | 44 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13002 | 13046 | 44 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13004 | 13046 | 42 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13004 | 13044 | 40 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13005 | 13044 | 39 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13005 | 13041 | 36 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13012 | 17328 | 4316 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13027 | 13036 | 9 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13028 | 13036 | 8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13028 | 13028 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13023 | 13024 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13024 | 13025 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13025 | 13026 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13026 | 13026 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13006 | 13035 | 29 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13012 | 13034 | 22 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13013 | 13014 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13014 | 13034 | 20 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13015 | 13034 | 19 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13015 | 13033 | 18 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13020 | 13033 | 13 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13020 | 13020 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13016 | 13017 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13017 | 13017 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13021 | 13031 | 10 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13018 | 13019 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13019 | 13033 | 14 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13007 | 17329 | 4322 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13007 | 13011 | 4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13011 | 13011 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13010 | 13010 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13009 | 13030 | 21 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13008 | 13030 | 22 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13030 | 13031 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13022 | 13031 | 9 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 13022 | 13022 | 0 |
| local_94 | (register, 0x4008, 4) | ? | — | 5453 | 13168 | 7715 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13120 | 13168 | 48 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13119 | 13168 | 49 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13167 | 13168 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13109 | 13110 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13110 | 13111 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13111 | 13112 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13112 | 13159 | 47 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13113 | 13159 | 46 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13114 | 13159 | 45 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13115 | 13159 | 44 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13115 | 13157 | 42 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13116 | 13157 | 41 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13117 | 13157 | 40 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13117 | 13118 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13118 | 13158 | 40 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13121 | 13168 | 47 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13121 | 13162 | 41 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13162 | 13163 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13160 | 13163 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13158 | 13160 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13122 | 13166 | 44 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13122 | 13166 | 44 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13124 | 13166 | 42 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13124 | 13164 | 40 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13125 | 13164 | 39 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2078 | 13161 | 11083 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 688 | 13161 | 12473 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13147 | 13156 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13148 | 13156 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13148 | 13148 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13143 | 13144 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13144 | 13145 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13145 | 13146 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13146 | 13146 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13126 | 13155 | 29 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13132 | 13154 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13133 | 13134 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13134 | 13154 | 20 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13135 | 13154 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13135 | 13153 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13140 | 13153 | 13 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13140 | 13140 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13136 | 13137 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13137 | 13152 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13138 | 13152 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13141 | 13151 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13138 | 13139 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13139 | 13153 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13127 | 13155 | 28 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13127 | 13131 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13131 | 13131 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13130 | 13130 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13129 | 13150 | 21 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13128 | 13150 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13150 | 13151 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13142 | 13151 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13142 | 13142 | 0 |
| bDrawSpriteBlip | (register, 0x4008, 1) | ? | — | 5453 | 5453 | 0 |
| BlipIndex | (register, 0x4000, 4) | ? | — | 72 | 17291 | 17219 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| circleSize | float | 1 |
| nWidgetAlpha | int | 1 |
| bDrawSpriteBlip | typedef bool8 uchar | 1 |
| BlipIndex | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar15 | (register, 0x4040, 1) | 0x625bcc | INT_SEXT@0x625bdc |
| cVar15 | (register, 0x4040, 1) | 0x625e48 | INT_NOTEQUAL@0x625e48 |
| uVar16 | (register, 0x4040, 4) | 0x62575c | INT_AND@0x625764, SUBPIECE@0x62577c |
| uVar16 | (register, 0x40b0, 4) | 0x625970 | SUBPIECE@0x625b14, INT_RIGHT@0x625b14, INT_RIGHT@0x625b14, INT_RIGHT@0x625b14 |
| pSprite | (register, 0x4000, 8) | 0x62628c | CALL@0x626298 |
| colour_id | (register, 0x4008, 1) | 0x62595c | CALL@0x625964 |
| colour | (register, 0x4008, 4) | 0x62628c | CAST@0x626298 |
| colour | (register, 0x4008, 4) | 0x626288 | MULTIEQUAL@0x62628c |
| bVar10 | (unique, 0x10000427, 1) | 0x6258c8 | CBRANCH@0x625c18 |
| bVar10 | (unique, 0x1000042a, 1) | 0x6258ac | MULTIEQUAL@0x6258c8 |
| bVar10 | (unique, 0x1000044d, 1) | 0x625ef8 | CBRANCH@0x625f48, CBRANCH@0x625f6c |
| bVar10 | (unique, 0x1000045a, 1) | 0x626104 | MULTIEQUAL@0x6260f8, BOOL_NEGATE@0x626118 |
| bVar10 | (unique, 0x1000045c, 1) | 0x6260f8 | MULTIEQUAL@0x626104 |
| bVar7 | (unique, 0x1000046d, 1) | 0x6258c8 | CBRANCH@0x625d30 |
| bVar7 | (unique, 0x10000470, 1) | 0x6258ac | MULTIEQUAL@0x6258c8 |
| bVar8 | (unique, 0x10000483, 1) | 0x6258c8 | CBRANCH@0x625d54, BOOL_NEGATE@0x625e54 |
| bVar2 | (unique, 0x1000047a, 1) | 0x625b04 | CBRANCH@0x625b04 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6254e8 | PTRSUB@0x6254ec |
| pCVar3 | (unique, 0x3b500, 8) | 0x62551c | PTRSUB@0x625520 |
| pCVar3 | (unique, 0x3b500, 8) | 0x625550 | PTRSUB@0x625554 |
| pCVar3 | (unique, 0x3b500, 8) | 0x62557c | PTRSUB@0x625580 |
| puVar4 | (unique, 0x3b500, 8) | 0x6257e4 | PTRADD@0x6257e8, CAST@0x6257f0 |
| unaff_s11 | (register, 0x5160, 4) | 0x6258c8 | FLOAT_LESS@0x625e74 |
| fVar38 | (register, 0x51c0, 4) | 0x625a7c | FLOAT_MULT@0x625ae8, FLOAT_MULT@0x625a8c, FLOAT_MULT@0x625c24, FLOAT_MULT@0x625c24, FLO... |
| unaff_s9 | (unique, 0x1000047b, 4) | 0x625b04 | MULTIEQUAL@0x625a98, MULTIEQUAL@0x625b08 |
| unaff_s9 | (register, 0x5120, 4) | 0x62628c | CALL@0x626298 |
| unaff_s9 | (register, 0x5120, 4) | 0x625fc4 | MULTIEQUAL@0x62628c |
| unaff_s9 | (register, 0x5120, 4) | 0x625b08 | CALL@0x625bdc, COPY@0x625c98, COPY@0x625ce8, FLOAT_MULT@0x625dd4, CALL@0x625e40, CALL@0... |
| unaff_s9 | (register, 0x5120, 4) | 0x625a98 | MULTIEQUAL@0x625b08, MULTIEQUAL@0x625b08 |
| unaff_s9 | (register, 0x5120, 4) | 0x6258c8 | MULTIEQUAL@0x625b04 |
| unaff_s9 | (register, 0x5120, 4) | 0x6258c0 | MULTIEQUAL@0x6258c8 |
| unaff_s10 | (unique, 0x1000047f, 4) | 0x625b04 | MULTIEQUAL@0x625a98, MULTIEQUAL@0x625b08 |
| unaff_s10 | (register, 0x5140, 4) | 0x62628c | CALL@0x626298 |
| unaff_s10 | (register, 0x5140, 4) | 0x625fc4 | MULTIEQUAL@0x62628c |
| unaff_s10 | (register, 0x5140, 4) | 0x625b08 | CALL@0x625bdc, COPY@0x625c98, COPY@0x625ce8, FLOAT_MULT@0x625ddc, CALL@0x625e40, CALL@0... |
| unaff_s10 | (register, 0x5140, 4) | 0x625a98 | MULTIEQUAL@0x625b08, MULTIEQUAL@0x625b08 |
| unaff_s10 | (register, 0x5140, 4) | 0x6258c8 | MULTIEQUAL@0x625b04 |
| unaff_s10 | (register, 0x5140, 4) | 0x6258c0 | MULTIEQUAL@0x6258c8 |
| fVar32 | (register, 0x5000, 4) | 0x625f6c | FLOAT_MULT@0x625fac, FLOAT_MULT@0x626074 |
| fVar32 | (register, 0x5020, 4) | 0x6260a0 | FLOAT_MULT@0x6260a0 |
| fVar32 | (register, 0x5100, 4) | 0x62628c | CALL@0x626298 |
| fVar32 | (register, 0x5100, 4) | 0x626288 | MULTIEQUAL@0x62628c |
| fVar32 | (register, 0x5100, 4) | 0x626140 | FLOAT_SUB@0x626270, FLOAT_ADD@0x62622c |
| fVar33 | (register, 0x5020, 4) | 0x625f6c | FLOAT_MULT@0x625fa4, FLOAT_MULT@0x626070 |
| fVar33 | (register, 0x5060, 4) | 0x62628c | CALL@0x626298 |
| fVar33 | (register, 0x51a0, 4) | 0x625a7c | FLOAT_MULT@0x625ae4, FLOAT_MULT@0x625a88, FLOAT_MULT@0x625c28, FLOAT_MULT@0x625c28, FLO... |
| h | (register, 0x40a0, 1) | 0x625d9c | CALL@0x625e40 |
| puVar30 | (register, 0x40d8, 8) | 0x6258c8 | PTRADD@0x625d34, PTRADD@0x62613c |
| puVar30 | (register, 0x40d8, 8) | 0x6258ac | MULTIEQUAL@0x6258c8 |
| puVar30 | (register, 0x40d8, 8) | 0x6257bc | INT_EQUAL@0x6257cc, INT_EQUAL@0x6257d0, PTRADD@0x6257d4, PTRADD@0x6257d8, PTRADD@0x6257... |
| puVar30 | (register, 0x40d8, 8) | 0x625428 | MULTIEQUAL@0x6257bc |
| psVar31 | (register, 0x40e0, 8) | 0x6258c8 | PTRSUB@0x625c5c |
| psVar31 | (register, 0x40e0, 8) | 0x6257bc | INT_NOTEQUAL@0x6257bc, INT_EQUAL@0x6257c8, INT_EQUAL@0x625824, PTRSUB@0x62582c, PTRSUB@... |
| lVar28 | (register, 0x4048, 8) | 0x62541c | INT_MULT@0x62541c |
| lVar28 | (register, 0x4058, 8) | 0x6260f8 | INT_ADD@0x6260f8, INT_ADD@0x6260fc |
| uVar22 | (register, 0x4050, 8) | 0x62541c | INT_MULT@0x62541c |
| pCVar18 | (register, 0x4040, 8) | 0x6257bc | INT_EQUAL@0x6257c4, PTRSUB@0x625868, PTRSUB@0x62586c, PTRSUB@0x625870 |
| pauVar19 | (register, 0x4040, 8) | 0x62541c | PTRSUB@0x62541c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x625498 | MULTIEQUAL@0x6257bc |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6255ec | INDIRECT@0x625604, MULTIEQUAL@0x625634 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x625634 | INDIRECT@0x625678 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6257bc | INDIRECT@0x625814, MULTIEQUAL@0x625818, MULTIEQUAL@0x625818, MULTIEQUAL@0x6258ac, MULTI... |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x625818 | MULTIEQUAL@0x6258ac |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6258ac | MULTIEQUAL@0x6258c8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6258c0 | MULTIEQUAL@0x6258c8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6258c8 | INDIRECT@0x625964, MULTIEQUAL@0x625970 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x625970 | INDIRECT@0x6259ec, MULTIEQUAL@0x6259f0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6259f0 | INDIRECT@0x625b2c, MULTIEQUAL@0x625b70 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x625b70 | INDIRECT@0x625d70, INDIRECT@0x625eb8, MULTIEQUAL@0x625ef8, MULTIEQUAL@0x625ef8, MULTIEQ... |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x625e18 | INDIRECT@0x625e40 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x625e48 | INDIRECT@0x625e60 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x625ef8 | INDIRECT@0x6260b8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x625818 | MULTIEQUAL@0x6258ac |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6258ac | MULTIEQUAL@0x6258c8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6258c0 | MULTIEQUAL@0x6258c8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6258c8 | INDIRECT@0x625964, MULTIEQUAL@0x625970 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x625970 | INDIRECT@0x6259ec, MULTIEQUAL@0x6259f0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6259f0 | INDIRECT@0x625b2c, MULTIEQUAL@0x625b70 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x625b70 | COPY@0x625b70, INDIRECT@0x625bbc, MULTIEQUAL@0x625bcc, MULTIEQUAL@0x625bcc, MULTIEQUAL@... |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x625bcc | INDIRECT@0x625bdc |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x625e18 | INDIRECT@0x625e40 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x625e48 | INDIRECT@0x625e60 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x626140 | COPY@0x626140, INDIRECT@0x626148 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x626288 | MULTIEQUAL@0x62628c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x62628c | INDIRECT@0x626298 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x625498 | MULTIEQUAL@0x6257bc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6255ec | INDIRECT@0x625604, MULTIEQUAL@0x625634 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x625634 | INDIRECT@0x625678 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6257bc | INDIRECT@0x625814, MULTIEQUAL@0x625818, MULTIEQUAL@0x625818, MULTIEQUAL@0x6258ac, MULTI... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x625818 | MULTIEQUAL@0x6258ac |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6258ac | MULTIEQUAL@0x6258c8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6258c0 | MULTIEQUAL@0x6258c8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6258c8 | INDIRECT@0x625964, MULTIEQUAL@0x625970 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x625970 | INDIRECT@0x6259ec, MULTIEQUAL@0x6259f0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6259f0 | INDIRECT@0x625b2c, MULTIEQUAL@0x625b70 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x625b70 | INT_AND@0x625b80, INDIRECT@0x625bbc, MULTIEQUAL@0x625bcc, MULTIEQUAL@0x625bcc, MULTIEQU... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x625bcc | INDIRECT@0x625bdc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x625e18 | INDIRECT@0x625e40 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x625e48 | INDIRECT@0x625e60 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x625ef8 | INDIRECT@0x626030, INDIRECT@0x6260b8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x626140 | INDIRECT@0x626148 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x626288 | MULTIEQUAL@0x62628c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x62628c | INDIRECT@0x626298 |

### SSA Def-Use Graph

Nodes: 412 | Edges: 1098

## Decompiler AST

Nodes: 7603 | Edges: 7602

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6252c0 | — |
| block_1 | BlockNode | B1 | 0x6257b4 | — |
| block_2 | BlockNode | B2 | 0x6254a8 | — |
| block_3 | BlockNode | B3 | 0x6254e8 | — |
| block_4 | BlockNode | B4 | 0x6254e8 | — |
| block_5 | BlockNode | B5 | 0x62551c | — |
| block_6 | BlockNode | B6 | 0x62551c | — |
| block_7 | BlockNode | B7 | 0x625550 | — |
| block_8 | BlockNode | B8 | 0x625550 | — |
| block_9 | BlockNode | B9 | 0x62557c | — |
| block_10 | BlockNode | B10 | 0x62557c | — |
| block_11 | BlockNode | B11 | 0x625848 | — |
| block_12 | BlockNode | B12 | 0x6255a4 | — |
| block_13 | BlockNode | B13 | 0x6255b4 | — |
| block_14 | BlockNode | B14 | 0x6255c4 | — |
| block_15 | BlockNode | B15 | 0x6255ec | — |
| block_16 | BlockNode | B16 | 0x6255fc | — |
| block_17 | BlockNode | B17 | 0x62560c | — |
| block_18 | BlockNode | B18 | 0x625634 | — |
| block_19 | BlockNode | B19 | 0x625714 | — |
| block_20 | BlockNode | B20 | 0x625734 | — |
| block_21 | BlockNode | B21 | 0x625750 | — |
| block_22 | BlockNode | B22 | 0x62575c | — |
| block_23 | BlockNode | B23 | 0x62576c | — |
| block_24 | BlockNode | B24 | 0x625774 | — |
| block_25 | BlockNode | B25 | 0x62577c | — |
| block_26 | BlockNode | B26 | 0x62578c | — |
| block_27 | BlockNode | B27 | 0x6258c0 | — |
| block_28 | BlockNode | B28 | 0x625468 | — |
| block_29 | BlockNode | B29 | 0x62547c | — |
| block_30 | BlockNode | B30 | 0x625434 | — |
| block_31 | BlockNode | B31 | 0x62544c | — |
| block_32 | BlockNode | B32 | 0x6253e4 | — |
| block_33 | BlockNode | B33 | 0x6253f4 | — |
| block_34 | BlockNode | B34 | 0x625414 | — |
| block_35 | BlockNode | B35 | 0x625384 | — |
| block_36 | BlockNode | B36 | 0x625394 | — |
| block_37 | BlockNode | B37 | 0x6253b4 | — |
| block_38 | BlockNode | B38 | 0x6253c4 | — |
| block_39 | BlockNode | B39 | 0x6253d4 | — |
| block_40 | BlockNode | B40 | 0x625498 | — |
| block_41 | BlockNode | B41 | 0x625348 | — |
| block_42 | BlockNode | B42 | 0x625358 | — |
| block_43 | BlockNode | B43 | 0x625424 | — |
| block_44 | BlockNode | B44 | 0x625378 | — |
| block_45 | BlockNode | B45 | 0x62541c | — |
| block_46 | BlockNode | B46 | 0x625428 | — |
| block_47 | BlockNode | B47 | 0x6257bc | — |
| block_48 | BlockNode | B48 | 0x6257c8 | — |
| block_49 | BlockNode | B49 | 0x6257cc | — |
| block_50 | BlockNode | B50 | 0x625be8 | — |
| block_51 | BlockNode | B51 | 0x6257d0 | — |
| block_52 | BlockNode | B52 | 0x625824 | — |
| block_53 | BlockNode | B53 | 0x625864 | — |
| block_54 | BlockNode | B54 | 0x625828 | — |
| block_55 | BlockNode | B55 | 0x6257d4 | — |
| block_56 | BlockNode | B56 | 0x6257e4 | — |
| block_57 | BlockNode | B57 | 0x6257e4 | — |
| block_58 | BlockNode | B58 | 0x625808 | — |
| block_59 | BlockNode | B59 | 0x625810 | — |
| block_60 | BlockNode | B60 | 0x625818 | — |
| block_61 | BlockNode | B61 | 0x6258ac | — |
| block_62 | BlockNode | B62 | 0x6258c8 | — |
| block_63 | BlockNode | B63 | 0x6258e0 | — |
| block_64 | BlockNode | B64 | 0x625954 | — |
| block_65 | BlockNode | B65 | 0x625940 | — |
| block_66 | BlockNode | B66 | 0x62594c | — |
| block_67 | BlockNode | B67 | 0x625930 | — |
| block_68 | BlockNode | B68 | 0x62590c | — |
| block_69 | BlockNode | B69 | 0x625918 | — |
| block_70 | BlockNode | B70 | 0x625920 | — |
| block_71 | BlockNode | B71 | 0x625928 | — |
| block_72 | BlockNode | B72 | 0x6258fc | — |
| block_73 | BlockNode | B73 | 0x625904 | — |
| block_74 | BlockNode | B74 | 0x62595c | — |
| block_75 | BlockNode | B75 | 0x625970 | — |
| block_76 | BlockNode | B76 | 0x6259e8 | — |
| block_77 | BlockNode | B77 | 0x6259f0 | — |
| block_78 | BlockNode | B78 | 0x625be8 | — |
| block_79 | BlockNode | B79 | 0x6259f8 | — |
| block_80 | BlockNode | B80 | 0x625a68 | — |
| block_81 | BlockNode | B81 | 0x625a70 | — |
| block_82 | BlockNode | B82 | 0x625a7c | — |
| block_83 | BlockNode | B83 | 0x625aa8 | — |
| block_84 | BlockNode | B84 | 0x625b04 | — |
| block_85 | BlockNode | B85 | 0x625ab8 | — |
| block_86 | BlockNode | B86 | 0x625a80 | — |
| block_87 | BlockNode | B87 | 0x625b04 | — |
| block_88 | BlockNode | B88 | 0x625a98 | — |
| block_89 | BlockNode | B89 | 0x625aa0 | — |
| block_90 | BlockNode | B90 | 0x625be8 | — |
| block_91 | BlockNode | B91 | 0x625b08 | — |
| block_92 | BlockNode | B92 | 0x625b18 | — |
| block_93 | BlockNode | B93 | 0x625b58 | — |
| block_94 | BlockNode | B94 | 0x625b70 | — |
| block_95 | BlockNode | B95 | 0x625b88 | — |
| block_96 | BlockNode | B96 | 0x625b8c | — |
| block_97 | BlockNode | B97 | 0x625b94 | — |
| block_98 | BlockNode | B98 | 0x625b9c | — |
| block_99 | BlockNode | B99 | 0x625bb0 | — |
| block_100 | BlockNode | B100 | 0x625be8 | — |
| block_101 | BlockNode | B101 | 0x625bc8 | — |
| block_102 | BlockNode | B102 | 0x625bcc | — |
| block_103 | BlockNode | B103 | 0x625be8 | — |
| block_104 | BlockNode | B104 | 0x625be4 | — |
| block_105 | BlockNode | B105 | 0x625be8 | — |
| block_106 | BlockNode | B106 | 0x625c18 | — |
| block_107 | BlockNode | B107 | 0x625c1c | — |
| block_108 | BlockNode | B108 | 0x625c38 | — |
| block_109 | BlockNode | B109 | 0x625c40 | — |
| block_110 | BlockNode | B110 | 0x625be8 | — |
| block_111 | BlockNode | B111 | 0x625be8 | — |
| block_112 | BlockNode | B112 | 0x625be8 | — |
| block_113 | BlockNode | B113 | 0x625be8 | — |
| block_114 | BlockNode | B114 | 0x625d50 | — |
| block_115 | BlockNode | B115 | 0x625d68 | — |
| block_116 | BlockNode | B116 | 0x625d88 | — |
| block_117 | BlockNode | B117 | 0x625d98 | — |
| block_118 | BlockNode | B118 | 0x625d9c | — |
| block_119 | BlockNode | B119 | 0x625da4 | — |
| block_120 | BlockNode | B120 | 0x625e18 | — |
| block_121 | BlockNode | B121 | 0x625d58 | — |
| block_122 | BlockNode | B122 | 0x625e68 | — |
| block_123 | BlockNode | B123 | 0x625e7c | — |
| block_124 | BlockNode | B124 | 0x625e98 | — |
| block_125 | BlockNode | B125 | 0x625d60 | — |
| block_126 | BlockNode | B126 | 0x625ef8 | — |
| block_127 | BlockNode | B127 | 0x625f4c | — |
| block_128 | BlockNode | B128 | 0x625f60 | — |
| block_129 | BlockNode | B129 | 0x625f6c | — |
| block_130 | BlockNode | B130 | 0x625f70 | — |
| block_131 | BlockNode | B131 | 0x625f80 | — |
| block_132 | BlockNode | B132 | 0x625fc4 | — |
| block_133 | BlockNode | B133 | 0x625be8 | — |
| block_134 | BlockNode | B134 | 0x625fd0 | — |
| block_135 | BlockNode | B135 | 0x62604c | — |
| block_136 | BlockNode | B136 | 0x62609c | — |
| block_137 | BlockNode | B137 | 0x6260a0 | — |
| block_138 | BlockNode | B138 | 0x625be8 | — |
| block_139 | BlockNode | B139 | 0x6260e8 | — |
| block_140 | BlockNode | B140 | 0x6260f8 | — |
| block_141 | BlockNode | B141 | 0x626104 | — |
| block_142 | BlockNode | B142 | 0x626104 | — |
| block_143 | BlockNode | B143 | 0x626110 | — |
| block_144 | BlockNode | B144 | 0x62611c | — |
| block_145 | BlockNode | B145 | 0x625e48 | — |
| block_146 | BlockNode | B146 | 0x625e58 | — |
| block_147 | BlockNode | B147 | 0x625d04 | — |
| block_148 | BlockNode | B148 | 0x625be8 | — |
| block_149 | BlockNode | B149 | 0x625d10 | — |
| block_150 | BlockNode | B150 | 0x625d14 | — |
| block_151 | BlockNode | B151 | 0x625be8 | — |
| block_152 | BlockNode | B152 | 0x625d28 | — |
| block_153 | BlockNode | B153 | 0x625d34 | — |
| block_154 | BlockNode | B154 | 0x62613c | — |
| block_155 | BlockNode | B155 | 0x625d3c | — |
| block_156 | BlockNode | B156 | 0x626140 | — |
| block_157 | BlockNode | B157 | 0x62615c | — |
| block_158 | BlockNode | B158 | 0x625be8 | — |
| block_159 | BlockNode | B159 | 0x625be8 | — |
| block_160 | BlockNode | B160 | 0x62619c | — |
| block_161 | BlockNode | B161 | 0x6261ac | — |
| block_162 | BlockNode | B162 | 0x625be8 | — |
| block_163 | BlockNode | B163 | 0x625be8 | — |
| block_164 | BlockNode | B164 | 0x6261ec | — |
| block_165 | BlockNode | B165 | 0x626248 | — |
| block_166 | BlockNode | B166 | 0x626210 | — |
| block_167 | BlockNode | B167 | 0x626288 | — |
| block_168 | BlockNode | B168 | 0x62628c | — |
| block_169 | BlockNode | B169 | 0x625be8 | — |
| stmt_0 | StmtNode | assignment | 0x6252f4 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x62530c | 1 |
| expr_3 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x625310 | 2 |
| expr_5 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100010c8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x625310 | 3 |
| expr_7 | ExprNode | (unique, 0x10000671, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x625310 | 4 |
| expr_9 | ExprNode | (unique, 0x10000a41, 8) (unique, 0x10000671, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_10 | StmtNode | assignment | 0x625310 | 5 |
| expr_11 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000a41, 8), (const, 0x29, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x625310 | 6 |
| expr_13 | ExprNode | (unique, 0x100010c8, 8) (register, 0x40c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x625314 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x625318 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x625318 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x625318 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x625318 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x625318 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x625318 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x625318 | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x625318 | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x625318 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x625318 | 17 |
| expr_35 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x625318 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x625318 | 19 |
| expr_39 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x625318 | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x625318 | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x625318 | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x625318 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x625318 | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62531c | 25 |
| expr_51 | ExprNode | (unique, 0x1000034b, 2) (unique, 0x4a700, 2), (const, 0xa, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62531c | 26 |
| expr_53 | ExprNode | (unique, 0x81f00, 2) (unique, 0x1000034b, 2), (const, 0xf, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x625338 | 27 |
| expr_55 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62533c | 28 |
| expr_57 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x625344 | 29 |
| expr_59 | ExprNode | None (unique, 0x81f00, 2) | — | — |
| stmt_60 | StmtNode | load | 0x625350 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x625350 | 31 |
| expr_63 | ExprNode | (unique, 0x10000571, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x625350 | 32 |
| expr_65 | ExprNode | (unique, 0x10000a51, 8) (unique, 0x10000571, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x625350 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a51, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x625354 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10001120, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x625354 | 35 |
| expr_71 | ExprNode | None (ram, 0x625424, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x625354 | 36 |
| expr_73 | ExprNode | (unique, 0x10001120, 4) (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x625360 | 37 |
| expr_75 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x625360 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x625368 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x625368 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62536c | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | load | 0x62536c | 42 |
| expr_85 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x625370 | 43 |
| expr_87 | ExprNode | (unique, 0x9400, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x625370 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x625370 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x625374 | 46 |
| expr_93 | ExprNode | None (ram, 0x625424, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x625378 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006e9, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x625378 | 48 |
| expr_97 | ExprNode | (unique, 0x100006e9, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62537c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0xc68, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x625380 | 50 |
| expr_101 | ExprNode | None (ram, 0x62541c, 1) | — | — |
| stmt_102 | StmtNode | load | 0x62538c | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x62538c | 52 |
| expr_105 | ExprNode | (unique, 0x10000581, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x62538c | 53 |
| expr_107 | ExprNode | (unique, 0x10000a61, 8) (unique, 0x10000581, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x62538c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a61, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x625390 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x1000110c, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x625390 | 56 |
| expr_113 | ExprNode | None (ram, 0x625498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x625390 | 57 |
| expr_115 | ExprNode | (unique, 0x1000110c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6253a0 | 58 |
| expr_117 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6253a0 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6253a0 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6253a0 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6253a0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_126 | StmtNode | load | 0x6253a4 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6253a4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6253a8 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | load | 0x6253a8 | 66 |
| expr_133 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6253ac | 67 |
| expr_135 | ExprNode | (unique, 0x9400, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6253ac | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6253ac | 69 |
| expr_139 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x6253b0 | 70 |
| expr_141 | ExprNode | None (ram, 0x625498, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6253b4 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000701, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6253b4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000701, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6253bc | 73 |
| expr_147 | ExprNode | (unique, 0x10001110, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x6253bc | 74 |
| expr_149 | ExprNode | (register, 0x40d8, 8) (unique, 0x10001110, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6253c0 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6253c0 | 76 |
| expr_153 | ExprNode | None (ram, 0x625428, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6253cc | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6253cc | 78 |
| expr_157 | ExprNode | (unique, 0x10000c16, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_158 | StmtNode | assignment | 0x6253cc | 79 |
| expr_159 | ExprNode | (unique, 0x10000c1e, 8) (unique, 0x10000c16, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6253cc | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c1e, 8), (const, 0x585, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6253d0 | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000355, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6253d0 | 82 |
| expr_165 | ExprNode | None (ram, 0x625428, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6253d0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000355, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | load | 0x6253dc | 84 |
| expr_169 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x10001118, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6253dc | 85 |
| expr_171 | ExprNode | (unique, 0x10000c36, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_172 | StmtNode | assignment | 0x6253dc | 86 |
| expr_173 | ExprNode | (unique, 0x10000c3e, 8) (unique, 0x10000c36, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6253dc | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c3e, 8), (const, 0x708, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6253dc | 88 |
| expr_177 | ExprNode | (unique, 0x10001118, 8) (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6253e0 | 89 |
| expr_179 | ExprNode | None (ram, 0x625428, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6253ec | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6253ec | 91 |
| expr_183 | ExprNode | (unique, 0x10000591, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6253ec | 92 |
| expr_185 | ExprNode | (unique, 0x10000a71, 8) (unique, 0x10000591, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x6253ec | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a71, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6253f0 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10001100, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6253f0 | 95 |
| expr_191 | ExprNode | None (ram, 0x625424, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6253f0 | 96 |
| expr_193 | ExprNode | (unique, 0x10001100, 4) (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6253fc | 97 |
| expr_195 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6253fc | 98 |
| expr_197 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_198 | StmtNode | load | 0x625404 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x625404 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x625408 | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_204 | StmtNode | load | 0x625408 | 102 |
| expr_205 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62540c | 103 |
| expr_207 | ExprNode | (unique, 0x9400, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x62540c | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x62540c | 105 |
| expr_211 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x625410 | 106 |
| expr_213 | ExprNode | None (ram, 0x625424, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x625414 | 107 |
| expr_215 | ExprNode | (unique, 0x10001104, 8) (const, 0x1b1, 4), (unique, 0x10000719, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x625414 | 108 |
| expr_217 | ExprNode | (unique, 0x10000719, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x625414 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (unique, 0x10001104, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x625418 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x220, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x62541c | 111 |
| expr_223 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x62541c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x62541c | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x62541c | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x62541c | 115 |
| expr_231 | ExprNode | (unique, 0x10000c4e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x62541c | 116 |
| expr_233 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000c4e, 8), (unique, 0x51700, 8), (const, ... | — | — |
| stmt_234 | StmtNode | branch | 0x625420 | 117 |
| expr_235 | ExprNode | None (ram, 0x625428, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x625424 | 118 |
| expr_237 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x625428 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x625428 | 120 |
| expr_241 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x62542c | 121 |
| expr_243 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x625430 | 122 |
| expr_245 | ExprNode | None (ram, 0x6257bc, 1) | — | — |
| stmt_246 | StmtNode | load | 0x62543c | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x62543c | 124 |
| expr_249 | ExprNode | (unique, 0x100005a1, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x62543c | 125 |
| expr_251 | ExprNode | (unique, 0x10000a81, 8) (unique, 0x100005a1, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x62543c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a81, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | call | 0x625444 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (ram, 0x3238f0, 8), (unique, 0x48f00, 4), (const, 0x2, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x625444 | 128 |
| expr_257 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0xd82, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x625444 | 129 |
| expr_259 | ExprNode | (ram, 0xd24834, 1) (ram, 0xd24834, 1), (const, 0xd82, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x625444 | 130 |
| expr_261 | ExprNode | (ram, 0xd24838, 2) (ram, 0xd24838, 2), (const, 0xd82, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x625444 | 131 |
| expr_263 | ExprNode | (ram, 0xd24840, 1) (ram, 0xd24840, 1), (const, 0xd82, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x625444 | 132 |
| expr_265 | ExprNode | (ram, 0xd24848, 2) (ram, 0xd24848, 2), (const, 0xd82, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x625444 | 133 |
| expr_267 | ExprNode | (ram, 0xd24850, 1) (ram, 0xd24850, 1), (const, 0xd82, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x625444 | 134 |
| expr_269 | ExprNode | (ram, 0xd24858, 4) (ram, 0xd24858, 4), (const, 0xd82, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x625444 | 135 |
| expr_271 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xd82, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x625444 | 136 |
| expr_273 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xd82, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x625444 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xd82, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x625444 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xd82, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x625444 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xd82, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x625444 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xd82, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x625444 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x4008, 4), (const, 0xd82, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x625444 | 142 |
| expr_285 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0xd82, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x625444 | 143 |
| expr_287 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0xd82, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x625444 | 144 |
| expr_289 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0xd82, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x625444 | 145 |
| expr_291 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0xd82, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x625444 | 146 |
| expr_293 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xd82, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x625444 | 147 |
| expr_295 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0xd82, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x625444 | 148 |
| expr_297 | ExprNode | (ram, 0xaff3a6, 1) (ram, 0xaff3a6, 1), (const, 0xd82, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x625444 | 149 |
| expr_299 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xd82, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x625444 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd82, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x625444 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd82, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x625444 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd82, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x625444 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd82, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x625444 | 154 |
| expr_309 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0xd82, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x625444 | 155 |
| expr_311 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0xd82, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x625444 | 156 |
| expr_313 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xd82, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x625444 | 157 |
| expr_315 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xd82, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x625444 | 158 |
| expr_317 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0xd82, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x625444 | 159 |
| expr_319 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0xd82, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x625444 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd82, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x625444 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd82, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x625448 | 162 |
| expr_325 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x625448 | 163 |
| expr_327 | ExprNode | None (ram, 0x625498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x625458 | 164 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6252f4 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 1 | 0x62530c | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x625310 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100010c8, 8) | exact |
| 3 | 0x625310 | (unique, 0x10000671, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000671, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 4 | 0x625310 | (unique, 0x10000a41, 8) = ptradd((unique, 0x10000671, 8), (unique, 0x6db00, 8), (const, 0x30, 8)) | (unique, 0x10000a41, 8) | (unique, 0x10000671, 8), (unique, 0x6db00, 8), (const, 0x30, 8) | inferred |
| 5 | 0x625310 | (register, 0x40c8, 8) = ptrsub((unique, 0x10000a41, 8), (const, 0x29, 8)) | (register, 0x40c8, 8) | (unique, 0x10000a41, 8), (const, 0x29, 8) | inferred |
| 6 | 0x625310 | (unique, 0x100010c8, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100010c8, 8) | (register, 0x40c8, 8) | inferred |
| 7 | 0x625314 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 19 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 20 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 21 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 22 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 23 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 24 | 0x625318 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 25 | 0x62531c | (unique, 0x1000034b, 2) = int_right((unique, 0x4a700, 2), (const, 0xa, 4)) | (unique, 0x1000034b, 2) | (unique, 0x4a700, 2), (const, 0xa, 4) | inferred |
| 26 | 0x62531c | (unique, 0x81f00, 2) = int_and((unique, 0x1000034b, 2), (const, 0xf, 2)) | (unique, 0x81f00, 2) | (unique, 0x1000034b, 2), (const, 0xf, 2) | inferred |
| 27 | 0x625338 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x62533c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x625344 | goto *((unique, 0x81f00, 2)) |  | (unique, 0x81f00, 2) | inferred |
| 30 | 0x625350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x625350 | (unique, 0x10000571, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000571, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 32 | 0x625350 | (unique, 0x10000a51, 8) = ptradd((unique, 0x10000571, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000a51, 8) | (unique, 0x10000571, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 33 | 0x625350 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a51, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a51, 8), (const, 0x4, 8) | inferred |
| 34 | 0x625354 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10001120, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10001120, 4) | inferred |
| 35 | 0x625354 | if ((unique, 0x30c00, 1)) goto (ram, 0x625424, 1) |  | (ram, 0x625424, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x625354 | (unique, 0x10001120, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001120, 4) | (unique, 0x48f00, 4) | inferred |
| 37 | 0x625360 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 38 | 0x625360 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 39 | 0x625368 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x625368 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 41 | 0x62536c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 42 | 0x62536c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x625370 | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 44 | 0x625370 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 45 | 0x625370 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 46 | 0x625374 | if ((register, 0x108, 1)) goto (ram, 0x625424, 1) |  | (ram, 0x625424, 1), (register, 0x108, 1) | inferred |
| 47 | 0x625378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006e9, 8) | exact |
| 48 | 0x625378 | (unique, 0x100006e9, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100006e9, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x62537c | (register, 0x4048, 8) = copy((const, 0xc68, 8)) | (register, 0x4048, 8) | (const, 0xc68, 8) | inferred |
| 50 | 0x625380 | branch((ram, 0x62541c, 1)) |  | (ram, 0x62541c, 1) | inferred |
| 51 | 0x62538c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x62538c | (unique, 0x10000581, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000581, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 53 | 0x62538c | (unique, 0x10000a61, 8) = ptradd((unique, 0x10000581, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000a61, 8) | (unique, 0x10000581, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 54 | 0x62538c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a61, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a61, 8), (const, 0x4, 8) | inferred |
| 55 | 0x625390 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000110c, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000110c, 4) | inferred |
| 56 | 0x625390 | if ((unique, 0x30c00, 1)) goto (ram, 0x625498, 1) |  | (ram, 0x625498, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x625390 | (unique, 0x1000110c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000110c, 4) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x6253a0 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 59 | 0x6253a0 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 60 | 0x6253a0 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 61 | 0x6253a0 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 62 | 0x6253a0 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 63 | 0x6253a4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6253a4 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6253a8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 66 | 0x6253a8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x6253ac | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 68 | 0x6253ac | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 69 | 0x6253ac | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 70 | 0x6253b0 | if ((register, 0x108, 1)) goto (ram, 0x625498, 1) |  | (ram, 0x625498, 1), (register, 0x108, 1) | inferred |
| 71 | 0x6253b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000701, 8) | exact |
| 72 | 0x6253b4 | (unique, 0x10000701, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6253bc | (unique, 0x10001110, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (unique, 0x10001110, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 74 | 0x6253bc | (register, 0x40d8, 8) = ptrsub((unique, 0x10001110, 8), (const, 0x0, 4)) | (register, 0x40d8, 8) | (unique, 0x10001110, 8), (const, 0x0, 4) | inferred |
| 75 | 0x6253c0 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6253c0 | if ((unique, 0x31600, 1)) goto (ram, 0x625428, 1) |  | (ram, 0x625428, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x6253cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x6253cc | (unique, 0x10000c16, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (unique, 0x10000c16, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 79 | 0x6253cc | (unique, 0x10000c1e, 8) = ptrsub((unique, 0x10000c16, 8), (const, 0x0, 8)) | (unique, 0x10000c1e, 8) | (unique, 0x10000c16, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6253cc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000c1e, 8), (const, 0x585, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c1e, 8), (const, 0x585, 8), (const, 0x1, 8) | inferred |
| 81 | 0x6253d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000355, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000355, 1), (const, 0x0, 1) | inferred |
| 82 | 0x6253d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x625428, 1) |  | (ram, 0x625428, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x6253d0 | (unique, 0x10000355, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000355, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 84 | 0x6253dc | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x10001118, 8) | exact |
| 85 | 0x6253dc | (unique, 0x10000c36, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (unique, 0x10000c36, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 86 | 0x6253dc | (unique, 0x10000c3e, 8) = ptrsub((unique, 0x10000c36, 8), (const, 0x0, 8)) | (unique, 0x10000c3e, 8) | (unique, 0x10000c36, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6253dc | (unique, 0xc200, 8) = ptradd((unique, 0x10000c3e, 8), (const, 0x708, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c3e, 8), (const, 0x708, 8), (const, 0x1, 8) | inferred |
| 88 | 0x6253dc | (unique, 0x10001118, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001118, 8) | (unique, 0xc200, 8) | inferred |
| 89 | 0x6253e0 | branch((ram, 0x625428, 1)) |  | (ram, 0x625428, 1) | inferred |
| 90 | 0x6253ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x6253ec | (unique, 0x10000591, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000591, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 92 | 0x6253ec | (unique, 0x10000a71, 8) = ptradd((unique, 0x10000591, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000a71, 8) | (unique, 0x10000591, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 93 | 0x6253ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a71, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a71, 8), (const, 0x4, 8) | inferred |
| 94 | 0x6253f0 | (unique, 0x30c00, 1) = int_sless((unique, 0x10001100, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10001100, 4), (const, 0x0, 4) | inferred |
| 95 | 0x6253f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x625424, 1) |  | (ram, 0x625424, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x6253f0 | (unique, 0x10001100, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001100, 4) | (unique, 0x48f00, 4) | inferred |
| 97 | 0x6253fc | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 98 | 0x6253fc | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 99 | 0x625404 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x625404 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 101 | 0x625408 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 102 | 0x625408 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x62540c | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 104 | 0x62540c | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 105 | 0x62540c | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 106 | 0x625410 | if ((register, 0x108, 1)) goto (ram, 0x625424, 1) |  | (ram, 0x625424, 1), (register, 0x108, 1) | inferred |
| 107 | 0x625414 | (unique, 0x10001104, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001104, 8) | (const, 0x1b1, 4), (unique, 0x10000719, 8) | exact |
| 108 | 0x625414 | (unique, 0x10000719, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 109 | 0x625414 | (register, 0x4040, 8) = cast((unique, 0x10001104, 8)) | (register, 0x4040, 8) | (unique, 0x10001104, 8) | inferred |
| 110 | 0x625418 | (register, 0x4048, 8) = copy((const, 0x220, 8)) | (register, 0x4048, 8) | (const, 0x220, 8) | inferred |
| 111 | 0x62541c | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 112 | 0x62541c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 113 | 0x62541c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 114 | 0x62541c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 115 | 0x62541c | (unique, 0x10000c4e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000c4e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x62541c | (register, 0x40d8, 8) = ptradd((unique, 0x10000c4e, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x40d8, 8) | (unique, 0x10000c4e, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 117 | 0x625420 | branch((ram, 0x625428, 1)) |  | (ram, 0x625428, 1) | inferred |
| 118 | 0x625424 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x625428 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x625428 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)... | inferred |
| 121 | 0x62542c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x625430 | branch((ram, 0x6257bc, 1)) |  | (ram, 0x6257bc, 1) | inferred |
| 123 | 0x62543c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x62543c | (unique, 0x100005a1, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100005a1, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 125 | 0x62543c | (unique, 0x10000a81, 8) = ptradd((unique, 0x100005a1, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000a81, 8) | (unique, 0x100005a1, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 126 | 0x62543c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a81, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a81, 8), (const, 0x4, 8) | inferred |
| 127 | 0x625444 | (register, 0x4000, 4) = (ram, 0x3238f0, 8)((unique, 0x48f00, 4), (const, 0x2, 1)) | (register, 0x4000, 4) | (ram, 0x3238f0, 8), (unique, 0x48f00, 4), (const, 0x2, 1) | inferred |
| 128 | 0x625444 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0xd82, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0xd82, 4) | inferred |
| 129 | 0x625444 | (ram, 0xd24834, 1) = indirect((ram, 0xd24834, 1), (const, 0xd82, 4)) | (ram, 0xd24834, 1) | (ram, 0xd24834, 1), (const, 0xd82, 4) | inferred |
| 130 | 0x625444 | (ram, 0xd24838, 2) = indirect((ram, 0xd24838, 2), (const, 0xd82, 4)) | (ram, 0xd24838, 2) | (ram, 0xd24838, 2), (const, 0xd82, 4) | inferred |
| 131 | 0x625444 | (ram, 0xd24840, 1) = indirect((ram, 0xd24840, 1), (const, 0xd82, 4)) | (ram, 0xd24840, 1) | (ram, 0xd24840, 1), (const, 0xd82, 4) | inferred |
| 132 | 0x625444 | (ram, 0xd24848, 2) = indirect((ram, 0xd24848, 2), (const, 0xd82, 4)) | (ram, 0xd24848, 2) | (ram, 0xd24848, 2), (const, 0xd82, 4) | inferred |
| 133 | 0x625444 | (ram, 0xd24850, 1) = indirect((ram, 0xd24850, 1), (const, 0xd82, 4)) | (ram, 0xd24850, 1) | (ram, 0xd24850, 1), (const, 0xd82, 4) | inferred |
| 134 | 0x625444 | (ram, 0xd24858, 4) = indirect((ram, 0xd24858, 4), (const, 0xd82, 4)) | (ram, 0xd24858, 4) | (ram, 0xd24858, 4), (const, 0xd82, 4) | inferred |
| 135 | 0x625444 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xd82, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xd82, 4) | inferred |
| 136 | 0x625444 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xd82, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xd82, 4) | inferred |
| 137 | 0x625444 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xd82, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xd82, 4) | inferred |
| 138 | 0x625444 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xd82, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xd82, 4) | inferred |
| 139 | 0x625444 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xd82, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xd82, 4) | inferred |
| 140 | 0x625444 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xd82, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xd82, 4) | inferred |
| 141 | 0x625444 | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x4008, 4), (const, 0xd82, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x4008, 4), (const, 0xd82, 4) | inferred |
| 142 | 0x625444 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xd82, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xd82, 4) | inferred |
| 143 | 0x625444 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xd82, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xd82, 4) | inferred |
| 144 | 0x625444 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xd82, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xd82, 4) | inferred |
| 145 | 0x625444 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xd82, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xd82, 4) | inferred |
| 146 | 0x625444 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xd82, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xd82, 4) | inferred |
| 147 | 0x625444 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xd82, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xd82, 4) | inferred |
| 148 | 0x625444 | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0xd82, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0xd82, 4) | inferred |
| 149 | 0x625444 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd82, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd82, 4) | inferred |
| 150 | 0x625444 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd82, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd82, 4) | inferred |
| 151 | 0x625444 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd82, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd82, 4) | inferred |
| 152 | 0x625444 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd82, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd82, 4) | inferred |
| 153 | 0x625444 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd82, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd82, 4) | inferred |
| 154 | 0x625444 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xd82, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xd82, 4) | inferred |
| 155 | 0x625444 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xd82, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xd82, 4) | inferred |
| 156 | 0x625444 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xd82, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xd82, 4) | inferred |
| 157 | 0x625444 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xd82, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xd82, 4) | inferred |
| 158 | 0x625444 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xd82, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xd82, 4) | inferred |
| 159 | 0x625444 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0xd82, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0xd82, 4) | inferred |
| 160 | 0x625444 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd82, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd82, 4) | inferred |
| 161 | 0x625444 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd82, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd82, 4) | inferred |
| 162 | 0x625448 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 163 | 0x625448 | if ((unique, 0x30c00, 1)) goto (ram, 0x625498, 1) |  | (ram, 0x625498, 1), (unique, 0x30c00, 1) | inferred |
| 164 | 0x625458 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 165 | 0x62545c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 166 | 0x625460 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 167 | 0x625460 | (unique, 0x10000531, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000531, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 168 | 0x625460 | (register, 0x40e0, 8) = ptradd((unique, 0x10000531, 8), (unique, 0x6db00, 8), (const, 0x98, 8)) | (register, 0x40e0, 8) | (unique, 0x10000531, 8), (unique, 0x6db00, 8), (const, 0x98, 8) | inferred |
| 169 | 0x625464 | branch((ram, 0x6257bc, 1)) |  | (ram, 0x6257bc, 1) | inferred |
| 170 | 0x625470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x625470 | (unique, 0x100005b1, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100005b1, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 172 | 0x625470 | (unique, 0x10000a91, 8) = ptradd((unique, 0x100005b1, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000a91, 8) | (unique, 0x100005b1, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 173 | 0x625470 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a91, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a91, 8), (const, 0x4, 8) | inferred |
| 174 | 0x625474 | (register, 0x4000, 4) = (ram, 0x31b5c0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31b5c0, 8), (unique, 0x48f00, 4) | inferred |
| 175 | 0x625474 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0xd63, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0xd63, 4) | inferred |
| 176 | 0x625474 | (ram, 0xd24834, 1) = indirect((ram, 0xd24834, 1), (const, 0xd63, 4)) | (ram, 0xd24834, 1) | (ram, 0xd24834, 1), (const, 0xd63, 4) | inferred |
| 177 | 0x625474 | (ram, 0xd24838, 2) = indirect((ram, 0xd24838, 2), (const, 0xd63, 4)) | (ram, 0xd24838, 2) | (ram, 0xd24838, 2), (const, 0xd63, 4) | inferred |
| 178 | 0x625474 | (ram, 0xd24840, 1) = indirect((ram, 0xd24840, 1), (const, 0xd63, 4)) | (ram, 0xd24840, 1) | (ram, 0xd24840, 1), (const, 0xd63, 4) | inferred |
| 179 | 0x625474 | (ram, 0xd24848, 2) = indirect((ram, 0xd24848, 2), (const, 0xd63, 4)) | (ram, 0xd24848, 2) | (ram, 0xd24848, 2), (const, 0xd63, 4) | inferred |
| 180 | 0x625474 | (ram, 0xd24850, 1) = indirect((ram, 0xd24850, 1), (const, 0xd63, 4)) | (ram, 0xd24850, 1) | (ram, 0xd24850, 1), (const, 0xd63, 4) | inferred |
| 181 | 0x625474 | (ram, 0xd24858, 4) = indirect((ram, 0xd24858, 4), (const, 0xd63, 4)) | (ram, 0xd24858, 4) | (ram, 0xd24858, 4), (const, 0xd63, 4) | inferred |
| 182 | 0x625474 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xd63, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xd63, 4) | inferred |
| 183 | 0x625474 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xd63, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xd63, 4) | inferred |
| 184 | 0x625474 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xd63, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xd63, 4) | inferred |
| 185 | 0x625474 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xd63, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xd63, 4) | inferred |
| 186 | 0x625474 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xd63, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xd63, 4) | inferred |
| 187 | 0x625474 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xd63, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xd63, 4) | inferred |
| 188 | 0x625474 | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x4008, 4), (const, 0xd63, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x4008, 4), (const, 0xd63, 4) | inferred |
| 189 | 0x625474 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xd63, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xd63, 4) | inferred |
| 190 | 0x625474 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xd63, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xd63, 4) | inferred |
| 191 | 0x625474 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xd63, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xd63, 4) | inferred |
| 192 | 0x625474 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xd63, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xd63, 4) | inferred |
| 193 | 0x625474 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xd63, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xd63, 4) | inferred |
| 194 | 0x625474 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xd63, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xd63, 4) | inferred |
| 195 | 0x625474 | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0xd63, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0xd63, 4) | inferred |
| 196 | 0x625474 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd63, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd63, 4) | inferred |
| 197 | 0x625474 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd63, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd63, 4) | inferred |
| 198 | 0x625474 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd63, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd63, 4) | inferred |
| 199 | 0x625474 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd63, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd63, 4) | inferred |
| 200 | 0x625474 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd63, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd63, 4) | inferred |
| 201 | 0x625474 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xd63, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xd63, 4) | inferred |
| 202 | 0x625474 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xd63, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xd63, 4) | inferred |
| 203 | 0x625474 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xd63, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xd63, 4) | inferred |
| 204 | 0x625474 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xd63, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xd63, 4) | inferred |
| 205 | 0x625474 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xd63, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xd63, 4) | inferred |
| 206 | 0x625474 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0xd63, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0xd63, 4) | inferred |
| 207 | 0x625474 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd63, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd63, 4) | inferred |
| 208 | 0x625474 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd63, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd63, 4) | inferred |
| 209 | 0x625478 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 210 | 0x625478 | if ((unique, 0x30c00, 1)) goto (ram, 0x625498, 1) |  | (ram, 0x625498, 1), (unique, 0x30c00, 1) | inferred |
| 211 | 0x625488 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 212 | 0x62548c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 213 | 0x625490 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 214 | 0x625490 | (unique, 0x10000529, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000529, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 215 | 0x625490 | (register, 0x4040, 8) = ptradd((unique, 0x10000529, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (register, 0x4040, 8) | (unique, 0x10000529, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 216 | 0x625494 | branch((ram, 0x6257bc, 1)) |  | (ram, 0x6257bc, 1) | inferred |
| 217 | 0x625498 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 218 | 0x625498 | (ram, 0xd24830, 4) = phi((ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0... | inferred |
| 219 | 0x625498 | (ram, 0xd24834, 1) = phi((ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1)) | (ram, 0xd24834, 1) | (ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0xd24834, 1), (ram, 0... | inferred |
| 220 | 0x625498 | (ram, 0xd24838, 2) = phi((ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2)) | (ram, 0xd24838, 2) | (ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0xd24838, 2), (ram, 0... | inferred |
| 221 | 0x625498 | (ram, 0xd24840, 1) = phi((ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1)) | (ram, 0xd24840, 1) | (ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0xd24840, 1), (ram, 0... | inferred |
| 222 | 0x625498 | (ram, 0xd24848, 2) = phi((ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2)) | (ram, 0xd24848, 2) | (ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0xd24848, 2), (ram, 0... | inferred |
| 223 | 0x625498 | (ram, 0xd24850, 1) = phi((ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1)) | (ram, 0xd24850, 1) | (ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0xd24850, 1), (ram, 0... | inferred |
| 224 | 0x625498 | (ram, 0xd24858, 4) = phi((ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4)) | (ram, 0xd24858, 4) | (ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0xd24858, 4), (ram, 0... | inferred |
| 225 | 0x625498 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0... | inferred |
| 226 | 0x625498 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0... | inferred |
| 227 | 0x625498 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 228 | 0x625498 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (st... | inferred |
| 229 | 0x625498 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 230 | 0x625498 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 231 | 0x625498 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (re... | inferred |
| 232 | 0x625498 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0... | inferred |
| 233 | 0x625498 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0... | inferred |
| 234 | 0x625498 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0... | inferred |
| 235 | 0x625498 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |
| 236 | 0x625498 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 237 | 0x625498 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0... | inferred |
| 238 | 0x625498 | (ram, 0xaff3a6, 1) = phi((ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0... | inferred |
| 239 | 0x625498 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 240 | 0x625498 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 241 | 0x625498 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 242 | 0x625498 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 243 | 0x625498 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0... | inferred |
| 244 | 0x625498 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0... | inferred |
| 245 | 0x625498 | (ram, 0xd2170c, 2) = phi((ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0... | inferred |
| 246 | 0x625498 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0... | inferred |
| 247 | 0x625498 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0... | inferred |
| 248 | 0x625498 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0... | inferred |
| 249 | 0x625498 | (ram, 0xd24628, 1) = phi((ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0... | inferred |
| 250 | 0x625498 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 251 | 0x625498 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 252 | 0x62549c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 253 | 0x6254a0 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 254 | 0x6254a4 | branch((ram, 0x6257bc, 1)) |  | (ram, 0x6257bc, 1) | inferred |
| 255 | 0x6254bc | (register, 0x4040, 8) = int_zext((ram, 0xd24628, 1)) | (register, 0x4040, 8) | (ram, 0xd24628, 1) | inferred |
| 256 | 0x6254c8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000c5e, 8) | exact |
| 257 | 0x6254c8 | (unique, 0x10000499, 8) = ptrsub((const, 0x0, 8), (const, 0x989860, 8)) | (unique, 0x10000499, 8) | (const, 0x0, 8), (const, 0x989860, 8) | inferred |
| 258 | 0x6254c8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000499, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000499, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 259 | 0x6254c8 | (unique, 0x10000c5e, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x10000c5e, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6254cc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 261 | 0x6254cc | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0xa60, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0xa60, 4) | inferred |
| 262 | 0x6254cc | (ram, 0xd24834, 1) = indirect((ram, 0xd24834, 1), (const, 0xa60, 4)) | (ram, 0xd24834, 1) | (ram, 0xd24834, 1), (const, 0xa60, 4) | inferred |
| 263 | 0x6254cc | (ram, 0xd24838, 2) = indirect((ram, 0xd24838, 2), (const, 0xa60, 4)) | (ram, 0xd24838, 2) | (ram, 0xd24838, 2), (const, 0xa60, 4) | inferred |
| 264 | 0x6254cc | (ram, 0xd24840, 1) = indirect((ram, 0xd24840, 1), (const, 0xa60, 4)) | (ram, 0xd24840, 1) | (ram, 0xd24840, 1), (const, 0xa60, 4) | inferred |
| 265 | 0x6254cc | (ram, 0xd24848, 2) = indirect((ram, 0xd24848, 2), (const, 0xa60, 4)) | (ram, 0xd24848, 2) | (ram, 0xd24848, 2), (const, 0xa60, 4) | inferred |
| 266 | 0x6254cc | (ram, 0xd24850, 1) = indirect((ram, 0xd24850, 1), (const, 0xa60, 4)) | (ram, 0xd24850, 1) | (ram, 0xd24850, 1), (const, 0xa60, 4) | inferred |
| 267 | 0x6254cc | (ram, 0xd24858, 4) = indirect((ram, 0xd24858, 4), (const, 0xa60, 4)) | (ram, 0xd24858, 4) | (ram, 0xd24858, 4), (const, 0xa60, 4) | inferred |
| 268 | 0x6254cc | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xa60, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xa60, 4) | inferred |
| 269 | 0x6254cc | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xa60, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xa60, 4) | inferred |
| 270 | 0x6254cc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xa60, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xa60, 4) | inferred |
| 271 | 0x6254cc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xa60, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xa60, 4) | inferred |
| 272 | 0x6254cc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xa60, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xa60, 4) | inferred |
| 273 | 0x6254cc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xa60, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xa60, 4) | inferred |
| 274 | 0x6254cc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xa60, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xa60, 4) | inferred |
| 275 | 0x6254cc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xa60, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xa60, 4) | inferred |
| 276 | 0x6254cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa60, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa60, 4) | inferred |
| 277 | 0x6254cc | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x4008, 4), (const, 0xa60, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x4008, 4), (const, 0xa60, 4) | inferred |
| 278 | 0x6254cc | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xa60, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xa60, 4) | inferred |
| 279 | 0x6254cc | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xa60, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xa60, 4) | inferred |
| 280 | 0x6254cc | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xa60, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xa60, 4) | inferred |
| 281 | 0x6254cc | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xa60, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xa60, 4) | inferred |
| 282 | 0x6254cc | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xa60, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xa60, 4) | inferred |
| 283 | 0x6254cc | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xa60, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xa60, 4) | inferred |
| 284 | 0x6254cc | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0xa60, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0xa60, 4) | inferred |
| 285 | 0x6254cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa60, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa60, 4) | inferred |
| 286 | 0x6254cc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa60, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa60, 4) | inferred |
| 287 | 0x6254cc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa60, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa60, 4) | inferred |
| 288 | 0x6254cc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa60, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa60, 4) | inferred |
| 289 | 0x6254cc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xa60, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xa60, 4) | inferred |
| 290 | 0x6254cc | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xa60, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xa60, 4) | inferred |
| 291 | 0x6254cc | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xa60, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xa60, 4) | inferred |
| 292 | 0x6254cc | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xa60, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xa60, 4) | inferred |
| 293 | 0x6254cc | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xa60, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xa60, 4) | inferred |
| 294 | 0x6254cc | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xa60, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xa60, 4) | inferred |
| 295 | 0x6254cc | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0xa60, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0xa60, 4) | inferred |
| 296 | 0x6254cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa60, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa60, 4) | inferred |
| 297 | 0x6254cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa60, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa60, 4) | inferred |
| 298 | 0x6254d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x6254d0 | (unique, 0x10000749, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x6254d0 | (unique, 0x10000c66, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x0, 8)) | (unique, 0x10000c66, 8) | (unique, 0x10000749, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6254d0 | (unique, 0x10000e5a, 8) = ptrsub((unique, 0x10000c66, 8), (const, 0x0, 8)) | (unique, 0x10000e5a, 8) | (unique, 0x10000c66, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6254d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e5a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e5a, 8), (const, 0x18, 8) | inferred |
| 303 | 0x6254d4 | (register, 0x4050, 8) = int_zext((ram, 0xd24628, 1)) | (register, 0x4050, 8) | (ram, 0xd24628, 1) | inferred |
| 304 | 0x6254d8 | (unique, 0x10000759, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6254d8 | (unique, 0x10000c76, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x0, 8)) | (unique, 0x10000c76, 8) | (unique, 0x10000759, 8), (const, 0x0, 8) | inferred |
| 306 | 0x6254d8 | (unique, 0x10000e6a, 8) = ptrsub((unique, 0x10000c76, 8), (const, 0x0, 8)) | (unique, 0x10000e6a, 8) | (unique, 0x10000c76, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6254d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000e6a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e6a, 8), (const, 0x8, 8) | inferred |
| 308 | 0x6254e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 309 | 0x6254e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 310 | 0x6254e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 311 | 0x6254e8 | (unique, 0x3b500, 8) = phi((unique, 0x10001071, 8), (unique, 0x10001079, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001071, 8), (unique, 0x10001079, 8) | inferred |
| 312 | 0x6254e8 | (unique, 0x10001071, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001071, 8) | (unique, 0x23700, 8) | inferred |
| 313 | 0x6254e8 | (unique, 0x10001079, 8) = copy((unique, 0x100010d0, 8)) | (unique, 0x10001079, 8) | (unique, 0x100010d0, 8) | inferred |
| 314 | 0x6254e8 | (unique, 0x100010d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010d0, 8) | (unique, 0x23700, 8) | inferred |
| 315 | 0x6254ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000e7a, 8) | exact |
| 316 | 0x6254ec | (unique, 0x10000771, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000771, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 317 | 0x6254ec | (unique, 0x10000c86, 8) = ptrsub((unique, 0x10000771, 8), (const, 0x0, 8)) | (unique, 0x10000c86, 8) | (unique, 0x10000771, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6254ec | (unique, 0x10000e7a, 8) = ptrsub((unique, 0x10000c86, 8), (const, 0x0, 8)) | (unique, 0x10000e7a, 8) | (unique, 0x10000c86, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6254f4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000c8e, 8) | exact |
| 320 | 0x6254f4 | (unique, 0x100004a1, 8) = ptrsub((const, 0x0, 8), (const, 0x989860, 8)) | (unique, 0x100004a1, 8) | (const, 0x0, 8), (const, 0x989860, 8) | inferred |
| 321 | 0x6254f4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100004a1, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100004a1, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 322 | 0x6254f4 | (unique, 0x10000c8e, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x10000c8e, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 323 | 0x6254fc | (register, 0x5120, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 324 | 0x625500 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 325 | 0x625500 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0xa99, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0xa99, 4) | inferred |
| 326 | 0x625500 | (ram, 0xd24834, 1) = indirect((ram, 0xd24834, 1), (const, 0xa99, 4)) | (ram, 0xd24834, 1) | (ram, 0xd24834, 1), (const, 0xa99, 4) | inferred |
| 327 | 0x625500 | (ram, 0xd24838, 2) = indirect((ram, 0xd24838, 2), (const, 0xa99, 4)) | (ram, 0xd24838, 2) | (ram, 0xd24838, 2), (const, 0xa99, 4) | inferred |
| 328 | 0x625500 | (ram, 0xd24840, 1) = indirect((ram, 0xd24840, 1), (const, 0xa99, 4)) | (ram, 0xd24840, 1) | (ram, 0xd24840, 1), (const, 0xa99, 4) | inferred |
| 329 | 0x625500 | (ram, 0xd24848, 2) = indirect((ram, 0xd24848, 2), (const, 0xa99, 4)) | (ram, 0xd24848, 2) | (ram, 0xd24848, 2), (const, 0xa99, 4) | inferred |
| 330 | 0x625500 | (ram, 0xd24850, 1) = indirect((ram, 0xd24850, 1), (const, 0xa99, 4)) | (ram, 0xd24850, 1) | (ram, 0xd24850, 1), (const, 0xa99, 4) | inferred |
| 331 | 0x625500 | (ram, 0xd24858, 4) = indirect((ram, 0xd24858, 4), (const, 0xa99, 4)) | (ram, 0xd24858, 4) | (ram, 0xd24858, 4), (const, 0xa99, 4) | inferred |
| 332 | 0x625500 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xa99, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xa99, 4) | inferred |
| 333 | 0x625500 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xa99, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xa99, 4) | inferred |
| 334 | 0x625500 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xa99, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xa99, 4) | inferred |
| 335 | 0x625500 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xa99, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xa99, 4) | inferred |
| 336 | 0x625500 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xa99, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xa99, 4) | inferred |
| 337 | 0x625500 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xa99, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xa99, 4) | inferred |
| 338 | 0x625500 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xa99, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xa99, 4) | inferred |
| 339 | 0x625500 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xa99, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xa99, 4) | inferred |
| 340 | 0x625500 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa99, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa99, 4) | inferred |
| 341 | 0x625500 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa99, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa99, 4) | inferred |
| 342 | 0x625500 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xa99, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xa99, 4) | inferred |
| 343 | 0x625500 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xa99, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xa99, 4) | inferred |
| 344 | 0x625500 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xa99, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xa99, 4) | inferred |
| 345 | 0x625500 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xa99, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xa99, 4) | inferred |
| 346 | 0x625500 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xa99, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xa99, 4) | inferred |
| 347 | 0x625500 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xa99, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xa99, 4) | inferred |
| 348 | 0x625500 | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0xa99, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0xa99, 4) | inferred |
| 349 | 0x625500 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa99, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa99, 4) | inferred |
| 350 | 0x625500 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa99, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa99, 4) | inferred |
| 351 | 0x625500 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa99, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa99, 4) | inferred |
| 352 | 0x625500 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa99, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa99, 4) | inferred |
| 353 | 0x625500 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xa99, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xa99, 4) | inferred |
| 354 | 0x625500 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xa99, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xa99, 4) | inferred |
| 355 | 0x625500 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xa99, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xa99, 4) | inferred |
| 356 | 0x625500 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xa99, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xa99, 4) | inferred |
| 357 | 0x625500 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xa99, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xa99, 4) | inferred |
| 358 | 0x625500 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xa99, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xa99, 4) | inferred |
| 359 | 0x625500 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0xa99, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0xa99, 4) | inferred |
| 360 | 0x625500 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa99, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa99, 4) | inferred |
| 361 | 0x625500 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa99, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa99, 4) | inferred |
| 362 | 0x625504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x625504 | (unique, 0x10000781, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000781, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x625504 | (unique, 0x10000c96, 8) = ptrsub((unique, 0x10000781, 8), (const, 0x0, 8)) | (unique, 0x10000c96, 8) | (unique, 0x10000781, 8), (const, 0x0, 8) | inferred |
| 365 | 0x625504 | (unique, 0x10000e82, 8) = ptrsub((unique, 0x10000c96, 8), (const, 0x0, 8)) | (unique, 0x10000e82, 8) | (unique, 0x10000c96, 8), (const, 0x0, 8) | inferred |
| 366 | 0x625504 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e82, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e82, 8), (const, 0x18, 8) | inferred |
| 367 | 0x625508 | (register, 0x4050, 8) = int_zext((ram, 0xd24628, 1)) | (register, 0x4050, 8) | (ram, 0xd24628, 1) | inferred |
| 368 | 0x62550c | (unique, 0x10000791, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000791, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x62550c | (unique, 0x10000ca6, 8) = ptrsub((unique, 0x10000791, 8), (const, 0x0, 8)) | (unique, 0x10000ca6, 8) | (unique, 0x10000791, 8), (const, 0x0, 8) | inferred |
| 370 | 0x62550c | (unique, 0x10000e92, 8) = ptrsub((unique, 0x10000ca6, 8), (const, 0x0, 8)) | (unique, 0x10000e92, 8) | (unique, 0x10000ca6, 8), (const, 0x0, 8) | inferred |
| 371 | 0x62550c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000e92, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e92, 8), (const, 0x8, 8) | inferred |
| 372 | 0x625514 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 373 | 0x625518 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 374 | 0x62551c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 375 | 0x62551c | (unique, 0x3b500, 8) = phi((unique, 0x10001061, 8), (unique, 0x10001069, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001061, 8), (unique, 0x10001069, 8) | inferred |
| 376 | 0x62551c | (unique, 0x10001061, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001061, 8) | (unique, 0x23700, 8) | inferred |
| 377 | 0x62551c | (unique, 0x10001069, 8) = copy((unique, 0x100010d8, 8)) | (unique, 0x10001069, 8) | (unique, 0x100010d8, 8) | inferred |
| 378 | 0x62551c | (unique, 0x100010d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010d8, 8) | (unique, 0x23700, 8) | inferred |
| 379 | 0x625520 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000ea2, 8) | exact |
| 380 | 0x625520 | (unique, 0x100007a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 381 | 0x625520 | (unique, 0x10000cb6, 8) = ptrsub((unique, 0x100007a9, 8), (const, 0x0, 8)) | (unique, 0x10000cb6, 8) | (unique, 0x100007a9, 8), (const, 0x0, 8) | inferred |
| 382 | 0x625520 | (unique, 0x10000ea2, 8) = ptrsub((unique, 0x10000cb6, 8), (const, 0x0, 8)) | (unique, 0x10000ea2, 8) | (unique, 0x10000cb6, 8), (const, 0x0, 8) | inferred |
| 383 | 0x625528 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x625528 | (unique, 0x100004a9, 8) = ptrsub((const, 0x0, 8), (const, 0x989860, 8)) | (unique, 0x100004a9, 8) | (const, 0x0, 8), (const, 0x989860, 8) | inferred |
| 385 | 0x625528 | (unique, 0x10000aa1, 8) = ptradd((unique, 0x100004a9, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000aa1, 8) | (unique, 0x100004a9, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 386 | 0x625528 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000aa1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aa1, 8), (const, 0x4, 8) | inferred |

---

[Next part →](CRadar_DrawEntityBlip_0x6252c0_2.md)