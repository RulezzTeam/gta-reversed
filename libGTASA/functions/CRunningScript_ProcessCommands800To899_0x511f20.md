_Part 1 of 4_ | [Next part](CRunningScript_ProcessCommands800To899_0x511f20_2.md)

---

# Function: `ProcessCommands800To899`

> **Qualified Name:** `CRunningScript::ProcessCommands800To899`

| Property | Value |
| -------- | ----- |
| **Address** | `0x511f20` |
| **Signature** | `Int8 ProcessCommands800To899(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2003 |
| **Body Range** | `0x511f20` .. `0x513e6b` |

## Function Metadata

**Comment:**

script4.cpp:99
DWARF DIE: 6bb228
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands800To899(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x511f20
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands800To899(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: StartScriptFire @ 0x31d360 | CFireManager
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: CanBeDeleted @ 0x32ccb0 | CVehicle
 * CALLEE: IsWithinArea @ 0x31c650 | CPlaceable
 * CALLEE: SetVehicleCreatedBy @ 0x31d660 | CVehicle
 * CALLEE: AddEntityToList @ 0x31f440 | CMissionCleanup
 * CALLEE: SetZoomValueFollowPedScript @ 0x32cd30 | CCamera
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: GetActualPickupIndex @ 0x31b5c0 | CPickups
 * CALLEE: GenerateNewOne @ 0x32e390 | CPickups
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindObjectsIntersectingCube @ 0x32b620 | CWorld
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: CorrectAspect @ 0x3235b0 | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: RemoveThisPed @ 0x32b5e0 | CTheScripts
 * CALLEE: TestForExplosionInArea @ 0x327ce0 | CExplosion
 * CALLEE: SetObjectTargettable @ 0x32b870 | CObject
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * CALLEE: FindGarageIndex @ 0x330140 | CGarages
 * CALLEE: OpenThisGarage @ 0x32dc60 | CGarage
 * CALLEE: CloseThisGarage @ 0x32fff0 | CGarage
 * CALLEE: FindObjectsOfTypeInRange @ 0x31eae0 | CWorld
 * CALLEE: FindLodOfTypeInRange @ 0x329550 | CWorld
 * CALLEE: AddBigMessageWithNumber @ 0x31eb80 | CMessages
 * CALLEE: SetCameraDirectlyBehindForFollowPed_CamOnAString @ 0x320e00 | CCamera
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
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
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: ePedType | ePedType
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: StorageType * | StorageType
 * TYPE: CObject * | CObject
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: ulong | ulong
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CEntity * | CEntity
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: CVector * | CVector
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* script4.cpp:99
   DWARF DIE: 6bb228
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands800To899(CRunningScript * this, Int32 CurrCommand)
    */

Int8 __thiscall CRunningScript::ProcessCommands800To899(CRunningScript *this,Int32 CurrCommand)

{
  uint8 *puVar1;
  RwMatrix *pMatrix;
  byte bVar2;
  CFlags CVar3;
  float *pfVar4;
  CSimpleTransform *pCVar5;
  CVector *pCVar6;
  CVector *pCVar7;
  CVector *pCVar8;
  CVector *pCVar9;
  CVector *pCVar10;
  byte bVar11;
  short sVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  Int32 IVar16;
  Int32 IVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  Bool8 BVar21;
  Int16 IVar22;
  eVehicleAppearance eVar23;
  uint uVar24;
  int iVar25;
  UInt32 UVar26;
  Int32 IVar27;
  GxtChar *pText;
  CPed *pCVar28;
  CTaskSimpleStandStill *this_00;
  CPlayerPed *pCVar29;
  CPhysical *pBasePhysical;
  CPedGroup *pCVar30;
  CPhysical *pToBePlacedPhysical;
  CEntity *pCVar31;
  RwObject *pRVar32;
  CMatrix *pCVar33;
  CColModel *pCVar34;
  ushort uVar35;
  long lVar36;
  ulong uVar37;
  CFlags CVar38;
  StorageType *pauVar39;
  StorageType *pauVar40;
  ulong uVar41;
  undefined1[8] auVar42 [8];
  CEntity *pCVar43;
  uint32 ModelIndx;
  CObject *this_01;
  Int8 IVar44;
  CVehicle *pCVar45;
  ePedType PedType;
  CPlayerPed *pCVar46;
  StorageType *pauVar47;
  CPedIntelligence *pCVar48;
  undefined4 uVar49;
  float fVar50;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float MinZ;
  float fVar55;
  CVector Coors;
  CVector CVar56;
  undefined1[8] local_1c0 [8];
  float local_1b8;
  bool local_190;
  CPedDamageResponse aCStack_180 [5];
  undefined1[8] local_140 [8];
  float local_138;
  CVector local_128;
  CVector local_118;
  CVector local_108;
  CMatrix CStack_f8;
  short local_a4 [2];
  Char aCStack_a0 [12];
  Char aCStack_94 [12];
  long local_88;
  
                    /* Unresolved local var: Char[10] GarageName@[DW_OP_fbreg: -132]
                       Unresolved local var: Char[10] TextLabel@[DW_OP_fbreg: -144]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: Int32 CarPoolIndex@[???]
                       Unresolved local var: Int32 RandomCarIndex@[???]
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: Int32 PickupIndex@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: Int16 NumberOfEnts@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: UInt16 Tries@[???]
                       Unresolved local var: ePedType NewPedType@[???]
                       Unresolved local var: UInt32 NewPedOccupation@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: float TargetRotation@[???]
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: float RotationDifference1@[???]
                       Unresolved local var: float RotationStep@[???]
                       Unresolved local var: float RotationDifference2@[???]
                       Unresolved local var: Bool8 ObjectHasCollided@[???]
                       Unresolved local var: float XDest@[???]
                       Unresolved local var: float YDest@[???]
                       Unresolved local var: float ZDest@[???]
                       Unresolved local var: float XIncrement@[???]
                       Unresolved local var: float YIncrement@[???]
                       Unresolved local var: float ZIncrement@[???]
                       Unresolved local var: float XDiff@[???]
                       Unresolved local var: float YDiff@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: Int32 PlayerSlot@[???]
                       Unresolved local var: float XComponent@[???]
                       Unresolved local var: float YComponent@[???]
                       Unresolved local var: float ZComponent@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: float ZDiff@[???]
                       Unresolved local var: CMatrix temp_mat@[???]
                       Unresolved local var: CVector Point1@[???]
                       Unresolved local var: CVector Point2@[???]
                       Unresolved local var: CVector Point3@[???]
                       Unresolved local var: CVector Point4@[???]
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Unresolved local var: CPed * pSecondPed@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int16 GarageIndex@[???]
                       Unresolved local var: CVector PlayerPos@[???]
                       Unresolved local var: CRGBA tempRGBA@[???]
                       Unresolved local var: CVector BBoxVMin@[???]
                       Unresolved local var: CVector BBoxVMax@[???] */
  lVar13 = tpidr_el0;
  local_88 = *(long *)(lVar13 + 0x28);
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_f8.m_pRwMat = (RwMatrix *)0x0;
  CStack_f8.m_owner = 0;
  IVar44 = '\0';
  switch(CurrCommand) {
  case 0x321:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar28 = (CPed *)0x0;
    }
    else {
      pCVar28 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CPedDamageResponseCalculator::CPedDamageResponseCalculator
              ((CPedDamageResponseCalculator *)local_140,(CEntity *)0x0,1000.0,
               WEAPONTYPE_SNIPERRIFLE,PED_SPHERE_HEAD,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CEventDamage::CEventDamage
              ((CEventDamage *)local_1c0,(CEntity *)0x0,CTimer::m_snTimeInMilliseconds,
               WEAPONTYPE_SNIPERRIFLE,PED_SPHERE_HEAD,'\0',false,
               (bool)((byte)((ulong)*(undefined8 *)&pCVar28->m_nPedFlags >> 8) & 1));
    bVar20 = CEventDamage::AffectsPed((CEventDamage *)local_1c0,pCVar28);
    if (bVar20) {
      CPedDamageResponseCalculator::ComputeDamageResponse
                ((CPedDamageResponseCalculator *)local_140,pCVar28,aCStack_180,true);
    }
    else {
                    /* Begin: inline void SetDamageCalculated(CPedDamageResponse * this) */
      aCStack_180[0].m_bDamageCalculated = true;
    }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pCVar28->m_pPedIntelligence->m_eventGroup,(CEvent *)local_1c0,false);
    CEventDamage::~CEventDamage((CEventDamage *)local_1c0);
    CPedDamageResponseCalculator::~CPedDamageResponseCalculator
              ((CPedDamageResponseCalculator *)local_140);
    goto LAB_00513e18;
  default:
    IVar44 = -1;
    break;
  case 0x323:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar44 = '\0';
    bVar11 = CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x764];
    bVar2 = bVar11 | 4;
    if (ScriptParams[1] == 0) {
      bVar2 = bVar11 & 0xfb;
    }
    CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x764] = bVar2;
    break;
  case 0x325:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       (uVar41 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar41] != (ScriptParams[0] & 0xffU)))
    goto LAB_005120c4;
    pauVar47 = CPools::ms_pVehiclePool->m_aStorage;
    lVar36 = 0xc68;
LAB_005120bc:
    pCVar31 = (CEntity *)(*pauVar47 + uVar41 * lVar36);
    goto LAB_005120c8;
  case 0x326:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar41 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pPedPool->m_aFlags[uVar41] == (ScriptParams[0] & 0xffU))) {
      pauVar47 = (StorageType *)CPools::ms_pPedPool->m_aStorage;
      lVar36 = 0x9c8;
      goto LAB_005120bc;
    }
LAB_005120c4:
    pCVar31 = (CEntity *)0x0;
LAB_005120c8:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar33 = (pCVar31->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar5 = &(pCVar31->super_CPlaceable).m_transform;
    if (pCVar33 != (CMatrix *)0x0) {
      pCVar5 = (CSimpleTransform *)&pCVar33->tx;
    }
    local_1b8 = (pCVar5->m_translate).super_RwV3d.z;
    local_1c0 = *(undefined1 (*) [8])&(pCVar5->m_translate).super_RwV3d;
    uVar24 = CFireManager::StartScriptFire
                       (&gFireManager,(CVector *)local_1c0,pCVar31,0.8,'\x01','\0',1);
    goto LAB_00513728;
  case 0x327:
    CollectParameters(this,5);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    iVar25 = CPools::ms_pVehiclePool->m_nSize;
    lVar36 = (long)iVar25;
    if (iVar25 == 0) {
      uVar24 = -1;
    }
    else {
      iVar25 = -iVar25;
      lVar15 = lVar36 * 0xc68;
      do {
        iVar25 = iVar25 + 1;
        lVar36 = lVar36 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if ((char)CPools::ms_pVehiclePool->m_aFlags[lVar36] < '\0') {
LAB_00512250:
          uVar24 = 0xffffffff;
        }
        else {
          pauVar47 = CPools::ms_pVehiclePool->m_aStorage;
          pCVar45 = (CVehicle *)(pauVar47[-1] + lVar15);
          if ((((pCVar45 == (CVehicle *)0x0) ||
               ((((eVar23 = CVehicle::GetVehicleAppearance(pCVar45), eVar23 != APR_CAR &&
                  (eVar23 = CVehicle::GetVehicleAppearance(pCVar45), eVar23 != APR_BIKE)) ||
                 ((pauVar47[-1][lVar15 + 0x568] & 1) != 0)) ||
                ((ScriptParams[4] != *(short *)(pauVar47[-1] + lVar15 + 0x32) &&
                 (-1 < ScriptParams[4])))))) ||
              (BVar21 = CVehicle::CanBeDeleted(pCVar45), BVar21 == '\0')) ||
             (BVar21 = CPlaceable::IsWithinArea
                                 ((CPlaceable *)(pauVar47[-1] + lVar15),(float)ScriptParams[0],
                                  (float)ScriptParams[1],(float)ScriptParams[2],
                                  (float)ScriptParams[3]), BVar21 == '\0')) goto LAB_00512250;
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
          iVar14 = (int)((long)pCVar45 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
          uVar24 = (uint)CPools::ms_pVehiclePool->m_aFlags[iVar14 * -0x513fd6bb] |
                   iVar14 * -0x3fd6bb00;
          CVehicle::SetVehicleCreatedBy(pCVar45,2,false);
          if (this->IsThisAMissionScript != '\0') {
            CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,uVar24,'\x01');
          }
        }
      } while ((uVar24 == 0xffffffff) && (lVar15 = lVar15 + -0xc68, iVar25 != 0));
    }
    goto LAB_00513728;
  case 0x329:
  case 0x32c:
  case 0x37e:
  case 899:
    break;
  case 0x32a:
    CollectParameters(this,1);
    sVar12 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
    if (sVar12 == 0x12) {
      CCamera::SetZoomValueCamStringScript(&TheCamera,(Int16)ScriptParams[0]);
    }
    else if (sVar12 == 4) {
      CCamera::SetZoomValueFollowPedScript(&TheCamera,(Int16)ScriptParams[0]);
    }
    goto LAB_00513e18;
  case 0x32b:
    CollectParameters(this,6);
    UVar26 = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      UVar26 = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
    Coors.super_RwV3d.y = (RwReal)ScriptParams[4];
    Coors.super_RwV3d.x = (RwReal)ScriptParams[3];
    fVar50 = (float)ScriptParams[5];
    if ((float)ScriptParams[5] <= -100.0) {
      fVar50 = CWorld::FindGroundZForCoord((float)ScriptParams[3],(float)ScriptParams[4]);
      fVar50 = fVar50 + 0.5;
    }
    IVar27 = CollectNextParameterWithoutIncreasingPC(this);
    CPickups::GetActualPickupIndex(IVar27);
    Coors.super_RwV3d.z = fVar50;
    uVar24 = CPickups::GenerateNewOne
                       (Coors,UVar26,(UInt8)ScriptParams[1],ScriptParams[2],0,false,(char *)0x0);
LAB_00513728:
    ScriptParams[0] = uVar24;
    StoreParameters(this,1);
    goto LAB_00513e18;
  case 0x330:
    CollectParameters(this,2);
    IVar44 = '\0';
    *(bool *)((long)ScriptParams[0] * 0x1d8 + 0xcdc8c0) = ScriptParams[1] != 0;
    break;
  case 0x331:
    CollectParameters(this,2);
    IVar44 = '\0';
    *(bool *)((long)ScriptParams[0] * 0x1d8 + 0xcdc8c1) = ScriptParams[1] != 0;
    break;
  case 0x332:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar44 = '\0';
    puVar1 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x584;
    uVar37 = *(ulong *)puVar1;
    uVar41 = uVar37 | 0x40000;
    if (ScriptParams[1] == 0) {
      uVar41 = uVar37 & 0xfffffffffffbffff;
    }
    *(ulong *)puVar1 = uVar41;
    break;
  case 0x335:
    CollectParameters(this,1);
    IVar44 = '\0';
    CGarages::RespraysAreFree = ScriptParams[0] != 0;
    break;
  case 0x337:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar46 = (CPlayerPed *)0x0;
    }
    else {
      pCVar46 = (CPlayerPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    pCVar29 = FindPlayerPed(-1);
    if (pCVar46 == pCVar29) {
      gPlayerPedVisible = ScriptParams[1] != 0;
    }
    CVar38 = (pCVar46->super_CPed).super_CPhysical.super_CEntity.m_nFlags;
    IVar44 = '\0';
    CVar3 = (CFlags)((ulong)CVar38 | 0x80);
    if (ScriptParams[1] == 0) {
      CVar3 = (CFlags)((ulong)CVar38 & 0xffffffffffffff7f);
    }
    (pCVar46->super_CPed).super_CPhysical.super_CEntity.m_nFlags = CVar3;
    break;
  case 0x338:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pauVar47 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    uVar37 = *(ulong *)(*pauVar47 + 0x28) & 0xffffffffffffff7f;
    uVar41 = *(ulong *)(*pauVar47 + 0x28) | 0x80;
    goto LAB_00513258;
  case 0x339:
    CollectParameters(this,0xb);
    local_140._0_4_ = ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[3]) {
      local_140._0_4_ = ScriptParams[3];
    }
    local_1c0._0_4_ = NEON_fminnm(ScriptParams[0],ScriptParams[3]);
    local_140._4_4_ = ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
      local_140._4_4_ = ScriptParams[4];
    }
    local_1c0._4_4_ = NEON_fminnm(ScriptParams[1],ScriptParams[4]);
    local_138 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      local_138 = (float)ScriptParams[5];
    }
    local_1b8 = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CWorld::FindObjectsIntersectingCube
              ((CVector *)local_1c0,(CVector *)local_140,local_a4,2,(CEntity **)0x0,
               ScriptParams[6] != 0,ScriptParams[7] != 0,ScriptParams[8] != 0,ScriptParams[9] != 0,
               ScriptParams[10] != 0);
    bVar20 = 0 < local_a4[0];
    goto LAB_00513e14;
  case 0x33e:
                    /* Begin: lexical_block_24
                       Unresolved local var: float width@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float height@[???] */
    if (CTheScripts::NumberOfIntroTextLinesThisFrame < 0x60) {
      CollectParameters(this,2);
      ReadTextLabelFromScript(this,aCStack_a0,'\b');
      iVar25 = strcasecmp((char *)aCStack_a0,"SH_BCK");
      if (iVar25 != 0) {
        iVar25 = strcasecmp((char *)aCStack_a0,"LOAD_01");
        if ((iVar25 == 0) && (CCutsceneMgr::IntroTextIsActiveHack == false)) {
          CCutsceneMgr::IntroTextIsActiveHack = true;
        }
        CText::Get(&TheText,(char *)aCStack_a0);
        local_140._0_4_ = ScriptParams[1];
        local_108.super_RwV3d.x = 1.0;
        local_1c0._0_4_ = ScriptParams[0];
        local_118.super_RwV3d.x = 1.0;
        CorrectAspect((float *)local_1c0,(float *)local_140,(float *)&local_108,(float *)&local_118)
        ;
        uVar41 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
        fVar50 = (float)RsGlobal.screenHeight;
        CTheScripts::IntroTextLines[uVar41].ScriptTextAtX =
             (float)local_1c0._0_4_ / ((float)RsGlobal.screenWidth / 640.0);
        CTheScripts::IntroTextLines[uVar41].ScriptTextAtY =
             (float)local_140._0_4_ / (fVar50 / 448.0);
        strncpy((char *)CTheScripts::IntroTextLines[uVar41].ScriptTextLabel,(char *)aCStack_a0,8);
        uVar41 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
        IVar44 = '\0';
        CTheScripts::NumberOfIntroTextLinesThisFrame =
             CTheScripts::NumberOfIntroTextLinesThisFrame + 1;
        CTheScripts::IntroTextLines[uVar41].NumberToInsert1 = -1;
        CTheScripts::IntroTextLines[uVar41].NumberToInsert2 = -1;
        break;
      }
    }
    goto LAB_00513e18;
  case 0x33f:
    CollectParameters(this,2);
    IVar27 = ScriptParams[1];
    uVar41 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
    IVar44 = '\0';
    CTheScripts::IntroTextLines[uVar41].ScriptTextXScale = (float)ScriptParams[0];
    CTheScripts::IntroTextLines[uVar41].ScriptTextYScale = (float)IVar27;
    break;
  case 0x340:
    CollectParameters(this,4);
    CRGBA::CRGBA((CRGBA *)local_1c0,(UInt8)ScriptParams[0],(UInt8)ScriptParams[1],
                 (UInt8)ScriptParams[2],(UInt8)ScriptParams[3]);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    uVar41 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
    IVar44 = '\0';
    CTheScripts::IntroTextLines[uVar41].ScriptTextColor.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.red = local_1c0[0];
    *(undefined2 *)
     ((long)&CTheScripts::IntroTextLines[uVar41].ScriptTextColor.super_RwRGBA.super_RwRGBA_Base.
             field_0 + 1) = local_1c0._1_2_;
    CTheScripts::IntroTextLines[uVar41].ScriptTextColor.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.alpha = local_1c0[3];
    break;
  case 0x341:
    CollectParameters(this,1);
    IVar44 = '\0';
    *(bool *)((ulong)CTheScripts::NumberOfIntroTextLinesThisFrame * 0x44 + 0xafb0c8) =
         ScriptParams[0] != 0;
    break;
  case 0x342:
    CollectParameters(this,1);
    IVar44 = '\0';
    *(bool *)((ulong)CTheScripts::NumberOfIntroTextLinesThisFrame * 0x44 + 0xafb0c9) =
         ScriptParams[0] != 0;
    break;
  case 0x343:
    CollectParameters(this,1);
    IVar44 = '\0';
    CTheScripts::IntroTextLines[CTheScripts::NumberOfIntroTextLinesThisFrame].ScriptTextWrapX =
         (float)ScriptParams[0];
    break;
  case 0x344:
    CollectParameters(this,1);
    IVar44 = '\0';
    CTheScripts::IntroTextLines[CTheScripts::NumberOfIntroTextLinesThisFrame].ScriptTextCentreSize =
         (float)ScriptParams[0];
    break;
  case 0x345:
    CollectParameters(this,1);
    IVar44 = '\0';
    *(bool *)((ulong)CTheScripts::NumberOfIntroTextLinesThisFrame * 0x44 + 0xafb0ca) =
         ScriptParams[0] != 0;
    break;
  case 0x348:
    CollectParameters(this,1);
    IVar44 = '\0';
    *(bool *)((ulong)CTheScripts::NumberOfIntroTextLinesThisFrame * 0x44 + 0xafb0d8) =
         ScriptParams[0] != 0;
    break;
  case 0x349:
    CollectParameters(this,1);
    IVar44 = '\0';
    CTheScripts::IntroTextLines[CTheScripts::NumberOfIntroTextLinesThisFrame].ScriptTextFontStyle =
         ScriptParams[0];
    break;
  case 0x34d:
    CollectParameters(this,4);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar31 = (CEntity *)0x0;
      pCVar33 = _DAT_00000018;
      if (_DAT_00000018 == (CMatrix *)0x0) goto LAB_005129a8;
LAB_00513340:
      fVar50 = atan2f(-pCVar33->xy,pCVar33->yy);
    }
    else {
      pCVar31 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar33 = (pCVar31->super_CPlaceable).m_pMat;
      if (pCVar33 != (CMatrix *)0x0) goto LAB_00513340;
LAB_005129a8:
                    /* Begin: inline float GetHeading(CSimpleTransform * this) */
      fVar50 = (pCVar31->super_CPlaceable).m_transform.m_heading;
    }
    IVar27 = ScriptParams[1];
    fVar53 = (fVar50 * 180.0) / 3.1415927;
    fVar50 = fVar53 + 360.0;
    if (0.0 <= fVar53) {
      fVar50 = fVar53;
    }
    auVar42 = local_1c0;
    if (fVar50 != (float)ScriptParams[1]) {
      fVar55 = (float)ScriptParams[1] - fVar50;
      fVar52 = fVar50 - (float)ScriptParams[1];
      fVar53 = fVar55 + 360.0;
      if (0.0 <= fVar55) {
        fVar53 = fVar55;
      }
      fVar55 = fVar52 + 360.0;
      if (0.0 <= fVar52) {
        fVar55 = fVar52;
      }
      fVar52 = (float)ScriptParams[1];
      if (fVar55 <= fVar53) {
        if ((float)ScriptParams[2] <= fVar55) {
          fVar52 = fVar50 - (float)ScriptParams[2];
        }
LAB_00513ab0:
        if (ScriptParams[3] == 0) goto LAB_005133c8;
LAB_00513ab8:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar5 = &(pCVar31->super_CPlaceable).m_transform;
        if (pCVar33 != (CMatrix *)0x0) {
          pCVar5 = (CSimpleTransform *)&pCVar33->tx;
        }
        local_1b8 = (pCVar5->m_translate).super_RwV3d.z;
        fVar50 = (fVar52 * 3.1415927) / 180.0;
        local_1c0 = *(undefined1 (*) [8])&(pCVar5->m_translate).super_RwV3d;
        CMatrix::SetRotateZ(&CStack_f8,fVar50);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v) */
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        CStack_f8.tx = (float)local_1c0._0_4_ + CStack_f8.tx;
        CStack_f8.ty = (float)local_1c0._4_4_ + CStack_f8.ty;
        CStack_f8.tz = local_1b8 + CStack_f8.tz;
        pCVar34 = CModelInfo::ms_modelInfoPtrs[pCVar31->m_nModelIndex]->m_pColModel;
        local_140._0_4_ = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
        local_140._4_4_ = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
        local_138 = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
        local_118.super_RwV3d.x = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
        local_128.super_RwV3d.y = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
        local_128.super_RwV3d.z = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
        local_128.super_RwV3d.x = (RwReal)local_140._0_4_;
        local_118.super_RwV3d.y = local_128.super_RwV3d.y;
        local_118.super_RwV3d.z = local_138;
        local_108.super_RwV3d.x = local_118.super_RwV3d.x;
        local_108.super_RwV3d.y = (RwReal)local_140._4_4_;
        local_108.super_RwV3d.z = local_128.super_RwV3d.z;
        CVar56 = operator*(&CStack_f8,(CVector *)local_140);
        local_138 = CVar56.super_RwV3d.z;
        local_140._4_4_ = CVar56.super_RwV3d.y;
        local_140._0_4_ = CVar56.super_RwV3d.x;
        CVar56 = operator*(&CStack_f8,&local_108);
        local_108.super_RwV3d.z = CVar56.super_RwV3d.z;
        local_108.super_RwV3d.y = CVar56.super_RwV3d.y;
        local_108.super_RwV3d.x = CVar56.super_RwV3d.x;
        CVar56 = operator*(&CStack_f8,&local_118);
        local_118.super_RwV3d.z = CVar56.super_RwV3d.z;
        local_118.super_RwV3d.y = CVar56.super_RwV3d.y;
        local_118.super_RwV3d.x = CVar56.super_RwV3d.x;
        CVar56 = operator*(&CStack_f8,&local_128);
        local_128.super_RwV3d.y = CVar56.super_RwV3d.y;
        local_128.super_RwV3d.x = CVar56.super_RwV3d.x;
        local_128.super_RwV3d.z = CVar56.super_RwV3d.z;
        pCVar7 = &local_108;
        if (local_108.super_RwV3d.y == (float)local_140._4_4_ ||
            (float)local_140._4_4_ > local_108.super_RwV3d.y) {
          pCVar7 = (CVector *)local_140;
        }
        fVar53 = (pCVar7->super_RwV3d).y;
        pCVar10 = &local_108;
        if ((float)local_140._4_4_ <= local_108.super_RwV3d.y) {
          pCVar10 = (CVector *)local_140;
        }
        fVar55 = (pCVar10->super_RwV3d).y;
        pCVar6 = &local_118;
        if (local_118.super_RwV3d.y <= fVar53) {
          pCVar6 = pCVar7;
        }
        fVar54 = (pCVar6->super_RwV3d).y;
        pCVar6 = &local_128;
        if (local_128.super_RwV3d.y <= fVar54) {
          pCVar6 = &local_118;
        }
        bVar20 = false;
        bVar18 = false;
        bVar19 = false;
        if (local_128.super_RwV3d.y <= fVar54) {
          bVar20 = false;
          bVar18 = false;
          bVar19 = true;
          if (!NAN(local_118.super_RwV3d.y) && !NAN(fVar53)) {
            bVar20 = local_118.super_RwV3d.y < fVar53;
            bVar18 = local_118.super_RwV3d.y == fVar53;
            bVar19 = false;
          }
        }
        if (bVar18 || bVar20 != bVar19) {
          pCVar6 = pCVar7;
        }
        pCVar7 = &local_118;
        if (fVar55 <= local_118.super_RwV3d.y) {
          pCVar7 = pCVar10;
        }
        bVar20 = (pCVar7->super_RwV3d).y <= local_128.super_RwV3d.y;
        pCVar7 = &local_128;
        if (bVar20) {
          pCVar7 = &local_118;
        }
        bVar18 = true;
        bVar19 = false;
        if (bVar20) {
          bVar18 = false;
          bVar19 = true;
          if (!NAN(local_118.super_RwV3d.y) && !NAN(fVar55)) {
            bVar18 = local_118.super_RwV3d.y < fVar55;
            bVar19 = false;
          }
        }
        if (bVar18 == bVar19) {
          pCVar7 = pCVar10;
        }
        pCVar10 = &local_108;
        if (local_108.super_RwV3d.x == (float)local_140._0_4_ ||
            (float)local_140._0_4_ > local_108.super_RwV3d.x) {
          pCVar10 = (CVector *)local_140;
        }
        fVar53 = (pCVar10->super_RwV3d).x;
        pCVar8 = &local_108;
        if ((float)local_140._0_4_ <= local_108.super_RwV3d.x) {
          pCVar8 = (CVector *)local_140;
        }
        fVar55 = (pCVar8->super_RwV3d).x;
        pCVar9 = &local_118;
        if (local_118.super_RwV3d.x <= fVar53) {
          pCVar9 = pCVar10;
        }
        fVar54 = (pCVar9->super_RwV3d).x;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pCVar9 = &local_128;
        if (local_128.super_RwV3d.x <= fVar54) {
          pCVar9 = &local_118;
        }
        bVar20 = false;
        bVar18 = false;
        bVar19 = false;
        if (local_128.super_RwV3d.x <= fVar54) {
          bVar20 = false;
          bVar18 = false;
          bVar19 = true;
          if (!NAN(local_118.super_RwV3d.x) && !NAN(fVar53)) {
            bVar20 = local_118.super_RwV3d.x < fVar53;
            bVar18 = local_118.super_RwV3d.x == fVar53;
            bVar19 = false;
          }
        }
        if (bVar18 || bVar20 != bVar19) {
          pCVar9 = pCVar10;
        }
        pCVar10 = &local_118;
        if (fVar55 <= local_118.super_RwV3d.x) {
          pCVar10 = pCVar8;
        }
        bVar20 = (pCVar10->super_RwV3d).x <= local_128.super_RwV3d.x;
        pCVar10 = &local_128;
        if (bVar20) {
          pCVar10 = &local_118;
        }
        bVar18 = true;
        bVar19 = false;
        if (bVar20) {
          bVar18 = false;
          bVar19 = true;
          if (!NAN(local_118.super_RwV3d.x) && !NAN(fVar55)) {
            bVar18 = local_118.super_RwV3d.x < fVar55;
            bVar19 = false;
          }
        }
        if (bVar18 == bVar19) {
          pCVar10 = pCVar8;
        }
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
        bVar20 = true;
        CWorld::FindObjectsIntersectingAngledCollisionBox
                  ((CBox *)CModelInfo::ms_modelInfoPtrs[pCVar31->m_nModelIndex]->m_pColModel,
                   &CStack_f8,(CVector *)local_1c0,(pCVar10->super_RwV3d).x,(pCVar7->super_RwV3d).y,
                   (pCVar9->super_RwV3d).x,(pCVar6->super_RwV3d).y,local_a4,2,(CEntity **)0x0,false,
                   true,true,false,false);
        if (0 < local_a4[0]) goto LAB_00513e14;
        pCVar33 = (pCVar31->super_CPlaceable).m_pMat;
        if (pCVar33 == (CMatrix *)0x0) goto LAB_00513cc8;
LAB_005133d4:
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
        CMatrix::SetRotateZOnly(pCVar33,fVar50);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        pRVar32 = pCVar31->m_pRwObject;
      }
      else {
        if (fVar53 < (float)ScriptParams[2]) goto LAB_00513ab0;
        fVar52 = (float)ScriptParams[2] + fVar50;
        if (ScriptParams[3] != 0) goto LAB_00513ab8;
LAB_005133c8:
        fVar50 = (fVar52 * 3.1415927) / 180.0;
        if (pCVar33 != (CMatrix *)0x0) goto LAB_005133d4;
LAB_00513cc8:
        (pCVar31->super_CPlaceable).m_transform.m_heading = fVar50;
        pRVar32 = pCVar31->m_pRwObject;
      }
      if (pRVar32 != (RwObject *)0x0) {
                    /* Begin: lexical_block_72_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
        pCVar33 = (pCVar31->super_CPlaceable).m_pMat;
        pMatrix = (RwMatrix *)((long)pRVar32->parent + 0x20);
        if (pCVar33 == (CMatrix *)0x0) {
          CSimpleTransform::UpdateRwMatrix(&(pCVar31->super_CPlaceable).m_transform,pMatrix);
        }
        else {
          CMatrix::UpdateRwMatrix(pCVar33,pMatrix);
        }
      }
      CEntity::UpdateRwFrame(pCVar31);
      auVar42 = local_1c0;
      if (fVar52 != (float)IVar27) {
        bVar20 = false;
        goto LAB_00513e14;
      }
    }
LAB_00513e08:
    local_1c0 = auVar42;
    bVar20 = true;
    goto LAB_00513e14;
  case 0x34e:
    CollectParameters(this,8);
    IVar17 = ScriptParams[3];
    IVar16 = ScriptParams[2];
    IVar27 = ScriptParams[1];
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar40 = (StorageType *)0x0;
    }
    else {
      pauVar40 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar33 = *(CMatrix **)(*pauVar40 + 0x18);
    pfVar4 = (float *)(*pauVar40 + 8);
    if (pCVar33 != (CMatrix *)0x0) {
      pfVar4 = &pCVar33->tx;
    }
    auVar42 = *(undefined1 (*) [8])pfVar4;
    local_1c0._0_4_ = SUB84(auVar42,0);
    local_1c0._4_4_ = (undefined4)((ulong)auVar42 >> 0x20);
    local_1b8 = pfVar4[2];
    if ((((float)local_1c0._0_4_ == (float)ScriptParams[1]) &&
        ((float)local_1c0._4_4_ == (float)ScriptParams[2])) && (local_1b8 == (float)ScriptParams[3])
       ) goto LAB_00513e08;
    fVar50 = (float)local_1c0._0_4_ - (float)ScriptParams[1];
    fVar53 = (float)local_1c0._4_4_ - (float)ScriptParams[2];
    aVar51 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)ScriptParams[1];
    if (0.0 <= fVar50) {
      if ((float)ScriptParams[4] < fVar50) {
        aVar51 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                 ((float)local_1c0._0_4_ - (float)ScriptParams[4]);
      }
    }
    else if ((float)ScriptParams[4] < -fVar50) {
      aVar51 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
               ((float)local_1c0._0_4_ + (float)ScriptParams[4]);
    }
    fVar55 = local_1b8 - (float)ScriptParams[3];
    fVar50 = (float)ScriptParams[2];
    if (0.0 <= fVar53) {
      if ((float)ScriptParams[5] < fVar53) {
        fVar50 = (float)local_1c0._4_4_ - (float)ScriptParams[5];
      }
    }
    else if ((float)ScriptParams[5] < -fVar53) {
      fVar50 = (float)ScriptParams[5] + (float)local_1c0._4_4_;
    }
    local_1c0._4_4_ = fVar50;
    local_1c0._0_4_ = aVar51;
    if (0.0 <= fVar55) {
      fVar53 = (float)ScriptParams[3];
      if ((float)ScriptParams[6] < fVar55) {
        fVar53 = local_1b8 - (float)ScriptParams[6];
      }
    }
    else {
      fVar53 = (float)ScriptParams[3];
      if ((float)ScriptParams[6] < -fVar55) {
        fVar53 = (float)ScriptParams[6] + local_1b8;
      }
    }
    local_1b8 = fVar53;
    if (ScriptParams[7] != 0) {
      CMatrix::operator=(&CStack_f8,pCVar33);
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      CStack_f8.tx = (float)local_1c0._0_4_;
      CStack_f8.ty = (float)local_1c0._4_4_;
      CStack_f8.tz = local_1b8;
      pCVar34 = CModelInfo::ms_modelInfoPtrs[*(short *)(*pauVar40 + 0x32)]->m_pColModel;
      local_140._0_4_ = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
      local_140._4_4_ = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
      local_138 = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
      local_118.super_RwV3d.x = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
      local_128.super_RwV3d.y = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
      local_128.super_RwV3d.z = (pCVar34->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
      local_128.super_RwV3d.x = (RwReal)local_140._0_4_;
      local_118.super_RwV3d.y = local_128.super_RwV3d.y;
      local_118.super_RwV3d.z = local_138;
      local_108.super_RwV3d.x = local_118.super_RwV3d.x;
      local_108.super_RwV3d.y = (RwReal)local_140._4_4_;
      local_108.super_RwV3d.z = local_128.super_RwV3d.z;
      CVar56 = operator*(&CStack_f8,(CVector *)local_140);
      local_138 = CVar56.super_RwV3d.z;
      local_140._4_4_ = CVar56.super_RwV3d.y;
      local_140._0_4_ = CVar56.super_RwV3d.x;
      CVar56 = operator*(&CStack_f8,&local_108);
      local_108.super_RwV3d.z = CVar56.super_RwV3d.z;
      local_108.super_RwV3d.y = CVar56.super_RwV3d.y;
      local_108.super_RwV3d.x = CVar56.super_RwV3d.x;
      CVar56 = operator*(&CStack_f8,&local_118);
      local_118.super_RwV3d.z = CVar56.super_RwV3d.z;
      local_118.super_RwV3d.y = CVar56.super_RwV3d.y;
      local_118.super_RwV3d.x = CVar56.super_RwV3d.x;
      CVar56 = operator*(&CStack_f8,&local_128);
      local_128.super_RwV3d.y = CVar56.super_RwV3d.y;
      local_128.super_RwV3d.x = CVar56.super_RwV3d.x;
      local_128.super_RwV3d.z = CVar56.super_RwV3d.z;
      pCVar7 = &local_108;
      if (local_108.super_RwV3d.y == (float)local_140._4_4_ ||
          (float)local_140._4_4_ > local_108.super_RwV3d.y) {
        pCVar7 = (CVector *)local_140;
      }
      fVar50 = (pCVar7->super_RwV3d).y;
      pCVar10 = &local_108;
      if ((float)local_140._4_4_ <= local_108.super_RwV3d.y) {
        pCVar10 = (CVector *)local_140;
      }
      fVar53 = (pCVar10->super_RwV3d).y;
      pCVar6 = &local_118;
      if (local_118.super_RwV3d.y <= fVar50) {
        pCVar6 = pCVar7;
      }
      fVar55 = (pCVar6->super_RwV3d).y;
      pCVar6 = &local_128;
      if (local_128.super_RwV3d.y <= fVar55) {
        pCVar6 = &local_118;
      }
      bVar20 = false;
      bVar18 = false;
      bVar19 = false;
      if (local_128.super_RwV3d.y <= fVar55) {
        bVar20 = false;
        bVar18 = false;
        bVar19 = true;
        if (!NAN(local_118.super_RwV3d.y) && !NAN(fVar50)) {
          bVar20 = local_118.super_RwV3d.y < fVar50;
          bVar18 = local_118.super_RwV3d.y == fVar50;
          bVar19 = false;
        }
      }
      if (bVar18 || bVar20 != bVar19) {
        pCVar6 = pCVar7;
      }
      pCVar7 = &local_118;
      if (fVar53 <= local_118.super_RwV3d.y) {
        pCVar7 = pCVar10;
      }
      bVar20 = (pCVar7->super_RwV3d).y <= local_128.super_RwV3d.y;
      pCVar7 = &local_128;
      if (bVar20) {
        pCVar7 = &local_118;
      }
      bVar18 = true;
      bVar19 = false;
      if (bVar20) {
        bVar18 = false;
        bVar19 = true;
        if (!NAN(local_118.super_RwV3d.y) && !NAN(fVar53)) {
          bVar18 = local_118.super_RwV3d.y < fVar53;
          bVar19 = false;
        }
      }
      if (bVar18 == bVar19) {
        pCVar7 = pCVar10;
      }
      pCVar10 = &local_108;
      if (local_108.super_RwV3d.x == (float)local_140._0_4_ ||
          (float)local_140._0_4_ > local_108.super_RwV3d.x) {
        pCVar10 = (CVector *)local_140;
      }
      fVar50 = (pCVar10->super_RwV3d).x;
      pCVar8 = &local_108;
      if ((float)local_140._0_4_ <= local_108.super_RwV3d.x) {
        pCVar8 = (CVector *)local_140;
      }
      fVar53 = (pCVar8->super_RwV3d).x;
      pCVar9 = &local_118;
      if (local_118.super_RwV3d.x <= fVar50) {
        pCVar9 = pCVar10;
      }
      fVar55 = (pCVar9->super_RwV3d).x;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar9 = &local_128;
      if (local_128.super_RwV3d.x <= fVar55) {
        pCVar9 = &local_118;
      }
      bVar20 = false;
      bVar18 = false;
      bVar19 = false;
      if (local_128.super_RwV3d.x <= fVar55) {
        bVar20 = false;
        bVar18 = false;
        bVar19 = true;
        if (!NAN(local_118.super_RwV3d.x) && !NAN(fVar50)) {
          bVar20 = local_118.super_RwV3d.x < fVar50;
          bVar18 = local_118.super_RwV3d.x == fVar50;
          bVar19 = false;
        }
      }
      if (bVar18 || bVar20 != bVar19) {
        pCVar9 = pCVar10;
      }
      pCVar10 = &local_118;
      if (fVar53 <= local_118.super_RwV3d.x) {
        pCVar10 = pCVar8;
      }
      bVar20 = (pCVar10->super_RwV3d).x <= local_128.super_RwV3d.x;
      pCVar10 = &local_128;
      if (bVar20) {
        pCVar10 = &local_118;
      }
      bVar18 = true;
      bVar19 = false;
      if (bVar20) {
        bVar18 = false;
        bVar19 = true;
        if (!NAN(local_118.super_RwV3d.x) && !NAN(fVar53)) {
          bVar18 = local_118.super_RwV3d.x < fVar53;
          bVar19 = false;
        }
      }
      if (bVar18 == bVar19) {
        pCVar10 = pCVar8;
      }
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
      bVar20 = true;
      CWorld::FindObjectsIntersectingAngledCollisionBox
                ((CBox *)CModelInfo::ms_modelInfoPtrs[*(short *)(*pauVar40 + 0x32)]->m_pColModel,
                 &CStack_f8,(CVector *)local_1c0,(pCVar10->super_RwV3d).x,(pCVar7->super_RwV3d).y,
                 (pCVar9->super_RwV3d).x,(pCVar6->super_RwV3d).y,local_a4,2,(CEntity **)0x0,false,
                 true,true,false,false);
      if (0 < local_a4[0]) goto LAB_00513e14;
      aVar51 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)local_1c0._0_4_;
      fVar50 = (float)local_1c0._4_4_;
    }
    (**(code **)(*(long *)*pauVar40 + 0x78))(aVar51,fVar50,local_1b8,pauVar40,0);
    bVar20 = ((float)local_1c0._0_4_ == (float)IVar27 && (float)local_1c0._4_4_ == (float)IVar16) &&
             local_1b8 == (float)IVar17;
    goto LAB_00513e14;
  case 0x34f:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       (uVar24 = (uint)ScriptParams[0] >> 8,
       (uint)CPools::ms_pPedPool->m_aFlags[uVar24] != (ScriptParams[0] & 0xffU))) {
LAB_00513dd0:
      BVar21 = this->IsThisAMissionScript;
    }
    else {
      pauVar39 = CPools::ms_pPedPool->m_aStorage;
      pCVar28 = (CPed *)(pauVar39 + uVar24);
                    /* Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
      if ((pCVar28 == (CPed *)0x0) || (pauVar39[uVar24][0x548] != '\x02')) goto LAB_00513dd0;
      if (((pauVar39[uVar24][0x585] & 1) == 0) || (*(long *)(pauVar39[uVar24] + 0x708) == 0)) {
        CPed::SetCharCreatedBy(pCVar28,'\x01');
        pCVar30 = CPedGroups::GetPedsGroup(pCVar28);
        if (pCVar30 != (CPedGroup *)0x0) {
          bVar20 = CPedGroupMembership::IsFollower(&pCVar30->m_membership,pCVar28);
          if (bVar20) {
            CPedGroupMembership::RemoveMember(&pCVar30->m_membership,pCVar28);
          }
        }
        CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + -1;
        *(ulong *)(pauVar39[uVar24] + 0x584) = *(ulong *)(pauVar39[uVar24] + 0x584) | 0x800000000;
        CWorld::RemoveReferencesToDeletedObject((CEntity *)pCVar28);
        goto LAB_00513dd0;
      }
      CTheScripts::RemoveThisPed(pCVar28);
      BVar21 = this->IsThisAMissionScript;
    }
    if (BVar21 != '\0') {
      CMissionCleanup::RemoveEntityFromList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x02');
    }
    goto LAB_00513e18;
  case 0x350:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar39 = (StorageType *)0x0;
    }
    else {
      pauVar39 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline void SetStayInSamePlaceFlag(CPed * this, bool bValue) */
    uVar41 = *(ulong *)(*pauVar39 + 0x584);
    IVar44 = '\0';
    if (ScriptParams[1] == 0) {
      uVar41 = uVar41 & 0xffffffffffdfffff;
    }
    else {
                    /* Begin: inline void SetStayInSamePlaceFlag(CPed * this, bool bValue) */
      uVar41 = uVar41 | 0x200000;
    }
    *(ulong *)(*pauVar39 + 0x584) = uVar41;
    *(undefined8 *)(*pauVar39 + 0x58c) = *(undefined8 *)(*pauVar39 + 0x58c);
    break;
  case 0x356:
    CollectParameters(this,7);
    fVar50 = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
      fVar50 = (float)ScriptParams[4];
    }
    fVar55 = (float)NEON_fminnm(ScriptParams[1],ScriptParams[4]);
    fVar53 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      fVar53 = (float)ScriptParams[5];
    }
    fVar54 = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
    fVar52 = (float)ScriptParams[3];
    if ((float)ScriptParams[3] <= (float)ScriptParams[6]) {
      fVar52 = (float)ScriptParams[6];
    }
    MinZ = (float)NEON_fminnm(ScriptParams[3],ScriptParams[6]);
    bVar20 = CExplosion::TestForExplosionInArea
                       (ScriptParams[0],fVar55,fVar50,fVar54,fVar53,MinZ,fVar52);
    goto LAB_00513e14;
  case 0x35c:
    CollectParameters(this,5);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pToBePlacedPhysical = (CPhysical *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_005134a4;
LAB_00513658:
      pBasePhysical = (CPhysical *)0x0;
    }
    else {
      pToBePlacedPhysical =
           (CPhysical *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_00513658;
LAB_005134a4:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_00513658;
      pBasePhysical =
           (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    CVar56.super_RwV3d.y = (RwReal)ScriptParams[3];
    CVar56.super_RwV3d.x = (RwReal)ScriptParams[2];
    CVar56.super_RwV3d.z = (RwReal)ScriptParams[4];
    CPhysical::PlacePhysicalRelativeToOtherPhysical(pBasePhysical,pToBePlacedPhysical,CVar56);
    goto LAB_00513e18;
  case 0x35d:
                    /* Begin: lexical_block_41 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_01 = (CObject *)0x0;
    }
    else {
      this_01 = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    if (ScriptParams[1] == 0) {
      pCVar46 = CWorld::Players[CWorld::PlayerInFocus].pPed;
      CObject::SetObjectTargettable(this_01,'\0');
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
      IVar44 = '\0';
      if ((CObject *)(pCVar46->super_CPed).m_pEntLockOnTarget != this_01) break;
      CPed::SetWeaponLockOnTarget(&pCVar46->super_CPed,(CEntity *)0x0);
    }
    else {
      CObject::SetObjectTargettable(this_01,'\x01');
    }
    goto LAB_00513e18;
  case 0x35f:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar28 = (CPed *)0x0;
    }
    else {
      pCVar28 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    pCVar28->m_nArmour = pCVar28->m_nArmour + (float)ScriptParams[1];
    bVar20 = CPed::IsPlayer(pCVar28);
    if (bVar20) {
      IVar27 = CWorld::FindPlayerSlotWithPedPointer(pCVar28);
      uVar49 = NEON_ucvtf((uint)CWorld::Players[IVar27].MaxArmour);
      fVar50 = (float)NEON_fminnm(pCVar28->m_nArmour,uVar49);
    }
    else {
      fVar50 = (float)NEON_fminnm(pCVar28->m_nArmour,0x42c80000);
    }
    if (fVar50 <= 0.0) {
      fVar50 = 0.0;
    }
    IVar44 = '\0';
    pCVar28->m_nArmour = fVar50;
    break;
  case 0x360:
    ReadTextLabelFromScript(this,aCStack_94,'\b');
    IVar22 = CGarages::FindGarageIndex((char *)aCStack_94);
    if (-1 < IVar22) {
      CGarage::OpenThisGarage(CGarages::aGarages + (int)IVar22);
    }
    goto LAB_00513e18;
  case 0x361:
    ReadTextLabelFromScript(this,aCStack_94,'\b');
    IVar22 = CGarages::FindGarageIndex((char *)aCStack_94);
    if (-1 < IVar22) {
      CGarage::CloseThisGarage(CGarages::aGarages + (int)IVar22);
    }
    goto LAB_00513e18;
  case 0x362:
    CollectParameters(this,4);
    IVar16 = ScriptParams[2];
    IVar27 = ScriptParams[1];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar31 = (CEntity *)0x0;
    }
    else {
      pCVar31 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    uVar41 = (ulong)(uint)ScriptParams[2];
    uVar37 = (ulong)(uint)ScriptParams[1];
    fVar50 = (float)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      fVar50 = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    CPedIntelligence::FlushImmediately(*(CPedIntelligence **)&pCVar31[0xd].numLodChildren,true);
    fVar53 = CEntity::GetDistanceFromCentreOfMassToBaseOfModel(pCVar31);
    (*(pCVar31->super_CPlaceable)._vptr_CPlaceable[0xf])
              (uVar37,uVar41,(ulong)(uint)(fVar50 + fVar53),pCVar31,0);
    local_1c0._4_4_ = IVar16;
    local_1c0._0_4_ = IVar27;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_1b8 = fVar50 + fVar53;
    CTheScripts::ClearSpaceForMissionEntity((CVector *)local_1c0,pCVar31);
    goto LAB_00513e18;
  case 0x363:
                    /* Begin: lexical_block_46 - Disjoint
                       Unresolved local var: CEntity *[16] pEntityArray@[DW_OP_breg31(sp): +32]
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: Int16 NumOfEntities@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CEntity * pClosestObj@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: float ObjDistance@[???]
                       Unresolved local var: CVector ObjPos@[???]
                       Unresolved local var: CVector DiffVector@[???] */
    CollectParameters(this,6);
    IVar16 = ScriptParams[1];
    IVar27 = ScriptParams[0];
    fVar55 = (float)ScriptParams[1];
    fVar53 = (float)ScriptParams[0];
    fVar50 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar50 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    IVar17 = ScriptParams[3];
    ModelIndx = ScriptParams[4];
    if (ScriptParams[4] < 0) {
      ModelIndx = CTheScripts::UsedObjectArray[-ScriptParams[4]].Index;
    }
    local_140._0_4_ = fVar53;
    local_140._4_4_ = fVar55;
    local_138 = fVar50;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CWorld::FindObjectsOfTypeInRange
              (ModelIndx,(CVector *)local_140,(float)ScriptParams[3],true,(Int16 *)&local_108,0x10,
               (CEntity **)local_1c0,true,false,false,true,true);
    if (local_108.super_RwV3d.x._0_2_ == 0) {
      local_140._0_4_ = fVar53;
      local_140._4_4_ = fVar55;
      local_138 = fVar50;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CWorld::FindLodOfTypeInRange
                (ModelIndx,(CVector *)local_140,(float)IVar17,true,(Int16 *)&local_108,0x10,
                 (CEntity **)local_1c0);
    }
    if (0 < local_108.super_RwV3d.x._0_2_) {
      uVar24 = 0;
      fVar53 = (float)IVar17 + (float)IVar17;
      pCVar31 = (CEntity *)0x0;
      do {
        pCVar43 = *(CEntity **)(local_1c0 + (ulong)(uVar24 & 0xffff) * 8);
        uVar24 = uVar24 + 1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar33 = (pCVar43->super_CPlaceable).m_pMat;
        pCVar5 = &(pCVar43->super_CPlaceable).m_transform;
        if (pCVar33 != (CMatrix *)0x0) {
          pCVar5 = (CSimpleTransform *)&pCVar33->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar52 = (pCVar5->m_translate).super_RwV3d.y - (float)IVar16;
        fVar55 = (pCVar5->m_translate).super_RwV3d.x - (float)IVar27;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar54 = (pCVar5->m_translate).super_RwV3d.z - fVar50;
        fVar55 = SQRT(fVar52 * fVar52 + fVar55 * fVar55 + fVar54 * fVar54);
        if (fVar53 <= fVar55) {
          pCVar43 = pCVar31;
        }
        fVar53 = (float)NEON_fminnm(fVar55,fVar53);
        pCVar31 = pCVar43;
      } while ((int)(uVar24 & 0xffff) < (int)local_108.super_RwV3d.x._0_2_);
      if (pCVar43 != (CEntity *)0x0) {
        if (ScriptParams[5] == 0) {
                    /* Begin: inline void AddToInvisibilitySwapArray(CEntity * pEnt, bool bVisible)
                       Unresolved local var: Bool8 Found@[???]
                       Unresolved local var: UInt16 loop@[???] */
          pCVar43->m_nFlags = (CFlags)((ulong)pCVar43->m_nFlags & 0xffffffffffffff7e);
          if (pCVar43->m_iplIndex == '\0') {
            uVar35 = 0;
            do {
              pCVar31 = CTheScripts::InvisibilitySettingArray[uVar35].pEntity;
              if (pCVar31 != pCVar43) {
                uVar35 = uVar35 + 1;
              }
            } while ((uVar35 < 0x14) && (pCVar31 != pCVar43));
            if (pCVar31 != pCVar43) {
              uVar35 = 0;
              do {
                pCVar31 = CTheScripts::InvisibilitySettingArray[uVar35].pEntity;
                if (pCVar31 != (CEntity *)0x0) {
                  uVar35 = uVar35 + 1;
                }
              } while ((uVar35 < 0x14) && (pCVar31 != (CEntity *)0x0));
              if (pCVar31 == (CEntity *)0x0) {
                CTheScripts::InvisibilitySettingArray[uVar35].pEntity = pCVar43;
              }
            }
          }
        }
        else {
                    /* Begin: inline void AddToInvisibilitySwapArray(CEntity * pEnt, bool bVisible)
                       Unresolved local var: Bool8 Found@[???]
                       Unresolved local var: UInt16 loop@[???] */
          pCVar43->m_nFlags = (CFlags)((ulong)pCVar43->m_nFlags | 0x81);
          if (pCVar43->m_iplIndex == '\0') {
            uVar35 = 0;
            do {
              pCVar31 = CTheScripts::InvisibilitySettingArray[uVar35].pEntity;
              if (pCVar31 != pCVar43) {
                uVar35 = uVar35 + 1;
              }
            } while ((uVar35 < 0x14) && (pCVar31 != pCVar43));
            if (pCVar31 == pCVar43) {
              CTheScripts::InvisibilitySettingArray[uVar35].pEntity = (CEntity *)0x0;
            }
          }
        }
      }
    }
    goto LAB_00513e18;
  case 0x364:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar28 = (CPed *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_005135cc;
LAB_0051366c:
      pCVar31 = (CEntity *)0x0;
    }
    else {
      pCVar28 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
      if (ScriptParams[1] < 0) goto LAB_0051366c;
LAB_005135cc:
      if ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0051366c;
      pCVar31 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    bVar20 = CPed::OurPedCanSeeThisEntity(pCVar28,pCVar31,true);
    goto LAB_00513e14;
  case 0x366:
    CollectParameters(this,1);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline bool8 IsObjectDamaged(CObject * this) */
    bVar20 = (*(ulong *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x28) &
             0x280) != 0x80;
LAB_00513e14:
    UpdateCompareFlag(this,bVar20);
    goto LAB_00513e18;
  case 0x36a:
                    /* Begin: lexical_block_53 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: CTaskSimpleCarSetPedInAsDriver task@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar28 = (CPed *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_005135f8;
LAB_00513684:
      pCVar45 = (CVehicle *)0x0;
    }
    else {
      pCVar28 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_00513684;
LAB_005135f8:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_00513684;
      pCVar45 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    CPedIntelligence::FlushImmediately(pCVar28->m_pPedIntelligence,false);
    CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
              ((CTaskSimpleCarSetPedInAsDriver *)local_1c0,pCVar45,
               (CTaskUtilityLineUpPedWithCar *)0x0);
                    /* Begin: inline void SetIsWarpingPedIntoCar(CTaskSimpleCarSetPedInAsDriver *
                       this) */
    local_190 = true;
    CTaskSimpleCarSetPedInAsDriver::ProcessPed((CTaskSimpleCarSetPedInAsDriver *)local_1c0,pCVar28);
    CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver
              ((CTaskSimpleCarSetPedInAsDriver *)local_1c0);
    goto LAB_00513e18;
  case 0x36d:
    ReadTextLabelFromScript(this,aCStack_a0,'\b');
    pText = CText::Get(&TheText,(char *)aCStack_a0);
    CollectParameters(this,4);
    CMessages::AddBigMessageWithNumber
              (pText,ScriptParams[2],(short)ScriptParams[3] - 1,ScriptParams[0],ScriptParams[1],-1,
               -1,-1,-1);
    goto LAB_00513e18;
  case 0x373:
    CCamera::SetCameraDirectlyBehindForFollowPed_CamOnAString(&TheCamera);
    goto LAB_00513e18;
  case 0x376:
    CollectParameters(this,3);
    uVar35 = 0;
    PedType = PEDTYPE_COP;
    do {
      UVar26 = CPopulation::ChooseCivilianOccupation
                         (false,false,-1,-1,-1,false,false,false,(char *)0x0);
      pRVar32 = CModelInfo::ms_modelInfoPtrs[(int)UVar26]->m_pRwObject;
      if (pRVar32 != (RwObject *)0x0) {
        PedType = *(ePedType *)CModelInfo::ms_modelInfoPtrs[(int)UVar26][1].m_modelName;
      }
      uVar35 = uVar35 + 1;
    } while ((uVar35 < 5) && ((PedType & ~PEDTYPE_PLAYER2) != PEDTYPE_CIVMALE));
    if (pRVar32 == (RwObject *)0x0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      UVar26 = 7;
      PedType = *(ePedType *)CModelInfo::ms_modelInfoPtrs[7][1].m_modelName;
    }
    pCVar28 = CPed::operator_new(0x988);
    CCivilianPed::CCivilianPed((CCivilianPed *)pCVar28,PedType,UVar26);
    pCVar48 = pCVar28->m_pPedIntelligence;
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,999999,true,false,8.0);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar48->m_taskManager,(CTask *)this_00,4,false);
    CPed::SetCharCreatedBy(pCVar28,'\x02');
    *(ulong *)&pCVar28->m_nPedFlags = *(ulong *)&pCVar28->m_nPedFlags & 0xffffffff7fffffff;
    local_1c0._4_4_ = ScriptParams[1];
    local_1c0._0_4_ = ScriptParams[0];
    local_1b8 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_1b8 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    local_1b8 = local_1b8 + 1.0;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar33 = (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar33 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      x = (RwReal)local_1c0._0_4_;
      (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      y = (RwReal)local_1c0._4_4_;
      (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      z = local_1b8;
LAB_00513740:
      (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = 0.0;
    }
    else {
      pCVar33->tx = (float)local_1c0._0_4_;
      ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty =
           (float)local_1c0._4_4_;
      ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_1b8;
      pCVar33 = (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
      if (pCVar33 == (CMatrix *)0x0) goto LAB_00513740;
                    /* Begin: lexical_block_62_0
                       Unresolved local var: CVector vec@[???] */
      fVar50 = pCVar33->tx;
      fVar53 = pCVar33->ty;
      fVar55 = pCVar33->tz;
      CMatrix::SetRotate(pCVar33,0.0,0.0,0.0);
      pCVar33 = (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar33->tx = fVar50 + pCVar33->tx;
      pCVar33->ty = fVar53 + pCVar33->ty;
      pCVar33->tz = fVar55 + pCVar33->tz;
    }
    CTheScripts::ClearSpaceForMissionEntity((CVector *)local_1c0,(CEntity *)pCVar28);
    if (this->IsThisAMissionScript != '\0') {
      (pCVar28->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(pCVar28->super_CPhysical).super_CEntity.m_nFlags | 0x40000);
    }
    CWorld::Add((CEntity *)pCVar28);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + 1;
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    iVar25 = (int)((long)pCVar28 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
    ScriptParams[0] = (uint)CPools::ms_pPedPool->m_aFlags[iVar25 * 0x39409d09] | iVar25 * 0x409d0900
    ;
    StoreParameters(this,1);
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x02');
    }
LAB_00513e18:
    IVar44 = '\0';
    break;
  case 0x381:
    CollectParameters(this,4);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar40 = (StorageType *)0x0;
    }
    else {
      pauVar40 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    IVar44 = '\0';
    fVar53 = (float)ScriptParams[2] / 50.0;
    fVar50 = (float)ScriptParams[3] / 50.0;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
    *(float *)(*pauVar40 + 0x68) = (float)ScriptParams[1] / 50.0;
    *(float *)(*pauVar40 + 0x6c) = fVar53;
    *(float *)(*pauVar40 + 0x70) = fVar50;
    break;
  case 0x382:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    pauVar47 = (StorageType *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    uVar37 = *(ulong *)(*pauVar47 + 0x28) & 0xfffffffffffffffe;
    uVar41 = *(ulong *)(*pauVar47 + 0x28) | 1;
LAB_00513258:
    IVar44 = '\0';
    if (ScriptParams[1] == 0) {
      uVar41 = uVar37;
    }
    *(ulong *)(*pauVar47 + 0x28) = uVar41;
  }
  CMatrix::~CMatrix(&CStack_f8);
  if (*(long *)(lVar13 + 0x28) == local_88) {
    return IVar44;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x511f48` | **CALLOTHER** | `(unique, 0x10000547, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x511f4c` | **INT_ADD** | `(unique, 0x10002ac7, 8)` | `(unique, 0x10000547, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x511f4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x511f4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002ac7, 8)` | Type cast without changing bit representation |
| 4 | `0x511f60` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x511f64` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x511f78` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x511f80` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x511f8c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 9 | `0x511f8c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x511f8c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x511f8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x511f8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x511f8c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x511f8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x511f8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x511f8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x511f8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x511f8c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x511f8c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x511f8c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x511f8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x511f8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x511f8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x511f8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x511f8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x511f8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x511f8c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x511f8c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x511f8c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x511f8c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x511f8c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x511f8c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x511f8c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x511f8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x511f8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x511f8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x511f8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x511f8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x511f8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x511f8c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x511f8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x511f8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x511f9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 58 | `0x511f9c` | **CBRANCH** | `` | `(ram, 0x513264, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x511fa8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10003128, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x511fa8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x511fa8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x511fa8` | **CAST** | `(unique, 0x10003128, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 63 | `0x511fb0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x511fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x511fb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x511fb4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x511fb8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 68 | `0x511fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 69 | `0x511fb8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x511fbc` | **CBRANCH** | `` | `(ram, 0x513264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x511fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d18, 8)` | Load value from memory address |
| 72 | `0x511fc0` | **PTRSUB** | `(unique, 0x10000d18, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x511fc8` | **PTRADD** | `(unique, 0x1000312c, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x511fc8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000312c, 8)` | Type cast without changing bit representation |
| 75 | `0x511fcc` | **BRANCH** | `` | `(ram, 0x513268, 1)` | Unconditional jump to target address |
| 76 | `0x511fd0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 77 | `0x511fd4` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 78 | `0x511fe0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 79 | `0x511fe0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x511fe0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x511fe0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x511fe0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x511fe0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x511fe0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x511fe0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x511fe0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x511fe0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x511fe0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x511fe0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x511fe0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x511fe0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x511fe0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x511fe0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x511fe0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x511fe0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x511fe0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x511fe0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x511fe0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x511fe0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x511fe0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x511fe0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x511fe0` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x511fe0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x511fe0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x511fe0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x511fe0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x511fe0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x511fe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x511fe0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x511fe0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x511fe0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x511fe0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x511ff4` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x512000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d20, 8)` | Load value from memory address |
| 129 | `0x512000` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x512008` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10003124, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x512008` | **CAST** | `(unique, 0x10003124, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 132 | `0x51200c` | **INT_ZEXT** | `(unique, 0x10001cd2, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x51200c` | **INT_ZEXT** | `(unique, 0x10001cda, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x512010` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x512010` | **PTRADD** | `(unique, 0x10001ce2, 8)` | `(register, 0x4040, 8), (unique, 0x10001cd2, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x512010` | **PTRSUB** | `(unique, 0x10001cea, 8)` | `(unique, 0x10001ce2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x512010` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001cea, 8), (const, 0x764, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x512014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 139 | `0x51201c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 140 | `0x512020` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 141 | `0x512024` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x512024` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100029a9, 1), (unique, 0x100029aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x512024` | **COPY** | `(unique, 0x100029a9, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 144 | `0x512024` | **COPY** | `(unique, 0x100029aa, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 145 | `0x512028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 146 | `0x512028` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x512028` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x512028` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x512028` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x512028` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x512028` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x512028` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x512028` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x512028` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x512028` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x512028` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x512028` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x512028` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x512028` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x512028` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x512028` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x512028` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x512028` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x512028` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x512028` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x512028` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x512028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x512028` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x512028` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x512028` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x512028` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x512028` | **PTRADD** | `(unique, 0x10001cfa, 8)` | `(register, 0x4040, 8), (unique, 0x10001cda, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x512028` | **PTRSUB** | `(unique, 0x10001d02, 8)` | `(unique, 0x10001cfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x512028` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d02, 8), (const, 0x764, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x51202c` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 176 | `0x512038` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 177 | `0x512038` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x512038` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x512038` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x512038` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x512038` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x512038` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x512038` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x512038` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x512038` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x512038` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x512038` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x512038` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x512038` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x512038` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x512038` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x512038` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x512038` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x512038` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x512038` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x512038` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x512038` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x512038` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x512038` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x512038` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x512038` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x512038` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x512038` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x512038` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x512038` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x512038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x512038` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x512038` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x512038` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x512038` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x512048` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 224 | `0x512048` | **CBRANCH** | `` | `(ram, 0x5120c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x512054` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10003100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x512054` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x512054` | **CAST** | `(unique, 0x10003100, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 228 | `0x51205c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x51205c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x512060` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x512060` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 232 | `0x512064` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 233 | `0x512064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 234 | `0x512064` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 235 | `0x512068` | **CBRANCH** | `` | `(ram, 0x5120c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x51206c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d30, 8)` | Load value from memory address |
| 237 | `0x51206c` | **PTRSUB** | `(unique, 0x10000d30, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x512070` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 239 | `0x512074` | **BRANCH** | `` | `(ram, 0x5120bc, 1)` | Unconditional jump to target address |
| 240 | `0x512080` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 241 | `0x512080` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x512080` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x512080` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x512080` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x512080` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x512080` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x512080` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x512080` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x512080` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x512080` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x512080` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x512080` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x512080` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x512080` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x512080` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x512080` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x512080` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x512080` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x512080` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x512080` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x512080` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x512080` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x512080` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x512080` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x512080` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x512080` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x512080` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x512080` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x512080` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x512080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x512080` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x512080` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x512080` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x512080` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x512090` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 288 | `0x512090` | **CBRANCH** | `` | `(ram, 0x5120c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x51209c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100030f4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 290 | `0x51209c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 291 | `0x51209c` | **CAST** | `(unique, 0x100030f4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 292 | `0x5120a4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x5120a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5120a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x5120a8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 296 | `0x5120ac` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 297 | `0x5120ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 298 | `0x5120ac` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x5120b0` | **CBRANCH** | `` | `(ram, 0x5120c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x5120b4` | **LOAD** | `(unique, 0x100030f8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d40, 8)` | Load value from memory address |
| 301 | `0x5120b4` | **PTRSUB** | `(unique, 0x10000d40, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5120b4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100030f8, 8)` | Type cast without changing bit representation |
| 303 | `0x5120b8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x9c8, 8)` | Direct copy/assignment of a value |
| 304 | `0x5120bc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 305 | `0x5120bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5120bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5120bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5120bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5120bc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5120bc` | **PTRSUB** | `(unique, 0x10001d12, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5120bc` | **PTRADD** | `(unique, 0x10003104, 8)` | `(unique, 0x10001d12, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x5120bc` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10003104, 8)` | Type cast without changing bit representation |
| 357 | `0x5120c0` | **BRANCH** | `` | `(ram, 0x5120c8, 1)` | Unconditional jump to target address |
| 358 | `0x5120c4` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 359 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5120c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5120c4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5120c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x5120c8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5120c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5120c8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x5120c8` | **PTRSUB** | `(unique, 0x10000d48, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5120c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d48, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5120cc` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5120cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d60, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5120d4` | **PTRSUB** | `(unique, 0x1000310c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5120d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000310c, 8)` | Type cast without changing bit representation |
| 459 | `0x5120d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5120dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 461 | `0x5120e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x5120e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002931, 8), (unique, 0x10002939, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x5120e0` | **COPY** | `(unique, 0x10002931, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 464 | `0x5120e0` | **COPY** | `(unique, 0x10002939, 8)` | `(unique, 0x10003114, 8)` | Direct copy/assignment of a value |
| 465 | `0x5120e0` | **CAST** | `(unique, 0x10003114, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 466 | `0x5120e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 467 | `0x5120e4` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5120e4` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(unique, 0x10000d88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5120e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d98, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5120f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000311c, 8)` | Load value from memory address |
| 471 | `0x5120f8` | **PTRSUB** | `(unique, 0x10000db0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5120f8` | **PTRSUB** | `(unique, 0x10001d22, 8)` | `(unique, 0x10000db0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x5120f8` | **CAST** | `(unique, 0x1000311c, 8)` | `(unique, 0x10001d22, 8)` | Type cast without changing bit representation |
| 474 | `0x51210c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d360, 8), (unique, 0x10000ce0, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 475 | `0x51210c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(register, 0x4040, 8), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x48f00, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x51210c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x51210c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x51210c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x51210c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x51210c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x51210c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x51210c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x51210c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x51210c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x51210c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x51210c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x51210c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x51210c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x51210c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x51210c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x51210c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x51210c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x51210c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x51210c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x51210c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x51210c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x51210c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x51210c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x51210c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x51210c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x51210c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x51210c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x51210c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x51210c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x51210c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x51210c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x51210c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x51210c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x51210c` | **PTRSUB** | `(unique, 0x10000ce0, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x512114` | **BRANCH** | `` | `(ram, 0x513728, 1)` | Unconditional jump to target address |
| 525 | `0x512114` | **COPY** | `(unique, 0x10002aa7, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 526 | `0x512120` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 527 | `0x512120` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x512120` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x512120` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x512120` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x512120` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x512120` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x512120` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x512120` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x512120` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x512120` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x512120` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x512120` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x512120` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x512120` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x512120` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x512120` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x512120` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x512120` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x512120` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x512120` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x512120` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x512120` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x512120` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x512120` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x512120` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x512120` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x512120` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x512120` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x512120` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x512120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x512120` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x512120` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x512120` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x512120` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x512130` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x512130` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 577 | `0x512130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x512134` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 579 | `0x512134` | **CBRANCH** | `` | `(ram, 0x513718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 580 | `0x512154` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xc68, 8)` | Integer multiplication |
| 581 | `0x512158` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000918, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 582 | `0x512160` | **INT_ADD** | `(register, 0x40e0, 4)` | `(unique, 0x100009a6, 4), (const, 0x1, 4)` | Integer addition |
| 583 | `0x512160` | **INT_2COMP** | `(unique, 0x100005df, 4)` | `(unique, 0x4cd00, 4)` | Two's complement negation (unary minus) |
| 584 | `0x512164` | **INT_ADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000910, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 585 | `0x512168` | **BRANCH** | `` | `(ram, 0x51217c, 1)` | Unconditional jump to target address |
| 586 | `0x512168` | **COPY** | `(unique, 0x100029e3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 587 | `0x51217c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x51217c` | **MULTIEQUAL** | `(unique, 0x10000910, 8)` | `(unique, 0x100029e3, 8), (unique, 0x100029eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x51217c` | **MULTIEQUAL** | `(unique, 0x10000918, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x51217c` | **MULTIEQUAL** | `(unique, 0x100009a6, 4)` | `(unique, 0x100005df, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x51217c` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (unique, 0x10001bcd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (unique, 0x10001bd5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (unique, 0x10001bdd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (unique, 0x10001be1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (unique, 0x10001be2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (unique, 0x10001be3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0x10001be7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (unique, 0x10001beb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x10001bef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x10001bf3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x10001bf7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x10001bfb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x10001bff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x10001c03, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x10001c07, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10001c0b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10001c0f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x10001c13, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x10001c17, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10001c1b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x10001c1f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10001c27, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x51217c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x10001c2b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x51217c` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (unique, 0x10001c33, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (unique, 0x10001c34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (unique, 0x10001c35, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x10001c37, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (unique, 0x10001c3b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (unique, 0x10001c3f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (unique, 0x10001c43, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (unique, 0x10001c47, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (unique, 0x10001c4b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (unique, 0x10001c4f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (unique, 0x10001c53, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (unique, 0x10001c57, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (unique, 0x10001c5b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (unique, 0x10001c5f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (unique, 0x10001c63, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (unique, 0x10001c6b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (unique, 0x10001c6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (unique, 0x10001c6d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x10001c75, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (unique, 0x10001c7d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10001c85, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x10001c89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (unique, 0x10001c8a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (unique, 0x10001c8e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x51217c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (unique, 0x10001c92, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x51217c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x512180` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x512180` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 642 | `0x512184` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100030bb, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 643 | `0x512184` | **CBRANCH** | `` | `(ram, 0x512250, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 644 | `0x512184` | **CAST** | `(unique, 0x100030bb, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 645 | `0x512188` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dc8, 8)` | Load value from memory address |
| 646 | `0x512188` | **PTRSUB** | `(unique, 0x10000dc8, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x51218c` | **PTRADD** | `(unique, 0x10001d2a, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x51218c` | **PTRSUB** | `(unique, 0x10001d32, 8)` | `(unique, 0x10001d2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x51218c` | **PTRADD** | `(unique, 0x100030bc, 8)` | `(unique, 0x10001d32, 8), (unique, 0x10000910, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x51218c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100030bc, 8)` | Type cast without changing bit representation |
| 651 | `0x512190` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 652 | `0x512190` | **CBRANCH** | `` | `(ram, 0x512250, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 653 | `0x512198` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (unique, 0x24100, 8)` | Direct function call |
| 654 | `0x512198` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x512198` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x512198` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x512198` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x512198` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x512198` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x512198` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x512198` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x512198` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x512198` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x512198` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x512198` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x512198` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x512198` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x512198` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x512198` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x512198` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x512198` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x512198` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x512198` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x512198` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x512198` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x512198` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x512198` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x512198` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x512198` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x512198` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x512198` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x512198` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x512198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x512198` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x512198` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x512198` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x512198` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x51219c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 703 | `0x5121a0` | **CBRANCH** | `` | `(ram, 0x5121b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 704 | `0x5121a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (unique, 0x24100, 8)` | Direct function call |
| 705 | `0x5121a8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5121a8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5121a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5121a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5121a8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5121a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5121a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5121a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5121a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5121a8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5121a8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5121a8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5121a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5121a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5121a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5121a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5121a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5121a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5121a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5121a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5121a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5121a8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5121a8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5121a8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5121a8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5121a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5121a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5121a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5121a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5121a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5121a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5121a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5121a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5121a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5121ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 754 | `0x5121b0` | **CBRANCH** | `` | `(ram, 0x512250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 755 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5121b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5121b4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5121b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 804 | `0x5121b8` | **INT_ADD** | `(unique, 0x10001d52, 8)` | `(unique, 0x10000910, 8), (const, 0x568, 8)` | Integer addition |
| 805 | `0x5121b8` | **PTRADD** | `(unique, 0x10001d5a, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x5121b8` | **PTRSUB** | `(unique, 0x10001d62, 8)` | `(unique, 0x10001d5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x5121b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d62, 8), (unique, 0x10001d52, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x5121bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000924, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 809 | `0x5121bc` | **CBRANCH** | `` | `(ram, 0x512250, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 810 | `0x5121bc` | **INT_AND** | `(unique, 0x10000924, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 811 | `0x5121c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100030c4, 8)` | Load value from memory address |
| 812 | `0x5121c0` | **INT_ADD** | `(unique, 0x10001d72, 8)` | `(unique, 0x10000910, 8), (const, 0x32, 8)` | Integer addition |
| 813 | `0x5121c0` | **PTRADD** | `(unique, 0x10001d7a, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x5121c0` | **PTRSUB** | `(unique, 0x10001d82, 8)` | `(unique, 0x10001d7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x5121c0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001d82, 8), (unique, 0x10001d72, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x5121c0` | **CAST** | `(unique, 0x100030c4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 817 | `0x5121c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001bc, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 818 | `0x5121c8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 819 | `0x5121cc` | **CBRANCH** | `` | `(ram, 0x5121d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 820 | `0x5121d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001bc, 4)` | Signed integer less-than (<) |
| 821 | `0x5121d0` | **CBRANCH** | `` | `(ram, 0x512250, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 822 | `0x5121d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ccb0, 8), (unique, 0x24100, 8)` | Direct function call |
| 823 | `0x5121d8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5121d8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5121d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5121d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5121d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5121d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5121d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5121d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5121d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5121d8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5121d8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5121d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5121d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5121d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5121d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5121d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5121d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5121d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5121d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5121d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5121d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5121d8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5121d8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5121d8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5121d8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5121d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5121d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5121d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5121d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5121d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5121d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5121d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5121d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5121d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x191c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5121e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 872 | `0x5121e0` | **CBRANCH** | `` | `(ram, 0x512250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 873 | `0x5121ec` | **PTRADD** | `(unique, 0x10001d92, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 874 | `0x5121ec` | **PTRSUB** | `(unique, 0x10001d9a, 8)` | `(unique, 0x10001d92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x5121ec` | **PTRADD** | `(unique, 0x100030cc, 8)` | `(unique, 0x10001d9a, 8), (unique, 0x10000910, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x5121ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100030cc, 8)` | Type cast without changing bit representation |
| 877 | `0x5121f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c650, 8), (unique, 0x24100, 8), (unique, 0x100030d4, 4), (u...` | Direct function call |
| 878 | `0x5121f0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5121f0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5121f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5121f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5121f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5121f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5121f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5121f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5121f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5121f0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5121f0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5121f0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5121f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5121f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5121f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5121f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5121f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5121f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5121f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5121f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5121f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5121f0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5121f0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5121f0` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5121f0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5121f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5121f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5121f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5121f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5121f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5121f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5121f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5121f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5121f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5121f0` | **CAST** | `(unique, 0x100030d4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 927 | `0x5121f0` | **CAST** | `(unique, 0x100030d8, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 928 | `0x5121f0` | **CAST** | `(unique, 0x100030dc, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 929 | `0x5121f0` | **CAST** | `(unique, 0x100030e0, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 930 | `0x5121f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 931 | `0x5121f8` | **CBRANCH** | `` | `(ram, 0x512250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 932 | `0x51220c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dd0, 8)` | Load value from memory address |
| 933 | `0x51220c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 934 | `0x51220c` | **PTRSUB** | `(unique, 0x10000dd0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x51220c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x512210` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100030e4, 8), (unique, 0x100030ec, 8)` | Integer subtraction |
| 937 | `0x512210` | **CAST** | `(unique, 0x100030e4, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 938 | `0x512210` | **CAST** | `(unique, 0x100030ec, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 939 | `0x512214` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 940 | `0x512218` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000617, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 941 | `0x51221c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 942 | `0x51221c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 943 | `0x51221c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 944 | `0x51221c` | **SUBPIECE** | `(unique, 0x10000617, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 945 | `0x512220` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x40b0, 4), (unique, 0x10000627, 4)` | Bitwise OR |
| 946 | `0x512220` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 947 | `0x512220` | **INT_MULT** | `(unique, 0x10000627, 4)` | `(unique, 0x10000617, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 948 | `0x512224` | **CALL** | `` | `(ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 949 | `0x512224` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x512224` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x512224` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x512224` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x512224` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x512224` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x512224` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x512224` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x512224` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x512224` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x512224` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x512224` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x512224` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x512224` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x512224` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x512224` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x512224` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x512224` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x512224` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x512224` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x512224` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x512224` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x512224` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x512224` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x512224` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x512224` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x512224` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x512224` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x512224` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x512224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x512224` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x512224` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x512224` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x512224` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x512228` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 998 | `0x512228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x51222c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1000 | `0x51222c` | **CBRANCH** | `` | `(ram, 0x512254, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1001 | `0x512240` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x10000b78, 8), (unique, 0x28400, 4), (c...` | Direct function call |
| 1002 | `0x512240` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x512240` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x512240` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x512240` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x512240` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x512240` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x512240` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x512240` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x512240` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x512240` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x512240` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x512240` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x512240` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x512240` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x512240` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x512240` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x512240` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x512240` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x512240` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x512240` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x512240` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x512240` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x512240` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x512240` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x512240` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x512240` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x512240` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x512240` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x512240` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x512240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x512240` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x512240` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x512240` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x512240` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x512240` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x512250` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1052 | `0x512250` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x512250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x512250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x512250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x512250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x512250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x512250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x512250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x512250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x512250` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x512250` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x512250` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x512250` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x512250` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x512250` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x512250` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x512250` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x512250` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x512250` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x512250` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x512250` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x512250` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x512250` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x512250` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x512250` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x512250` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x512250` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x512250` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x512250` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x512250` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x512250` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x512250` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x512250` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x512250` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x512254` | **INT_EQUAL** | `(unique, 0x10001bc8, 1)` | `(unique, 0x10001bc9, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1101 | `0x512258` | **CBRANCH** | `` | `(ram, 0x51371c, 1), (unique, 0x10001bc8, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001bc9, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001bcd, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001bd5, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001bdd, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001be1, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001be2, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001be3, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001be7, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001beb, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001bef, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001bf3, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001bf7, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001bfb, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001bff, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c03, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c07, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c0b, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c0f, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c13, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c17, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c1b, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c1f, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c27, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c2b, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c33, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c34, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c35, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c37, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c3b, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c3f, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c43, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c47, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c4b, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c4f, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c53, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c57, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c5b, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c5f, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c63, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c6b, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c6c, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c6d, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c75, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c7d, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c85, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c89, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c8a, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c8e, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x512258` | **MULTIEQUAL** | `(unique, 0x10001c92, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x512258` | **COPY** | `(unique, 0x10002aab, 4)` | `(unique, 0x10001bc9, 4)` | Direct copy/assignment of a value |
| 1152 | `0x51225c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1153 | `0x51225c` | **CBRANCH** | `` | `(ram, 0x51216c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1154 | `0x51225c` | **COPY** | `(unique, 0x100029eb, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1155 | `0x51225c` | **COPY** | `(unique, 0x10002ab3, 4)` | `(unique, 0x10001bc9, 4)` | Direct copy/assignment of a value |
| 1156 | `0x51226c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1157 | `0x51226c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x51226c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x51226c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x51226c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x51226c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x51226c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x51226c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x51226c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x51226c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x51226c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x51226c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x51226c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x51226c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x51226c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x51226c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x51226c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x51226c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x51226c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x51226c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x51226c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x51226c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x51226c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x51226c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x51226c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x51226c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x51226c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x51226c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x51226c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x51226c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x51226c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x51226c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x51226c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x51226c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x51226c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x51227c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1206 | `0x512288` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1207 | `0x512288` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x512288` | **PTRSUB** | `(unique, 0x100018b8, 8)` | `(unique, 0x10000cd0, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x512288` | **PTRADD** | `(unique, 0x100018c8, 8)` | `(unique, 0x100018b8, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1210 | `0x512288` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100018c8, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x51228c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 1212 | `0x512290` | **CBRANCH** | `` | `(ram, 0x513a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1213 | `0x512290` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1214 | `0x512294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 1215 | `0x512298` | **CBRANCH** | `` | `(ram, 0x513e18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1216 | `0x5122b0` | **CALL** | `` | `(ram, 0x32cd30, 8), (unique, 0x10000cb8, 8), (register, 0x4008, 2)` | Direct function call |
| 1217 | `0x5122b0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5122b0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5122b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5122b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5122b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5122b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5122b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5122b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5122b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5122b0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5122b0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5122b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5122b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5122b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5122b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5122b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5122b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5122b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5122b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5122b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5122b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5122b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5122b0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5122b0` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5122b0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5122b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5122b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5122b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5122b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5122b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5122b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5122b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5122b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5122b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5122b0` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x5122b4` | **BRANCH** | `` | `(ram, 0x513e18, 1)` | Unconditional jump to target address |
| 1267 | `0x5122c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 1268 | `0x5122c0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5122c0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5122c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5122c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5122c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5122c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5122c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5122c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5122c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5122c0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5122c0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5122c0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5122c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5122c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5122c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5122c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5122c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5122c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5122c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5122c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5122c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5122c0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5122c0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5122c0` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5122c0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5122c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5122c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5122c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5122c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5122c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5122c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5122c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5122c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5122c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5122d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1317 | `0x5122d0` | **CBRANCH** | `` | `(ram, 0x5122ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1318 | `0x5122d0` | **COPY** | `(unique, 0x100029ab, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1319 | `0x5122dc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001ac, 4)` | Two's complement negation (unary minus) |
| 1320 | `0x5122e4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 1321 | `0x5122e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1322 | `0x5122e8` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x5122e8` | **PTRADD** | `(unique, 0x100018d8, 8)` | `(unique, 0x10000b90, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1324 | `0x5122e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x5122ec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100029ab, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x5122f8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1327 | `0x5122f8` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100030a3, 4)` | Direct copy/assignment of a value |
| 1328 | `0x5122f8` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100030a7, 4)` | Direct copy/assignment of a value |
| 1329 | `0x5122f8` | **CAST** | `(unique, 0x100030a3, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1330 | `0x5122f8` | **CAST** | `(unique, 0x100030a7, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1331 | `0x512300` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100030ab, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 1332 | `0x512300` | **CBRANCH** | `` | `(ram, 0x512318, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1333 | `0x512300` | **COPY** | `(unique, 0x100029af, 4)` | `(unique, 0x100030af, 4)` | Direct copy/assignment of a value |
| 1334 | `0x512300` | **CAST** | `(unique, 0x100030ab, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1335 | `0x512300` | **CAST** | `(unique, 0x100030af, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1336 | `0x51230c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x100030b3, 4), (unique, 0x100030b7, 4)` | Direct function call |
| 1337 | `0x51230c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x51230c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x51230c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x51230c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x51230c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x51230c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x51230c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x51230c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x51230c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x51230c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x51230c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x51230c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x51230c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x51230c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x51230c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x51230c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x51230c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x51230c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x51230c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x51230c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x51230c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x51230c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x51230c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x51230c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x51230c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x51230c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x51230c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x51230c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x51230c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x51230c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x51230c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x51230c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x51230c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x51230c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x51230c` | **CAST** | `(unique, 0x100030b3, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1386 | `0x51230c` | **CAST** | `(unique, 0x100030b7, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1387 | `0x512314` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1388 | `0x512318` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100029af, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x512318` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x512318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x512318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x512318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x512318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x512318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x512318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x512318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x512318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x512318` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x512318` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x512318` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x512318` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x512318` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x512318` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x512318` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x512318` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x512318` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x512318` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x512318` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x512318` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x512318` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x512318` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x512318` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x512318` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x512318` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x512318` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x512318` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x512318` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x512318` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x512318` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x512318` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x512318` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x512318` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x51231c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1438 | `0x51231c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x51231c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x51231c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x51231c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x51231c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x51231c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x51231c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x51231c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x51231c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x51231c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x51231c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x51231c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x51231c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x51231c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x51231c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x51231c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x51231c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x51231c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x51231c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x51231c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x51231c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x51231c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x51231c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x51231c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x51231c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x51231c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x51231c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x51231c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x51231c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x51231c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x51231c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x51231c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x51231c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x51231c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x512320` | **CALL** | `` | `(ram, 0x31b5c0, 8), (register, 0x4000, 4)` | Direct function call |
| 1487 | `0x512320` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x512320` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x512320` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x512320` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x512320` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x512320` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x512320` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x512320` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x512320` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x512320` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x512320` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x512320` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x512320` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x512320` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x512320` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x512320` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x512320` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x512320` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x512320` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x512320` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x512320` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x512320` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x512320` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x512320` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x512320` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x512320` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x512320` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x512320` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x512320` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x512320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x512320` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x512320` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x512320` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x512320` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x512344` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e390, 8), (VARIABLE, 0x0, 12), (register, 0x40a0, 4), (regi...` | Direct function call |
| 1536 | `0x512344` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1537 | `0x512344` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1538 | `0x512344` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x512344` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x512344` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x512344` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x512344` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x512344` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x512344` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x512344` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x512344` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x512344` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x512344` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x512344` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x512344` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x512344` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x512344` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x512344` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x512344` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x512344` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x512344` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x512344` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x512344` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x512344` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x512344` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x512344` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x512344` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x512344` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x512344` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x512344` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x512344` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x512344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x512344` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x512344` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x512344` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x512344` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x512344` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1587 | `0x51234c` | **BRANCH** | `` | `(ram, 0x513728, 1)` | Unconditional jump to target address |
| 1588 | `0x51234c` | **COPY** | `(unique, 0x10002aa3, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1589 | `0x512358` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1590 | `0x512358` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x512358` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x512358` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x512358` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x512358` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x512358` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x512358` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x512358` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x512358` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x512358` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x512358` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x512358` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x512358` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x512358` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x512358` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x512358` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x512358` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x512358` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x512358` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x512358` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x512358` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x512358` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x512358` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x512358` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x512358` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x512358` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x512358` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x512358` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x512358` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x512358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x512358` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x512358` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x512358` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x512358` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x51236c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1639 | `0x512378` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1640 | `0x51237c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1641 | `0x512384` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x1d8, 8)` | Integer multiplication |
| 1642 | `0x512388` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xcdc8c0, 8)` | Integer addition |
| 1643 | `0x512388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000309b, 8), (register, 0x108, 1)` | Store value to memory address |
| 1644 | `0x512388` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x512388` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x512388` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x512388` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x512388` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x512388` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x512388` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x512388` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x512388` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x512388` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x512388` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x512388` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x512388` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x512388` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x512388` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x512388` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x512388` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x512388` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x512388` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x512388` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x512388` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x512388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x512388` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x512388` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x512388` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x512388` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x512388` | **CAST** | `(unique, 0x1000309b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1671 | `0x51238c` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 1672 | `0x512398` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1673 | `0x512398` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x512398` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x512398` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x512398` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x512398` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x512398` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x512398` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x512398` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x512398` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x512398` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x512398` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x512398` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x512398` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x512398` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x512398` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x512398` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x512398` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x512398` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x512398` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x512398` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x512398` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x512398` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x512398` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x512398` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x512398` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x512398` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x512398` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x512398` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x512398` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x512398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x512398` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x512398` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x512398` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x512398` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5123ac` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1722 | `0x5123b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1723 | `0x5123bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1724 | `0x5123c4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x1d8, 8)` | Integer multiplication |
| 1725 | `0x5123c8` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xcdc8c1, 8)` | Integer addition |
| 1726 | `0x5123c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003093, 8), (register, 0x108, 1)` | Store value to memory address |
| 1727 | `0x5123c8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5123c8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5123c8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5123c8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5123c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5123c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5123c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5123c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5123c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5123c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5123c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5123c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5123c8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5123c8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5123c8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5123c8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5123c8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5123c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5123c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5123c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5123c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5123c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5123c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5123c8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5123c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5123c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5123c8` | **CAST** | `(unique, 0x10003093, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1754 | `0x5123cc` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 1755 | `0x5123d8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1756 | `0x5123d8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5123d8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5123d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5123d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5123d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5123d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5123d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5123d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5123d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5123d8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5123d8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5123d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5123d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5123d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5123d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5123d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5123d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5123d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5123d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5123d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5123d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5123d8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5123d8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5123d8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5123d8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5123d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5123d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5123d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5123d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5123d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5123d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5123d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5123d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5123d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5123ec` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1805 | `0x5123f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000df8, 8)` | Load value from memory address |
| 1806 | `0x5123f8` | **PTRSUB** | `(unique, 0x10000df8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x512400` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000307f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1808 | `0x512400` | **CAST** | `(unique, 0x1000307f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1809 | `0x512404` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1810 | `0x512408` | **PTRADD** | `(unique, 0x10001db2, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1811 | `0x512408` | **PTRSUB** | `(unique, 0x10001dba, 8)` | `(unique, 0x10001db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1812 | `0x512408` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001dba, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1813 | `0x51240c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10003083, 8)` | Load value from memory address |
| 1814 | `0x51240c` | **CAST** | `(unique, 0x10003083, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1815 | `0x512410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1816 | `0x512414` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffbffff, 8)` | Bitwise AND |
| 1817 | `0x512418` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x40000, 8)` | Bitwise OR |
| 1818 | `0x51241c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1819 | `0x51241c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002921, 8), (unique, 0x10002929, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x51241c` | **COPY** | `(unique, 0x10002921, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1821 | `0x51241c` | **COPY** | `(unique, 0x10002929, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1822 | `0x512420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000308b, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1823 | `0x512420` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x512420` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x512420` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x512420` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x512420` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x512420` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x512420` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x512420` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x512420` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x512420` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x512420` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x512420` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x512420` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x512420` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x512420` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x512420` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x512420` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x512420` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x512420` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x512420` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x512420` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x512420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x512420` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x512420` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x512420` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x512420` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x512420` | **CAST** | `(unique, 0x1000308b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1850 | `0x512424` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 1851 | `0x512430` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1852 | `0x512430` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x512430` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x512430` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x512430` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x512430` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x512430` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x512430` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x512430` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x512430` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x512430` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x512430` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x512430` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x512430` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x512430` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x512430` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x512430` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x512430` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x512430` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x512430` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x512430` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x512430` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x512430` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x512430` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x512430` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x512430` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x512430` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x512430` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x512430` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x512430` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x512430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x512430` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x512430` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x512430` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x512430` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x512440` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1901 | `0x51244c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1902 | `0x512458` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 1903 | `0x512464` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1904 | `0x512464` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x512464` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x512464` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x512464` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x512464` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x512464` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x512464` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x512464` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x512464` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x512464` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x512464` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x512464` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x512464` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x512464` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x512464` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x512464` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x512464` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x512464` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x512464` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x512464` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x512464` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x512464` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x512464` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x512464` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x512464` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x512464` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x512464` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x512464` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x512464` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x512464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x512464` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x512464` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x512464` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x512464` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x512474` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1953 | `0x512474` | **CBRANCH** | `` | `(ram, 0x5132e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1954 | `0x512480` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10003053, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1955 | `0x512480` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1956 | `0x512480` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1957 | `0x512480` | **CAST** | `(unique, 0x10003053, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1958 | `0x512488` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1959 | `0x512488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x51248c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1961 | `0x51248c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1962 | `0x512490` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1963 | `0x512490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1964 | `0x512490` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1965 | `0x512494` | **CBRANCH** | `` | `(ram, 0x5132e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1966 | `0x512498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e08, 8)` | Load value from memory address |
| 1967 | `0x512498` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x5124a0` | **PTRADD** | `(unique, 0x10003057, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1969 | `0x5124a0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10003057, 8)` | Type cast without changing bit representation |
| 1970 | `0x5124a4` | **BRANCH** | `` | `(ram, 0x5132ec, 1)` | Unconditional jump to target address |
| 1971 | `0x5124b0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1972 | `0x5124b0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5124b0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5124b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5124b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5124b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5124b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5124b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5124b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5124b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5124b0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5124b0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5124b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5124b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5124b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5124b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5124b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5124b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5124b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5124b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5124b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5124b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5124b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5124b0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5124b0` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5124b0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5124b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5124b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5124b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5124b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5124b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5124b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5124b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5124b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5124b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5124d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e10, 8)` | Load value from memory address |
| 2021 | `0x5124d0` | **PTRSUB** | `(unique, 0x10000e10, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x5124d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000303f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2023 | `0x5124d8` | **CAST** | `(unique, 0x1000303f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2024 | `0x5124dc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2025 | `0x5124dc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2026 | `0x5124e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10003043, 8)` | Load value from memory address |
| 2027 | `0x5124e0` | **PTRSUB** | `(unique, 0x10001dda, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x5124e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001dda, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2029 | `0x5124e0` | **CAST** | `(unique, 0x10003043, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2030 | `0x5124e8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 2031 | `0x5124ec` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x80, 8)` | Bitwise OR |
| 2032 | `0x5124f0` | **BRANCH** | `` | `(ram, 0x513258, 1)` | Unconditional jump to target address |
| 2033 | `0x5124fc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0xb, 2)` | Direct function call |
| 2034 | `0x5124fc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5124fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5124fc` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5124fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5124fc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5124fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5124fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5124fc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5124fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5124fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5124fc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5124fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5124fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5124fc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5124fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5124fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5124fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5124fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5124fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5124fc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5124fc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5124fc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5124fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5124fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5124fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5124fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5124fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5124fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5124fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5124fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5124fc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5124fc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5124fc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5124fc` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5124fc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5124fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5124fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5124fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5124fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5124fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5124fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5124fc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5124fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5124fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x512508` | **PTRSUB** | `(unique, 0x1000300b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x512508` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000300b, 8)` | Type cast without changing bit representation |
| 2080 | `0x51250c` | **PTRSUB** | `(unique, 0x10003013, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x51250c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003013, 8)` | Type cast without changing bit representation |
| 2082 | `0x512510` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x51252c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2084 | `0x512534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2085 | `0x51253c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2086 | `0x512544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2087 | `0x51254c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2088 | `0x512550` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x1000301b, 4), (unique, 0x1000301f, 4)` | Floating-point less-than-or-equal |
| 2089 | `0x512550` | **CBRANCH** | `` | `(ram, 0x512554, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2090 | `0x512550` | **COPY** | `(unique, 0x100029a1, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2091 | `0x512550` | **COPY** | `(unique, 0x100029a5, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2092 | `0x512550` | **CAST** | `(unique, 0x1000301b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2093 | `0x512550` | **CAST** | `(unique, 0x1000301f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2094 | `0x512554` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (ram, 0xb001ac, 4), (ram, 0xb001b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2095 | `0x512554` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100029a5, 4), (unique, 0x100029a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x512558` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10003023, 4), (unique, 0x10003027, 4)` | Floating-point less-than-or-equal |
| 2097 | `0x512558` | **CBRANCH** | `` | `(ram, 0x51255c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2098 | `0x512558` | **COPY** | `(unique, 0x10002979, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 2099 | `0x512558` | **COPY** | `(unique, 0x1000297d, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2100 | `0x512558` | **CAST** | `(unique, 0x10003023, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2101 | `0x512558` | **CAST** | `(unique, 0x10003027, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 2102 | `0x51255c` | **CALLOTHER** | `(register, 0x5020, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (ram, 0xb001bc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2103 | `0x51255c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000297d, 4), (unique, 0x10002979, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x512560` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x1000302b, 4), (unique, 0x1000302f, 4)` | Floating-point less-than-or-equal |
| 2105 | `0x512560` | **CBRANCH** | `` | `(ram, 0x512564, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2106 | `0x512560` | **COPY** | `(unique, 0x10002989, 4)` | `(unique, 0x10003037, 4)` | Direct copy/assignment of a value |
| 2107 | `0x512560` | **COPY** | `(unique, 0x1000298d, 4)` | `(unique, 0x10003033, 4)` | Direct copy/assignment of a value |
| 2108 | `0x512560` | **CAST** | `(unique, 0x1000302b, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2109 | `0x512560` | **CAST** | `(unique, 0x1000302f, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 2110 | `0x512560` | **CAST** | `(unique, 0x10003033, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2111 | `0x512560` | **CAST** | `(unique, 0x10003037, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 2112 | `0x512564` | **CALLOTHER** | `(unique, 0x1000303b, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2113 | `0x512564` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000298d, 4), (unique, 0x10002989, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x512564` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000303b, 4)` | Type cast without changing bit representation |
| 2115 | `0x512574` | **PIECE** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe40, 4)` | Concatenate two values into a larger one |
| 2116 | `0x512574` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2117 | `0x512574` | **COPY** | `(stack, 0xfffffffffffffe40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2118 | `0x51258c` | **CALL** | `` | `(ram, 0x32b620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 2119 | `0x51258c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(register, 0x5040, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x50c0, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5060, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5080, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x51258c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x51258c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x51258c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x51258c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x51258c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x51258c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x51258c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x51258c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x51258c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x51258c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x51258c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x51258c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x51258c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x51258c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x51258c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x51258c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x51258c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x51258c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x51258c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x51258c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x51258c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x51258c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x51258c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x51258c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x51258c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x51258c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x51258c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x51258c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x51258c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x51258c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x51258c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x51258c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x51258c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x51258c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x512598` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff5c, 2)` | Signed integer less-than (<) |
| 2169 | `0x51259c` | **BRANCH** | `` | `(ram, 0x51367c, 1)` | Unconditional jump to target address |
| 2170 | `0x5125b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xafca3c, 2), (const, 0x60, 2)` | Unsigned integer less-than (<) |
| 2171 | `0x5125b0` | **CBRANCH** | `` | `(ram, 0x513e18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2172 | `0x5125bc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2173 | `0x5125bc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5125bc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5125bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5125bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5125bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5125bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5125bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5125bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5125bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5125bc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5125bc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5125bc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5125bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5125bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5125bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5125bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5125bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5125bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5125bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5125bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5125bc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5125bc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5125bc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5125bc` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5125bc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5125bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5125bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5125bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5125bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5125bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5125bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5125bc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5125bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5125bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5125c0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x5125cc` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2223 | `0x5125cc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5125cc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5125cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5125cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5125cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5125cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5125cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5125cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5125cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5125cc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5125cc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5125cc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5125cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5125cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5125cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5125cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5125cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5125cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5125cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5125cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5125cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5125cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5125cc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5125cc` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5125cc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5125cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5125cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5125cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5125cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5125cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5125cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5125cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5125cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5125cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5125d8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x5125dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10002fbb, 8), (unique, 0x10000b58, 8)` | Direct function call |
| 2273 | `0x5125dc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5125dc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5125dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5125dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5125dc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5125dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5125dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5125dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5125dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5125dc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5125dc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5125dc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5125dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5125dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5125dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5125dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5125dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5125dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5125dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5125dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5125dc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5125dc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5125dc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5125dc` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5125dc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5125dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5125dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5125dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5125dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5125dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5125dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5125dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5125dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5125dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5125dc` | **COPY** | `(unique, 0x10000b58, 8)` | `(const, 0x842ef8, 8)` | Direct copy/assignment of a value |
| 2322 | `0x5125dc` | **CAST** | `(unique, 0x10002fbb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2323 | `0x5125e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2324 | `0x5125e0` | **CBRANCH** | `` | `(ram, 0x513e18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2325 | `0x5125ec` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x5125f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10002fc3, 8), (unique, 0x10000b60, 8)` | Direct function call |
| 2327 | `0x5125f0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5125f0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5125f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5125f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5125f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5125f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5125f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5125f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5125f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5125f0` | **SUBPIECE** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2348 | `0x5125f0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5125f0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5125f0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5125f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5125f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5125f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5125f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5125f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5125f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5125f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5125f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5125f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5125f0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5125f0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5125f0` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5125f0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5125f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5125f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5125f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5125f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5125f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5125f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5125f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5125f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5125f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5125f0` | **COPY** | `(unique, 0x10000b60, 8)` | `(const, 0x842eff, 8)` | Direct copy/assignment of a value |
| 2374 | `0x5125f0` | **CAST** | `(unique, 0x10002fc3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2375 | `0x5125f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2376 | `0x5125f4` | **CBRANCH** | `` | `(ram, 0x512610, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2377 | `0x512604` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca892a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2378 | `0x512604` | **CBRANCH** | `` | `(ram, 0x512610, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2379 | `0x51260c` | **COPY** | `(ram, 0xca892a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2380 | `0x512610` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x512618` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x51261c` | **CALL** | `` | `(ram, 0x319730, 8), (unique, 0x10000d00, 8), (unique, 0x10002fcb, 8)` | Direct function call |
| 2383 | `0x51261c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x51261c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x51261c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x51261c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x51261c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x51261c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x51261c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x51261c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x51261c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x51261c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x51261c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x51261c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x51261c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x51261c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x51261c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x51261c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x51261c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x51261c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x51261c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x51261c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x51261c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x51261c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x51261c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x51261c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x51261c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x51261c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x51261c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x51261c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x51261c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x51261c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x51261c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x51261c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x51261c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x51261c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x51261c` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2429 | `0x51261c` | **CAST** | `(unique, 0x10002fcb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2430 | `0x51262c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 2431 | `0x512630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 2432 | `0x512634` | **COPY** | `(unique, 0x48000, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2433 | `0x512638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 2434 | `0x51263c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x512640` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2436 | `0x512644` | **PIECE** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe40, 4)` | Concatenate two values into a larger one |
| 2437 | `0x512644` | **COPY** | `(stack, 0xfffffffffffffe40, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2438 | `0x51264c` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2439 | `0x512650` | **CALL** | `` | `(ram, 0x3235b0, 8), (unique, 0x10002fd3, 8), (unique, 0x10002fdb, 8),...` | Direct function call |
| 2440 | `0x512650` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x48000, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x512650` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x512650` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x512650` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x512650` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x512650` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x512650` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x512650` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x512650` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x512650` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x512650` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x512650` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x512650` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x512650` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x512650` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x512650` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x512650` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x512650` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x512650` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x512650` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x512650` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x512650` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x512650` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x512650` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x512650` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x512650` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x512650` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x512650` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x512650` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x512650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x512650` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x512650` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x512650` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x512650` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x512650` | **CAST** | `(unique, 0x10002fd3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2489 | `0x512650` | **CAST** | `(unique, 0x10002fdb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2490 | `0x512650` | **CAST** | `(unique, 0x10002fe3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2491 | `0x512650` | **CAST** | `(unique, 0x10002feb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2492 | `0x512674` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 2493 | `0x512678` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2494 | `0x51267c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2495 | `0x512680` | **SUBPIECE** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2496 | `0x512684` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2497 | `0x51268c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 2498 | `0x512690` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10002ff3, 4), (register, 0x5000, 4)` | Floating-point division |
| 2499 | `0x512690` | **CAST** | `(unique, 0x10002ff3, 4)` | `(stack, 0xfffffffffffffe40, 4)` | Type cast without changing bit representation |
| 2500 | `0x51269c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x5126a4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(unique, 0x10002ff7, 4), (register, 0x5040, 4)` | Floating-point division |
| 2502 | `0x5126a4` | **CAST** | `(unique, 0x10002ff7, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Type cast without changing bit representation |
| 2503 | `0x5126ac` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2504 | `0x5126ac` | **PTRADD** | `(unique, 0x100018e8, 8)` | `(unique, 0x10000c48, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2505 | `0x5126ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100018e8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2506 | `0x5126b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2507 | `0x5126b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2508 | `0x5126b0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5126b0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x5126b0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5126b0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5126b0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5126b0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5126b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5126b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5126b0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5126b0` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5126b0` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x5126b0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5126b0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5126b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5126b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5126b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5126b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5126b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5126b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5126b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5126b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5126b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5126b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5126b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5126b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5126b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5126b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5126b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5126b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x5126b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x5126b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x5126b0` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2561 | `0x5126b0` | **PTRSUB** | `(unique, 0x10000c38, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2562 | `0x5126b0` | **PTRADD** | `(unique, 0x100018f8, 8)` | `(unique, 0x10000c28, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2563 | `0x5126b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100018f8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2564 | `0x5126b0` | **PTRADD** | `(unique, 0x10001908, 8)` | `(unique, 0x10000c38, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2565 | `0x5126b0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001908, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2566 | `0x5126b4` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10002ffb, 8), (unique, 0x10003003, 8),...` | Direct function call |
| 2567 | `0x5126b4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5126b4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5126b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5126b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5126b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5126b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5126b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5126b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5126b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5126b4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5126b4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5126b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5126b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5126b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5126b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5126b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5126b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5126b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5126b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5126b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5126b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5126b4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5126b4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5126b4` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5126b4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5126b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5126b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5126b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5126b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5126b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5126b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5126b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5126b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5126b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5126b4` | **CAST** | `(unique, 0x10002ffb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2616 | `0x5126b4` | **CAST** | `(unique, 0x10003003, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2617 | `0x5126b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 2618 | `0x5126c0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2619 | `0x5126c8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xafca3c, 2), (const, 0x1, 2)` | Integer addition |
| 2620 | `0x5126cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002671, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2621 | `0x5126cc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5126cc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5126cc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5126cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5126cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5126cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5126cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5126cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5126cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5126cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5126cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5126cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5126cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5126cc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5126cc` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5126cc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5126cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5126cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5126cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5126cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5126cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5126cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5126cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5126cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5126cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5126cc` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x5126cc` | **PTRADD** | `(unique, 0x10001918, 8)` | `(unique, 0x10000c58, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2648 | `0x5126cc` | **PTRSUB** | `(unique, 0x10002671, 8)` | `(unique, 0x10001918, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2649 | `0x5126cc` | **PTRSUB** | `(unique, 0x10002679, 8)` | `(unique, 0x10001918, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x5126cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002679, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2651 | `0x5126d4` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 2652 | `0x5126e0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2653 | `0x5126e0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5126e0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5126e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5126e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5126e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5126e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5126e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5126e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5126e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5126e0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5126e0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5126e0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5126e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5126e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5126e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5126e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5126e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5126e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5126e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5126e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5126e0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5126e0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5126e0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5126e0` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5126e0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5126e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5126e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5126e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5126e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5126e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5126e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5126e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5126e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5126e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5126e0` | **COPY** | `(unique, 0x10002699, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2702 | `0x512700` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 2703 | `0x512708` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2704 | `0x51270c` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2705 | `0x51270c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000bb0, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2706 | `0x512710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dea, 8), (unique, 0x10002fb3, 4)` | Store value to memory address |
| 2707 | `0x512710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10002fb7, 4)` | Store value to memory address |
| 2708 | `0x512710` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x512710` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x512710` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x512710` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x512710` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x512710` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x512710` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x512710` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x512710` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x512710` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x512710` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x512710` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x512710` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x512710` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x512710` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x512710` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x512710` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x512710` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x512710` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x512710` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x512710` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x512710` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x512710` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x512710` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x512710` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x512710` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x512710` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x512710` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x512710` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x512710` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x512710` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x512710` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x512710` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x512710` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x512710` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x512710` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x512710` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x512710` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x512710` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x512710` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x512710` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x512710` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x512710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x512710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x512710` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x512710` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x512710` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x512710` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x512710` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x512710` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x512710` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x512710` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x512710` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2761 | `0x512710` | **PTRADD** | `(unique, 0x10001928, 8)` | `(unique, 0x10000bb8, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2762 | `0x512710` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10001928, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2763 | `0x512710` | **PTRSUB** | `(unique, 0x10001dea, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2764 | `0x512710` | **CAST** | `(unique, 0x10002fb3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2765 | `0x512710` | **CAST** | `(unique, 0x10002fb7, 4)` | `(unique, 0x10002699, 4)` | Type cast without changing bit representation |
| 2766 | `0x512714` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 2767 | `0x512720` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2768 | `0x512720` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x512720` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x512720` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x512720` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x512720` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x512720` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x512720` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x512720` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x512720` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x512720` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x512720` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x512720` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x512720` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x512720` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x512720` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x512720` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x512720` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x512720` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x512720` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x512720` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x512720` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x512720` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x512720` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x512720` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x512720` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x512720` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x512720` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x512720` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x512720` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x512720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x512720` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x512720` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x512720` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x512720` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x51272c` | **PTRSUB** | `(unique, 0x10002f8b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x51272c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002f8b, 8)` | Type cast without changing bit representation |
| 2818 | `0x512738` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (reg...` | Direct function call |
| 2819 | `0x512738` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2820 | `0x512738` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2821 | `0x512738` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2822 | `0x512738` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2823 | `0x512738` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x512738` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x512738` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x512738` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x512738` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x512738` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x512738` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x512738` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x512738` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x512738` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x512738` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x512738` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x512738` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x512738` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x512738` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x512738` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x512738` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x512738` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x512738` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x512738` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x512738` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x512738` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x512738` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x512738` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x512738` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x512738` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x512738` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x512738` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x512738` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x512738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x512738` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x512738` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x512738` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x512738` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x512740` | **SUBPIECE** | `(stack, 0xfffffffffffffe40, 1)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2872 | `0x512744` | **SUBPIECE** | `(stack, 0xfffffffffffffe41, 2)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2873 | `0x512750` | **SUBPIECE** | `(stack, 0xfffffffffffffe43, 1)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2874 | `0x512758` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 2875 | `0x512760` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2876 | `0x512768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000263f, 8), (stack, 0xfffffffffffffe4...` | Store value to memory address |
| 2877 | `0x512768` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x512768` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x512768` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x512768` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x512768` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x512768` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x512768` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x512768` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x512768` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x512768` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x512768` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x512768` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x512768` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x512768` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x512768` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x512768` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x512768` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x512768` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x512768` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x512768` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x512768` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x512768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x512768` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x512768` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x512768` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x512768` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x512768` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2904 | `0x512768` | **PTRADD** | `(unique, 0x10001938, 8)` | `(unique, 0x10000bc8, 8), (register, 0x4050, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2905 | `0x512768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001938, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2906 | `0x512768` | **PTRSUB** | `(unique, 0x10001df2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2907 | `0x512768` | **PTRSUB** | `(unique, 0x10002567, 8)` | `(unique, 0x10001df2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2908 | `0x512768` | **PTRSUB** | `(unique, 0x1000261f, 8)` | `(unique, 0x10002567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2909 | `0x512768` | **PTRSUB** | `(unique, 0x1000263f, 8)` | `(unique, 0x10002f93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2910 | `0x512768` | **PTRSUB** | `(unique, 0x10002f93, 8)` | `(unique, 0x1000261f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2911 | `0x51276c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xfffffffffffffe41, 2)` | Store value to memory address |
| 2912 | `0x51276c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x51276c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x51276c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x51276c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x51276c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x51276c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x51276c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x51276c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x51276c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x51276c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x51276c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x51276c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x51276c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x51276c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x51276c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x51276c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x51276c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x51276c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x51276c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x51276c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x51276c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x51276c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x51276c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x51276c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x51276c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x51276c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x51276c` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2939 | `0x51276c` | **PTRADD** | `(unique, 0x10001948, 8)` | `(unique, 0x10000bd8, 8), (register, 0x4050, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2940 | `0x51276c` | **PTRSUB** | `(unique, 0x10001950, 8)` | `(unique, 0x10001948, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2941 | `0x51276c` | **PTRSUB** | `(unique, 0x10001960, 8)` | `(unique, 0x10001950, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2942 | `0x51276c` | **PTRSUB** | `(unique, 0x10001970, 8)` | `(unique, 0x10001960, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x51276c` | **PTRSUB** | `(unique, 0x10001980, 8)` | `(unique, 0x10001970, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2944 | `0x51276c` | **INT_ADD** | `(unique, 0x10002fa3, 8)` | `(unique, 0x10002f9b, 8), (const, 0x1, 8)` | Integer addition |
| 2945 | `0x51276c` | **CAST** | `(unique, 0x10002f9b, 8)` | `(unique, 0x10001980, 8)` | Type cast without changing bit representation |
| 2946 | `0x51276c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002fa3, 8)` | Type cast without changing bit representation |
| 2947 | `0x512770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe43, 1)` | Store value to memory address |
| 2948 | `0x512770` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x512770` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x512770` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x512770` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x512770` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x512770` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x512770` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x512770` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x512770` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x512770` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x512770` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x512770` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x512770` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x512770` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x512770` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x512770` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x512770` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x512770` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x512770` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x512770` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x512770` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x512770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x512770` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x512770` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x512770` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x512770` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x512770` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2975 | `0x512770` | **PTRADD** | `(unique, 0x10001990, 8)` | `(unique, 0x10000be8, 8), (register, 0x4050, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2976 | `0x512770` | **PTRSUB** | `(unique, 0x10001998, 8)` | `(unique, 0x10001990, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2977 | `0x512770` | **PTRSUB** | `(unique, 0x100019a8, 8)` | `(unique, 0x10001998, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2978 | `0x512770` | **PTRSUB** | `(unique, 0x100019b8, 8)` | `(unique, 0x100019a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2979 | `0x512770` | **PTRSUB** | `(unique, 0x100019c8, 8)` | `(unique, 0x100019b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2980 | `0x512770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002fab, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2981 | `0x512770` | **PTRSUB** | `(unique, 0x10002fab, 8)` | `(unique, 0x100019c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2982 | `0x512774` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 2983 | `0x512780` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2984 | `0x512780` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x512780` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x512780` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x512780` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x512780` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x512780` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x512780` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x512780` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x512780` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x512780` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x512780` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x512780` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x512780` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x512780` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x512780` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x512780` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x512780` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x512780` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x512780` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x512780` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x512780` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x512780` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x512780` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x512780` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x512780` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x512780` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x512780` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x512780` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x512780` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x512780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x512780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x512780` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x512780` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x512780` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x5127a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 3033 | `0x5127a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3034 | `0x5127b0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3035 | `0x5127b4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x44, 8)` | Integer multiplication |
| 3036 | `0x5127b8` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xafb0c8, 8)` | Integer addition |
| 3037 | `0x5127b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002f83, 8), (register, 0x108, 1)` | Store value to memory address |
| 3038 | `0x5127b8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5127b8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x5127b8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x5127b8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5127b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x5127b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x5127b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x5127b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x5127b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x5127b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x5127b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x5127b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x5127b8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x5127b8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x5127b8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x5127b8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5127b8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5127b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5127b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5127b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5127b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5127b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5127b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5127b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5127b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5127b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5127b8` | **CAST** | `(unique, 0x10002f83, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3065 | `0x5127bc` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 3066 | `0x5127c8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3067 | `0x5127c8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5127c8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5127c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5127c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5127c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5127c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5127c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5127c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5127c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5127c8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5127c8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5127c8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5127c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5127c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5127c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5127c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x5127c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5127c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5127c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5127c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5127c8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5127c8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x5127c8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5127c8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5127c8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5127c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5127c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5127c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x5127c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5127c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x5127c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x5127c8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x5127c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x5127c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x141e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x5127e8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 3116 | `0x5127f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3117 | `0x5127f8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3118 | `0x5127fc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x44, 8)` | Integer multiplication |
| 3119 | `0x512800` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xafb0c9, 8)` | Integer addition |
| 3120 | `0x512800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002f7b, 8), (register, 0x108, 1)` | Store value to memory address |
| 3121 | `0x512800` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x512800` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x512800` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x512800` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x512800` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x512800` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x512800` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x512800` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x512800` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x512800` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x512800` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x512800` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x512800` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x512800` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x512800` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x512800` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x512800` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x512800` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x512800` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x512800` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x512800` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x512800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x512800` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x512800` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x512800` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x512800` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x512800` | **CAST** | `(unique, 0x10002f7b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3148 | `0x512804` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 3149 | `0x512810` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3150 | `0x512810` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x512810` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x512810` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x512810` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x512810` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x512810` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x512810` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x512810` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x512810` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x512810` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x512810` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x512810` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x512810` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x512810` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x512810` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x512810` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x512810` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x512810` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x512810` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x512810` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x512810` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x512810` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x512810` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x512810` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x512810` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x512810` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x512810` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x512810` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x512810` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x512810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x512810` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x512810` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x512810` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x512810` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x512830` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 3199 | `0x512838` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3200 | `0x512840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002f77, 4)` | Store value to memory address |
| 3201 | `0x512840` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x512840` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x512840` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x512840` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x512840` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x512840` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x512840` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x512840` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x512840` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x512840` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x512840` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x512840` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x512840` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x512840` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x512840` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x512840` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x512840` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x512840` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x512840` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x512840` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x512840` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x512840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x512840` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x512840` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x512840` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x512840` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x512840` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 3228 | `0x512840` | **PTRADD** | `(unique, 0x100019d8, 8)` | `(unique, 0x10000bf8, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 3229 | `0x512840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3230 | `0x512840` | **CAST** | `(unique, 0x10002f77, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3231 | `0x512844` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 3232 | `0x512850` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3233 | `0x512850` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x512850` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x512850` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x512850` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x512850` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x512850` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x512850` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x512850` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x512850` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x512850` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x512850` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x512850` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x512850` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x512850` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x512850` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x512850` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x512850` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x512850` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x512850` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x512850` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x512850` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x512850` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x512850` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x512850` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x512850` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x512850` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x512850` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x512850` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x512850` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x512850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x512850` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x512850` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x512850` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x512850` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x512870` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 3282 | `0x512878` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3283 | `0x512880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002f73, 4)` | Store value to memory address |
| 3284 | `0x512880` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x512880` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x512880` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x512880` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x512880` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x512880` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x512880` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x512880` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x512880` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x512880` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x512880` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x512880` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x512880` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x512880` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x512880` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x512880` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x512880` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x512880` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x512880` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x512880` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x512880` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x512880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x512880` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x512880` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x512880` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x512880` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x512880` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 3311 | `0x512880` | **PTRADD** | `(unique, 0x100019e8, 8)` | `(unique, 0x10000c08, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 3312 | `0x512880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3313 | `0x512880` | **CAST** | `(unique, 0x10002f73, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3314 | `0x512884` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 3315 | `0x512890` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3316 | `0x512890` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x512890` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x512890` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x512890` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x512890` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x512890` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x512890` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x512890` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x512890` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x512890` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x512890` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x512890` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x512890` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x512890` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x512890` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x512890` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x512890` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x512890` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x512890` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x512890` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x512890` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x512890` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x512890` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x512890` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x512890` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x512890` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x512890` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x512890` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x512890` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x512890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x512890` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x512890` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x512890` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x512890` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x5128b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 3365 | `0x5128b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3366 | `0x5128c0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3367 | `0x5128c4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x44, 8)` | Integer multiplication |
| 3368 | `0x5128c8` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xafb0ca, 8)` | Integer addition |
| 3369 | `0x5128c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002f6b, 8), (register, 0x108, 1)` | Store value to memory address |
| 3370 | `0x5128c8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5128c8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5128c8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5128c8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5128c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5128c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x5128c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x5128c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x5128c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x5128c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5128c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5128c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x5128c8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x5128c8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x5128c8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x5128c8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x5128c8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x5128c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x5128c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x5128c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x5128c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5128c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5128c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5128c8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x5128c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x5128c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x5128c8` | **CAST** | `(unique, 0x10002f6b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3397 | `0x5128cc` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 3398 | `0x5128d8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3399 | `0x5128d8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x5128d8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5128d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5128d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5128d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5128d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5128d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5128d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5128d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5128d8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5128d8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5128d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5128d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5128d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5128d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5128d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5128d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x5128d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x5128d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5128d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5128d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x5128d8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5128d8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5128d8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5128d8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x5128d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x5128d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x5128d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x5128d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x5128d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x5128d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x5128d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x5128d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x5128d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x5128f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 3448 | `0x512900` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3449 | `0x512908` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3450 | `0x51290c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x44, 8)` | Integer multiplication |
| 3451 | `0x512910` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xafb0d8, 8)` | Integer addition |
| 3452 | `0x512910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002f63, 8), (register, 0x108, 1)` | Store value to memory address |
| 3453 | `0x512910` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x512910` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x512910` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x512910` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x512910` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x512910` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x512910` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x512910` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x512910` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x512910` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x512910` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x512910` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x512910` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x512910` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x512910` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x512910` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x512910` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x512910` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x512910` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x512910` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x512910` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x512910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x512910` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x512910` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x512910` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x512910` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x512910` | **CAST** | `(unique, 0x10002f63, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3480 | `0x512914` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 3481 | `0x512920` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3482 | `0x512920` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x512920` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x512920` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x512920` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x512920` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x512920` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x512920` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x512920` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x512920` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x512920` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x512920` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x512920` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x512920` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x512920` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x512920` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x512920` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x512920` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x512920` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x512920` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x512920` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x512920` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x512920` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x512920` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x512920` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x512920` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x512920` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x512920` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x512920` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x512920` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x512920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x512920` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x512920` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x512920` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x512920` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x512940` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 3531 | `0x512948` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3532 | `0x512950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xb001ac, 4)` | Store value to memory address |
| 3533 | `0x512950` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x512950` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x512950` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x512950` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x512950` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x512950` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x512950` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x512950` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x512950` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x512950` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x512950` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x512950` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x512950` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x512950` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x512950` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x512950` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x512950` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x512950` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x512950` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x512950` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x512950` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x512950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x512950` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x512950` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x512950` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x512950` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x512950` | **PTRSUB** | `(unique, 0x10000c18, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 3560 | `0x512950` | **PTRADD** | `(unique, 0x100019f8, 8)` | `(unique, 0x10000c18, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 3561 | `0x512950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019f8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3562 | `0x512954` | **BRANCH** | `` | `(ram, 0x513e1c, 1)` | Unconditional jump to target address |
| 3563 | `0x512960` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3564 | `0x512960` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x512960` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x512960` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x512960` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x512960` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x512960` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x512960` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x512960` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x512960` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x512960` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x512960` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x512960` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x512960` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x512960` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x512960` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x512960` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x512960` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x512960` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x512960` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x512960` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x512960` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x512960` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x512960` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x512960` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x512960` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x512960` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x512960` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x512960` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x512960` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x512960` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x512960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x512960` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x512960` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x512960` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x512960` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x512970` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3614 | `0x512970` | **CBRANCH** | `` | `(ram, 0x513334, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3615 | `0x51297c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002ed3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3616 | `0x51297c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3617 | `0x51297c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3618 | `0x51297c` | **CAST** | `(unique, 0x10002ed3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3619 | `0x512984` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3620 | `0x512984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3621 | `0x512988` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3622 | `0x512988` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3623 | `0x51298c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3624 | `0x51298c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3625 | `0x51298c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3626 | `0x512990` | **CBRANCH** | `` | `(ram, 0x513334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3627 | `0x512994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ee8, 8)` | Load value from memory address |
| 3628 | `0x512994` | **PTRSUB** | `(unique, 0x10000ee8, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3629 | `0x51299c` | **PTRADD** | `(unique, 0x10002ed7, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3630 | `0x51299c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10002ed7, 8)` | Type cast without changing bit representation |
| 3631 | `0x5129a0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3632 | `0x5129a0` | **PTRSUB** | `(unique, 0x10000ef0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3633 | `0x5129a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ef0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3634 | `0x5129a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3635 | `0x5129a4` | **CBRANCH** | `` | `(ram, 0x513340, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3636 | `0x5129a4` | **COPY** | `(unique, 0x10002951, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 3637 | `0x5129a4` | **COPY** | `(unique, 0x10002961, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 3638 | `0x5129a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3639 | `0x5129a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x5129a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10002961, 8), (unique, 0x10002959, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x5129a8` | **PTRSUB** | `(unique, 0x10000f08, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3642 | `0x5129a8` | **PTRSUB** | `(unique, 0x10000f18, 8)` | `(unique, 0x10000f08, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3643 | `0x5129a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f18, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3644 | `0x5129ac` | **BRANCH** | `` | `(ram, 0x51334c, 1)` | Unconditional jump to target address |
| 3645 | `0x5129b8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 3646 | `0x5129b8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x5129b8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x5129b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x5129b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x5129b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x5129b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x5129b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x5129b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x5129b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x5129b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x5129b8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x5129b8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x5129b8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x5129b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x5129b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x5129b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x5129b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x5129b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x5129b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x5129b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x5129b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x5129b8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x5129b8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x5129b8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x5129b8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x5129b8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x5129b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x5129b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x5129b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x5129b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x5129b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x5129b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x5129b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x5129b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x5129b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x5129b8` | **COPY** | `(unique, 0x1000269d, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3694 | `0x5129b8` | **COPY** | `(unique, 0x100026b1, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3695 | `0x5129b8` | **COPY** | `(unique, 0x100026b9, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3696 | `0x5129c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3697 | `0x5129c8` | **CBRANCH** | `` | `(ram, 0x5133ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3698 | `0x5129d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002db3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3699 | `0x5129d4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3700 | `0x5129d4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3701 | `0x5129d4` | **CAST** | `(unique, 0x10002db3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3702 | `0x5129dc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3703 | `0x5129dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3704 | `0x5129e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3705 | `0x5129e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3706 | `0x5129e4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3707 | `0x5129e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3708 | `0x5129e4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3709 | `0x5129e8` | **CBRANCH** | `` | `(ram, 0x5133ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3710 | `0x5129ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f38, 8)` | Load value from memory address |
| 3711 | `0x5129ec` | **PTRSUB** | `(unique, 0x10000f38, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3712 | `0x5129f4` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3713 | `0x5129f8` | **BRANCH** | `` | `(ram, 0x5133f0, 1)` | Unconditional jump to target address |
| 3714 | `0x512a04` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3715 | `0x512a04` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x512a04` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x512a04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x512a04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x512a04` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x512a04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x512a04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x512a04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x512a04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x512a04` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x512a04` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x512a04` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x512a04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x512a04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x512a04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x512a04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x512a04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x512a04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x512a04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x512a04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x512a04` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x512a04` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x512a04` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x512a04` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x512a04` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x512a04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x512a04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x512a04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x512a04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x512a04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x512a04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x512a04` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x512a04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x512a04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x512a14` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3764 | `0x512a14` | **CBRANCH** | `` | `(ram, 0x513dd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3765 | `0x512a24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002d87, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3766 | `0x512a24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3767 | `0x512a24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3768 | `0x512a24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3769 | `0x512a24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3770 | `0x512a24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3771 | `0x512a24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3772 | `0x512a24` | **CAST** | `(unique, 0x10002d87, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3773 | `0x512a28` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3774 | `0x512a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3775 | `0x512a2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3776 | `0x512a2c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3777 | `0x512a30` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3778 | `0x512a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3779 | `0x512a30` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3780 | `0x512a34` | **CBRANCH** | `` | `(ram, 0x513dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3781 | `0x512a38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f48, 8)` | Load value from memory address |
| 3782 | `0x512a38` | **PTRSUB** | `(unique, 0x10000f48, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3783 | `0x512a40` | **PTRADD** | `(unique, 0x10002d8b, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3784 | `0x512a40` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10002d8b, 8)` | Type cast without changing bit representation |
| 3785 | `0x512a44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3786 | `0x512a44` | **CBRANCH** | `` | `(ram, 0x513dd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3787 | `0x512a50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3788 | `0x512a50` | **PTRADD** | `(unique, 0x10001e22, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3789 | `0x512a50` | **PTRSUB** | `(unique, 0x10001e2a, 8)` | `(unique, 0x10001e22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3790 | `0x512a50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e2a, 8), (const, 0x548, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3791 | `0x512a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 3792 | `0x512a58` | **CBRANCH** | `` | `(ram, 0x513dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3793 | `0x512a64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3794 | `0x512a64` | **PTRADD** | `(unique, 0x10001e5a, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3795 | `0x512a64` | **PTRSUB** | `(unique, 0x10001e62, 8)` | `(unique, 0x10001e5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3796 | `0x512a64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e62, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3797 | `0x512a68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000941, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3798 | `0x512a68` | **CBRANCH** | `` | `(ram, 0x513d6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3799 | `0x512a68` | **INT_AND** | `(unique, 0x10000941, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3800 | `0x512a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002d93, 8)` | Load value from memory address |
| 3801 | `0x512a74` | **PTRADD** | `(unique, 0x10001e7a, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3802 | `0x512a74` | **PTRSUB** | `(unique, 0x10001e82, 8)` | `(unique, 0x10001e7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3803 | `0x512a74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001e82, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3804 | `0x512a74` | **CAST** | `(unique, 0x10002d93, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3805 | `0x512a78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3806 | `0x512a78` | **CBRANCH** | `` | `(ram, 0x513d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3807 | `0x512a80` | **CALL** | `` | `(ram, 0x32b5e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 3808 | `0x512a80` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x512a80` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x512a80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x512a80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x512a80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x512a80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x512a80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x512a80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x512a80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x512a80` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x512a80` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x512a80` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x512a80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x512a80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x512a80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x512a80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x512a80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x512a80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x512a80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x512a80` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x512a80` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x512a80` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x512a80` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x512a80` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x512a80` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x512a80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x512a80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x512a80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x512a80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x512a80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x512a80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x512a80` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x512a80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x512a80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x512a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3857 | `0x512a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 3858 | `0x512a98` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3859 | `0x512a98` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x512a98` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x512a98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x512a98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x512a98` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x512a98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x512a98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x512a98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x512a98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x512a98` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x512a98` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x512a98` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x512a98` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x512a98` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x512a98` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x512a98` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x512a98` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x512a98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x512a98` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x512a98` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x512a98` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x512a98` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x512a98` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x512a98` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x512a98` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x512a98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x512a98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x512a98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x512a98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x512a98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x512a98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x512a98` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x512a98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x512a98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x512aa8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3908 | `0x512aa8` | **CBRANCH** | `` | `(ram, 0x513470, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3909 | `0x512ab4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002d63, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3910 | `0x512ab4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3911 | `0x512ab4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3912 | `0x512ab4` | **CAST** | `(unique, 0x10002d63, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3913 | `0x512abc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3914 | `0x512abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3915 | `0x512ac0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3916 | `0x512ac0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3917 | `0x512ac4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3918 | `0x512ac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3919 | `0x512ac4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3920 | `0x512ac8` | **CBRANCH** | `` | `(ram, 0x513470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3921 | `0x512acc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f60, 8)` | Load value from memory address |
| 3922 | `0x512acc` | **PTRSUB** | `(unique, 0x10000f60, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3923 | `0x512ad4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3924 | `0x512ad8` | **BRANCH** | `` | `(ram, 0x513474, 1)` | Unconditional jump to target address |
| 3925 | `0x512ae4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 3926 | `0x512ae4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x512ae4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x512ae4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x512ae4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x512ae4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x512ae4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x512ae4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x512ae4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x512ae4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x512ae4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x512ae4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x512ae4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x512ae4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x512ae4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x512ae4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x512ae4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x512ae4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x512ae4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x512ae4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x512ae4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x512ae4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x512ae4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x512ae4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x512ae4` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x512ae4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x512ae4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x512ae4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x512ae4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x512ae4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x512ae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x512ae4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x512ae4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x512ae4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x512ae4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x512b00` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10002d27, 4), (unique, 0x10002d2b, 4)` | Floating-point less-than-or-equal |
| 3975 | `0x512b00` | **CBRANCH** | `` | `(ram, 0x512b04, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3976 | `0x512b00` | **COPY** | `(unique, 0x100029b3, 4)` | `(unique, 0x10002d33, 4)` | Direct copy/assignment of a value |
| 3977 | `0x512b00` | **COPY** | `(unique, 0x100029b7, 4)` | `(unique, 0x10002d2f, 4)` | Direct copy/assignment of a value |
| 3978 | `0x512b00` | **CAST** | `(unique, 0x10002d27, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3979 | `0x512b00` | **CAST** | `(unique, 0x10002d2b, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 3980 | `0x512b00` | **CAST** | `(unique, 0x10002d2f, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3981 | `0x512b00` | **CAST** | `(unique, 0x10002d33, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 3982 | `0x512b04` | **CALLOTHER** | `(unique, 0x10002d37, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (ram, 0xb001bc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3983 | `0x512b04` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100029b7, 4), (unique, 0x100029b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x512b04` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002d37, 4)` | Type cast without changing bit representation |
| 3985 | `0x512b08` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10002d3b, 4), (unique, 0x10002d3f, 4)` | Floating-point less-than-or-equal |
| 3986 | `0x512b08` | **CBRANCH** | `` | `(ram, 0x512b0c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3987 | `0x512b08` | **COPY** | `(unique, 0x10002971, 4)` | `(unique, 0x10002d47, 4)` | Direct copy/assignment of a value |
| 3988 | `0x512b08` | **COPY** | `(unique, 0x10002975, 4)` | `(unique, 0x10002d43, 4)` | Direct copy/assignment of a value |
| 3989 | `0x512b08` | **CAST** | `(unique, 0x10002d3b, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3990 | `0x512b08` | **CAST** | `(unique, 0x10002d3f, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 3991 | `0x512b08` | **CAST** | `(unique, 0x10002d43, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3992 | `0x512b08` | **CAST** | `(unique, 0x10002d47, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 3993 | `0x512b0c` | **CALLOTHER** | `(unique, 0x10002d4b, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3994 | `0x512b0c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10002975, 4), (unique, 0x10002971, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x512b0c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10002d4b, 4)` | Type cast without changing bit representation |
| 3996 | `0x512b10` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10002d4f, 4), (unique, 0x10002d53, 4)` | Floating-point less-than-or-equal |
| 3997 | `0x512b10` | **CBRANCH** | `` | `(ram, 0x512b14, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3998 | `0x512b10` | **COPY** | `(unique, 0x10002999, 4)` | `(unique, 0x10002d5b, 4)` | Direct copy/assignment of a value |
| 3999 | `0x512b10` | **COPY** | `(unique, 0x1000299d, 4)` | `(unique, 0x10002d57, 4)` | Direct copy/assignment of a value |
| 4000 | `0x512b10` | **CAST** | `(unique, 0x10002d4f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 4001 | `0x512b10` | **CAST** | `(unique, 0x10002d53, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 4002 | `0x512b10` | **CAST** | `(unique, 0x10002d57, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 4003 | `0x512b10` | **CAST** | `(unique, 0x10002d5b, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 4004 | `0x512b14` | **CALLOTHER** | `(unique, 0x10002d5f, 4)` | `(const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4005 | `0x512b14` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x1000299d, 4), (unique, 0x10002999, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x512b14` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10002d5f, 4)` | Type cast without changing bit representation |
| 4007 | `0x512b18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327ce0, 8), (ram, 0xb001ac, 4), (register, 0x5000, 4), (regis...` | Direct function call |
| 4008 | `0x512b18` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x512b18` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x512b18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x512b18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x512b18` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x512b18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x512b18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x512b18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x512b18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x512b18` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x512b18` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x512b18` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x512b18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x512b18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x512b18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x512b18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x512b18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x512b18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x512b18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x512b18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x512b18` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x512b18` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x512b18` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x512b18` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x512b18` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x512b18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x512b18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x512b18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x512b18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x512b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x512b18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x512b18` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x512b18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x512b18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x512b1c` | **BRANCH** | `` | `(ram, 0x513678, 1)` | Unconditional jump to target address |
| 4057 | `0x512b28` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 4058 | `0x512b28` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x512b28` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x512b28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x512b28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x512b28` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x512b28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x512b28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x512b28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x512b28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x512b28` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x512b28` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x512b28` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x512b28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x512b28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x512b28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x512b28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x512b28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x512b28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x512b28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x512b28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x512b28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x512b28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x512b28` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x512b28` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x512b28` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x512b28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x512b28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x512b28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x512b28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x512b28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x512b28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x512b28` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x512b28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x512b28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x512b38` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4107 | `0x512b38` | **CBRANCH** | `` | `(ram, 0x513498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4108 | `0x512b44` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002d03, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4109 | `0x512b44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4110 | `0x512b44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4111 | `0x512b44` | **CAST** | `(unique, 0x10002d03, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4112 | `0x512b4c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4113 | `0x512b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4114 | `0x512b50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4115 | `0x512b50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4116 | `0x512b54` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4117 | `0x512b54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4118 | `0x512b54` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4119 | `0x512b58` | **CBRANCH** | `` | `(ram, 0x513498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4120 | `0x512b5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f70, 8)` | Load value from memory address |
| 4121 | `0x512b5c` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4122 | `0x512b64` | **PTRADD** | `(unique, 0x10002d07, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 4123 | `0x512b64` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002d07, 8)` | Type cast without changing bit representation |
| 4124 | `0x512b6c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4125 | `0x512b6c` | **CBRANCH** | `` | `(ram, 0x5134a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4126 | `0x512b7c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4127 | `0x512b7c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x512b7c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x512b7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x512b7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x512b7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x512b7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x512b7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x512b7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x512b7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x512b7c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x512b7c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x512b7c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x512b7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x512b7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x512b7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x512b7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x512b7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x512b7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x512b7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x512b7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x512b7c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x512b7c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x512b7c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x512b7c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x512b7c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x512b7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x512b7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x512b7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x512b7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x512b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x512b7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x512b7c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x512b7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x512b7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x512b8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4176 | `0x512b8c` | **CBRANCH** | `` | `(ram, 0x5134d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4177 | `0x512b98` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002ce7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4178 | `0x512b98` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4179 | `0x512b98` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4180 | `0x512b98` | **CAST** | `(unique, 0x10002ce7, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4181 | `0x512ba0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4182 | `0x512ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4183 | `0x512ba4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4184 | `0x512ba4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4185 | `0x512ba8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4186 | `0x512ba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4187 | `0x512ba8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4188 | `0x512bac` | **CBRANCH** | `` | `(ram, 0x5134d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4189 | `0x512bb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f80, 8)` | Load value from memory address |
| 4190 | `0x512bb0` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4191 | `0x512bb8` | **PTRADD** | `(unique, 0x10002ceb, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 4192 | `0x512bb8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002ceb, 8)` | Type cast without changing bit representation |
| 4193 | `0x512bd8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 4194 | `0x512be8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10001eaa, 8)` | Load value from memory address |
| 4195 | `0x512be8` | **PTRSUB** | `(unique, 0x10000ce8, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4196 | `0x512be8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ce8, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4197 | `0x512be8` | **PTRSUB** | `(unique, 0x10001eaa, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4198 | `0x512bec` | **CALL** | `` | `(ram, 0x32b870, 8), (unique, 0x10000b20, 8), (const, 0x0, 1)` | Direct function call |
| 4199 | `0x512bec` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x512bec` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x512bec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x512bec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x512bec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x512bec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x512bec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x512bec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x512bec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x512bec` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x512bec` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x512bec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x512bec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x512bec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x512bec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x512bec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x512bec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x512bec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x512bec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x512bec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x512bec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x512bec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x512bec` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x512bec` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x512bec` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x512bec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x512bec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x512bec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x512bec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x512bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x512bec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x512bec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x512bec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x512bec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x512bf0` | **LOAD** | `(unique, 0x10002cf3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4248 | `0x512bf0` | **PTRSUB** | `(unique, 0x1000256f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4249 | `0x512bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000256f, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 4250 | `0x512bf0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002cf3, 8)` | Type cast without changing bit representation |
| 4251 | `0x512bf4` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4252 | `0x512bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000b20, 8)` | Integer inequality comparison (!=) |
| 4253 | `0x512bfc` | **CBRANCH** | `` | `(ram, 0x513e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4254 | `0x512c08` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x10002cfb, 8), (const, 0x0, 8)` | Direct function call |
| 4255 | `0x512c08` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x512c08` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x512c08` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x512c08` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x512c08` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x512c08` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x512c08` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x512c08` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x512c08` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x512c08` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x512c08` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x512c08` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands800To899_0x511f20_2.md)