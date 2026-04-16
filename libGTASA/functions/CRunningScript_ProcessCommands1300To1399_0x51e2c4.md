_Part 1 of 2_ | [Next part](CRunningScript_ProcessCommands1300To1399_0x51e2c4_2.md)

---

# Function: `ProcessCommands1300To1399`

> **Qualified Name:** `CRunningScript::ProcessCommands1300To1399`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51e2c4` |
| **Signature** | `Int8 ProcessCommands1300To1399(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1205 |
| **Body Range** | `0x51e2c4` .. `0x51f597` |

## Function Metadata

**Comment:**

script7.cpp:2363
DWARF DIE: 6f8777
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands1300To1399(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51e2c4
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands1300To1399(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: GetActualPickupIndex @ 0x31b5c0 | CPickups
 * CALLEE: GenerateNewOne @ 0x32e390 | CPickups
 * CALLEE: GetCurrentRadioStationID @ 0x32e3d0 | CAudioEngine
 * CALLEE: ClearDrunkBlur @ 0x32a8b0 | CMBlur
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: CanBeDeleted @ 0x32ccb0 | CVehicle
 * CALLEE: IsWithinArea @ 0x31c650 | CPlaceable
 * CALLEE: LoadMissionText @ 0x32a6a0 | CText
 * CALLEE: SetAmmo @ 0x31a510 | CPed
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: GetActualBlipArrayIndex @ 0x31c8c0 | CRadar
 * CALLEE: SetShortRangeCoordBlip @ 0x322b40 | CRadar
 * CALLEE: SetBlipSprite @ 0x330170 | CRadar
 * CALLEE: ? @ (ram, 0x95f290, 8) | (global)
 * CALLEE: SkipPhysics @ 0x327480 | CPhysical
 * CALLEE: CWeapon @ 0x319e70 | CWeapon
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: FireInstantHit @ 0x322f60 | CWeapon
 * CALLEE: AddGunshell @ 0x330260 | CWeapon
 * CALLEE: ReportWeaponEvent @ 0x31a270 | CAudioEngine
 * CALLEE: ClearWeapon @ 0x31e740 | CPed
 * CALLEE: AddPedInCar @ 0x31d820 | CPopulation
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: StoreParameters @ 0x32a650 | CRunningScript
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: StorageType * | StorageType
 * TYPE: uint8 * | uint8
 * TYPE: Char * | Char
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CEntity * | CEntity
 * TYPE: CRunningScript * | CRunningScript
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
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: int | int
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
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPhysical * | CPhysical
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script7.cpp:2363
   DWARF DIE: 6f8777
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands1300To1399(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands1300To1399(CRunningScript *this,Int32 CurrCommand)

{
  CPlaceable *this_00;
  eWeaponType weaponType;
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  CVector vecExplosionPosition;
  bool bVar7;
  Int8 IVar8;
  Bool8 BVar9;
  Int32 IVar10;
  eVehicleAppearance eVar11;
  Int32 IVar12;
  uint uVar13;
  CPlayerPed *pCVar14;
  CVehicle *pCVar15;
  CPed *pCVar16;
  CPhysical *pCVar17;
  UInt8 Type;
  CEntity *pEntity;
  UInt32 ArgMonetaryValue;
  Char *in_x4;
  uint8 *puVar18;
  StorageType *pauVar19;
  StorageType *pauVar20;
  ulong uVar21;
  long lVar22;
  StorageType *pauVar23;
  StorageType *pauVar24;
  ulong uVar25;
  CPlayerInfo *pCVar26;
  int iVar27;
  float fVar28;
  Int32 IVar29;
  CVector Coors;
  CVector CVar30;
  CVector2D local_c0;
  RwV3d local_b8;
  CWeapon CStack_a8;
  long local_88;
  
                    /* Unresolved local var: Char[10] TextLabel@[DW_OP_breg31(sp): +40]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: Int32 PickupIndex@[???]
                       Unresolved local var: Int32 CarPoolIndex@[???]
                       Unresolved local var: Int32 RandomCarIndex@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: Int32 BlipIndex@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CPed * pSecondPed@[???]
                       Unresolved local var: CVehicle * pSecondVehicle@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: CVector PlayerPos@[???] */
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  IVar8 = '\0';
  switch(CurrCommand) {
  case 0x515:
  case 0x521:
  case 0x522:
  case 0x523:
  case 0x524:
  case 0x525:
  case 0x540:
  case 0x545:
  case 0x548:
  case 0x54b:
  case 0x54d:
  case 0x551:
  case 0x552:
  case 0x556:
  case 0x557:
  case 0x55b:
  case 0x569:
    goto switchD_0051e31c_caseD_515;
  default:
    IVar8 = -1;
    goto switchD_0051e31c_caseD_515;
  case 0x517:
    CollectParameters(this,3);
    IVar29 = ScriptParams[1];
    IVar12 = ScriptParams[0];
    fVar28 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar28 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
      fVar28 = fVar28 + 0.5;
    }
    ReadTextLabelFromScript(this,(Char *)&CStack_a8,'\b');
    CText::Get(&TheText,(char *)&CStack_a8);
    IVar10 = CollectNextParameterWithoutIncreasingPC(this);
    CPickups::GetActualPickupIndex(IVar10);
    Type = '\x11';
    ArgMonetaryValue = 0;
    uVar3 = MI_PICKUP_PROPERTY;
    goto LAB_0051e44c;
  case 0x518:
    CollectParameters(this,4);
    IVar29 = ScriptParams[1];
    IVar12 = ScriptParams[0];
    fVar28 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar28 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
      fVar28 = fVar28 + 0.5;
    }
    ReadTextLabelFromScript(this,(Char *)&CStack_a8,'\b');
    CText::Get(&TheText,(char *)&CStack_a8);
    IVar10 = CollectNextParameterWithoutIncreasingPC(this);
    CPickups::GetActualPickupIndex(IVar10);
    Type = '\x12';
    ArgMonetaryValue = ScriptParams[3];
    uVar3 = MI_PICKUP_PROPERTY_FORSALE;
LAB_0051e44c:
    Coors.super_RwV3d.y = (RwReal)IVar29;
    Coors.super_RwV3d.x = (RwReal)IVar12;
    Coors.super_RwV3d.z = fVar28;
    uVar13 = CPickups::GenerateNewOne
                       (Coors,(uint)uVar3,Type,ArgMonetaryValue,0,false,(char *)&CStack_a8);
    goto LAB_0051f48c;
  case 0x519:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar17 = (CPhysical *)0x0;
    }
    else {
      pCVar17 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    if (ScriptParams[1] == 0) {
      IVar8 = '\0';
      pCVar17->m_nPhysicalFlags = (CPhysicalFlags)((uint)pCVar17->m_nPhysicalFlags & 0xffffdff3);
    }
    else {
      pCVar17->m_nPhysicalFlags = (CPhysicalFlags)((uint)pCVar17->m_nPhysicalFlags | 0x200c);
      CPhysical::SkipPhysics(pCVar17);
      IVar8 = '\0';
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
      *(undefined8 *)&(pCVar17->m_vecMoveSpeed).super_RwV3d.z = 0;
      (pCVar17->m_vecTurnSpeed).super_RwV3d.y = 0.0;
      (pCVar17->m_vecTurnSpeed).super_RwV3d.z = 0.0;
      (pCVar17->m_vecMoveSpeed).super_RwV3d.x = 0.0;
      (pCVar17->m_vecMoveSpeed).super_RwV3d.y = 0.0;
    }
    goto switchD_0051e31c_caseD_515;
  case 0x51a:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar19 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0051f044;
LAB_0051f3d0:
      pauVar20 = (StorageType *)0x0;
    }
    else {
      pauVar19 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
      if (ScriptParams[1] < 0) goto LAB_0051f3d0;
LAB_0051f044:
      if ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0051f3d0;
      pauVar20 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8);
    }
    if ((pauVar19 == (StorageType *)0x0) ||
       (pauVar19 = *(StorageType **)(*pauVar19 + 0x940), pauVar19 == (StorageType *)0x0))
    goto LAB_0051f450;
    BVar9 = pauVar19 == pauVar20;
    if (((*pauVar20)[0x585] & 1) != 0) {
      BVar9 = pauVar19 == pauVar20 || pauVar19 == *(StorageType **)(*pauVar20 + 0x708);
    }
    goto LAB_0051f454;
  case 0x51b:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar19 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0051f078;
LAB_0051f40c:
      pauVar23 = (StorageType *)0x0;
    }
    else {
      pauVar19 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_0051f40c;
LAB_0051f078:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0051f40c;
      pauVar23 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8);
    }
    if (pauVar19 == (StorageType *)0x0) goto LAB_0051f450;
    BVar9 = *(StorageType **)(*pauVar19 + 0x940) != (StorageType *)0x0 &&
            *(StorageType **)(*pauVar19 + 0x940) == pauVar23;
    goto LAB_0051f454;
  case 0x51c:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar23 = (StorageType *)0x0;
    }
    else {
      pauVar23 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if (((ScriptParams[1] == -1) || (ScriptParams[1] < 0)) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pauVar19 = (StorageType *)0x0;
    }
    else {
      pauVar19 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8);
    }
    if ((pauVar23 == (StorageType *)0x0) ||
       (pauVar20 = *(StorageType **)(*pauVar23 + 0x698), pauVar20 == (StorageType *)0x0))
    goto LAB_0051f450;
    if (ScriptParams[1] == -1) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      BVar9 = ((*pauVar20)[0x5a] & 7) == 3;
    }
    else {
      BVar9 = pauVar20 == pauVar19;
      if (((*pauVar19)[0x585] & 1) != 0) {
        BVar9 = pauVar20 == pauVar19 || pauVar20 == *(StorageType **)(*pauVar19 + 0x708);
      }
    }
    goto LAB_0051f454;
  case 0x51d:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar23 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0051f144;
LAB_0051f430:
      pauVar24 = (StorageType *)0x0;
    }
    else {
      pauVar23 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
      if (ScriptParams[1] < 0) goto LAB_0051f430;
LAB_0051f144:
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0051f430;
      pauVar24 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8);
    }
    if ((pauVar23 == (StorageType *)0x0) ||
       (pauVar23 = *(StorageType **)(*pauVar23 + 0x698), pauVar23 == (StorageType *)0x0))
    goto LAB_0051f450;
    if (ScriptParams[1] == -1) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      BVar9 = ((*pauVar23)[0x5a] & 7) == 2;
    }
    else {
      BVar9 = pauVar23 == pauVar24;
    }
    goto LAB_0051f454;
  case 0x51e:
    IVar8 = CAudioEngine::GetCurrentRadioStationID(&AudioEngine);
    uVar13 = IVar8 + -1;
    goto LAB_0051f48c;
  case 0x526:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    puVar18 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x584;
    bVar7 = ScriptParams[1] == 0;
    uVar21 = *(ulong *)puVar18 & 0xff7fffffffffffff;
    uVar25 = *(ulong *)puVar18 | 0x80000000000000;
    goto LAB_0051ed8c;
  case 0x52c:
    CollectParameters(this,2);
    IVar8 = '\0';
    uVar13 = ScriptParams[1] & 0xff;
    lVar22 = (long)ScriptParams[0];
    CWorld::Players[lVar22].PlayerPedData.m_nDrunkenness = (UInt8)ScriptParams[1];
    CWorld::Players[lVar22].PlayerPedData.m_bFadeDrunkenness = '\0';
    if (uVar13 != 0) goto switchD_0051e31c_caseD_515;
    CMBlur::ClearDrunkBlur();
    break;
  case 0x53e:
    CollectParameters(this,5);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    iVar27 = CPools::ms_pVehiclePool->m_nSize;
    lVar22 = (long)iVar27;
    if (iVar27 == 0) {
      uVar13 = -1;
    }
    else {
      iVar27 = -iVar27;
      lVar6 = lVar22 * 0xc68;
      do {
        iVar27 = iVar27 + 1;
        lVar22 = lVar22 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if ((char)CPools::ms_pVehiclePool->m_aFlags[lVar22] < '\0') {
LAB_0051e7b4:
          uVar13 = 0xffffffff;
        }
        else {
          pauVar23 = CPools::ms_pVehiclePool->m_aStorage;
          pCVar15 = (CVehicle *)(pauVar23[-1] + lVar6);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
          if ((((pCVar15 == (CVehicle *)0x0) ||
               ((eVar11 = CVehicle::GetVehicleAppearance(pCVar15), eVar11 != APR_CAR &&
                (eVar11 = CVehicle::GetVehicleAppearance(pCVar15), eVar11 != APR_BIKE)))) ||
              ((ScriptParams[4] != *(short *)(pauVar23[-1] + lVar6 + 0x32) && (-1 < ScriptParams[4])
               ))) || (BVar9 = CVehicle::CanBeDeleted(pCVar15), BVar9 == '\0')) goto LAB_0051e7b4;
          this_00 = (CPlaceable *)(pauVar23[-1] + lVar6);
          BVar9 = CPlaceable::IsWithinArea
                            (this_00,(float)ScriptParams[0],(float)ScriptParams[1],
                             (float)ScriptParams[2],(float)ScriptParams[3]);
          if (BVar9 == '\0') goto LAB_0051e7b4;
          uVar25._0_4_ = this_00[0x2b].m_transform.m_translate.super_RwV3d.x;
          uVar25._4_4_ = this_00[0x2b].m_transform.m_translate.super_RwV3d.y;
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
          iVar5 = (int)((long)pCVar15 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
          bVar2 = CPools::ms_pVehiclePool->m_aFlags[iVar5 * -0x513fd6bb];
          this_00[0x2b].m_transform.m_translate.super_RwV3d.x = (RwReal)(int)(uVar25 | 0x20000);
          this_00[0x2b].m_transform.m_translate.super_RwV3d.y =
               (RwReal)(int)((uVar25 | 0x20000) >> 0x20);
          uVar13 = (uint)bVar2 | iVar5 * -0x3fd6bb00;
        }
      } while ((iVar27 != 0) && (lVar6 = lVar6 + -0xc68, uVar13 == 0xffffffff));
    }
    goto LAB_0051f48c;
  case 0x53f:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar8 = '\0';
    uVar21 = *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568);
    uVar25 = uVar21 & 0xffffffff7fffffff;
    if (ScriptParams[1] == 0) {
      uVar25 = uVar21 | 0x80000000;
    }
    *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568) = uVar25;
    goto switchD_0051e31c_caseD_515;
  case 0x541:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar17 = (CPhysical *)0x0;
    }
    else {
      pCVar17 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (*(int *)((long)&pCVar17[3].m_pRealTimeShadow + 4) + 0x96U < CTimer::m_snTimeInMilliseconds)
    {
                    /* Begin: lexical_block_72
                       Unresolved local var: CWeapon tempWeapon@[???]
                       Unresolved local var: CVector vecFirePos@[???] */
      CWeapon::CWeapon(&CStack_a8,WEAPONTYPE_MINIGUN,5000);
      local_b8.z = CAutomobile::vecHunterGunPos.super_RwV3d.z;
      local_b8.x = CAutomobile::vecHunterGunPos.super_RwV3d.x;
      local_b8.y = CAutomobile::vecHunterGunPos.super_RwV3d.y;
      CVar30 = operator*((pCVar17->super_CEntity).super_CPlaceable.m_pMat,(CVector *)&local_b8);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_b8.z = CVar30.super_RwV3d.z +
                   (pCVar17->m_vecMoveSpeed).super_RwV3d.z * CTimer::ms_fTimeStep;
      local_b8.y = CVar30.super_RwV3d.y +
                   (pCVar17->m_vecMoveSpeed).super_RwV3d.y * CTimer::ms_fTimeStep;
      local_b8.x = CVar30.super_RwV3d.x +
                   (pCVar17->m_vecMoveSpeed).super_RwV3d.x * CTimer::ms_fTimeStep;
      CWeapon::FireInstantHit
                (&CStack_a8,&pCVar17->super_CEntity,(CVector *)&local_b8,(CVector *)&local_b8,
                 (CEntity *)0x0,(CVector *)0x0,(CVector *)0x0,false,true);
      local_c0.x = 0.0;
      local_c0.y = 0.1;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
      CWeapon::AddGunshell(&CStack_a8,&pCVar17->super_CEntity,(CVector *)&local_b8,&local_c0,0.025);
      CAudioEngine::ReportWeaponEvent(&AudioEngine,0x95,WEAPONTYPE_MINIGUN,pCVar17);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      IVar8 = '\0';
      *(uint32 *)((long)&pCVar17[3].m_pRealTimeShadow + 4) = CTimer::m_snTimeInMilliseconds;
      goto switchD_0051e31c_caseD_515;
    }
    break;
  case 0x547:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar17 = (CPhysical *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0051f270;
LAB_0051f460:
      pEntity = (CEntity *)0x0;
      bVar2 = *(uint8 *)((long)&pCVar17[3].m_fAirResistance + 1);
    }
    else {
      pCVar17 = (CPhysical *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_0051f460;
LAB_0051f270:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0051f460;
      pEntity = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
      bVar2 = *(uint8 *)((long)&pCVar17[3].m_fAirResistance + 1);
    }
    if ((bVar2 & 1) != 0) {
      pCVar17 = *(CPhysical **)&pCVar17[4].m_vecAverageTurnSpeed.super_RwV3d.y;
    }
    BVar9 = CPhysical::GetHasCollidedWith(pCVar17,pEntity);
    goto LAB_0051f454;
  case 0x54a:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    puVar18 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x584;
    bVar7 = ScriptParams[1] == 0;
    uVar21 = *(ulong *)puVar18 & 0xfbffffffffffffff;
    uVar25 = *(ulong *)puVar18 | 0x400000000000000;
    goto LAB_0051ed8c;
  case 0x54c:
    ReadTextLabelFromScript(this,(Char *)&CStack_a8,'\b');
    CText::LoadMissionText(&TheText,(char *)&CStack_a8);
    break;
  case 0x54e:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar13 = (uint)ScriptParams[0] >> 8,
       (uint)CPools::ms_pPedPool->m_aFlags[uVar13] == (ScriptParams[0] & 0xffU))) {
      IVar8 = '\0';
      if (CPools::ms_pPedPool->m_aStorage + uVar13 != (StorageType *)0x0) {
        pauVar19 = CPools::ms_pPedPool->m_aStorage + uVar13;
        *(uint8 *)((long)pauVar19 + 0x940) = '\0';
        *(uint8 *)((long)pauVar19 + 0x941) = '\0';
        *(uint8 *)((long)pauVar19 + 0x942) = '\0';
        *(uint8 *)((long)pauVar19 + 0x943) = '\0';
        *(uint8 *)((long)pauVar19 + 0x944) = '\0';
        *(uint8 *)((long)pauVar19 + 0x945) = '\0';
        *(uint8 *)((long)pauVar19 + 0x946) = '\0';
        *(uint8 *)((long)pauVar19 + 0x947) = '\0';
      }
      goto switchD_0051e31c_caseD_515;
    }
    break;
  case 0x54f:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar13 = (uint)ScriptParams[0] >> 8,
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar13] == (ScriptParams[0] & 0xffU))) {
      IVar8 = '\0';
      if (CPools::ms_pVehiclePool->m_aStorage + uVar13 != (StorageType *)0x0) {
        pauVar23 = CPools::ms_pVehiclePool->m_aStorage + uVar13;
        *(uint8 *)((long)pauVar23 + 0x698) = '\0';
        *(uint8 *)((long)pauVar23 + 0x699) = '\0';
        *(uint8 *)((long)pauVar23 + 0x69a) = '\0';
        *(uint8 *)((long)pauVar23 + 0x69b) = '\0';
        *(uint8 *)((long)pauVar23 + 0x69c) = '\0';
        *(uint8 *)((long)pauVar23 + 0x69d) = '\0';
        *(uint8 *)((long)pauVar23 + 0x69e) = '\0';
        *(uint8 *)((long)pauVar23 + 0x69f) = '\0';
      }
      goto switchD_0051e31c_caseD_515;
    }
    break;
  case 0x550:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    IVar8 = '\0';
    uVar1 = *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100);
    uVar13 = uVar1 & 0xffffdffb;
    if (ScriptParams[1] != 0) {
      uVar13 = uVar1 | 0x2004;
    }
    *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100) = uVar13;
    goto switchD_0051e31c_caseD_515;
  case 0x555:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar16 = (CPed *)0x0;
    }
    else {
      pCVar16 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CPed::ClearWeapon(pCVar16,ScriptParams[1]);
    break;
  case 0x55d:
    CollectParameters(this,2);
    IVar8 = '\0';
    *(bool *)((long)ScriptParams[0] * 0x1d8 + 0xcdc8c2) = ScriptParams[1] != 0;
    goto switchD_0051e31c_caseD_515;
  case 0x55e:
    CollectParameters(this,2);
    IVar8 = '\0';
    lVar22 = (long)ScriptParams[0];
    pCVar14 = CWorld::Players[lVar22].pPed;
    uVar13 = ScriptParams[1] + (uint)CWorld::Players[lVar22].MaxHealth;
    CWorld::Players[lVar22].MaxHealth = (UInt8)uVar13;
    (pCVar14->super_CPed).m_nHealth = (float)(uVar13 & 0xff);
    goto switchD_0051e31c_caseD_515;
  case 0x55f:
    CollectParameters(this,2);
    IVar8 = '\0';
    lVar22 = (long)ScriptParams[0];
    pCVar14 = CWorld::Players[lVar22].pPed;
    uVar13 = ScriptParams[1] + (uint)CWorld::Players[lVar22].MaxArmour;
    CWorld::Players[lVar22].MaxArmour = (UInt8)uVar13;
    (pCVar14->super_CPed).m_nArmour = (float)(uVar13 & 0xff);
    goto switchD_0051e31c_caseD_515;
  case 0x560:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar15 = (CVehicle *)0x0;
    }
    else {
      pCVar15 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    pCVar16 = CPopulation::AddPedInCar(pCVar15,true,-1,0,false,false);
    CPed::SetCharCreatedBy(pCVar16,'\x02');
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar16->m_pPedIntelligence->m_taskManager,(CTask *)0x0,3,false);
    goto LAB_0051f324;
  case 0x561:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar15 = (CVehicle *)0x0;
    }
    else {
      pCVar15 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    pCVar16 = CPopulation::AddPedInCar(pCVar15,false,-1,ScriptParams[1],false,false);
    CPed::SetCharCreatedBy(pCVar16,'\x02');
LAB_0051f324:
    *(ulong *)&pCVar16->m_nPedFlags = *(ulong *)&pCVar16->m_nPedFlags & 0xffffffff7fffffff;
                    /* Begin: inline CPedPool * GetPedPool(void) */
    CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + 1;
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    iVar27 = (int)((long)pCVar16 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
    ScriptParams[0] = (uint)CPools::ms_pPedPool->m_aFlags[iVar27 * 0x39409d09] | iVar27 * 0x409d0900
    ;
    StoreParameters(this,1);
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x02');
    }
    break;
  case 0x563:
    CollectParameters(this,2);
    pCVar26 = CWorld::Players + ScriptParams[0];
    pCVar14 = pCVar26->pPed;
    if (((pCVar14->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) {
      weaponType = (pCVar14->super_CPed).m_WeaponSlots[4].m_eWeaponType;
      if (weaponType == WEAPONTYPE_UNARMED) {
        CPed::GiveWeapon(&pCVar14->super_CPed,WEAPONTYPE_MICRO_UZI,ScriptParams[1],true);
        pCVar14 = pCVar26->pPed;
        if ((pCVar14->super_CPed).m_eStoredWeapon == WEAPONTYPE_UNIDENTIFIED) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          (pCVar14->super_CPed).m_eStoredWeapon =
               (pCVar14->super_CPed).m_WeaponSlots[(pCVar14->super_CPed).m_nCurrentWeapon].
               m_eWeaponType;
          pCVar14 = pCVar26->pPed;
        }
        CPed::SetCurrentWeapon(&pCVar14->super_CPed,WEAPONTYPE_MICRO_UZI);
      }
      else if ((pCVar14->super_CPed).m_WeaponSlots[4].m_nAmmoTotal < ScriptParams[1]) {
        CPed::SetAmmo(&pCVar14->super_CPed,weaponType,ScriptParams[1]);
      }
    }
    break;
  case 0x564:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    if (1 < CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x4ea] - 0x39) {
      IVar8 = '\0';
      CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x4ea] = ':';
      goto switchD_0051e31c_caseD_515;
    }
    break;
  case 0x565:
    CollectParameters(this,4);
    vecExplosionPosition.super_RwV3d.y = (RwReal)ScriptParams[1];
    vecExplosionPosition.super_RwV3d.x = (RwReal)ScriptParams[0];
    vecExplosionPosition.super_RwV3d.z = (RwReal)ScriptParams[2];
    CExplosion::AddExplosion
              ((CEntity *)0x0,(CEntity *)0x0,ScriptParams[3],vecExplosionPosition,0,'\0',-1.0,'\0');
    break;
  case 0x566:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline void SetAreaCode(CEntity * this, uint8 areaCode) */
    IVar8 = '\0';
    CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x4b] = (uint8)ScriptParams[1];
    goto switchD_0051e31c_caseD_515;
  case 0x568:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    puVar18 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x584;
    bVar7 = ScriptParams[1] == 0;
    uVar21 = *(ulong *)puVar18 & 0xefffffffffffffff;
    uVar25 = *(ulong *)puVar18 | 0x1000000000000000;
LAB_0051ed8c:
    IVar8 = '\0';
    if (bVar7) {
      uVar25 = uVar21;
    }
    *(ulong *)puVar18 = uVar25;
    goto switchD_0051e31c_caseD_515;
  case 0x56a:
    BVar9 = CCutsceneMgr::ms_wasCutsceneSkipped;
                    /* Begin: inline bool WasCutsceneSkipped(void) */
    goto LAB_0051f454;
  case 0x56c:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    pauVar19 = CPools::ms_pPedPool->m_aStorage;
    uVar13 = (uint)ScriptParams[0] >> 8;
    if ((((pauVar19[uVar13][0x585] & 1) == 0) ||
        (*(CVehicle **)(pauVar19[uVar13] + 0x708) == (CVehicle *)0x0)) ||
       (BVar9 = CVehicle::IsLawEnforcementVehicle(*(CVehicle **)(pauVar19[uVar13] + 0x708)),
       BVar9 == '\0')) goto LAB_0051f450;
    BVar9 = *(short *)(*(long *)(pauVar19[uVar13] + 0x708) + 0x32) != 0x1ae;
    goto LAB_0051f454;
  case 0x56d:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       (uVar25 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pPedPool->m_aFlags[uVar25] != (ScriptParams[0] & 0xffU))) goto LAB_0051f450;
    pauVar23 = (StorageType *)CPools::ms_pPedPool->m_aStorage;
    lVar22 = 0x9c8;
LAB_0051eea4:
    BVar9 = *pauVar23 + uVar25 * lVar22 != (uint8 *)0x0;
    goto LAB_0051f454;
  case 0x56e:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar25 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar25] == (ScriptParams[0] & 0xffU))) {
      pauVar23 = CPools::ms_pVehiclePool->m_aStorage;
      lVar22 = 0xc68;
      goto LAB_0051eea4;
    }
LAB_0051f450:
    BVar9 = '\0';
LAB_0051f454:
    UpdateCompareFlag(this,BVar9);
    break;
  case 0x570:
    CollectParameters(this,4);
    CVar30.super_RwV3d.y = (RwReal)ScriptParams[1];
    CVar30.super_RwV3d.x = (RwReal)ScriptParams[0];
    fVar28 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar28 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    IVar12 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar12);
    CVar30.super_RwV3d.z = fVar28;
    uVar13 = CRadar::SetShortRangeCoordBlip
                       ((CRadar *)0x5,BLIPTYPE_CHAR,CVar30,3,(int)this + 0x10,in_x4);
    CRadar::SetBlipSprite(uVar13,ScriptParams[3]);
LAB_0051f48c:
    ScriptParams[0] = uVar13;
    StoreParameters(this,1);
    break;
  case 0x572:
    CollectParameters(this,1);
    if (ScriptParams[0] == 0) {
                    /* Begin: inline void ClearCheat(uint32 ch) */
      IVar8 = '\0';
      CCheat::m_aCheatsActive[99] = '\0';
      goto switchD_0051e31c_caseD_515;
    }
                    /* Begin: inline void ActivateCheat(uint32 ch) */
    if (CCheat::m_aCheatFunctions[99] == (CheatFunction)0x0) {
      IVar8 = '\0';
      CCheat::m_aCheatsActive[99] = CCheat::m_aCheatsActive[99] == '\0';
      goto switchD_0051e31c_caseD_515;
    }
    (*CCheat::m_aCheatFunctions[99])();
    break;
  case 0x574:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar23 = (StorageType *)0x0;
    }
    else {
      pauVar23 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    IVar8 = '\0';
    if (ScriptParams[1] == 0) {
      *(uint *)(*pauVar23 + 100) = *(uint *)(*pauVar23 + 100) & 0xffffdffb;
      (*pauVar23)[0xe8] = '\0';
    }
    else {
      *(uint *)(*pauVar23 + 100) = *(uint *)(*pauVar23 + 100) | 0x2004;
    }
    goto switchD_0051e31c_caseD_515;
  case 0x575:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar8 = '\0';
    uVar1 = *(uint *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100);
    uVar13 = uVar1 | 0x2000;
    if (ScriptParams[1] == 0) {
      uVar13 = uVar1 & 0xffffdfff;
    }
    *(uint *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100) = uVar13;
    goto switchD_0051e31c_caseD_515;
  }
  IVar8 = '\0';
switchD_0051e31c_caseD_515:
  if (*(long *)(lVar4 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51e2ec` | **CALLOTHER** | `(unique, 0x100002eb, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x51e2f0` | **INT_ADD** | `(unique, 0x100014ef, 8)` | `(unique, 0x100002eb, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x51e2f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x51e2f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100014ef, 8)` | Type cast without changing bit representation |
| 4 | `0x51e314` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x51e31c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x51e328` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 7 | `0x51e328` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x51e328` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x51e328` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x51e328` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x51e328` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x51e328` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x51e328` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x51e328` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x51e328` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x51e328` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x51e328` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x51e328` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x51e328` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x51e328` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x51e328` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x51e328` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x51e328` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x51e328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x51e328` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x51e328` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x51e328` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x51e328` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x51e328` | **COPY** | `(unique, 0x1000146b, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 30 | `0x51e328` | **COPY** | `(unique, 0x10001473, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 31 | `0x51e348` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100018c0, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 32 | `0x51e348` | **CBRANCH** | `` | `(ram, 0x51e360, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x51e348` | **COPY** | `(unique, 0x100014ab, 4)` | `(unique, 0x100018c4, 4)` | Direct copy/assignment of a value |
| 34 | `0x51e348` | **CAST** | `(unique, 0x100018c0, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 35 | `0x51e348` | **CAST** | `(unique, 0x100018c4, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 36 | `0x51e354` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x100018c8, 4), (unique, 0x100018cc, 4)` | Direct function call |
| 37 | `0x51e354` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x51e354` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x51e354` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x51e354` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x51e354` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x51e354` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x51e354` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x51e354` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x51e354` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x51e354` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x51e354` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x51e354` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x51e354` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x51e354` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x51e354` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x51e354` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x51e354` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x51e354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x51e354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x51e354` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x51e354` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x51e354` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x51e354` | **CAST** | `(unique, 0x100018c8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 60 | `0x51e354` | **CAST** | `(unique, 0x100018cc, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 61 | `0x51e35c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 62 | `0x51e360` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100014ab, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x51e360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x51e360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x51e360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x51e360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x51e360` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x51e360` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x51e360` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x51e360` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x51e360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x51e36c` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x100018d0, 8), (...` | Direct function call |
| 87 | `0x51e36c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x51e36c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x51e36c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x51e36c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x51e36c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x51e36c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x51e36c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x51e36c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x51e36c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x51e36c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x51e36c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x51e36c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x51e36c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x51e36c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x51e36c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x51e36c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x51e36c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x51e36c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x51e36c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x51e36c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x51e36c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x51e36c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x51e36c` | **CAST** | `(unique, 0x100018d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 110 | `0x51e378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x51e37c` | **CALL** | `` | `(ram, 0x319730, 8), (unique, 0x10000677, 8), (unique, 0x100018d8, 8)` | Direct function call |
| 112 | `0x51e37c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x51e37c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x51e37c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x51e37c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x51e37c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x51e37c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x51e37c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x51e37c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x51e37c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x51e37c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x51e37c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x51e37c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x51e37c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x51e37c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x51e37c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x51e37c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x51e37c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x51e37c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x51e37c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x51e37c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x51e37c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x51e37c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x51e37c` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x51e37c` | **CAST** | `(unique, 0x100018d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 136 | `0x51e384` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 137 | `0x51e384` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x51e384` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x51e384` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x51e384` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x51e384` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x51e384` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x51e384` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x51e384` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x51e384` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x51e384` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x51e384` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x51e384` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x51e384` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x51e384` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x51e384` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x51e384` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x51e384` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x51e384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x51e384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x51e384` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x51e384` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x51e384` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x51e388` | **CALL** | `` | `(ram, 0x31b5c0, 8), (register, 0x4000, 4)` | Direct function call |
| 160 | `0x51e388` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x51e388` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x51e388` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x51e388` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x51e388` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x51e388` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x51e388` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x51e388` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x51e388` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x51e388` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x51e388` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x51e388` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x51e388` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x51e388` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x51e388` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x51e388` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x51e388` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x51e388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x51e388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x51e388` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x51e388` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x51e388` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x51e394` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x11, 1)` | Direct copy/assignment of a value |
| 183 | `0x51e3ac` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x51e3b0` | **BRANCH** | `` | `(ram, 0x51e44c, 1)` | Unconditional jump to target address |
| 185 | `0x51e3b0` | **COPY** | `(unique, 0x100014b7, 2)` | `(ram, 0x98623a, 2)` | Direct copy/assignment of a value |
| 186 | `0x51e3b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 187 | `0x51e3b8` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 188 | `0x51e3c4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 189 | `0x51e3c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x51e3c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x51e3c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x51e3c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x51e3c4` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x51e3c4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x51e3c4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x51e3c4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x51e3c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x51e3c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x51e3c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x51e3c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x51e3c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x51e3c4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x51e3c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x51e3c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x51e3c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x51e3c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x51e3c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x51e3c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x51e3c4` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x51e3c4` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x51e3c4` | **COPY** | `(unique, 0x1000146f, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 212 | `0x51e3c4` | **COPY** | `(unique, 0x10001477, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 213 | `0x51e3e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100018a0, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 214 | `0x51e3e4` | **CBRANCH** | `` | `(ram, 0x51e3fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 215 | `0x51e3e4` | **COPY** | `(unique, 0x100014b3, 4)` | `(unique, 0x100018a4, 4)` | Direct copy/assignment of a value |
| 216 | `0x51e3e4` | **CAST** | `(unique, 0x100018a0, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 217 | `0x51e3e4` | **CAST** | `(unique, 0x100018a4, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 218 | `0x51e3f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x100018a8, 4), (unique, 0x100018ac, 4)` | Direct function call |
| 219 | `0x51e3f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x51e3f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x51e3f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x51e3f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x51e3f0` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x51e3f0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x51e3f0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x51e3f0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x51e3f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x51e3f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x51e3f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x51e3f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x51e3f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x51e3f0` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x51e3f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x51e3f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x51e3f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x51e3f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x51e3f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x51e3f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x51e3f0` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x51e3f0` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x51e3f0` | **CAST** | `(unique, 0x100018a8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 242 | `0x51e3f0` | **CAST** | `(unique, 0x100018ac, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 243 | `0x51e3f8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 244 | `0x51e3fc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100014b3, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x51e3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x51e3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x51e3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x51e3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x51e3fc` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x51e3fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x51e408` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x100018b0, 8), (...` | Direct function call |
| 269 | `0x51e408` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x51e408` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x51e408` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x51e408` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x51e408` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x51e408` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x51e408` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x51e408` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x51e408` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x51e408` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x51e408` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x51e408` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x51e408` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x51e408` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x51e408` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x51e408` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x51e408` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x51e408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x51e408` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x51e408` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x51e408` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x51e408` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x51e408` | **CAST** | `(unique, 0x100018b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 292 | `0x51e414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x51e418` | **CALL** | `` | `(ram, 0x319730, 8), (unique, 0x1000067f, 8), (unique, 0x100018b8, 8)` | Direct function call |
| 294 | `0x51e418` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x51e418` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x51e418` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x51e418` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x51e418` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x51e418` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x51e418` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x51e418` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x51e418` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x51e418` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x51e418` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x51e418` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x51e418` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x51e418` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x51e418` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x51e418` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x51e418` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x51e418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x51e418` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x51e418` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x51e418` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x51e418` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x51e418` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x51e418` | **CAST** | `(unique, 0x100018b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 318 | `0x51e420` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 319 | `0x51e420` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x51e420` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x51e420` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x51e420` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x51e420` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x51e420` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x51e420` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x51e420` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x51e420` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x51e420` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x51e420` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x51e420` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x51e420` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x51e420` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x51e420` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x51e420` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x51e420` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x51e420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x51e420` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x51e420` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x51e420` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x51e420` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x51e424` | **CALL** | `` | `(ram, 0x31b5c0, 8), (register, 0x4000, 4)` | Direct function call |
| 342 | `0x51e424` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x51e424` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x51e424` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x51e424` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x51e424` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x51e424` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x51e424` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x51e424` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x51e424` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x51e424` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x51e424` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x51e424` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x51e424` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x51e424` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x51e424` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x51e424` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x51e424` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x51e424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x51e424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x51e424` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x51e424` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x51e424` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x51e434` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| 365 | `0x51e438` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x51e448` | **COPY** | `(unique, 0x100014af, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 367 | `0x51e448` | **COPY** | `(unique, 0x100014b9, 2)` | `(ram, 0x98623c, 2)` | Direct copy/assignment of a value |
| 368 | `0x51e44c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001477, 4), (unique, 0x10001473, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x51e44c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x51e44c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000146f, 4), (unique, 0x1000146b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x51e44c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x100014af, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x51e44c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x100014b9, 2), (unique, 0x100014b7, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x51e44c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x51e44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x51e44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x51e44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x51e44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x51e44c` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x51e454` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e390, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (regi...` | Direct function call |
| 397 | `0x51e454` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 398 | `0x51e454` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 399 | `0x51e454` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 400 | `0x51e454` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x51e454` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x51e454` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x51e454` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x51e454` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x51e454` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x51e454` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x51e454` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x51e454` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x51e454` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x51e454` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x51e454` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x51e454` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x51e454` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x51e454` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x51e454` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x51e454` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x51e454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x51e454` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x51e454` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x51e454` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x51e454` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x51e454` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 423 | `0x51e454` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100018e0, 4)` | Direct copy/assignment of a value |
| 424 | `0x51e454` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100018e4, 4)` | Direct copy/assignment of a value |
| 425 | `0x51e454` | **CAST** | `(unique, 0x100018e0, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 426 | `0x51e454` | **CAST** | `(unique, 0x100018e4, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 427 | `0x51e454` | **CAST** | `(unique, 0x100018e8, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 428 | `0x51e45c` | **BRANCH** | `` | `(ram, 0x51f48c, 1)` | Unconditional jump to target address |
| 429 | `0x51e45c` | **COPY** | `(unique, 0x100014d7, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 430 | `0x51e468` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 431 | `0x51e468` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x51e468` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x51e468` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x51e468` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x51e468` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x51e468` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x51e468` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x51e468` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x51e468` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x51e468` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x51e468` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x51e468` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x51e468` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x51e468` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x51e468` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x51e468` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x51e468` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x51e468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x51e468` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x51e468` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x51e468` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x51e468` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x51e478` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 454 | `0x51e478` | **CBRANCH** | `` | `(ram, 0x51f004, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 455 | `0x51e484` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000187c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 456 | `0x51e484` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 457 | `0x51e484` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 458 | `0x51e484` | **CAST** | `(unique, 0x1000187c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 459 | `0x51e48c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x51e48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x51e490` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x51e490` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 463 | `0x51e494` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 464 | `0x51e494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 465 | `0x51e494` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 466 | `0x51e498` | **CBRANCH** | `` | `(ram, 0x51f004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 467 | `0x51e49c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100006bf, 8)` | Load value from memory address |
| 468 | `0x51e49c` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x51e4a4` | **PTRADD** | `(unique, 0x10001880, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x51e4a4` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10001880, 8)` | Type cast without changing bit representation |
| 471 | `0x51e4a8` | **BRANCH** | `` | `(ram, 0x51f008, 1)` | Unconditional jump to target address |
| 472 | `0x51e4b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 473 | `0x51e4b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x51e4b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x51e4b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x51e4b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x51e4b4` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x51e4b4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x51e4b4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x51e4b4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x51e4b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x51e4b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x51e4b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x51e4b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x51e4b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x51e4b4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x51e4b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x51e4b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x51e4b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x51e4b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x51e4b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x51e4b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x51e4b4` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x51e4b4` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x51e4d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 496 | `0x51e4d0` | **CBRANCH** | `` | `(ram, 0x51f038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 497 | `0x51e4d4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x51e4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x51e4d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001864, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 500 | `0x51e4d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 501 | `0x51e4d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 502 | `0x51e4d8` | **CAST** | `(unique, 0x10001864, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 503 | `0x51e4dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x51e4dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 505 | `0x51e4e0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 506 | `0x51e4e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 507 | `0x51e4e0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 508 | `0x51e4e4` | **CBRANCH** | `` | `(ram, 0x51f038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 509 | `0x51e4e8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100006cf, 8)` | Load value from memory address |
| 510 | `0x51e4e8` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x51e4f0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x51e4f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 513 | `0x51e4f8` | **CBRANCH** | `` | `(ram, 0x51f044, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 514 | `0x51e508` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 515 | `0x51e508` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x51e508` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x51e508` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x51e508` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x51e508` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x51e508` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x51e508` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x51e508` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x51e508` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x51e508` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x51e508` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x51e508` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x51e508` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x51e508` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x51e508` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x51e508` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x51e508` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x51e508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x51e508` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x51e508` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x51e508` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x51e508` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x51e518` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 538 | `0x51e518` | **CBRANCH** | `` | `(ram, 0x51f06c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 539 | `0x51e524` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001854, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 540 | `0x51e524` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 541 | `0x51e524` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 542 | `0x51e524` | **CAST** | `(unique, 0x10001854, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 543 | `0x51e52c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x51e52c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x51e530` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x51e530` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 547 | `0x51e534` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 548 | `0x51e534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 549 | `0x51e534` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 550 | `0x51e538` | **CBRANCH** | `` | `(ram, 0x51f06c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 551 | `0x51e53c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006df, 8)` | Load value from memory address |
| 552 | `0x51e53c` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x51e544` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x51e54c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 555 | `0x51e54c` | **CBRANCH** | `` | `(ram, 0x51f078, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 556 | `0x51e55c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 557 | `0x51e55c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x51e55c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x51e55c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x51e55c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x51e55c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x51e55c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x51e55c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x51e55c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x51e55c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x51e55c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x51e55c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x51e55c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x51e55c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x51e55c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x51e55c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x51e55c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x51e55c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x51e55c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x51e55c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x51e55c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x51e55c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x51e55c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x51e56c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 580 | `0x51e56c` | **CBRANCH** | `` | `(ram, 0x51f0ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 581 | `0x51e578` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000183c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 582 | `0x51e578` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 583 | `0x51e578` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 584 | `0x51e578` | **CAST** | `(unique, 0x1000183c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 585 | `0x51e580` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 586 | `0x51e580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x51e584` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x51e584` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 589 | `0x51e588` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 590 | `0x51e588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 591 | `0x51e588` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 592 | `0x51e58c` | **CBRANCH** | `` | `(ram, 0x51f0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 593 | `0x51e590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ef, 8)` | Load value from memory address |
| 594 | `0x51e590` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x51e598` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x51e59c` | **BRANCH** | `` | `(ram, 0x51f0b0, 1)` | Unconditional jump to target address |
| 597 | `0x51e5a8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 598 | `0x51e5a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x51e5a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x51e5a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x51e5a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x51e5a8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x51e5a8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x51e5a8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x51e5a8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x51e5a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x51e5a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x51e5a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x51e5a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x51e5a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x51e5a8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x51e5a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x51e5a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x51e5a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x51e5a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x51e5a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x51e5a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x51e5a8` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x51e5a8` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x51e5c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 621 | `0x51e5c4` | **CBRANCH** | `` | `(ram, 0x51f138, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 622 | `0x51e5c8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 623 | `0x51e5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x51e5cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000182c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 625 | `0x51e5cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 626 | `0x51e5cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 627 | `0x51e5cc` | **CAST** | `(unique, 0x1000182c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 628 | `0x51e5d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x51e5d0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 630 | `0x51e5d4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 631 | `0x51e5d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 632 | `0x51e5d4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 633 | `0x51e5d8` | **CBRANCH** | `` | `(ram, 0x51f138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 634 | `0x51e5dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ff, 8)` | Load value from memory address |
| 635 | `0x51e5dc` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x51e5e4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x51e5ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 638 | `0x51e5ec` | **CBRANCH** | `` | `(ram, 0x51f144, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 639 | `0x51e5fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e3d0, 8), (unique, 0x100005ef, 8)` | Direct function call |
| 640 | `0x51e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x51e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x51e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x51e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x51e5fc` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x51e5fc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x51e5fc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x51e5fc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x51e5fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x51e5fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x51e5fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x51e5fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x51e5fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x51e5fc` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x51e5fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x51e5fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x51e5fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x51e5fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x51e5fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x51e5fc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x51e5fc` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x51e5fc` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x51e5fc` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x51e600` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 664 | `0x51e604` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x7c200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 665 | `0x51e608` | **BRANCH** | `` | `(ram, 0x51f480, 1)` | Unconditional jump to target address |
| 666 | `0x51e608` | **COPY** | `(unique, 0x100014e3, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 667 | `0x51e614` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 668 | `0x51e614` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x51e614` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x51e614` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x51e614` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x51e614` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x51e614` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x51e614` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x51e614` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x51e614` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x51e614` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x51e614` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x51e614` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x51e614` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x51e614` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x51e614` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x51e614` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x51e614` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x51e614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x51e614` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x51e614` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x51e614` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x51e614` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x51e634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000707, 8)` | Load value from memory address |
| 691 | `0x51e634` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x51e63c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001818, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 693 | `0x51e63c` | **CAST** | `(unique, 0x10001818, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 694 | `0x51e640` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 695 | `0x51e644` | **PTRADD** | `(unique, 0x10000d02, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x51e644` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(unique, 0x10000d02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x51e644` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000d0a, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x51e648` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000181c, 8)` | Load value from memory address |
| 699 | `0x51e648` | **CAST** | `(unique, 0x1000181c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 700 | `0x51e64c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 701 | `0x51e650` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xff7fffffffffffff, 8)` | Bitwise AND |
| 702 | `0x51e654` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x80000000000000, 8)` | Bitwise OR |
| 703 | `0x51e658` | **BRANCH** | `` | `(ram, 0x51ed8c, 1)` | Unconditional jump to target address |
| 704 | `0x51e664` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 705 | `0x51e664` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x51e664` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x51e664` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x51e664` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x51e664` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x51e664` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x51e664` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x51e664` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x51e664` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x51e664` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x51e664` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x51e664` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x51e664` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x51e664` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x51e664` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x51e664` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x51e664` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x51e664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x51e664` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x51e664` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x51e664` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x51e664` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x51e678` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 728 | `0x51e684` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 729 | `0x51e688` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 730 | `0x51e690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 731 | `0x51e690` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x51e690` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x51e690` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x51e690` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x51e690` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x51e690` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x51e690` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x51e690` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x51e690` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x51e690` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x51e690` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x51e690` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x51e690` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x51e690` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x51e690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x51e690` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x51e690` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x51e690` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x51e690` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x51e690` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x51e690` | **PTRADD** | `(unique, 0x10000b8f, 8)` | `(unique, 0x10000617, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x51e690` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(unique, 0x10000b8f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x51e690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b97, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x51e694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 755 | `0x51e694` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x51e694` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x51e694` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x51e694` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x51e694` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x51e694` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x51e694` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x51e694` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x51e694` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x51e694` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x51e694` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x51e694` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x51e694` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x51e694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x51e694` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x51e694` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x51e694` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x51e694` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x51e694` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x51e694` | **PTRADD** | `(unique, 0x10000baf, 8)` | `(unique, 0x10000627, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x51e694` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(unique, 0x10000baf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x51e694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bb7, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x51e698` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 778 | `0x51e698` | **CBRANCH** | `` | `(ram, 0x51f49c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 779 | `0x51e69c` | **CALL** | `` | `(ram, 0x32a8b0, 8)` | Direct function call |
| 780 | `0x51e69c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x51e69c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x51e69c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x51e69c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x51e69c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x51e69c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x51e69c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x51e69c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x51e69c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x51e69c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x51e69c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x51e69c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x51e69c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x51e69c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x51e69c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x51e69c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x51e69c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x51e69c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x51e69c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x51e69c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x51e69c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x51e69c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x51e6a0` | **BRANCH** | `` | `(ram, 0x51f498, 1)` | Unconditional jump to target address |
| 803 | `0x51e6ac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 804 | `0x51e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x51e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x51e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x51e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x51e6ac` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x51e6ac` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x51e6ac` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x51e6ac` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x51e6ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x51e6ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x51e6ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x51e6ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x51e6ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x51e6ac` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x51e6ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x51e6ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x51e6ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x51e6ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x51e6ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x51e6ac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x51e6ac` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x51e6ac` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x51e6bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 827 | `0x51e6bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 828 | `0x51e6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x51e6c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 830 | `0x51e6c0` | **CBRANCH** | `` | `(ram, 0x51f47c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 831 | `0x51e6dc` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xc68, 8)` | Integer multiplication |
| 832 | `0x51e6e4` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x100004f5, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 833 | `0x51e6e8` | **INT_ADD** | `(register, 0x40d0, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4)` | Integer addition |
| 834 | `0x51e6e8` | **INT_2COMP** | `(unique, 0x1000036b, 4)` | `(unique, 0x4cd00, 4)` | Two's complement negation (unary minus) |
| 835 | `0x51e6ec` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x100004fd, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 836 | `0x51e6f4` | **BRANCH** | `` | `(ram, 0x51e708, 1)` | Unconditional jump to target address |
| 837 | `0x51e6f4` | **COPY** | `(unique, 0x100014c3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 838 | `0x51e708` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 839 | `0x51e708` | **MULTIEQUAL** | `(unique, 0x100004f5, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x51e708` | **MULTIEQUAL** | `(unique, 0x100004fd, 8)` | `(unique, 0x100014c3, 8), (unique, 0x100014cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x51e708` | **MULTIEQUAL** | `(unique, 0x10000562, 4)` | `(unique, 0x1000036b, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x51e708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x10000c25, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x51e708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x10000c2d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x51e708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10000c35, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x51e708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x10000c39, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x51e708` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (unique, 0x10000c41, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x51e708` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (unique, 0x10000c49, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x51e708` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (unique, 0x10000c4b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (unique, 0x10000c4d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x10000c4e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (unique, 0x10000c52, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (unique, 0x10000c56, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (unique, 0x10000c5a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (unique, 0x10000c5e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (unique, 0x10000c62, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (unique, 0x10000c63, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x10000c6b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (unique, 0x10000c73, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000c7b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000c7f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (unique, 0x10000c83, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (unique, 0x10000c87, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x51e708` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (unique, 0x10000c8f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x51e708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x51e70c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 866 | `0x51e70c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 867 | `0x51e710` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100017d7, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 868 | `0x51e710` | **CBRANCH** | `` | `(ram, 0x51e7b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 869 | `0x51e710` | **CAST** | `(unique, 0x100017d7, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 870 | `0x51e714` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072f, 8)` | Load value from memory address |
| 871 | `0x51e714` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x51e718` | **PTRADD** | `(unique, 0x10000d1a, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 873 | `0x51e718` | **PTRSUB** | `(unique, 0x10000d22, 8)` | `(unique, 0x10000d1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x51e718` | **PTRADD** | `(unique, 0x100017d8, 8)` | `(unique, 0x10000d22, 8), (unique, 0x100004fd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x51e718` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100017d8, 8)` | Type cast without changing bit representation |
| 876 | `0x51e71c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 877 | `0x51e71c` | **CBRANCH** | `` | `(ram, 0x51e7b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 878 | `0x51e724` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (unique, 0x24100, 8)` | Direct function call |
| 879 | `0x51e724` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x51e724` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x51e724` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x51e724` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x51e724` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x51e724` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x51e724` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x51e724` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x51e724` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x51e724` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x51e724` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x51e724` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x51e724` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x51e724` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x51e724` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x51e724` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x51e724` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x51e724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x51e724` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x51e724` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x51e724` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x51e724` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x51e728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 902 | `0x51e72c` | **CBRANCH** | `` | `(ram, 0x51e740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 903 | `0x51e734` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (unique, 0x24100, 8)` | Direct function call |
| 904 | `0x51e734` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x51e734` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x51e734` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x51e734` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x51e734` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x51e734` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x51e734` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x51e734` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x51e734` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x51e734` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x51e734` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x51e734` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x51e734` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x51e734` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x51e734` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x51e734` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x51e734` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x51e734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x51e734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x51e734` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x51e734` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x51e734` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x51e738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 927 | `0x51e73c` | **CBRANCH** | `` | `(ram, 0x51e7b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 928 | `0x51e740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x51e740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x51e740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x51e740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x51e740` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x51e740` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x51e740` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x51e740` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x51e744` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100017e0, 8)` | Load value from memory address |
| 951 | `0x51e744` | **INT_ADD** | `(unique, 0x10000d3a, 8)` | `(unique, 0x100004fd, 8), (const, 0x32, 8)` | Integer addition |
| 952 | `0x51e744` | **PTRADD** | `(unique, 0x10000d42, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x51e744` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(unique, 0x10000d42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x51e744` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d4a, 8), (unique, 0x10000d3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x51e744` | **CAST** | `(unique, 0x100017e0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 956 | `0x51e74c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001bc, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 957 | `0x51e74c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 958 | `0x51e750` | **CBRANCH** | `` | `(ram, 0x51e758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 959 | `0x51e754` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001bc, 4)` | Signed integer less-than (<) |
| 960 | `0x51e754` | **CBRANCH** | `` | `(ram, 0x51e7b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 961 | `0x51e75c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ccb0, 8), (unique, 0x24100, 8)` | Direct function call |
| 962 | `0x51e75c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x51e75c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x51e75c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x51e75c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x51e75c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x51e75c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x51e75c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x51e75c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x51e75c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x51e75c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x51e75c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x51e75c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x51e75c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x51e75c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x51e75c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x51e75c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x51e75c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x51e75c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x51e75c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x51e75c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x51e75c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x51e75c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x51e764` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 985 | `0x51e764` | **CBRANCH** | `` | `(ram, 0x51e7b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 986 | `0x51e770` | **PTRADD** | `(unique, 0x10000d5a, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x51e770` | **PTRSUB** | `(unique, 0x10000d62, 8)` | `(unique, 0x10000d5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x51e770` | **PTRADD** | `(unique, 0x100017e8, 8)` | `(unique, 0x10000d62, 8), (unique, 0x100004fd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x51e770` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100017e8, 8)` | Type cast without changing bit representation |
| 990 | `0x51e778` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c650, 8), (unique, 0x24100, 8), (unique, 0x100017f0, 4), (u...` | Direct function call |
| 991 | `0x51e778` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x51e778` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x51e778` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x51e778` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x51e778` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x51e778` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x51e778` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x51e778` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x51e778` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x51e778` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x51e778` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x51e778` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x51e778` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x51e778` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x51e778` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x51e778` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x51e778` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x51e778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x51e778` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x51e778` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x51e778` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x51e778` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x51e778` | **CAST** | `(unique, 0x100017f0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1014 | `0x51e778` | **CAST** | `(unique, 0x100017f4, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1015 | `0x51e778` | **CAST** | `(unique, 0x100017f8, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1016 | `0x51e778` | **CAST** | `(unique, 0x100017fc, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1017 | `0x51e780` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1018 | `0x51e780` | **CBRANCH** | `` | `(ram, 0x51e7b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1019 | `0x51e788` | **PTRADD** | `(unique, 0x10000737, 8)` | `(unique, 0x24100, 8), (const, 0x2b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1020 | `0x51e788` | **PTRSUB** | `(unique, 0x10001303, 8)` | `(unique, 0x10000737, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x51e788` | **PTRSUB** | `(unique, 0x1000130b, 8)` | `(unique, 0x10001303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x51e788` | **PTRSUB** | `(unique, 0x10001313, 8)` | `(unique, 0x1000130b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x51e788` | **PTRSUB** | `(unique, 0x1000131b, 8)` | `(unique, 0x10001313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x51e788` | **PTRSUB** | `(unique, 0x10001323, 8)` | `(unique, 0x10000737, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x51e788` | **PTRSUB** | `(unique, 0x1000132b, 8)` | `(unique, 0x10001323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x51e788` | **PTRSUB** | `(unique, 0x10001333, 8)` | `(unique, 0x1000132b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x51e788` | **PTRSUB** | `(unique, 0x1000133b, 8)` | `(unique, 0x10001333, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x51e788` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 1029 | `0x51e788` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x1000131b, 8)` | Load value from memory address |
| 1030 | `0x51e788` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x1000133b, 8)` | Load value from memory address |
| 1031 | `0x51e78c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8)` | Load value from memory address |
| 1032 | `0x51e78c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1033 | `0x51e78c` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x51e78c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x51e790` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x20000, 8)` | Bitwise OR |
| 1036 | `0x51e794` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10001800, 8), (unique, 0x10001808, 8)` | Integer subtraction |
| 1037 | `0x51e794` | **CAST** | `(unique, 0x10001800, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1038 | `0x51e794` | **CAST** | `(unique, 0x10001808, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1039 | `0x51e798` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 1040 | `0x51e79c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000039b, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 1041 | `0x51e7a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 1042 | `0x51e7a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x51e7a0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1044 | `0x51e7a0` | **SUBPIECE** | `(unique, 0x1000039b, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1045 | `0x51e7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000135b, 8), (unique, 0x10001810, 4)` | Store value to memory address |
| 1046 | `0x51e7a4` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x51e7a4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x51e7a4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x51e7a4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x51e7a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x51e7a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x51e7a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x51e7a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x51e7a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x51e7a4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x51e7a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x51e7a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x51e7a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x51e7a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x51e7a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x51e7a4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x51e7a4` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x51e7a4` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x51e7a4` | **PTRADD** | `(unique, 0x1000075f, 8)` | `(unique, 0x24100, 8), (const, 0x2b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x51e7a4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1066 | `0x51e7a4` | **SUBPIECE** | `(register, 0x4054, 4)` | `(unique, 0x10001383, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1067 | `0x51e7a4` | **PTRSUB** | `(unique, 0x10001343, 8)` | `(unique, 0x1000075f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x51e7a4` | **PTRSUB** | `(unique, 0x1000134b, 8)` | `(unique, 0x10001343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x51e7a4` | **PTRSUB** | `(unique, 0x10001353, 8)` | `(unique, 0x1000134b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x51e7a4` | **PTRSUB** | `(unique, 0x1000135b, 8)` | `(unique, 0x10001353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x51e7a4` | **PTRSUB** | `(unique, 0x10001363, 8)` | `(unique, 0x1000075f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x51e7a4` | **PTRSUB** | `(unique, 0x1000136b, 8)` | `(unique, 0x10001363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x51e7a4` | **PTRSUB** | `(unique, 0x10001373, 8)` | `(unique, 0x1000136b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x51e7a4` | **PTRSUB** | `(unique, 0x1000137b, 8)` | `(unique, 0x10001373, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x51e7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000137b, 8), (unique, 0x10001814, 4)` | Store value to memory address |
| 1076 | `0x51e7a4` | **INT_RIGHT** | `(unique, 0x10001383, 8)` | `(register, 0x4050, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1077 | `0x51e7a4` | **CAST** | `(unique, 0x10001810, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 1078 | `0x51e7a4` | **CAST** | `(unique, 0x10001814, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 1079 | `0x51e7a8` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x100003ab, 4)` | Bitwise OR |
| 1080 | `0x51e7a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1081 | `0x51e7a8` | **INT_MULT** | `(unique, 0x100003ab, 4)` | `(unique, 0x1000039b, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 1082 | `0x51e7b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1083 | `0x51e7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x51e7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x51e7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x51e7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8), (ram, 0x95f290, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x51e7b4` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x51e7b8` | **INT_NOTEQUAL** | `(unique, 0x10000c20, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1106 | `0x51e7b8` | **CBRANCH** | `` | `(ram, 0x51f480, 1), (unique, 0x10000c20, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c21, 4)` | `(register, 0x4040, 4), (unique, 0x28400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c25, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c2d, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c35, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c39, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c41, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c49, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c4b, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c4d, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c4e, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c52, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c56, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c5a, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c5e, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c62, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c63, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c6b, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c73, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c7b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c7f, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c83, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c87, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x51e7b8` | **MULTIEQUAL** | `(unique, 0x10000c8f, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x51e7b8` | **COPY** | `(unique, 0x100014db, 4)` | `(unique, 0x10000c21, 4)` | Direct copy/assignment of a value |
| 1131 | `0x51e7bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000c21, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1132 | `0x51e7c0` | **CBRANCH** | `` | `(ram, 0x51e6f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x51e7c0` | **COPY** | `(unique, 0x100014cb, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 1134 | `0x51e7c0` | **COPY** | `(unique, 0x100014e7, 4)` | `(unique, 0x10000c21, 4)` | Direct copy/assignment of a value |
| 1135 | `0x51e7d0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1136 | `0x51e7d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x51e7d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x51e7d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x51e7d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x51e7d0` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x51e7d0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x51e7d0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x51e7d0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x51e7d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x51e7d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x51e7d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x51e7d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x51e7d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x51e7d0` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x51e7d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x51e7d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x51e7d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x51e7d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x51e7d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x51e7d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x51e7d0` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x51e7d0` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x51e7e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1159 | `0x51e7f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000777, 8)` | Load value from memory address |
| 1160 | `0x51e7f0` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x51e7f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100017c3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1162 | `0x51e7f8` | **CAST** | `(unique, 0x100017c3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1163 | `0x51e7fc` | **INT_ZEXT** | `(unique, 0x10000da2, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1164 | `0x51e7fc` | **INT_ZEXT** | `(unique, 0x10000daa, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1165 | `0x51e800` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100017c7, 8)` | Load value from memory address |
| 1166 | `0x51e800` | **PTRADD** | `(unique, 0x10000db2, 8)` | `(register, 0x4040, 8), (unique, 0x10000da2, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1167 | `0x51e800` | **PTRSUB** | `(unique, 0x10000dba, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x51e800` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000dba, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x51e800` | **CAST** | `(unique, 0x100017c7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1170 | `0x51e804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1171 | `0x51e808` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffffff7fffffff, 8)` | Bitwise AND |
| 1172 | `0x51e80c` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x80000000, 8)` | Bitwise OR |
| 1173 | `0x51e810` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x51e810` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000149b, 8), (unique, 0x100014a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x51e810` | **COPY** | `(unique, 0x1000149b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1176 | `0x51e810` | **COPY** | `(unique, 0x100014a3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1177 | `0x51e814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017cf, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1178 | `0x51e814` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x51e814` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x51e814` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x51e814` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x51e814` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x51e814` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x51e814` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x51e814` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x51e814` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x51e814` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x51e814` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x51e814` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x51e814` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x51e814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x51e814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x51e814` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x51e814` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x51e814` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x51e814` | **PTRADD** | `(unique, 0x10000dca, 8)` | `(register, 0x4040, 8), (unique, 0x10000daa, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1197 | `0x51e814` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(unique, 0x10000dca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x51e814` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000dd2, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1199 | `0x51e814` | **CAST** | `(unique, 0x100017cf, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1200 | `0x51e818` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 1201 | `0x51e824` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1202 | `0x51e824` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x51e824` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x51e824` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x51e824` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x51e824` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x51e824` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x51e824` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x51e824` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x51e824` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x51e824` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x51e824` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x51e824` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x51e824` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x51e824` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x51e824` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x51e824` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x51e824` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x51e824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x51e824` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x51e824` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x51e824` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x51e824` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x51e834` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1225 | `0x51e834` | **CBRANCH** | `` | `(ram, 0x51f16c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1226 | `0x51e840` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001767, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1227 | `0x51e840` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1228 | `0x51e840` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1229 | `0x51e840` | **CAST** | `(unique, 0x10001767, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1230 | `0x51e848` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1231 | `0x51e848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x51e84c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1233 | `0x51e84c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1234 | `0x51e850` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1235 | `0x51e850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1236 | `0x51e850` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1237 | `0x51e854` | **CBRANCH** | `` | `(ram, 0x51f16c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1238 | `0x51e858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000787, 8)` | Load value from memory address |
| 1239 | `0x51e858` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x51e860` | **PTRADD** | `(unique, 0x1000176b, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x51e860` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000176b, 8)` | Type cast without changing bit representation |
| 1242 | `0x51e864` | **BRANCH** | `` | `(ram, 0x51f170, 1)` | Unconditional jump to target address |
| 1243 | `0x51e870` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1244 | `0x51e870` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x51e870` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x51e870` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x51e870` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x51e870` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x51e870` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x51e870` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x51e870` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x51e870` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x51e870` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x51e870` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x51e870` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x51e870` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x51e870` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x51e870` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x51e870` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x51e870` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x51e870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x51e870` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x51e870` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x51e870` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x51e870` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x51e880` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1267 | `0x51e880` | **CBRANCH** | `` | `(ram, 0x51f264, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x51e88c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001727, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1269 | `0x51e88c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1270 | `0x51e88c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1271 | `0x51e88c` | **CAST** | `(unique, 0x10001727, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1272 | `0x51e894` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1273 | `0x51e894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x51e898` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1275 | `0x51e898` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1276 | `0x51e89c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1277 | `0x51e89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1278 | `0x51e89c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1279 | `0x51e8a0` | **CBRANCH** | `` | `(ram, 0x51f264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1280 | `0x51e8a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000797, 8)` | Load value from memory address |
| 1281 | `0x51e8a4` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x51e8ac` | **PTRADD** | `(unique, 0x1000172b, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x51e8ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000172b, 8)` | Type cast without changing bit representation |
| 1284 | `0x51e8b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1285 | `0x51e8b4` | **CBRANCH** | `` | `(ram, 0x51f270, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1286 | `0x51e8c4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1287 | `0x51e8c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x51e8c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x51e8c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x51e8c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x51e8c4` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x51e8c4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x51e8c4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x51e8c4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x51e8c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x51e8c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x51e8c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x51e8c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x51e8c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x51e8c4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x51e8c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x51e8c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x51e8c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x51e8c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x51e8c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x51e8c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x51e8c4` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x51e8c4` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x51e8e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000079f, 8)` | Load value from memory address |
| 1310 | `0x51e8e4` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x51e8ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000171b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1312 | `0x51e8ec` | **CAST** | `(unique, 0x1000171b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1313 | `0x51e8f0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1314 | `0x51e8f4` | **PTRADD** | `(unique, 0x10000dfa, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1315 | `0x51e8f4` | **PTRSUB** | `(unique, 0x10000e02, 8)` | `(unique, 0x10000dfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x51e8f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000e02, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1317 | `0x51e8f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000171f, 8)` | Load value from memory address |
| 1318 | `0x51e8f8` | **CAST** | `(unique, 0x1000171f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1319 | `0x51e8fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1320 | `0x51e900` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xfbffffffffffffff, 8)` | Bitwise AND |
| 1321 | `0x51e904` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x400000000000000, 8)` | Bitwise OR |
| 1322 | `0x51e908` | **BRANCH** | `` | `(ram, 0x51ed8c, 1)` | Unconditional jump to target address |
| 1323 | `0x51e90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x51e918` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x1000170b, 8), (...` | Direct function call |
| 1325 | `0x51e918` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x51e918` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x51e918` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x51e918` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x51e918` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x51e918` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x51e918` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x51e918` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x51e918` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x51e918` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x51e918` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x51e918` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x51e918` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x51e918` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x51e918` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x51e918` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x51e918` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x51e918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x51e918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x51e918` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x51e918` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x51e918` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x51e918` | **CAST** | `(unique, 0x1000170b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1348 | `0x51e924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x51e928` | **CALL** | `` | `(ram, 0x32a6a0, 8), (unique, 0x10000687, 8), (unique, 0x10001713, 8)` | Direct function call |
| 1350 | `0x51e928` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x51e928` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x51e928` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x51e928` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x51e928` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x51e928` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x51e928` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x51e928` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x51e928` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x51e928` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x51e928` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x51e928` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x51e928` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x51e928` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x51e928` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x51e928` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x51e928` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x51e928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x51e928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x51e928` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x51e928` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x51e928` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x51e928` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x51e928` | **CAST** | `(unique, 0x10001713, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1374 | `0x51e92c` | **BRANCH** | `` | `(ram, 0x51f498, 1)` | Unconditional jump to target address |
| 1375 | `0x51e938` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1376 | `0x51e938` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x51e938` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x51e938` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x51e938` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x51e938` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x51e938` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x51e938` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x51e938` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x51e938` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x51e938` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x51e938` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x51e938` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x51e938` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x51e938` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x51e938` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x51e938` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x51e938` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x51e938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x51e938` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x51e938` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x51e938` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x51e938` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x51e948` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 1399 | `0x51e948` | **CBRANCH** | `` | `(ram, 0x51f498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1400 | `0x51e958` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001687, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1401 | `0x51e958` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1402 | `0x51e958` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1403 | `0x51e958` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1404 | `0x51e958` | **CAST** | `(unique, 0x10001687, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1405 | `0x51e95c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1406 | `0x51e95c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x51e960` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1408 | `0x51e960` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1409 | `0x51e964` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1410 | `0x51e964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 1411 | `0x51e964` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1412 | `0x51e968` | **CBRANCH** | `` | `(ram, 0x51f498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1413 | `0x51e96c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8)` | Load value from memory address |
| 1414 | `0x51e96c` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x51e974` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1416 | `0x51e978` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1417 | `0x51e97c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1418 | `0x51e97c` | **CBRANCH** | `` | `(ram, 0x51f49c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x51e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000138b, 8), (const, 0x0, 1)` | Store value to memory address |
| 1420 | `0x51e988` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x51e988` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x51e988` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x51e988` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x51e988` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x51e988` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x51e988` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x51e988` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x51e988` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x51e988` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x51e988` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x51e988` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x51e988` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x51e988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x51e988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x51e988` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x51e988` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x51e988` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x51e988` | **PTRADD** | `(unique, 0x10000e22, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1439 | `0x51e988` | **INT_ADD** | `(unique, 0x10001693, 8)` | `(unique, 0x1000168b, 8), (const, 0x940, 8)` | Integer addition |
| 1440 | `0x51e988` | **INT_ADD** | `(unique, 0x100016a3, 8)` | `(unique, 0x1000169b, 8), (const, 0x941, 8)` | Integer addition |
| 1441 | `0x51e988` | **INT_ADD** | `(unique, 0x100016b3, 8)` | `(unique, 0x100016ab, 8), (const, 0x942, 8)` | Integer addition |
| 1442 | `0x51e988` | **INT_ADD** | `(unique, 0x100016c3, 8)` | `(unique, 0x100016bb, 8), (const, 0x943, 8)` | Integer addition |
| 1443 | `0x51e988` | **INT_ADD** | `(unique, 0x100016d3, 8)` | `(unique, 0x100016cb, 8), (const, 0x944, 8)` | Integer addition |
| 1444 | `0x51e988` | **INT_ADD** | `(unique, 0x100016e3, 8)` | `(unique, 0x100016db, 8), (const, 0x945, 8)` | Integer addition |
| 1445 | `0x51e988` | **INT_ADD** | `(unique, 0x100016f3, 8)` | `(unique, 0x100016eb, 8), (const, 0x946, 8)` | Integer addition |
| 1446 | `0x51e988` | **INT_ADD** | `(unique, 0x10001703, 8)` | `(unique, 0x100016fb, 8), (const, 0x947, 8)` | Integer addition |
| 1447 | `0x51e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001393, 8), (const, 0x0, 1)` | Store value to memory address |
| 1448 | `0x51e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000139b, 8), (const, 0x0, 1)` | Store value to memory address |
| 1449 | `0x51e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1450 | `0x51e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ab, 8), (const, 0x0, 1)` | Store value to memory address |
| 1451 | `0x51e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1452 | `0x51e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 1453 | `0x51e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1454 | `0x51e988` | **CAST** | `(unique, 0x1000168b, 8)` | `(unique, 0x10000e22, 8)` | Type cast without changing bit representation |
| 1455 | `0x51e988` | **CAST** | `(unique, 0x1000138b, 8)` | `(unique, 0x10001693, 8)` | Type cast without changing bit representation |
| 1456 | `0x51e988` | **CAST** | `(unique, 0x1000169b, 8)` | `(unique, 0x10000e22, 8)` | Type cast without changing bit representation |
| 1457 | `0x51e988` | **CAST** | `(unique, 0x10001393, 8)` | `(unique, 0x100016a3, 8)` | Type cast without changing bit representation |
| 1458 | `0x51e988` | **CAST** | `(unique, 0x100016ab, 8)` | `(unique, 0x10000e22, 8)` | Type cast without changing bit representation |
| 1459 | `0x51e988` | **CAST** | `(unique, 0x1000139b, 8)` | `(unique, 0x100016b3, 8)` | Type cast without changing bit representation |
| 1460 | `0x51e988` | **CAST** | `(unique, 0x100016bb, 8)` | `(unique, 0x10000e22, 8)` | Type cast without changing bit representation |
| 1461 | `0x51e988` | **CAST** | `(unique, 0x100013a3, 8)` | `(unique, 0x100016c3, 8)` | Type cast without changing bit representation |
| 1462 | `0x51e988` | **CAST** | `(unique, 0x100016cb, 8)` | `(unique, 0x10000e22, 8)` | Type cast without changing bit representation |
| 1463 | `0x51e988` | **CAST** | `(unique, 0x100013ab, 8)` | `(unique, 0x100016d3, 8)` | Type cast without changing bit representation |
| 1464 | `0x51e988` | **CAST** | `(unique, 0x100016db, 8)` | `(unique, 0x10000e22, 8)` | Type cast without changing bit representation |
| 1465 | `0x51e988` | **CAST** | `(unique, 0x100013b3, 8)` | `(unique, 0x100016e3, 8)` | Type cast without changing bit representation |
| 1466 | `0x51e988` | **CAST** | `(unique, 0x100016eb, 8)` | `(unique, 0x10000e22, 8)` | Type cast without changing bit representation |
| 1467 | `0x51e988` | **CAST** | `(unique, 0x100013bb, 8)` | `(unique, 0x100016f3, 8)` | Type cast without changing bit representation |
| 1468 | `0x51e988` | **CAST** | `(unique, 0x100016fb, 8)` | `(unique, 0x10000e22, 8)` | Type cast without changing bit representation |
| 1469 | `0x51e988` | **CAST** | `(unique, 0x100013c3, 8)` | `(unique, 0x10001703, 8)` | Type cast without changing bit representation |
| 1470 | `0x51e98c` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 1471 | `0x51e998` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1472 | `0x51e998` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x51e998` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x51e998` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x51e998` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x51e998` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x51e998` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x51e998` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x51e998` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x51e998` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x51e998` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x51e998` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x51e998` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x51e998` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x51e998` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x51e998` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x51e998` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x51e998` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x51e998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x51e998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x51e998` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x51e998` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x51e998` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x51e9a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 1495 | `0x51e9a8` | **CBRANCH** | `` | `(ram, 0x51f498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1496 | `0x51e9b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001603, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1497 | `0x51e9b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1498 | `0x51e9b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1499 | `0x51e9b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1500 | `0x51e9b8` | **CAST** | `(unique, 0x10001603, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1501 | `0x51e9bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1502 | `0x51e9bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x51e9c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1504 | `0x51e9c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1505 | `0x51e9c4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1506 | `0x51e9c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 1507 | `0x51e9c4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1508 | `0x51e9c8` | **CBRANCH** | `` | `(ram, 0x51f498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1509 | `0x51e9cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007cf, 8)` | Load value from memory address |
| 1510 | `0x51e9cc` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x51e9d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1512 | `0x51e9d8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1513 | `0x51e9dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1514 | `0x51e9dc` | **CBRANCH** | `` | `(ram, 0x51f49c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1515 | `0x51e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013cb, 8), (const, 0x0, 1)` | Store value to memory address |
| 1516 | `0x51e9e8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x51e9e8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x51e9e8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x51e9e8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x51e9e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x51e9e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x51e9e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x51e9e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x51e9e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x51e9e8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x51e9e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x51e9e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x51e9e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x51e9e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x51e9e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x51e9e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x51e9e8` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x51e9e8` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x51e9e8` | **PTRADD** | `(unique, 0x10000e4a, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1535 | `0x51e9e8` | **INT_ADD** | `(unique, 0x1000160f, 8)` | `(unique, 0x10001607, 8), (const, 0x698, 8)` | Integer addition |
| 1536 | `0x51e9e8` | **INT_ADD** | `(unique, 0x1000161f, 8)` | `(unique, 0x10001617, 8), (const, 0x699, 8)` | Integer addition |
| 1537 | `0x51e9e8` | **INT_ADD** | `(unique, 0x1000162f, 8)` | `(unique, 0x10001627, 8), (const, 0x69a, 8)` | Integer addition |
| 1538 | `0x51e9e8` | **INT_ADD** | `(unique, 0x1000163f, 8)` | `(unique, 0x10001637, 8), (const, 0x69b, 8)` | Integer addition |
| 1539 | `0x51e9e8` | **INT_ADD** | `(unique, 0x1000164f, 8)` | `(unique, 0x10001647, 8), (const, 0x69c, 8)` | Integer addition |
| 1540 | `0x51e9e8` | **INT_ADD** | `(unique, 0x1000165f, 8)` | `(unique, 0x10001657, 8), (const, 0x69d, 8)` | Integer addition |
| 1541 | `0x51e9e8` | **INT_ADD** | `(unique, 0x1000166f, 8)` | `(unique, 0x10001667, 8), (const, 0x69e, 8)` | Integer addition |
| 1542 | `0x51e9e8` | **INT_ADD** | `(unique, 0x1000167f, 8)` | `(unique, 0x10001677, 8), (const, 0x69f, 8)` | Integer addition |
| 1543 | `0x51e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1544 | `0x51e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013db, 8), (const, 0x0, 1)` | Store value to memory address |
| 1545 | `0x51e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1546 | `0x51e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 1547 | `0x51e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1548 | `0x51e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 1549 | `0x51e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001403, 8), (const, 0x0, 1)` | Store value to memory address |
| 1550 | `0x51e9e8` | **CAST** | `(unique, 0x10001607, 8)` | `(unique, 0x10000e4a, 8)` | Type cast without changing bit representation |
| 1551 | `0x51e9e8` | **CAST** | `(unique, 0x100013cb, 8)` | `(unique, 0x1000160f, 8)` | Type cast without changing bit representation |
| 1552 | `0x51e9e8` | **CAST** | `(unique, 0x10001617, 8)` | `(unique, 0x10000e4a, 8)` | Type cast without changing bit representation |
| 1553 | `0x51e9e8` | **CAST** | `(unique, 0x100013d3, 8)` | `(unique, 0x1000161f, 8)` | Type cast without changing bit representation |
| 1554 | `0x51e9e8` | **CAST** | `(unique, 0x10001627, 8)` | `(unique, 0x10000e4a, 8)` | Type cast without changing bit representation |
| 1555 | `0x51e9e8` | **CAST** | `(unique, 0x100013db, 8)` | `(unique, 0x1000162f, 8)` | Type cast without changing bit representation |
| 1556 | `0x51e9e8` | **CAST** | `(unique, 0x10001637, 8)` | `(unique, 0x10000e4a, 8)` | Type cast without changing bit representation |
| 1557 | `0x51e9e8` | **CAST** | `(unique, 0x100013e3, 8)` | `(unique, 0x1000163f, 8)` | Type cast without changing bit representation |
| 1558 | `0x51e9e8` | **CAST** | `(unique, 0x10001647, 8)` | `(unique, 0x10000e4a, 8)` | Type cast without changing bit representation |
| 1559 | `0x51e9e8` | **CAST** | `(unique, 0x100013eb, 8)` | `(unique, 0x1000164f, 8)` | Type cast without changing bit representation |
| 1560 | `0x51e9e8` | **CAST** | `(unique, 0x10001657, 8)` | `(unique, 0x10000e4a, 8)` | Type cast without changing bit representation |
| 1561 | `0x51e9e8` | **CAST** | `(unique, 0x100013f3, 8)` | `(unique, 0x1000165f, 8)` | Type cast without changing bit representation |
| 1562 | `0x51e9e8` | **CAST** | `(unique, 0x10001667, 8)` | `(unique, 0x10000e4a, 8)` | Type cast without changing bit representation |
| 1563 | `0x51e9e8` | **CAST** | `(unique, 0x100013fb, 8)` | `(unique, 0x1000166f, 8)` | Type cast without changing bit representation |
| 1564 | `0x51e9e8` | **CAST** | `(unique, 0x10001677, 8)` | `(unique, 0x10000e4a, 8)` | Type cast without changing bit representation |
| 1565 | `0x51e9e8` | **CAST** | `(unique, 0x10001403, 8)` | `(unique, 0x1000167f, 8)` | Type cast without changing bit representation |
| 1566 | `0x51e9ec` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 1567 | `0x51e9f8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1568 | `0x51e9f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x51e9f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x51e9f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x51e9f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x51e9f8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x51e9f8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x51e9f8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x51e9f8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x51e9f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x51e9f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x51e9f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x51e9f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x51e9f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x51e9f8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x51e9f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x51e9f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x51e9f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x51e9f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x51e9f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x51e9f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x51e9f8` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x51e9f8` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x51ea18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1591 | `0x51ea1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d7, 8)` | Load value from memory address |
| 1592 | `0x51ea1c` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x51ea24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100015ef, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1594 | `0x51ea24` | **CAST** | `(unique, 0x100015ef, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1595 | `0x51ea28` | **INT_ZEXT** | `(unique, 0x10000e82, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1596 | `0x51ea28` | **INT_ZEXT** | `(unique, 0x10000e8a, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1597 | `0x51ea2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015f3, 8)` | Load value from memory address |
| 1598 | `0x51ea2c` | **PTRADD** | `(unique, 0x10000e92, 8)` | `(register, 0x4040, 8), (unique, 0x10000e82, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1599 | `0x51ea2c` | **PTRSUB** | `(unique, 0x10000e9a, 8)` | `(unique, 0x10000e92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x51ea2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e9a, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1601 | `0x51ea2c` | **CAST** | `(unique, 0x100015f3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1602 | `0x51ea34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1603 | `0x51ea38` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdffb, 4)` | Bitwise AND |
| 1604 | `0x51ea3c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x2004, 4)` | Bitwise OR |
| 1605 | `0x51ea40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1606 | `0x51ea40` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001483, 4), (unique, 0x10001487, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x51ea40` | **COPY** | `(unique, 0x10001483, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 1608 | `0x51ea40` | **COPY** | `(unique, 0x10001487, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 1609 | `0x51ea44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015fb, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1610 | `0x51ea44` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x51ea44` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x51ea44` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x51ea44` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x51ea44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x51ea44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x51ea44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x51ea44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x51ea44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x51ea44` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x51ea44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x51ea44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x51ea44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x51ea44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x51ea44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x51ea44` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x51ea44` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x51ea44` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x51ea44` | **PTRADD** | `(unique, 0x10000eaa, 8)` | `(register, 0x4040, 8), (unique, 0x10000e8a, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1629 | `0x51ea44` | **PTRSUB** | `(unique, 0x10000eb2, 8)` | `(unique, 0x10000eaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x51ea44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000eb2, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1631 | `0x51ea44` | **CAST** | `(unique, 0x100015fb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1632 | `0x51ea48` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 1633 | `0x51ea54` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1634 | `0x51ea54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x51ea54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x51ea54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x51ea54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x51ea54` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x51ea54` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x51ea54` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x51ea54` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x51ea54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x51ea54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x51ea54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x51ea54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x51ea54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x51ea54` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x51ea54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x51ea54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x51ea54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x51ea54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x51ea54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x51ea54` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x51ea54` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x51ea54` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x51ea64` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1657 | `0x51ea64` | **CBRANCH** | `` | `(ram, 0x51f2a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1658 | `0x51ea70` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100015e3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1659 | `0x51ea70` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1660 | `0x51ea70` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1661 | `0x51ea70` | **CAST** | `(unique, 0x100015e3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1662 | `0x51ea78` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1663 | `0x51ea78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x51ea7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1665 | `0x51ea7c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1666 | `0x51ea80` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1667 | `0x51ea80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1668 | `0x51ea80` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1669 | `0x51ea84` | **CBRANCH** | `` | `(ram, 0x51f2a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1670 | `0x51ea88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e7, 8)` | Load value from memory address |
| 1671 | `0x51ea88` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x51ea90` | **PTRADD** | `(unique, 0x100015e7, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1673 | `0x51ea90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100015e7, 8)` | Type cast without changing bit representation |
| 1674 | `0x51ea94` | **BRANCH** | `` | `(ram, 0x51f2ac, 1)` | Unconditional jump to target address |
| 1675 | `0x51eaa0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1676 | `0x51eaa0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x51eaa0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x51eaa0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x51eaa0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x51eaa0` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x51eaa0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x51eaa0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x51eaa0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x51eaa0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x51eaa0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x51eaa0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x51eaa0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x51eaa0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x51eaa0` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x51eaa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x51eaa0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x51eaa0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x51eaa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x51eaa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x51eaa0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x51eaa0` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x51eaa0` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x51eab4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1699 | `0x51eac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1700 | `0x51eac4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1701 | `0x51eacc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x1d8, 8)` | Integer multiplication |
| 1702 | `0x51ead0` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xcdc8c2, 8)` | Integer addition |
| 1703 | `0x51ead0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015db, 8), (register, 0x108, 1)` | Store value to memory address |
| 1704 | `0x51ead0` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x51ead0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x51ead0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x51ead0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x51ead0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x51ead0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x51ead0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x51ead0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x51ead0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x51ead0` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x51ead0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x51ead0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x51ead0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x51ead0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x51ead0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x51ead0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x51ead0` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x51ead0` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x51ead0` | **CAST** | `(unique, 0x100015db, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1723 | `0x51ead4` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 1724 | `0x51eae0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1725 | `0x51eae0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x51eae0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x51eae0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x51eae0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x51eae0` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x51eae0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x51eae0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x51eae0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x51eae0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x51eae0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x51eae0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x51eae0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x51eae0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x51eae0` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x51eae0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x51eae0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x51eae0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x51eae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x51eae0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x51eae0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x51eae0` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x51eae0` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x51eaf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1748 | `0x51eb00` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1749 | `0x51eb04` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x51eb04` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100005ff, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1751 | `0x51eb08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1752 | `0x51eb08` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x51eb08` | **PTRADD** | `(unique, 0x10000bcf, 8)` | `(unique, 0x10000637, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1754 | `0x51eb08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bcf, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x51eb0c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eca, 8)` | Load value from memory address |
| 1756 | `0x51eb0c` | **PTRSUB** | `(unique, 0x10000eca, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x51eb10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xb001b0, 4), (register, 0x4050, 4)` | Integer addition |
| 1758 | `0x51eb10` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1759 | `0x51eb14` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1760 | `0x51eb18` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1761 | `0x51eb18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1762 | `0x51eb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1763 | `0x51eb1c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1764 | `0x51eb1c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x51eb1c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x51eb1c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x51eb1c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x51eb1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x51eb1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x51eb1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x51eb1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x51eb1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x51eb1c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x51eb1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x51eb1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x51eb1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x51eb1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x51eb1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x51eb1c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x51eb1c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x51eb1c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x51eb1c` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x51eb1c` | **PTRADD** | `(unique, 0x10000bdf, 8)` | `(unique, 0x10000647, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1784 | `0x51eb1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bdf, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x51eb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1786 | `0x51eb20` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x51eb20` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x51eb20` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x51eb20` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x51eb20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x51eb20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x51eb20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x51eb20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x51eb20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x51eb20` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x51eb20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x51eb20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x51eb20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x51eb20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x51eb20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x51eb20` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x51eb20` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x51eb20` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x51eb20` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x51eb20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011ad, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 1806 | `0x51eb24` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 1807 | `0x51eb30` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1808 | `0x51eb30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x51eb30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x51eb30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x51eb30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x51eb30` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x51eb30` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x51eb30` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x51eb30` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x51eb30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x51eb30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x51eb30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x51eb30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x51eb30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x51eb30` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x51eb30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x51eb30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x51eb30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x51eb30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x51eb30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x51eb30` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x51eb30` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x51eb30` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x51eb44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1831 | `0x51eb50` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1832 | `0x51eb54` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x51eb54` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000607, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1834 | `0x51eb58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1835 | `0x51eb58` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x51eb58` | **PTRADD** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000657, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1837 | `0x51eb58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bef, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x51eb5c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ed2, 8)` | Load value from memory address |
| 1839 | `0x51eb5c` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x51eb60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xb001b0, 4), (register, 0x4050, 4)` | Integer addition |
| 1841 | `0x51eb60` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1842 | `0x51eb64` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1843 | `0x51eb68` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1844 | `0x51eb68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1845 | `0x51eb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1846 | `0x51eb6c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1847 | `0x51eb6c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x51eb6c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x51eb6c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x51eb6c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x51eb6c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x51eb6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x51eb6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x51eb6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x51eb6c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x51eb6c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x51eb6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x51eb6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x51eb6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x51eb6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x51eb6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x51eb6c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x51eb6c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x51eb6c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x51eb6c` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x51eb6c` | **PTRADD** | `(unique, 0x10000bff, 8)` | `(unique, 0x10000667, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1867 | `0x51eb6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bff, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x51eb70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1869 | `0x51eb70` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x51eb70` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x51eb70` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x51eb70` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x51eb70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x51eb70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x51eb70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x51eb70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x51eb70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x51eb70` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x51eb70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x51eb70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x51eb70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x51eb70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x51eb70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x51eb70` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x51eb70` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x51eb70` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x51eb70` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x51eb70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011c5, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x51eb74` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 1890 | `0x51eb80` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1891 | `0x51eb80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x51eb80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x51eb80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x51eb80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x51eb80` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x51eb80` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x51eb80` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x51eb80` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x51eb80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x51eb80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x51eb80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x51eb80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x51eb80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x51eb80` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x51eb80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x51eb80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x51eb80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x51eb80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x51eb80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x51eb80` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x51eb80` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x51eb80` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x51eb90` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1914 | `0x51eb90` | **CBRANCH** | `` | `(ram, 0x51f2b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1915 | `0x51eb9c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100015af, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1916 | `0x51eb9c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1917 | `0x51eb9c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1918 | `0x51eb9c` | **CAST** | `(unique, 0x100015af, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1919 | `0x51eba4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1920 | `0x51eba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x51eba8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1922 | `0x51eba8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1923 | `0x51ebac` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1924 | `0x51ebac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1925 | `0x51ebac` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1926 | `0x51ebb0` | **CBRANCH** | `` | `(ram, 0x51f2b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1927 | `0x51ebb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000827, 8)` | Load value from memory address |
| 1928 | `0x51ebb4` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x51ebbc` | **PTRADD** | `(unique, 0x100015b3, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1930 | `0x51ebbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100015b3, 8)` | Type cast without changing bit representation |
| 1931 | `0x51ebc0` | **BRANCH** | `` | `(ram, 0x51f2bc, 1)` | Unconditional jump to target address |
| 1932 | `0x51ebcc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1933 | `0x51ebcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x51ebcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x51ebcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x51ebcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x51ebcc` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x51ebcc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x51ebcc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x51ebcc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x51ebcc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x51ebcc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x51ebcc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x51ebcc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x51ebcc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x51ebcc` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x51ebcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x51ebcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x51ebcc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x51ebcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x51ebcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x51ebcc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x51ebcc` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x51ebcc` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x51ebdc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1956 | `0x51ebdc` | **CBRANCH** | `` | `(ram, 0x51f2fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1957 | `0x51ebe8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100015a3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1958 | `0x51ebe8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1959 | `0x51ebe8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1960 | `0x51ebe8` | **CAST** | `(unique, 0x100015a3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1961 | `0x51ebf0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1962 | `0x51ebf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x51ebf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1964 | `0x51ebf4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1965 | `0x51ebf8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1966 | `0x51ebf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1967 | `0x51ebf8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1968 | `0x51ebfc` | **CBRANCH** | `` | `(ram, 0x51f2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1969 | `0x51ec00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000837, 8)` | Load value from memory address |
| 1970 | `0x51ec00` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x51ec08` | **PTRADD** | `(unique, 0x100015a7, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1972 | `0x51ec08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100015a7, 8)` | Type cast without changing bit representation |
| 1973 | `0x51ec0c` | **BRANCH** | `` | `(ram, 0x51f300, 1)` | Unconditional jump to target address |
| 1974 | `0x51ec18` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1975 | `0x51ec18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x51ec18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x51ec18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x51ec18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x51ec18` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x51ec18` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x51ec18` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x51ec18` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x51ec18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x51ec18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x51ec18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x51ec18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x51ec18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x51ec18` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x51ec18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x51ec18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x51ec18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x51ec18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x51ec18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x51ec18` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x51ec18` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x51ec18` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x51ec2c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1998 | `0x51ec38` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x51ec38` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000060f, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2000 | `0x51ec3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eea, 8)` | Load value from memory address |
| 2001 | `0x51ec3c` | **PTRSUB** | `(unique, 0x10000eea, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x51ec40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000847, 8)` | Load value from memory address |
| 2003 | `0x51ec40` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x51ec40` | **PTRSUB** | `(unique, 0x100011ed, 8)` | `(unique, 0x100011dd, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x51ec40` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x100011ed, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x51ec44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000052d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2007 | `0x51ec44` | **CBRANCH** | `` | `(ram, 0x51f498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2008 | `0x51ec44` | **INT_AND** | `(unique, 0x1000052d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2009 | `0x51ec48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001205, 8)` | Load value from memory address |
| 2010 | `0x51ec48` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(unique, 0x1000085f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2011 | `0x51ec48` | **PTRSUB** | `(unique, 0x1000120d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x51ec48` | **PTRSUB** | `(unique, 0x1000121d, 8)` | `(unique, 0x1000120d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x51ec48` | **PTRADD** | `(unique, 0x1000085f, 8)` | `(unique, 0x1000121d, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2014 | `0x51ec4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2015 | `0x51ec4c` | **CBRANCH** | `` | `(ram, 0x51f530, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2016 | `0x51ec50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087f, 8)` | Load value from memory address |
| 2017 | `0x51ec50` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x51ec50` | **PTRSUB** | `(unique, 0x1000124d, 8)` | `(unique, 0x1000123d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x51ec50` | **PTRADD** | `(unique, 0x1000125d, 8)` | `(unique, 0x1000124d, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2020 | `0x51ec50` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x1000125d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x51ec5c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 2022 | `0x51ec5c` | **CBRANCH** | `` | `(ram, 0x51f498, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2023 | `0x51ec60` | **CALL** | `` | `(ram, 0x31a510, 8), (unique, 0x1000159b, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 2024 | `0x51ec60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x51ec60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x51ec60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x51ec60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x51ec60` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x51ec60` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x51ec60` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x51ec60` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x51ec60` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x51ec60` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x51ec60` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x51ec60` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x51ec60` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x51ec60` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x51ec60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x51ec60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x51ec60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x51ec60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x51ec60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x51ec60` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x51ec60` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x51ec60` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x51ec60` | **PTRSUB** | `(unique, 0x1000159b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2047 | `0x51ec64` | **BRANCH** | `` | `(ram, 0x51f498, 1)` | Unconditional jump to target address |
| 2048 | `0x51ec70` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2049 | `0x51ec70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x51ec70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x51ec70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x51ec70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x51ec70` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x51ec70` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x51ec70` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x51ec70` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x51ec70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x51ec70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x51ec70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x51ec70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x51ec70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x51ec70` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x51ec70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x51ec70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x51ec70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x51ec70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x51ec70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x51ec70` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x51ec70` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x51ec70` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x51ec8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000089f, 8)` | Load value from memory address |
| 2072 | `0x51ec8c` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x51ec94` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001587, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2074 | `0x51ec94` | **CAST** | `(unique, 0x10001587, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2075 | `0x51ec98` | **INT_ZEXT** | `(unique, 0x10000f12, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2076 | `0x51ec98` | **INT_ZEXT** | `(unique, 0x10000f1a, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2077 | `0x51ec9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2078 | `0x51ec9c` | **PTRADD** | `(unique, 0x10000f22, 8)` | `(register, 0x4040, 8), (unique, 0x10000f12, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2079 | `0x51ec9c` | **PTRSUB** | `(unique, 0x10000f2a, 8)` | `(unique, 0x10000f22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x51ec9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f2a, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2081 | `0x51eca0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x39, 4)` | Integer subtraction |
| 2082 | `0x51eca0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2083 | `0x51eca4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2084 | `0x51eca8` | **CBRANCH** | `` | `(ram, 0x51f498, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2085 | `0x51ecac` | **PTRADD** | `(unique, 0x10000f3a, 8)` | `(register, 0x4040, 8), (unique, 0x10000f1a, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2086 | `0x51ecac` | **PTRSUB** | `(unique, 0x10000f42, 8)` | `(unique, 0x10000f3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x51ecac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000f42, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2088 | `0x51ecb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2089 | `0x51ecb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x3a, 1)` | Store value to memory address |
| 2090 | `0x51ecb8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x51ecb8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x51ecb8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x51ecb8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x51ecb8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x51ecb8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x51ecb8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x51ecb8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x51ecb8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x51ecb8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x51ecb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x51ecb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x51ecb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x51ecb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x51ecb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x51ecb8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x51ecb8` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x51ecb8` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x51ecbc` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 2109 | `0x51ecc8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2110 | `0x51ecc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x51ecc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x51ecc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x51ecc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x51ecc8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x51ecc8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x51ecc8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x51ecc8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x51ecc8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x51ecc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x51ecc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x51ecc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x51ecc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x51ecc8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x51ecc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x51ecc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x51ecc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x51ecc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x51ecc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x51ecc8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x51ecc8` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x51ecc8` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x51ece4` | **PIECE** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005d7, 4), (unique, 0x100005d3, 4)` | Concatenate two values into a larger one |
| 2133 | `0x51ece4` | **PIECE** | `(unique, 0x100005d3, 12)` | `(unique, 0x100005db, 4), (unique, 0x100005d3, 8)` | Concatenate two values into a larger one |
| 2134 | `0x51ece4` | **COPY** | `(unique, 0x100005db, 4)` | `(unique, 0x10001583, 4)` | Direct copy/assignment of a value |
| 2135 | `0x51ece4` | **COPY** | `(unique, 0x100005d7, 4)` | `(unique, 0x1000157b, 4)` | Direct copy/assignment of a value |
| 2136 | `0x51ece4` | **COPY** | `(unique, 0x100005d3, 4)` | `(unique, 0x1000157f, 4)` | Direct copy/assignment of a value |
| 2137 | `0x51ece4` | **CAST** | `(unique, 0x1000157b, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2138 | `0x51ece4` | **CAST** | `(unique, 0x1000157f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2139 | `0x51ece4` | **CAST** | `(unique, 0x10001583, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2140 | `0x51ecf8` | **CALL** | `` | `(ram, 0x31b380, 8), (const, 0x0, 8), (const, 0x0, 8), (ram, 0xb001b8,...` | Direct function call |
| 2141 | `0x51ecf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x51ecf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x51ecf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x51ecf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x51ecf8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x51ecf8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x51ecf8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x51ecf8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x51ecf8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x51ecf8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x51ecf8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x51ecf8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x51ecf8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x51ecf8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x51ecf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x51ecf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x51ecf8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x51ecf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x51ecf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x51ecf8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x51ecf8` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x51ecf8` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x51ecfc` | **BRANCH** | `` | `(ram, 0x51f498, 1)` | Unconditional jump to target address |
| 2164 | `0x51ed08` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2165 | `0x51ed08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x51ed08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x51ed08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x51ed08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x51ed08` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x51ed08` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x51ed08` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x51ed08` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x51ed08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x51ed08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x51ed08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x51ed08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x51ed08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x51ed08` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x51ed08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x51ed08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x51ed08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x51ed08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x51ed08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x51ed08` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x51ed08` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x51ed08` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x51ed1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2188 | `0x51ed28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a7, 8)` | Load value from memory address |
| 2189 | `0x51ed28` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2190 | `0x51ed30` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001577, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2191 | `0x51ed30` | **CAST** | `(unique, 0x10001577, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2192 | `0x51ed34` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2193 | `0x51ed38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2194 | `0x51ed38` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2195 | `0x51ed38` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x51ed38` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x51ed38` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x51ed38` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x51ed38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x51ed38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x51ed38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x51ed38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x51ed38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x51ed38` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x51ed38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x51ed38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x51ed38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x51ed38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x51ed38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x51ed38` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x51ed38` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x51ed38` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x51ed38` | **PTRADD** | `(unique, 0x10000f5a, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 2214 | `0x51ed38` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(unique, 0x10000f5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x51ed38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f62, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2216 | `0x51ed3c` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 2217 | `0x51ed48` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2218 | `0x51ed48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x51ed48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x51ed48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x51ed48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x51ed48` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x51ed48` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x51ed48` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x51ed48` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x51ed48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x51ed48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x51ed48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x51ed48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x51ed48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x51ed48` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x51ed48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x51ed48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x51ed48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x51ed48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x51ed48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x51ed48` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x51ed48` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x51ed48` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x51ed68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008af, 8)` | Load value from memory address |
| 2241 | `0x51ed68` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x51ed70` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000156b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2243 | `0x51ed70` | **CAST** | `(unique, 0x1000156b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2244 | `0x51ed74` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2245 | `0x51ed78` | **PTRADD** | `(unique, 0x10000f7a, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2246 | `0x51ed78` | **PTRSUB** | `(unique, 0x10000f82, 8)` | `(unique, 0x10000f7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x51ed78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000f82, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2248 | `0x51ed7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000156f, 8)` | Load value from memory address |
| 2249 | `0x51ed7c` | **CAST** | `(unique, 0x1000156f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2250 | `0x51ed80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2251 | `0x51ed84` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xefffffffffffffff, 8)` | Bitwise AND |
| 2252 | `0x51ed88` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1000000000000000, 8)` | Bitwise OR |
| 2253 | `0x51ed8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2254 | `0x51ed8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000148b, 8), (unique, 0x10001493, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x51ed8c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x51ed8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x51ed8c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x51ed8c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x51ed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x51ed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x51ed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x51ed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x51ed8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2264 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x51ed8c` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x51ed8c` | **COPY** | `(unique, 0x1000148b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2283 | `0x51ed8c` | **COPY** | `(unique, 0x10001493, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2284 | `0x51ed90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001824, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 2285 | `0x51ed90` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x51ed90` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x51ed90` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x51ed90` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x51ed90` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x51ed90` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x51ed90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x51ed90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x51ed90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x51ed90` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x51ed90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x51ed90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x51ed90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x51ed90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x51ed90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x51ed90` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x51ed90` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x51ed90` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x51ed90` | **CAST** | `(unique, 0x10001824, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2304 | `0x51ed94` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 2305 | `0x51eda4` | **BRANCH** | `` | `(ram, 0x51f454, 1)` | Unconditional jump to target address |
| 2306 | `0x51eda4` | **COPY** | `(unique, 0x100014be, 1)` | `(ram, 0xca8928, 1)` | Direct copy/assignment of a value |
| 2307 | `0x51edb0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2308 | `0x51edb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x51edb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x51edb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x51edb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x51edb0` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x51edb0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x51edb0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x51edb0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x51edb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x51edb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x51edb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x51edb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x51edb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x51edb0` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x51edb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x51edb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x51edb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x51edb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x51edb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x51edb0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x51edb0` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x51edb0` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x51edcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b7, 8)` | Load value from memory address |
| 2331 | `0x51edcc` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2332 | `0x51edd4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000154f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2333 | `0x51edd4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2334 | `0x51edd4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2335 | `0x51edd4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2336 | `0x51edd4` | **CAST** | `(unique, 0x1000154f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2337 | `0x51eddc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2338 | `0x51eddc` | **PTRADD** | `(unique, 0x10000f9a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2339 | `0x51eddc` | **PTRSUB** | `(unique, 0x10000fa2, 8)` | `(unique, 0x10000f9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x51eddc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fa2, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2341 | `0x51ede0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000052e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2342 | `0x51ede0` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2343 | `0x51ede0` | **INT_AND** | `(unique, 0x1000052e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2344 | `0x51edec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001553, 8)` | Load value from memory address |
| 2345 | `0x51edec` | **PTRADD** | `(unique, 0x10000fd2, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2346 | `0x51edec` | **PTRSUB** | `(unique, 0x10000fda, 8)` | `(unique, 0x10000fd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2347 | `0x51edec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000fda, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2348 | `0x51edec` | **CAST** | `(unique, 0x10001553, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2349 | `0x51edf0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2350 | `0x51edf0` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2351 | `0x51edf4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 2352 | `0x51edf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x51edf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x51edf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x51edf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x51edf4` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x51edf4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x51edf4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x51edf4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x51edf4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x51edf4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x51edf4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x51edf4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x51edf4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x51edf4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x51edf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x51edf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x51edf4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x51edf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x51edf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x51edf4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x51edf4` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x51edf4` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x51edfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2375 | `0x51edfc` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2376 | `0x51ee00` | **PTRADD** | `(unique, 0x10000fea, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2377 | `0x51ee00` | **PTRSUB** | `(unique, 0x10000ff2, 8)` | `(unique, 0x10000fea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2378 | `0x51ee00` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ff2, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2379 | `0x51ee04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000155b, 8)` | Load value from memory address |
| 2380 | `0x51ee04` | **CAST** | `(unique, 0x1000155b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2381 | `0x51ee08` | **INT_ADD** | `(unique, 0x10001563, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Integer addition |
| 2382 | `0x51ee08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2383 | `0x51ee08` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001563, 8)` | Type cast without changing bit representation |
| 2384 | `0x51ee0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1ae, 2)` | Integer inequality comparison (!=) |
| 2385 | `0x51ee14` | **BRANCH** | `` | `(ram, 0x51f454, 1)` | Unconditional jump to target address |
| 2386 | `0x51ee14` | **COPY** | `(unique, 0x100014bd, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 2387 | `0x51ee20` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2388 | `0x51ee20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x51ee20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x51ee20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x51ee20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x51ee20` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x51ee20` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x51ee20` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x51ee20` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x51ee20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x51ee20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x51ee20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x51ee20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x51ee20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x51ee20` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x51ee20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x51ee20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x51ee20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x51ee20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x51ee20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x51ee20` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x51ee20` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x51ee20` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x51ee30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2411 | `0x51ee30` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2412 | `0x51ee3c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001543, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2413 | `0x51ee3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2414 | `0x51ee3c` | **CAST** | `(unique, 0x10001543, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2415 | `0x51ee44` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2416 | `0x51ee44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2417 | `0x51ee48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2418 | `0x51ee48` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2419 | `0x51ee4c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2420 | `0x51ee4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2421 | `0x51ee4c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2422 | `0x51ee50` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2423 | `0x51ee54` | **LOAD** | `(unique, 0x10001547, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c7, 8)` | Load value from memory address |
| 2424 | `0x51ee54` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2425 | `0x51ee54` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001547, 8)` | Type cast without changing bit representation |
| 2426 | `0x51ee58` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x9c8, 8)` | Direct copy/assignment of a value |
| 2427 | `0x51ee5c` | **BRANCH** | `` | `(ram, 0x51eea4, 1)` | Unconditional jump to target address |
| 2428 | `0x51ee68` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2429 | `0x51ee68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x51ee68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x51ee68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x51ee68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x51ee68` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x51ee68` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x51ee68` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x51ee68` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x51ee68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x51ee68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x51ee68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x51ee68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x51ee68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x51ee68` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x51ee68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x51ee68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x51ee68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x51ee68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x51ee68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x51ee68` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x51ee68` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x51ee68` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x51ee78` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 2452 | `0x51ee78` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2453 | `0x51ee84` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000153f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2454 | `0x51ee84` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2455 | `0x51ee84` | **CAST** | `(unique, 0x1000153f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2456 | `0x51ee8c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2457 | `0x51ee8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x51ee90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2459 | `0x51ee90` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2460 | `0x51ee94` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2461 | `0x51ee94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 2462 | `0x51ee94` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2463 | `0x51ee98` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2464 | `0x51ee9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d7, 8)` | Load value from memory address |
| 2465 | `0x51ee9c` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2466 | `0x51eea0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 2467 | `0x51eea4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 2468 | `0x51eea4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x51eea4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x51eea4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x51eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x51eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x51eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x51eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x51eea4` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x51eea4` | **PTRSUB** | `(unique, 0x10001002, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2494 | `0x51eea4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10001002, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2495 | `0x51eea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2496 | `0x51eeb0` | **BRANCH** | `` | `(ram, 0x51f454, 1)` | Unconditional jump to target address |
| 2497 | `0x51eeb0` | **COPY** | `(unique, 0x100014bb, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 2498 | `0x51eebc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2499 | `0x51eebc` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x51eebc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x51eebc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x51eebc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x51eebc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x51eebc` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x51eebc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x51eebc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x51eebc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x51eebc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x51eebc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x51eebc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x51eebc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x51eebc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x51eebc` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x51eebc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x51eebc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x51eebc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x51eebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x51eebc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x51eebc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x51eebc` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x51eebc` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x51eed4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2523 | `0x51eed4` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10001527, 4)` | Direct copy/assignment of a value |
| 2524 | `0x51eed4` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000152b, 4)` | Direct copy/assignment of a value |
| 2525 | `0x51eed4` | **CAST** | `(unique, 0x10001527, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2526 | `0x51eed4` | **CAST** | `(unique, 0x1000152b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2527 | `0x51eedc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000152f, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 2528 | `0x51eedc` | **CBRANCH** | `` | `(ram, 0x51eef0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2529 | `0x51eedc` | **COPY** | `(unique, 0x100014bf, 4)` | `(unique, 0x10001533, 4)` | Direct copy/assignment of a value |
| 2530 | `0x51eedc` | **CAST** | `(unique, 0x1000152f, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2531 | `0x51eedc` | **CAST** | `(unique, 0x10001533, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2532 | `0x51eee8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10001537, 4), (unique, 0x1000153b, 4)` | Direct function call |
| 2533 | `0x51eee8` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x51eee8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x51eee8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x51eee8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x51eee8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x51eee8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x51eee8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x51eee8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x51eee8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x51eee8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x51eee8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x51eee8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x51eee8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x51eee8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x51eee8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x51eee8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x51eee8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x51eee8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x51eee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x51eee8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x51eee8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x51eee8` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x51eee8` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x51eee8` | **CAST** | `(unique, 0x10001537, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2557 | `0x51eee8` | **CAST** | `(unique, 0x1000153b, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2558 | `0x51eef0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x51eef0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100014bf, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x51eef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x51eef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x51eef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x51eef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x51eef0` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x51eef4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 2583 | `0x51eef4` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x51eef4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x51eef4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x51eef4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x51eef4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x51eef4` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x51eef4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x51eef4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x51eef4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x51eef4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x51eef4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x51eef4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x51eef4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x51eef4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x51eef4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x51eef4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x51eef4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x51eef4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x51eef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x51eef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x51eef4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x51eef4` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x51eef4` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x51eef8` | **CALL** | `` | `(ram, 0x31c8c0, 8), (register, 0x4000, 4)` | Direct function call |
| 2607 | `0x51eef8` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x51eef8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x51eef8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x51eef8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x51eef8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x51eef8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x51eef8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x51eef8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x51eef8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x51eef8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x51eef8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x51eef8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x51eef8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x51eef8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x51eef8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x51eef8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x51eef8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x51eef8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x51eef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x51eef8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x51eef8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x51eef8` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x51eef8` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x51eefc` | **INT_ADD** | `(register, 0x4018, 4)` | `(unique, 0x1000053b, 4), (const, 0x10, 4)` | Integer addition |
| 2631 | `0x51ef18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322b40, 8), (const, 0x5, 8), (const, 0x2, 4), (VARIABLE, 0x0,...` | Direct function call |
| 2632 | `0x51ef18` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2633 | `0x51ef18` | **SUBPIECE** | `(unique, 0x1000053b, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2634 | `0x51ef18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x51ef18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x51ef18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x51ef18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x51ef18` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x51ef18` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x51ef18` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x51ef18` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x51ef18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x51ef18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x51ef18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x51ef18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x51ef18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x51ef18` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x51ef18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x51ef18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x51ef18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x51ef18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x51ef18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x51ef18` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x51ef18` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x51ef18` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x51ef18` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2657 | `0x51ef24` | **CALL** | `` | `(ram, 0x330170, 8), (register, 0x4000, 4), (ram, 0xb001b8, 4)` | Direct function call |
| 2658 | `0x51ef24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x51ef24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x51ef24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x51ef24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x51ef24` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x51ef24` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x51ef24` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x51ef24` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x51ef24` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x51ef24` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x51ef24` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x51ef24` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x51ef24` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x51ef24` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x51ef24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x51ef24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x51ef24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x51ef24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x51ef24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x51ef24` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x51ef24` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x51ef24` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x51ef2c` | **BRANCH** | `` | `(ram, 0x51f48c, 1)` | Unconditional jump to target address |
| 2681 | `0x51ef2c` | **COPY** | `(unique, 0x100014d3, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 2682 | `0x51ef38` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2683 | `0x51ef38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x51ef38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x51ef38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x51ef38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x51ef38` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x51ef38` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x51ef38` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x51ef38` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x51ef38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x51ef38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x51ef38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x51ef38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x51ef38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x51ef38` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x51ef38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x51ef38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x51ef38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x51ef38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x51ef38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x51ef38` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x51ef38` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x51ef38` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x51ef48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2706 | `0x51ef48` | **CBRANCH** | `` | `(ram, 0x51f4d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2707 | `0x51ef58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x95f290, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2708 | `0x51ef58` | **CBRANCH** | `` | `(ram, 0x51f510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2709 | `0x51ef5c` | **CALLIND** | `` | `(ram, 0x95f290, 8)` | Indirect (virtual/computed) function call |
| 2710 | `0x51ef5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x51ef5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x51ef5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x51ef5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x51ef5c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x51ef5c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x51ef5c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x51ef5c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x51ef5c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x51ef5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x51ef5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x51ef5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x51ef5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x51ef5c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x51ef5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x51ef5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x51ef5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x51ef5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x51ef5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x51ef5c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x51ef5c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x51ef5c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x51ef60` | **BRANCH** | `` | `(ram, 0x51f498, 1)` | Unconditional jump to target address |
| 2733 | `0x51ef6c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2734 | `0x51ef6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x51ef6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x51ef6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x51ef6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x51ef6c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x51ef6c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x51ef6c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x51ef6c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x51ef6c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x51ef6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x51ef6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x51ef6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x51ef6c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x51ef6c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x51ef6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x51ef6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x51ef6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x51ef6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x51ef6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x51ef6c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x51ef6c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x51ef6c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x51ef7c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2757 | `0x51ef7c` | **CBRANCH** | `` | `(ram, 0x51f3ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2758 | `0x51ef88` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000150b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2759 | `0x51ef88` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2760 | `0x51ef88` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2761 | `0x51ef88` | **CAST** | `(unique, 0x1000150b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2762 | `0x51ef90` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2763 | `0x51ef90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2764 | `0x51ef94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2765 | `0x51ef94` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2766 | `0x51ef98` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2767 | `0x51ef98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2768 | `0x51ef98` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2769 | `0x51ef9c` | **CBRANCH** | `` | `(ram, 0x51f3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2770 | `0x51efa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e7, 8)` | Load value from memory address |
| 2771 | `0x51efa0` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x51efa8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2773 | `0x51efac` | **BRANCH** | `` | `(ram, 0x51f3b0, 1)` | Unconditional jump to target address |
| 2774 | `0x51efb8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2775 | `0x51efb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x51efb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x51efb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x51efb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x51efb8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x51efb8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x51efb8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x51efb8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x51efb8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x51efb8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x51efb8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x51efb8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x51efb8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x51efb8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x51efb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x51efb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x51efb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x51efb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x51efb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x51efb8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x51efb8` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x51efb8` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x51efcc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2798 | `0x51efd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ef, 8)` | Load value from memory address |
| 2799 | `0x51efd8` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2800 | `0x51efe0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100014f7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2801 | `0x51efe0` | **CAST** | `(unique, 0x100014f7, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2802 | `0x51efe4` | **INT_ZEXT** | `(unique, 0x1000103a, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2803 | `0x51efe4` | **INT_ZEXT** | `(unique, 0x10001042, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2804 | `0x51efe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014fb, 8)` | Load value from memory address |
| 2805 | `0x51efe8` | **PTRADD** | `(unique, 0x1000104a, 8)` | `(register, 0x4040, 8), (unique, 0x1000103a, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2806 | `0x51efe8` | **PTRSUB** | `(unique, 0x10001052, 8)` | `(unique, 0x1000104a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x51efe8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001052, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2808 | `0x51efe8` | **CAST** | `(unique, 0x100014fb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2809 | `0x51efec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2810 | `0x51eff0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 2811 | `0x51eff4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000, 4)` | Bitwise OR |
| 2812 | `0x51eff8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2813 | `0x51eff8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000147b, 4), (unique, 0x1000147f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x51eff8` | **COPY** | `(unique, 0x1000147b, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 2815 | `0x51eff8` | **COPY** | `(unique, 0x1000147f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 2816 | `0x51effc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001503, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 2817 | `0x51effc` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x51effc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x51effc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x51effc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x51effc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x51effc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x51effc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x51effc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x51effc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x51effc` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x51effc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x51effc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x51effc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x51effc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x51effc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x51effc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x51effc` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x51effc` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x51effc` | **PTRADD** | `(unique, 0x10001062, 8)` | `(register, 0x4040, 8), (unique, 0x10001042, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2836 | `0x51effc` | **PTRSUB** | `(unique, 0x1000106a, 8)` | `(unique, 0x10001062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2837 | `0x51effc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000106a, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2838 | `0x51effc` | **CAST** | `(unique, 0x10001503, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2839 | `0x51f000` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 2840 | `0x51f004` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2841 | `0x51f008` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x51f00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2843 | `0x51f00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2844 | `0x51f010` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2845 | `0x51f010` | **CBRANCH** | `` | `(ram, 0x51f4e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2846 | `0x51f018` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x10001890, 4), (const, 0x200c, 4)` | Bitwise OR |
| 2847 | `0x51f018` | **CAST** | `(unique, 0x10001890, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2848 | `0x51f020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001894, 4)` | Store value to memory address |
| 2849 | `0x51f020` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x51f020` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x51f020` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x51f020` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x51f020` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x51f020` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x51f020` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x51f020` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x51f020` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x51f020` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x51f020` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x51f020` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x51f020` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x51f020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x51f020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x51f020` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x51f020` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x51f020` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x51f020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2868 | `0x51f020` | **CAST** | `(unique, 0x10001894, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 2869 | `0x51f024` | **CALL** | `` | `(ram, 0x327480, 8), (register, 0x4098, 8)` | Direct function call |
| 2870 | `0x51f024` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x51f024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x51f024` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x51f024` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x51f024` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x51f024` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x51f024` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x51f024` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x51f024` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x51f024` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x51f024` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x51f024` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x51f024` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x51f024` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x51f024` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x51f024` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x51f024` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x51f024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x51f024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x51f024` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x51f024` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x51f024` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x51f028` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2893 | `0x51f02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001898, 8), (const, 0x0, 8)` | Store value to memory address |
| 2894 | `0x51f02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000141b, 8), (const, 0x0, 4)` | Store value to memory address |
| 2895 | `0x51f02c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x51f02c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x51f02c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x51f02c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x51f02c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x51f02c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x51f02c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x51f02c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x51f02c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x51f02c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x51f02c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x51f02c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x51f02c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x51f02c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x51f02c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x51f02c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x51f02c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x51f02c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x51f02c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x51f02c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x51f02c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x51f02c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x51f02c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x51f02c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x51f02c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x51f02c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x51f02c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x51f02c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x51f02c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x51f02c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x51f02c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x51f02c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x51f02c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x51f02c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x51f02c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x51f02c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x51f02c` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(register, 0x4098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x51f02c` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x10000907, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2933 | `0x51f02c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000927, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2934 | `0x51f02c` | **PTRSUB** | `(unique, 0x1000140b, 8)` | `(register, 0x4098, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2935 | `0x51f02c` | **PTRSUB** | `(unique, 0x10001413, 8)` | `(unique, 0x1000140b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2936 | `0x51f02c` | **PTRSUB** | `(unique, 0x1000141b, 8)` | `(unique, 0x10001413, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x51f02c` | **PTRSUB** | `(unique, 0x10001423, 8)` | `(register, 0x4098, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2938 | `0x51f02c` | **PTRSUB** | `(unique, 0x1000142b, 8)` | `(unique, 0x10001423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2939 | `0x51f02c` | **PTRSUB** | `(unique, 0x10001433, 8)` | `(unique, 0x1000142b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x51f02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001433, 8), (const, 0x0, 4)` | Store value to memory address |
| 2941 | `0x51f02c` | **CAST** | `(unique, 0x10001898, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2942 | `0x51f030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000144b, 8), (const, 0x0, 4)` | Store value to memory address |
| 2943 | `0x51f030` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x51f030` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x51f030` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x51f030` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x51f030` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x51f030` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x51f030` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x51f030` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x51f030` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x51f030` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x51f030` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x51f030` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x51f030` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x51f030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x51f030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x51f030` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x51f030` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x51f030` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x51f030` | **PTRSUB** | `(unique, 0x1000143b, 8)` | `(register, 0x4098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2962 | `0x51f030` | **PTRSUB** | `(unique, 0x10001443, 8)` | `(unique, 0x1000143b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2963 | `0x51f030` | **PTRSUB** | `(unique, 0x1000144b, 8)` | `(unique, 0x10001443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2964 | `0x51f030` | **PTRSUB** | `(unique, 0x10001453, 8)` | `(register, 0x4098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2965 | `0x51f030` | **PTRSUB** | `(unique, 0x1000145b, 8)` | `(unique, 0x10001453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2966 | `0x51f030` | **PTRSUB** | `(unique, 0x10001463, 8)` | `(unique, 0x1000145b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2967 | `0x51f030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001463, 8), (const, 0x0, 4)` | Store value to memory address |
| 2968 | `0x51f034` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 2969 | `0x51f038` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2970 | `0x51f040` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 2971 | `0x51f040` | **CBRANCH** | `` | `(ram, 0x51f3d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2972 | `0x51f044` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2973 | `0x51f044` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x51f044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2975 | `0x51f048` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001868, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2976 | `0x51f048` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2977 | `0x51f048` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2978 | `0x51f048` | **CAST** | `(unique, 0x10001868, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2979 | `0x51f04c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2980 | `0x51f04c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2981 | `0x51f050` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2982 | `0x51f050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2983 | `0x51f050` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2984 | `0x51f054` | **CBRANCH** | `` | `(ram, 0x51f3d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2985 | `0x51f058` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000096f, 8)` | Load value from memory address |
| 2986 | `0x51f058` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2987 | `0x51f060` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2988 | `0x51f06c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2989 | `0x51f074` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 2990 | `0x51f074` | **CBRANCH** | `` | `(ram, 0x51f40c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2991 | `0x51f078` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x51f080` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001858, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2993 | `0x51f080` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2994 | `0x51f080` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2995 | `0x51f080` | **CAST** | `(unique, 0x10001858, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2996 | `0x51f088` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2997 | `0x51f088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2998 | `0x51f08c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2999 | `0x51f08c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3000 | `0x51f090` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3001 | `0x51f090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3002 | `0x51f090` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3003 | `0x51f094` | **CBRANCH** | `` | `(ram, 0x51f40c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3004 | `0x51f098` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097f, 8)` | Load value from memory address |
| 3005 | `0x51f098` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3006 | `0x51f0a0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3007 | `0x51f0ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3008 | `0x51f0b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x51f0b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 3010 | `0x51f0b8` | **CBRANCH** | `` | `(ram, 0x51f0f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3011 | `0x51f0bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3012 | `0x51f0bc` | **CBRANCH** | `` | `(ram, 0x51f0f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3013 | `0x51f0c8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001840, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3014 | `0x51f0c8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3015 | `0x51f0c8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3016 | `0x51f0c8` | **CAST** | `(unique, 0x10001840, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3017 | `0x51f0d0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3018 | `0x51f0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3019 | `0x51f0d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3020 | `0x51f0d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3021 | `0x51f0d8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3022 | `0x51f0d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3023 | `0x51f0d8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3024 | `0x51f0dc` | **CBRANCH** | `` | `(ram, 0x51f0f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3025 | `0x51f0e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000098f, 8)` | Load value from memory address |
| 3026 | `0x51f0e0` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3027 | `0x51f0e8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3028 | `0x51f0f4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3029 | `0x51f0f8` | **INT_EQUAL** | `(unique, 0x100011a2, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3030 | `0x51f0f8` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x100011a2, 1)` | Conditional branch based on boolean condition |
| 3031 | `0x51f0f8` | **MULTIEQUAL** | `(unique, 0x1000119a, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x51f0fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001844, 8)` | Load value from memory address |
| 3033 | `0x51f0fc` | **PTRSUB** | `(unique, 0x10001092, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3034 | `0x51f0fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001092, 8), (const, 0x698, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3035 | `0x51f0fc` | **CAST** | `(unique, 0x10001844, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3036 | `0x51f100` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3037 | `0x51f100` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3038 | `0x51f104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 3039 | `0x51f108` | **CBRANCH** | `` | `(ram, 0x51f570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3040 | `0x51f10c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3041 | `0x51f10c` | **PTRSUB** | `(unique, 0x100010a2, 8)` | `(unique, 0x1000119a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3042 | `0x51f10c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100010a2, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3043 | `0x51f110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000119a, 8)` | Integer equality comparison (==) |
| 3044 | `0x51f118` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000553, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3045 | `0x51f118` | **CBRANCH** | `` | `(ram, 0x51f454, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3046 | `0x51f118` | **INT_AND** | `(unique, 0x10000553, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3047 | `0x51f11c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000184c, 8)` | Load value from memory address |
| 3048 | `0x51f11c` | **PTRSUB** | `(unique, 0x100010b2, 8)` | `(unique, 0x1000119a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3049 | `0x51f11c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010b2, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3050 | `0x51f11c` | **CAST** | `(unique, 0x1000184c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3051 | `0x51f120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000119a, 8)` | Integer equality comparison (==) |
| 3052 | `0x51f128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 3053 | `0x51f130` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3054 | `0x51f134` | **BRANCH** | `` | `(ram, 0x51f454, 1)` | Unconditional jump to target address |
| 3055 | `0x51f138` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3056 | `0x51f140` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 3057 | `0x51f140` | **CBRANCH** | `` | `(ram, 0x51f430, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3058 | `0x51f144` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3059 | `0x51f144` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x51f144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3061 | `0x51f148` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001830, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3062 | `0x51f148` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3063 | `0x51f148` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3064 | `0x51f148` | **CAST** | `(unique, 0x10001830, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3065 | `0x51f14c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3066 | `0x51f14c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3067 | `0x51f150` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3068 | `0x51f150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3069 | `0x51f150` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3070 | `0x51f154` | **CBRANCH** | `` | `(ram, 0x51f430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3071 | `0x51f158` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000099f, 8)` | Load value from memory address |
| 3072 | `0x51f158` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3073 | `0x51f160` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3074 | `0x51f16c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3075 | `0x51f170` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x51f178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3077 | `0x51f178` | **PTRADD** | `(unique, 0x100009a7, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3078 | `0x51f178` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x100009a7, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x51f178` | **INT_ADD** | `(unique, 0x1000177b, 8)` | `(unique, 0x10001773, 8), (const, 0x4, 8)` | Integer addition |
| 3080 | `0x51f178` | **CAST** | `(unique, 0x10001773, 8)` | `(unique, 0x100009af, 8)` | Type cast without changing bit representation |
| 3081 | `0x51f178` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000177b, 8)` | Type cast without changing bit representation |
| 3082 | `0x51f180` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x96, 4)` | Integer addition |
| 3083 | `0x51f188` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 3084 | `0x51f188` | **CBRANCH** | `` | `(ram, 0x51f498, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 3085 | `0x51f18c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3086 | `0x51f198` | **CALL** | `` | `(ram, 0x319e70, 8), (unique, 0x23700, 8), (const, 0x26, 4), (const, 0...` | Direct function call |
| 3087 | `0x51f198` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x51f198` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x51f198` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x51f198` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x51f198` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x51f198` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x51f198` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x51f198` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x51f198` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x51f198` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x51f198` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x51f198` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x51f198` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x51f198` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x51f198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x51f198` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x51f198` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x51f198` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x51f198` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x51f1a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 3107 | `0x51f1a8` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xdb2fbc, 4)` | Direct copy/assignment of a value |
| 3108 | `0x51f1ac` | **SUBPIECE** | `(ram, 0xdb2fb4, 4)` | `(ram, 0xdb2fb4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3109 | `0x51f1ac` | **SUBPIECE** | `(ram, 0xdb2fb8, 4)` | `(ram, 0xdb2fb4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3110 | `0x51f1ac` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 3111 | `0x51f1ac` | **COPY** | `(register, 0x4040, 4)` | `(ram, 0xdb2fb4, 4)` | Direct copy/assignment of a value |
| 3112 | `0x51f1ac` | **COPY** | `(register, 0x4044, 4)` | `(ram, 0xdb2fb8, 4)` | Direct copy/assignment of a value |
| 3113 | `0x51f1b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3114 | `0x51f1b8` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x51f1b8` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x100009cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3116 | `0x51f1b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3117 | `0x51f1bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10001783, 8)` | Direct function call |
| 3118 | `0x51f1bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3119 | `0x51f1bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3120 | `0x51f1bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3121 | `0x51f1bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x4040, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x51f1bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x51f1bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x51f1bc` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x51f1bc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x51f1bc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x51f1bc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x51f1bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x51f1bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x51f1bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x51f1bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x51f1bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x51f1bc` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x51f1bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x51f1bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x51f1bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x51f1bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x51f1bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x51f1bc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x51f1bc` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x51f1bc` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x51f1bc` | **CAST** | `(unique, 0x10001783, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3143 | `0x51f1c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100010ca, 8)` | Load value from memory address |
| 3144 | `0x51f1c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3145 | `0x51f1c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3146 | `0x51f1c8` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3147 | `0x51f1c8` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(register, 0x4098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3148 | `0x51f1c8` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(unique, 0x10000a07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3149 | `0x51f1c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a17, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3150 | `0x51f1c8` | **PTRSUB** | `(unique, 0x100010ca, 8)` | `(unique, 0x100009ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3151 | `0x51f1cc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3152 | `0x51f1cc` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(register, 0x4098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3153 | `0x51f1cc` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3154 | `0x51f1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a3f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3155 | `0x51f1d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3156 | `0x51f1dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 3157 | `0x51f1e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 3158 | `0x51f1e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3159 | `0x51f1e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3160 | `0x51f1e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3161 | `0x51f1e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3162 | `0x51f1ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3163 | `0x51f1ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3164 | `0x51f204` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 3165 | `0x51f204` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3166 | `0x51f204` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3167 | `0x51f210` | **CALL** | `` | `(ram, 0x322f60, 8), (unique, 0x23700, 8), (unique, 0x1000178b, 8), (u...` | Direct function call |
| 3168 | `0x51f210` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x51f210` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x51f210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x51f210` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x51f210` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x51f210` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x51f210` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x51f210` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x51f210` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x51f210` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x51f210` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x51f210` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x51f210` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x51f210` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x51f210` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x51f210` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x51f210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x51f210` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x51f210` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x51f210` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x51f210` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x51f210` | **PTRSUB** | `(unique, 0x1000178b, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3190 | `0x51f210` | **CAST** | `(unique, 0x10001793, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3191 | `0x51f210` | **CAST** | `(unique, 0x1000179b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3192 | `0x51f21c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 3193 | `0x51f21c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3194 | `0x51f21c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 3195 | `0x51f228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3196 | `0x51f22c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 3197 | `0x51f230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x51f238` | **CALL** | `` | `(ram, 0x330260, 8), (unique, 0x23700, 8), (unique, 0x100017a3, 8), (u...` | Direct function call |
| 3199 | `0x51f238` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x51f238` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x51f238` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x51f238` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x51f238` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x51f238` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x51f238` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x51f238` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x51f238` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x51f238` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x51f238` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x51f238` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x51f238` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x51f238` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x51f238` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x51f238` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x51f238` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x51f238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x51f238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x51f238` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x51f238` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x51f238` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x51f238` | **PTRSUB** | `(unique, 0x100017a3, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3222 | `0x51f238` | **CAST** | `(unique, 0x100017ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3223 | `0x51f250` | **CALL** | `` | `(ram, 0x31a270, 8), (unique, 0x100005f7, 8), (const, 0x95, 4), (const...` | Direct function call |
| 3224 | `0x51f250` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x51f250` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x51f250` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x51f250` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x51f250` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x51f250` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x51f250` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x51f250` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x51f250` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x51f250` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x51f250` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x51f250` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x51f250` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x51f250` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x51f250` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x51f250` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x51f250` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x51f250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x51f250` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x51f250` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x51f250` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x51f250` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x51f250` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3247 | `0x51f258` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3248 | `0x51f25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 3249 | `0x51f25c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x51f25c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x51f25c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x51f25c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x51f25c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x51f25c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x51f25c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x51f25c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x51f25c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x51f25c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x51f25c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x51f25c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x51f25c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x51f25c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x51f25c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x51f25c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x51f25c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x51f25c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x51f25c` | **PTRADD** | `(unique, 0x10000a87, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3268 | `0x51f25c` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x10000a87, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x51f25c` | **INT_ADD** | `(unique, 0x100017bb, 8)` | `(unique, 0x100017b3, 8), (const, 0x4, 8)` | Integer addition |
| 3270 | `0x51f25c` | **CAST** | `(unique, 0x100017b3, 8)` | `(unique, 0x10000a8f, 8)` | Type cast without changing bit representation |
| 3271 | `0x51f25c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100017bb, 8)` | Type cast without changing bit representation |
| 3272 | `0x51f260` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 3273 | `0x51f264` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3274 | `0x51f26c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 3275 | `0x51f26c` | **CBRANCH** | `` | `(ram, 0x51f460, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3276 | `0x51f270` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x51f278` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001733, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3278 | `0x51f278` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3279 | `0x51f278` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3280 | `0x51f278` | **CAST** | `(unique, 0x10001733, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3281 | `0x51f280` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3282 | `0x51f280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3283 | `0x51f284` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3284 | `0x51f284` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3285 | `0x51f288` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3286 | `0x51f288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3287 | `0x51f288` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3288 | `0x51f28c` | **CBRANCH** | `` | `(ram, 0x51f460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3289 | `0x51f290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa7, 8)` | Load value from memory address |
| 3290 | `0x51f290` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3291 | `0x51f298` | **PTRADD** | `(unique, 0x10001747, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3292 | `0x51f298` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001747, 8)` | Type cast without changing bit representation |
| 3293 | `0x51f29c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3294 | `0x51f29c` | **PTRADD** | `(unique, 0x10000aaf, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3295 | `0x51f29c` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(unique, 0x10000aaf, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 3296 | `0x51f29c` | **INT_ADD** | `(unique, 0x10001757, 8)` | `(unique, 0x1000174f, 8), (const, 0x1, 8)` | Integer addition |
| 3297 | `0x51f29c` | **CAST** | `(unique, 0x1000174f, 8)` | `(unique, 0x10000ab7, 8)` | Type cast without changing bit representation |
| 3298 | `0x51f29c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001757, 8)` | Type cast without changing bit representation |
| 3299 | `0x51f2a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3300 | `0x51f2ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x51f2b0` | **CALL** | `` | `(ram, 0x31e740, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4)` | Direct function call |
| 3302 | `0x51f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x51f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x51f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x51f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x51f2b0` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x51f2b0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x51f2b0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x51f2b0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x51f2b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x51f2b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x51f2b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x51f2b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x51f2b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x51f2b0` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x51f2b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x51f2b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x51f2b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x51f2b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x51f2b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x51f2b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x51f2b0` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x51f2b0` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x51f2b4` | **BRANCH** | `` | `(ram, 0x51f498, 1)` | Unconditional jump to target address |
| 3325 | `0x51f2b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3326 | `0x51f2bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x51f2d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d820, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 3328 | `0x51f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x51f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x51f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x51f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x51f2d0` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x51f2d0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x51f2d0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x51f2d0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x51f2d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x51f2d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x51f2d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x51f2d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x51f2d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x51f2d0` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x51f2d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x51f2d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x51f2d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x51f2d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x51f2d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x51f2d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x51f2d0` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x51f2d0` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x51f2dc` | **CALL** | `` | `(ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 3351 | `0x51f2dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x51f2dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x51f2dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x51f2dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x51f2dc` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x51f2dc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x51f2dc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x51f2dc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x51f2dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x51f2dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x51f2dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x51f2dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x51f2dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x51f2dc` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x51f2dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x51f2dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x51f2dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x51f2dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x51f2dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x51f2dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x51f2dc` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x51f2dc` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x51f2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3374 | `0x51f2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3375 | `0x51f2f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3376 | `0x51f2f4` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x...` | Direct function call |
| 3377 | `0x51f2f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x51f2f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x51f2f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x51f2f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x51f2f4` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x51f2f4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x51f2f4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x51f2f4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x51f2f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x51f2f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x51f2f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x51f2f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x51f2f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x51f2f4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x51f2f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x51f2f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x51f2f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x51f2f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x51f2f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x51f2f4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x51f2f4` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x51f2f4` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x51f2f8` | **BRANCH** | `` | `(ram, 0x51f324, 1)` | Unconditional jump to target address |
| 3400 | `0x51f2fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3401 | `0x51f300` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x51f314` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d820, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 3403 | `0x51f314` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x51f314` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x51f314` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x51f314` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x51f314` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x51f314` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x51f314` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x51f314` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x51f314` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x51f314` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x51f314` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x51f314` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x51f314` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x51f314` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x51f314` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x51f314` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x51f314` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x51f314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x51f314` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x51f314` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x51f314` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x51f314` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x51f320` | **CALL** | `` | `(ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 3426 | `0x51f320` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x51f320` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x51f320` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x51f320` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x51f320` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x51f320` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x51f320` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x51f320` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x51f320` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x51f320` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x51f320` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x51f320` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x51f320` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x51f320` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x51f320` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x51f320` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x51f320` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x51f320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x51f320` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x51f320` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x51f320` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x51f320` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x51f324` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x51f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x51f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x51f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x51f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x51f324` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x51f324` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x51f324` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x51f324` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x51f324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3471 | `0x51f328` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100015bb, 8)` | Load value from memory address |
| 3472 | `0x51f328` | **CAST** | `(unique, 0x100015bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3473 | `0x51f338` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff7fffffff, 8)` | Bitwise AND |
| 3474 | `0x51f33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015c3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 3475 | `0x51f33c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x51f33c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x51f33c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x51f33c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x51f33c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x51f33c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x51f33c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x51f33c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x51f33c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x51f33c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x51f33c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x51f33c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x51f33c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x51f33c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x51f33c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x51f33c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x51f33c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x51f33c` | **CAST** | `(unique, 0x100015c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3493 | `0x51f350` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd90aac, 4), (const, 0x1, 4)` | Integer addition |
| 3494 | `0x51f364` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000adf, 8)` | Load value from memory address |
| 3495 | `0x51f364` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3496 | `0x51f364` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3497 | `0x51f364` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3498 | `0x51f370` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100015cb, 8), (unique, 0x100015d3, 8)` | Integer subtraction |
| 3499 | `0x51f370` | **CAST** | `(unique, 0x100015cb, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 3500 | `0x51f370` | **CAST** | `(unique, 0x100015d3, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 3501 | `0x51f374` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 3502 | `0x51f378` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x10000461, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 3503 | `0x51f37c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 3504 | `0x51f37c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3505 | `0x51f37c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3506 | `0x51f37c` | **SUBPIECE** | `(unique, 0x10000461, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3507 | `0x51f380` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4048, 4), (unique, 0x10000471, 4)` | Bitwise OR |
| 3508 | `0x51f380` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3509 | `0x51f380` | **INT_MULT** | `(unique, 0x10000471, 4)` | `(unique, 0x10000461, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 3510 | `0x51f388` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3511 | `0x51f388` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x51f388` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x51f388` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x51f388` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x51f388` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x51f388` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x51f388` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x51f388` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x51f388` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x28400, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x51f388` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x51f388` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x51f388` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x51f388` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x51f388` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x51f388` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x51f388` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x51f388` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x51f388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x51f388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x51f388` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(unique, 0x22f00, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x51f388` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x51f388` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x51f38c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3534 | `0x51f38c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 3535 | `0x51f390` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3536 | `0x51f390` | **CBRANCH** | `` | `(ram, 0x51f498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3537 | `0x51f3a4` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x100005e7, 8), (ram, 0xb001ac, 4), (con...` | Direct function call |
| 3538 | `0x51f3a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x51f3a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x51f3a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x51f3a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x51f3a4` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x51f3a4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x51f3a4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x51f3a4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x51f3a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x51f3a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x51f3a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x51f3a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x51f3a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x51f3a4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x51f3a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x51f3a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x51f3a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x51f3a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x51f3a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x51f3a4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x51f3a4` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x51f3a4` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x51f3a4` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 3561 | `0x51f3a8` | **BRANCH** | `` | `(ram, 0x51f498, 1)` | Unconditional jump to target address |
| 3562 | `0x51f3ac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3563 | `0x51f3b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3564 | `0x51f3b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000150f, 8)` | Load value from memory address |
| 3565 | `0x51f3b4` | **PTRSUB** | `(unique, 0x100010da, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3566 | `0x51f3b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010da, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3567 | `0x51f3b4` | **CAST** | `(unique, 0x1000150f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3568 | `0x51f3b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3569 | `0x51f3bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3570 | `0x51f3bc` | **CBRANCH** | `` | `(ram, 0x51f4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3571 | `0x51f3c4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x2004, 4)` | Bitwise OR |
| 3572 | `0x51f3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000151f, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 3573 | `0x51f3c8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x51f3c8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x51f3c8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x51f3c8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x51f3c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x51f3c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x51f3c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x51f3c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x51f3c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x51f3c8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x51f3c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x51f3c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x51f3c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x51f3c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x51f3c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x51f3c8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x51f3c8` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x51f3c8` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x51f3c8` | **PTRSUB** | `(unique, 0x100010ea, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3592 | `0x51f3c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010ea, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3593 | `0x51f3c8` | **CAST** | `(unique, 0x1000151f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3594 | `0x51f3cc` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 3595 | `0x51f3d0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3596 | `0x51f3d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3597 | `0x51f3d4` | **INT_EQUAL** | `(unique, 0x10000cbd, 1)` | `(unique, 0x10000cbe, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3598 | `0x51f3d4` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x10000cbd, 1)` | Conditional branch based on boolean condition |
| 3599 | `0x51f3d4` | **MULTIEQUAL** | `(unique, 0x10000cb5, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3600 | `0x51f3d4` | **MULTIEQUAL** | `(unique, 0x10000cbe, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3601 | `0x51f3d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000186c, 8)` | Load value from memory address |
| 3602 | `0x51f3d8` | **PTRSUB** | `(unique, 0x100010fa, 8)` | `(unique, 0x10000cbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3603 | `0x51f3d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010fa, 8), (const, 0x940, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3604 | `0x51f3d8` | **CAST** | `(unique, 0x1000186c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3605 | `0x51f3dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3606 | `0x51f3dc` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3607 | `0x51f3e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3608 | `0x51f3e0` | **PTRSUB** | `(unique, 0x1000110a, 8)` | `(unique, 0x10000cb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3609 | `0x51f3e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000110a, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3610 | `0x51f3e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000cb5, 8)` | Integer equality comparison (==) |
| 3611 | `0x51f3ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000055e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3612 | `0x51f3ec` | **CBRANCH** | `` | `(ram, 0x51f454, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3613 | `0x51f3ec` | **INT_AND** | `(unique, 0x1000055e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3614 | `0x51f3f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001874, 8)` | Load value from memory address |
| 3615 | `0x51f3f0` | **PTRSUB** | `(unique, 0x1000111a, 8)` | `(unique, 0x10000cb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3616 | `0x51f3f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000111a, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3617 | `0x51f3f0` | **CAST** | `(unique, 0x10001874, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3618 | `0x51f3f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000cb5, 8)` | Integer equality comparison (==) |
| 3619 | `0x51f3fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 3620 | `0x51f404` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3621 | `0x51f408` | **BRANCH** | `` | `(ram, 0x51f454, 1)` | Unconditional jump to target address |
| 3622 | `0x51f40c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3623 | `0x51f40c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x51f410` | **INT_EQUAL** | `(unique, 0x10000cac, 1)` | `(unique, 0x10000cad, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3625 | `0x51f410` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x10000cac, 1)` | Conditional branch based on boolean condition |
| 3626 | `0x51f410` | **MULTIEQUAL** | `(unique, 0x10000ca4, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x51f410` | **MULTIEQUAL** | `(unique, 0x10000cad, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x51f414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000185c, 8)` | Load value from memory address |
| 3629 | `0x51f414` | **PTRSUB** | `(unique, 0x1000112a, 8)` | `(unique, 0x10000cad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3630 | `0x51f414` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000112a, 8), (const, 0x940, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3631 | `0x51f414` | **CAST** | `(unique, 0x1000185c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3632 | `0x51f418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3633 | `0x51f420` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000ca4, 8)` | Integer equality comparison (==) |
| 3634 | `0x51f428` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 3635 | `0x51f42c` | **BRANCH** | `` | `(ram, 0x51f454, 1)` | Unconditional jump to target address |
| 3636 | `0x51f430` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3637 | `0x51f430` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x51f434` | **INT_EQUAL** | `(unique, 0x10000c9b, 1)` | `(unique, 0x10000c9c, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3639 | `0x51f434` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x10000c9b, 1)` | Conditional branch based on boolean condition |
| 3640 | `0x51f434` | **MULTIEQUAL** | `(unique, 0x10000c93, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x51f434` | **MULTIEQUAL** | `(unique, 0x10000c9c, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x51f438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001834, 8)` | Load value from memory address |
| 3643 | `0x51f438` | **PTRSUB** | `(unique, 0x1000113a, 8)` | `(unique, 0x10000c9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3644 | `0x51f438` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000113a, 8), (const, 0x698, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3645 | `0x51f438` | **CAST** | `(unique, 0x10001834, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3646 | `0x51f43c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3647 | `0x51f43c` | **CBRANCH** | `` | `(ram, 0x51f450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3648 | `0x51f440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 3649 | `0x51f444` | **CBRANCH** | `` | `(ram, 0x51f580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3650 | `0x51f448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000c93, 8)` | Integer equality comparison (==) |
| 3651 | `0x51f44c` | **BRANCH** | `` | `(ram, 0x51f58c, 1)` | Unconditional jump to target address |
| 3652 | `0x51f450` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3653 | `0x51f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x51f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x51f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x51f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x51f450` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8), (ram, 0x95f290, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x51f450` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x51f450` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x51f450` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x51f450` | **COPY** | `(unique, 0x100014bc, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 3676 | `0x51f454` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x100014bb, 1), (unique, 0x100014bc, 1), (unique, 0x100014bd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x51f454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x51f454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x51f454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x51f454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x51f454` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8), (ram, 0x95f290, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x51f454` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x51f454` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x51f454` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x51f458` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 3700 | `0x51f458` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x51f458` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x51f458` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x51f458` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x51f458` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x51f458` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x51f458` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x51f458` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x51f458` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x51f458` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x51f458` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x51f458` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x51f458` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x51f458` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x51f458` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x51f458` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x51f458` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x51f458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x51f458` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x51f458` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x51f458` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x51f458` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x51f45c` | **BRANCH** | `` | `(ram, 0x51f498, 1)` | Unconditional jump to target address |
| 3723 | `0x51f460` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3724 | `0x51f460` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x51f464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3726 | `0x51f464` | **PTRADD** | `(unique, 0x10000af7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3727 | `0x51f464` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x10000af7, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 3728 | `0x51f464` | **INT_ADD** | `(unique, 0x1000173f, 8)` | `(unique, 0x10001737, 8), (const, 0x1, 8)` | Integer addition |
| 3729 | `0x51f464` | **CAST** | `(unique, 0x10001737, 8)` | `(unique, 0x10000aff, 8)` | Type cast without changing bit representation |
| 3730 | `0x51f464` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000173f, 8)` | Type cast without changing bit representation |
| 3731 | `0x51f468` | **INT_NOTEQUAL** | `(unique, 0x10000c17, 1)` | `(unique, 0x10000cd0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3732 | `0x51f468` | **CBRANCH** | `` | `(ram, 0x51f470, 1), (unique, 0x10000c17, 1)` | Conditional branch based on boolean condition |
| 3733 | `0x51f468` | **INT_AND** | `(unique, 0x10000cd0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3734 | `0x51f468` | **MULTIEQUAL** | `(unique, 0x10000c0f, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x51f468` | **MULTIEQUAL** | `(unique, 0x10000c18, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x51f468` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x51f46c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000175f, 8)` | Load value from memory address |
| 3738 | `0x51f46c` | **PTRADD** | `(unique, 0x10000b0f, 8)` | `(unique, 0x10000c18, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3739 | `0x51f46c` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(unique, 0x10000b0f, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 3740 | `0x51f46c` | **PTRSUB** | `(unique, 0x10000b27, 8)` | `(unique, 0x10000b17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3741 | `0x51f46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b27, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3742 | `0x51f46c` | **CAST** | `(unique, 0x1000175f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3743 | `0x51f470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b180, 8), (register, 0x4000, 8), (unique, 0x10000c0f, 8)` | Direct function call |
| 3744 | `0x51f470` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000c18, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x51f470` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x51f470` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x51f470` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x51f470` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x51f470` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x51f470` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x51f470` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x51f470` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x51f470` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x51f470` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x51f470` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x51f470` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x51f470` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x51f470` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x51f470` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x51f470` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x51f470` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x51f470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x51f470` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x51f470` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x51f470` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x51f470` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x51f478` | **BRANCH** | `` | `(ram, 0x51f454, 1)` | Unconditional jump to target address |
| 3768 | `0x51f47c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3769 | `0x51f47c` | **COPY** | `(unique, 0x100014df, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3770 | `0x51f48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x51f48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x51f48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x51f48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8), (unique, 0x10000c41, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (unique, 0x10000c49, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (unique, 0x10000c4b, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (unique, 0x10000c4d, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x51f48c` | **MULTIEQUAL** | `(unique, 0x100014eb, 4)` | `(unique, 0x100014d3, 4), (unique, 0x100014d7, 4), (unique, 0x100014db...` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x10000c52, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x10000c56, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3781 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x10000c5a, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3782 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000c5e, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3783 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (unique, 0x10000c62, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x10000c63, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, 0x10000c6b, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (unique, 0x10000c73, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000c7b, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x10000c7f, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (unique, 0x10000c83, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (unique, 0x10000c87, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x51f48c` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (unique, 0x10000c8f, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x51f48c` | **COPY** | `(ram, 0xb001ac, 4)` | `(unique, 0x100014eb, 4)` | Direct copy/assignment of a value |
| 3793 | `0x51f494` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3794 | `0x51f494` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x51f494` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x51f494` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x51f494` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x51f494` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x51f494` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x51f494` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x51f494` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x51f494` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x51f494` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x51f494` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x51f494` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x51f494` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x51f494` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x51f494` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x51f494` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x51f494` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x51f494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x51f494` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x51f494` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x51f494` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x51f494` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x51f498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x51f498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x51f498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x51f498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x51f498` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3821 | `0x51f498` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8), (ram, 0x95f290, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x51f498` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x51f498` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x51f498` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3839 | `0x51f49c` | **INT_ADD** | `(unique, 0x100018f0, 8)` | `(unique, 0x100002eb, 8), (const, 0x28, 8)` | Integer addition |
| 3840 | `0x51f49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3841 | `0x51f49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x51f49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3843 | `0x51f49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3844 | `0x51f49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x51f49c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8), (ram, 0x95f290, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3851 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x51f49c` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x51f49c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018f0, 8)` | Type cast without changing bit representation |
| 3865 | `0x51f4a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer inequality comparison (!=) |
| 3866 | `0x51f4a8` | **CBRANCH** | `` | `(ram, 0x51f594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3867 | `0x51f4d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3868 | `0x51f4d0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3869 | `0x51f4d0` | **COPY** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8)` | Direct copy/assignment of a value |
| 3870 | `0x51f4d0` | **COPY** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2)` | Direct copy/assignment of a value |
| 3871 | `0x51f4d0` | **COPY** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2)` | Direct copy/assignment of a value |
| 3872 | `0x51f4d0` | **COPY** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1)` | Direct copy/assignment of a value |
| 3873 | `0x51f4d0` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3874 | `0x51f4d0` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3875 | `0x51f4d0` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3876 | `0x51f4d0` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3877 | `0x51f4d0` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3878 | `0x51f4d0` | **COPY** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1)` | Direct copy/assignment of a value |
| 3879 | `0x51f4d0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3880 | `0x51f4d0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3881 | `0x51f4d0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3882 | `0x51f4d0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3883 | `0x51f4d0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3884 | `0x51f4d0` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3885 | `0x51f4d0` | **COPY** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8)` | Direct copy/assignment of a value |
| 3886 | `0x51f4d0` | **COPY** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4)` | Direct copy/assignment of a value |
| 3887 | `0x51f4dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3888 | `0x51f4e0` | **COPY** | `(ram, 0xa76943, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3889 | `0x51f4e4` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 3890 | `0x51f4ec` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10001888, 4), (const, 0xffffdff3, 4)` | Bitwise AND |
| 3891 | `0x51f4ec` | **CAST** | `(unique, 0x10001888, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3892 | `0x51f4f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3893 | `0x51f4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000188c, 4)` | Store value to memory address |
| 3894 | `0x51f4f4` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x51f4f4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x51f4f4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x51f4f4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x51f4f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x51f4f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x51f4f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x51f4f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x51f4f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x51f4f4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x51f4f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x51f4f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x51f4f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x51f4f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x51f4f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x51f4f4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x51f4f4` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x51f4f4` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x51f4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3913 | `0x51f4f4` | **CAST** | `(unique, 0x1000188c, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 3914 | `0x51f4f8` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 3915 | `0x51f500` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdffb, 4)` | Bitwise AND |
| 3916 | `0x51f504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001517, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 3917 | `0x51f504` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x51f504` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x51f504` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x51f504` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x51f504` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x51f504` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x51f504` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x51f504` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x51f504` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x51f504` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x51f504` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x51f504` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x51f504` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x51f504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x51f504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x51f504` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x51f504` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x51f504` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x51f504` | **PTRSUB** | `(unique, 0x1000114a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3936 | `0x51f504` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000114a, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3937 | `0x51f504` | **CAST** | `(unique, 0x10001517, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3938 | `0x51f508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3939 | `0x51f508` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x51f508` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x51f508` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x51f508` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x51f508` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x51f508` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x51f508` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x51f508` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x51f508` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x51f508` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x51f508` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x51f508` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x51f508` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x51f508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x51f508` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x51f508` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x51f508` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x51f508` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x51f508` | **PTRSUB** | `(unique, 0x1000115a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3958 | `0x51f508` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000115a, 8), (const, 0xe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3959 | `0x51f50c` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 3960 | `0x51f518` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3961 | `0x51f520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76943, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3962 | `0x51f52c` | **BRANCH** | `` | `(ram, 0x51f49c, 1)` | Unconditional jump to target address |
| 3963 | `0x51f53c` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000158b, 8), (const, 0x1c, 4), (ram, ...` | Direct function call |
| 3964 | `0x51f53c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x51f53c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x51f53c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x51f53c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x51f53c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x51f53c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x51f53c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x51f53c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x51f53c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x51f53c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x51f53c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x51f53c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x51f53c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x51f53c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x51f53c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x51f53c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x51f53c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x51f53c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x51f53c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x51f53c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x51f53c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x51f53c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x51f53c` | **PTRSUB** | `(unique, 0x1000158b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3987 | `0x51f540` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000116a, 8)` | Load value from memory address |
| 3988 | `0x51f540` | **PTRSUB** | `(unique, 0x1000116a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3989 | `0x51f544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3990 | `0x51f544` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3991 | `0x51f544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000126d, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 3992 | `0x51f548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 3993 | `0x51f54c` | **CBRANCH** | `` | `(ram, 0x51f564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3994 | `0x51f550` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3995 | `0x51f550` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3996 | `0x51f550` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3997 | `0x51f550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001285, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3998 | `0x51f558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b77, 8)` | Load value from memory address |
| 3999 | `0x51f558` | **PTRSUB** | `(unique, 0x100012ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4000 | `0x51f558` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(unique, 0x100012ad, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 4001 | `0x51f558` | **PTRADD** | `(unique, 0x100012d5, 8)` | `(unique, 0x100012c5, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4002 | `0x51f558` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(unique, 0x100012d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4003 | `0x51f55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4004 | `0x51f55c` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x51f55c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x51f55c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x51f55c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x51f55c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x51f55c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x51f55c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x51f55c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x51f55c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x51f55c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x51f55c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x51f55c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x51f55c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x51f55c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x51f55c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x51f55c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x51f55c` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x51f55c` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x51f55c` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4023 | `0x51f55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012e5, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 4024 | `0x51f560` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001172, 8)` | Load value from memory address |
| 4025 | `0x51f560` | **PTRSUB** | `(unique, 0x10001172, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4026 | `0x51f564` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x51f564` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4028 | `0x51f564` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4029 | `0x51f564` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4031 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4032 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4033 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4034 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4036 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4037 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4038 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (ram, 0xdb2fb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x51f564` | **MULTIEQUAL** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (ram, 0xdb2fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x51f568` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x10001593, 8), (const, 0x1c, 4)` | Direct function call |
| 4046 | `0x51f568` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x51f568` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x51f568` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x51f568` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x51f568` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x51f568` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x51f568` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x51f568` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x51f568` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x51f568` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x51f568` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x51f568` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x51f568` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x51f568` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x51f568` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x51f568` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x51f568` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x51f568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x51f568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x51f568` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x51f568` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x51f568` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x51f568` | **PTRSUB** | `(unique, 0x10001593, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4069 | `0x51f56c` | **BRANCH** | `` | `(ram, 0x51f498, 1)` | Unconditional jump to target address |
| 4070 | `0x51f570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4071 | `0x51f570` | **PTRSUB** | `(unique, 0x1000117a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4072 | `0x51f570` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000117a, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4073 | `0x51f574` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 4074 | `0x51f578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 4075 | `0x51f57c` | **BRANCH** | `` | `(ram, 0x51f58c, 1)` | Unconditional jump to target address |
| 4076 | `0x51f580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4077 | `0x51f580` | **PTRSUB** | `(unique, 0x1000118a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4078 | `0x51f580` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000118a, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4079 | `0x51f584` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 4080 | `0x51f588` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 4081 | `0x51f594` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 4082 | `0x51f594` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 4083 | `0x51f594` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x51f594` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x51f594` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x51f594` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x51f594` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x51f594` | **COPY** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8)` | Direct copy/assignment of a value |
| 4089 | `0x51f594` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x51f594` | **COPY** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2)` | Direct copy/assignment of a value |
| 4091 | `0x51f594` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x51f594` | **COPY** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2)` | Direct copy/assignment of a value |
| 4093 | `0x51f594` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x51f594` | **COPY** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1)` | Direct copy/assignment of a value |
| 4095 | `0x51f594` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x51f594` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4097 | `0x51f594` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x51f594` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 4099 | `0x51f594` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x51f594` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 4101 | `0x51f594` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x51f594` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 4103 | `0x51f594` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x51f594` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 4105 | `0x51f594` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x51f594` | **COPY** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1)` | Direct copy/assignment of a value |
| 4107 | `0x51f594` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x51f594` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 4109 | `0x51f594` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x51f594` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4111 | `0x51f594` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x51f594` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 4113 | `0x51f594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x51f594` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4115 | `0x51f594` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x51f594` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4117 | `0x51f594` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x51f594` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 4119 | `0x51f594` | **INDIRECT** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x51f594` | **COPY** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8)` | Direct copy/assignment of a value |
| 4121 | `0x51f594` | **INDIRECT** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x51f594` | **COPY** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT2FLOAT | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_OR | Boolean OR |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar29 | (unique, 0x10001473, 4) | ? | — | 12392 | 17911 | 5519 |
| IVar29 | (unique, 0x10001477, 4) | ? | — | 12392 | 17912 | 5520 |
| IVar29 | (register, 0x5020, 4) | ? | — | 12392 | 18095 | 5703 |
| lVar22 | (unique, 0x100004f5, 8) | ? | — | 2103 | 12820 | 10717 |
| lVar22 | (register, 0x4040, 8) | ? | — | 2333 | 17515 | 15182 |
| lVar22 | (register, 0x4048, 8) | ? | — | 519 | 7430 | 6911 |
| lVar22 | (register, 0x4048, 8) | ? | — | 518 | 7430 | 6912 |
| lVar22 | (register, 0x4048, 8) | ? | — | 587 | 7430 | 6843 |
| lVar22 | (register, 0x4048, 8) | ? | — | 1226 | 17525 | 16299 |
| lVar22 | (register, 0x4048, 8) | ? | — | 1276 | 17521 | 16245 |
| lVar22 | (register, 0x4048, 8) | ? | — | 2089 | 12820 | 10731 |
| lVar22 | (register, 0x40c0, 8) | ? | — | 2103 | 12820 | 10717 |
| uVar21 | (register, 0x4048, 8) | ? | — | 7445 | 17918 | 10473 |
| uVar21 | (register, 0x4048, 8) | ? | — | 716 | 7445 | 6729 |
| uVar21 | (register, 0x4048, 8) | ? | — | 1656 | 7445 | 5789 |
| uVar21 | (register, 0x4048, 8) | ? | — | 2398 | 7445 | 5047 |
| uVar21 | (register, 0x4050, 8) | ? | — | 2057 | 2069 | 12 |
| pauVar20 | (unique, 0x10000cb5, 8) | ? | — | 2953 | 17713 | 14760 |
| pauVar20 | (register, 0x4040, 8) | ? | — | 2667 | 17725 | 15058 |
| pauVar20 | (register, 0x4048, 8) | ? | — | 2939 | 17560 | 14621 |
| pauVar20 | (register, 0x4048, 8) | ? | — | 17560 | 17693 | 133 |
| pauVar19 | (unique, 0x10000cad, 8) | ? | — | 2804 | 17715 | 14911 |
| pauVar19 | (unique, 0x10000cbe, 8) | ? | — | 2940 | 17709 | 14769 |
| pauVar19 | (unique, 0x10000e22, 8) | ? | — | 17618 | 18017 | 399 |
| pauVar19 | (unique, 0x1000119a, 8) | ? | — | 2688 | 17729 | 15041 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 603 | 17675 | 17072 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 7218 | 17559 | 10341 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 7217 | 17559 | 10342 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 7217 | 17578 | 10361 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 2871 | 7218 | 4347 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 7220 | 17562 | 10342 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 7219 | 17562 | 10343 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 7219 | 17577 | 10358 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 3022 | 7220 | 4198 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 2943 | 2980 | 37 |
| pauVar19 | (register, 0x4050, 8) | ? | — | 2740 | 17729 | 14989 |
| pauVar19 | (register, 0x4050, 8) | ? | — | 17695 | 17729 | 34 |
| puVar18 | (unique, 0x23700, 8) | ? | — | 7228 | 17962 | 10734 |
| puVar18 | (unique, 0x23700, 8) | ? | — | 7228 | 18022 | 10794 |
| puVar18 | (unique, 0x23700, 8) | ? | — | 7228 | 18060 | 10832 |
| puVar18 | (register, 0x4040, 8) | ? | — | 7228 | 18061 | 10833 |
| in_x4 | (register, 0x4020, 8) | ? | — | 457 | 6610 | 6153 |
| in_x4 | (register, 0x4020, 8) | ? | — | 6609 | 6610 | 1 |
| in_x4 | (register, 0x4020, 8) | ? | — | 6609 | 6699 | 90 |
| in_x4 | (register, 0x4020, 8) | ? | — | 6608 | 6699 | 91 |
| in_x4 | (register, 0x4020, 8) | ? | — | 6607 | 6699 | 92 |
| in_x4 | (register, 0x4020, 8) | ? | — | 6607 | 6607 | 0 |
| ArgMonetaryValue | (unique, 0x100014af, 4) | ? | — | 12431 | 17922 | 5491 |
| ArgMonetaryValue | (register, 0x4010, 4) | ? | — | 3246 | 12431 | 9185 |
| ArgMonetaryValue | (register, 0x4010, 4) | ? | — | 12430 | 12431 | 1 |
| pEntity | (unique, 0x10000c0f, 8) | ? | — | 1730 | 17527 | 15797 |
| pEntity | (register, 0x4008, 8) | ? | — | 1718 | 17527 | 15809 |
| pEntity | (register, 0x4008, 8) | ? | — | 17527 | 18028 | 501 |
| this | (register, 0x4000, 8) | ? | — | 182 | 17491 | 17309 |
| fVar28 | (unique, 0x100014ab, 4) | ? | — | 12427 | 17921 | 5494 |
| fVar28 | (unique, 0x100014b3, 4) | ? | — | 12451 | 17923 | 5472 |
| fVar28 | (unique, 0x100014bf, 4) | ? | — | 12682 | 17930 | 5248 |
| fVar28 | (register, 0x5000, 4) | ? | — | 426 | 12682 | 12256 |
| fVar28 | (register, 0x5000, 4) | ? | — | 3176 | 3182 | 6 |
| fVar28 | (register, 0x5000, 4) | ? | — | 3307 | 3313 | 6 |
| fVar28 | (register, 0x5040, 4) | ? | — | 12400 | 17782 | 5382 |
| fVar28 | (register, 0x5140, 4) | ? | — | 12682 | 17870 | 5188 |
| fVar28 | (register, 0x5140, 4) | ? | — | 12400 | 12451 | 51 |
| fVar28 | (register, 0x5140, 4) | ? | — | 12400 | 12427 | 27 |
| fVar28 | (register, 0x5140, 4) | ? | — | 3313 | 12427 | 9114 |
| fVar28 | (register, 0x5140, 4) | ? | — | 3182 | 12451 | 9269 |
| CVar30 | (VARIABLE, 0x0, 12) | ? | — | 457 | 3562 | 3105 |
| CVar30 | (VARIABLE, 0x0, 12) | ? | — | 1899 | 3561 | 1662 |
| local_88 | (unique, 0x10000c39, 8) | ? | — | 13360 | 17535 | 4175 |
| local_88 | (register, 0x4048, 8) | ? | — | 52 | 13367 | 13315 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13347 | 13363 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13348 | 13363 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13349 | 13363 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13349 | 13350 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13350 | 13351 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13351 | 13352 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13352 | 13362 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13341 | 13364 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13342 | 13364 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13343 | 13364 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13343 | 13344 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13344 | 13345 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13345 | 13346 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13346 | 13362 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13353 | 13362 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13353 | 13368 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13339 | 13365 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13337 | 13367 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13336 | 13367 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13335 | 13367 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13334 | 13367 | 33 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13333 | 13368 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13332 | 13372 | 40 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13330 | 13365 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13331 | 13361 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13325 | 13368 | 43 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13326 | 13360 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13326 | 13359 | 33 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13327 | 13359 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13328 | 13359 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13328 | 13356 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13329 | 17535 | 4206 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13356 | 17535 | 4179 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13324 | 13365 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13318 | 13361 | 43 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13316 | 13317 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13315 | 13372 | 57 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13313 | 13314 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13314 | 13361 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13312 | 13365 | 53 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13311 | 13365 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13310 | 13365 | 55 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13308 | 13309 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13307 | 13365 | 58 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13306 | 13365 | 59 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13305 | 13365 | 60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13299 | 13300 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13296 | 13297 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13292 | 13361 | 69 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13295 | 13361 | 66 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13291 | 13365 | 74 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13289 | 13290 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13290 | 13361 | 71 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13288 | 13365 | 77 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13287 | 13372 | 85 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13365 | 13372 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13285 | 13366 | 81 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13286 | 13367 | 81 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13284 | 13373 | 89 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13283 | 13373 | 90 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13367 | 13373 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13277 | 13369 | 92 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13278 | 13369 | 91 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13279 | 13369 | 90 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13279 | 13280 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13280 | 13281 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13281 | 13282 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13282 | 13368 | 86 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13275 | 13365 | 90 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13276 | 13361 | 85 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13274 | 13365 | 91 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13273 | 13365 | 92 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13340 | 13365 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13319 | 13320 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13320 | 13321 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13321 | 13322 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13322 | 13323 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13323 | 13365 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13309 | 13361 | 52 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13300 | 13301 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13301 | 13302 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13302 | 13370 | 68 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13297 | 13298 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13298 | 13370 | 72 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13303 | 13370 | 67 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13303 | 13361 | 58 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13304 | 13361 | 57 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13366 | 13367 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13338 | 13367 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13338 | 13361 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13317 | 13367 | 50 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13354 | 13368 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13354 | 13361 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13361 | 13365 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 108 | 13365 | 13257 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13293 | 13294 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13294 | 13361 | 67 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 13355 | 13355 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 3246 | 3574 | 328 |
| local_c0 | (unique, 0x10000c25, 8) | ? | — | 13053 | 17532 | 4479 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12966 | 13060 | 94 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13040 | 13056 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13041 | 13056 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13042 | 13056 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13042 | 13043 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13043 | 13044 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13044 | 13045 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13045 | 13055 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13034 | 13057 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13035 | 13057 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13036 | 13057 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13036 | 13037 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13037 | 13038 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13038 | 13039 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13039 | 13055 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13046 | 13055 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13046 | 13061 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13032 | 13058 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13030 | 13060 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13029 | 13060 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13028 | 13060 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13027 | 13060 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13026 | 13061 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13025 | 13065 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13023 | 13058 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13024 | 13054 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13018 | 13061 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13019 | 13053 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13019 | 13052 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13020 | 13052 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13021 | 13052 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13021 | 13049 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13022 | 17532 | 4510 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13049 | 17532 | 4483 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13017 | 13058 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13011 | 13054 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13009 | 13010 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13008 | 13065 | 57 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13006 | 13007 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13007 | 13054 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13005 | 13058 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13004 | 13058 | 54 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13003 | 13058 | 55 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13001 | 13002 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13000 | 13058 | 58 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12999 | 13058 | 59 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12998 | 13058 | 60 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12992 | 12993 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12989 | 12990 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12985 | 13054 | 69 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12988 | 13054 | 66 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12984 | 13058 | 74 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12982 | 12983 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12983 | 13054 | 71 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12981 | 13058 | 77 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12980 | 13065 | 85 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13058 | 13065 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12978 | 13059 | 81 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12979 | 13060 | 81 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12977 | 13066 | 89 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12976 | 13066 | 90 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13060 | 13066 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12970 | 13062 | 92 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12971 | 13062 | 91 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12972 | 13062 | 90 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12972 | 12973 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12973 | 12974 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12974 | 12975 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12975 | 13061 | 86 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12968 | 13058 | 90 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12969 | 13054 | 85 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12967 | 13058 | 91 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12966 | 13058 | 92 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13033 | 13058 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13015 | 17904 | 4889 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13015 | 13016 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13016 | 13058 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13002 | 13054 | 52 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12993 | 12994 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12994 | 12995 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12995 | 13063 | 68 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12990 | 12991 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12991 | 13063 | 72 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12996 | 13063 | 67 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12996 | 13054 | 58 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12997 | 13054 | 57 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13059 | 13060 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13031 | 13060 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13031 | 13054 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13010 | 13060 | 50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13047 | 13061 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13047 | 13054 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13054 | 13058 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13048 | 13058 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12986 | 12987 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12987 | 13054 | 67 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13048 | 13048 | 0 |
| iVar27 | (unique, 0x4cd00, 4) | ? | — | 2088 | 12507 | 10419 |
| iVar27 | (unique, 0x1000036b, 4) | ? | — | 12507 | 12855 | 348 |
| iVar27 | (unique, 0x10000461, 4) | ? | — | 1077 | 12773 | 11696 |
| iVar27 | (unique, 0x10000562, 4) | ? | — | 2104 | 12855 | 10751 |
| iVar27 | (register, 0x40d0, 4) | ? | — | 2104 | 12855 | 10751 |
| local_b8 | (unique, 0x10000c2d, 8) | ? | — | 13158 | 17533 | 4375 |
| local_b8 | (register, 0x4040, 8) | ? | — | 13118 | 17899 | 4781 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13071 | 13165 | 94 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13145 | 13161 | 16 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13146 | 13161 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13147 | 13161 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13147 | 13148 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13148 | 13149 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13149 | 13150 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13150 | 13160 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13139 | 13162 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13140 | 13162 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13141 | 13162 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13141 | 13142 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13142 | 13143 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13143 | 13144 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13144 | 13160 | 16 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13151 | 13160 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13151 | 13166 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13137 | 13163 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13135 | 13165 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13134 | 13165 | 31 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13133 | 13165 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13132 | 13165 | 33 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13131 | 13166 | 35 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13130 | 13170 | 40 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13128 | 13163 | 35 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13129 | 13159 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13123 | 13166 | 43 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13124 | 13158 | 34 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13124 | 13157 | 33 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13125 | 13157 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13126 | 13157 | 31 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13126 | 13154 | 28 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13127 | 17533 | 4406 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13154 | 17533 | 4379 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13122 | 13163 | 41 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13116 | 13159 | 43 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13114 | 13115 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13113 | 13170 | 57 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13111 | 13112 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13112 | 13159 | 47 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13110 | 13163 | 53 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13109 | 13163 | 54 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13108 | 13163 | 55 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13106 | 13107 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13105 | 13163 | 58 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13104 | 13163 | 59 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13103 | 13163 | 60 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13097 | 13098 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13094 | 13095 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13090 | 13159 | 69 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13093 | 13159 | 66 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13089 | 13163 | 74 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13087 | 13088 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13088 | 13159 | 71 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13086 | 13163 | 77 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13085 | 13170 | 85 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13163 | 13170 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13083 | 13164 | 81 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13084 | 13165 | 81 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13082 | 13171 | 89 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13081 | 13171 | 90 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13165 | 13171 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13075 | 13167 | 92 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13076 | 13167 | 91 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13077 | 13167 | 90 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13077 | 13078 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13078 | 13079 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13079 | 13080 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13080 | 13166 | 86 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13073 | 13163 | 90 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13074 | 13159 | 85 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13072 | 13163 | 91 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13071 | 13163 | 92 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13138 | 13163 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13118 | 13118 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13070 | 13119 | 49 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13119 | 13120 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13120 | 13121 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13121 | 13163 | 42 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13107 | 13159 | 52 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13098 | 13099 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13099 | 13100 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13100 | 13168 | 68 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13095 | 13096 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13096 | 13168 | 72 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13101 | 13168 | 67 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13101 | 13159 | 58 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13102 | 13159 | 57 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13164 | 13165 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13136 | 13165 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13136 | 13159 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13115 | 13165 | 50 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13152 | 13166 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13152 | 13159 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13159 | 13163 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13153 | 13163 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13091 | 13092 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13092 | 13159 | 67 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 13153 | 13153 | 0 |
| pCVar26 | (register, 0x4098, 8) | ? | — | 17405 | 17724 | 319 |
| uVar25 | (unique, 0x3b500, 8) | ? | — | 724 | 4539 | 3815 |
| uVar25 | (unique, 0x3b500, 8) | ? | — | 2076 | 4541 | 2465 |
| uVar25 | (unique, 0x1000148b, 8) | ? | — | 4539 | 17917 | 13378 |
| uVar25 | (unique, 0x10001493, 8) | ? | — | 4539 | 17918 | 13379 |
| uVar25 | (unique, 0x1000149b, 8) | ? | — | 4541 | 17919 | 13378 |
| uVar25 | (unique, 0x100014a3, 8) | ? | — | 4541 | 17920 | 13379 |
| uVar25 | (register, 0x4050, 8) | ? | — | 519 | 7605 | 7086 |
| uVar25 | (register, 0x4050, 8) | ? | — | 490 | 7605 | 7115 |
| uVar25 | (register, 0x4050, 8) | ? | — | 559 | 7605 | 7046 |
| uVar25 | (register, 0x4050, 8) | ? | — | 7617 | 17917 | 10300 |
| uVar25 | (register, 0x4050, 8) | ? | — | 717 | 7617 | 6900 |
| uVar25 | (register, 0x4050, 8) | ? | — | 1657 | 7617 | 5960 |
| uVar25 | (register, 0x4050, 8) | ? | — | 2399 | 7617 | 5218 |
| uVar25 | (register, 0x4050, 8) | ? | — | 2246 | 17803 | 15557 |
| pauVar24 | (unique, 0x10000c93, 8) | ? | — | 2493 | 17554 | 15061 |
| pauVar24 | (register, 0x4048, 8) | ? | — | 2471 | 17554 | 15083 |
| pauVar24 | (register, 0x4048, 8) | ? | — | 17554 | 17702 | 148 |
| pauVar23 | (unique, 0x10000c9c, 8) | ? | — | 2472 | 17717 | 15245 |
| pauVar23 | (unique, 0x10000ca4, 8) | ? | — | 2824 | 17557 | 14733 |
| pauVar23 | (unique, 0x10000e4a, 8) | ? | — | 17623 | 18000 | 377 |
| pauVar23 | (register, 0x4040, 8) | ? | — | 7208 | 17678 | 10470 |
| pauVar23 | (register, 0x4040, 8) | ? | — | 517 | 7208 | 6691 |
| pauVar23 | (register, 0x4040, 8) | ? | — | 7208 | 17956 | 10748 |
| pauVar23 | (register, 0x4040, 8) | ? | — | 7215 | 17556 | 10341 |
| pauVar23 | (register, 0x4040, 8) | ? | — | 7214 | 17556 | 10342 |
| pauVar23 | (register, 0x4040, 8) | ? | — | 7214 | 17580 | 10366 |
| pauVar23 | (register, 0x4040, 8) | ? | — | 2549 | 7215 | 4666 |
| pauVar23 | (register, 0x4040, 8) | ? | — | 2475 | 17727 | 15252 |
| pauVar23 | (register, 0x4040, 8) | ? | — | 2741 | 17696 | 14955 |
| pauVar23 | (register, 0x4040, 8) | ? | — | 7216 | 17579 | 10363 |
| pauVar23 | (register, 0x4040, 8) | ? | — | 2743 | 7216 | 4473 |
| pauVar23 | (register, 0x4048, 8) | ? | — | 7429 | 17721 | 10292 |
| pauVar23 | (register, 0x4048, 8) | ? | — | 7429 | 17680 | 10251 |
| pauVar23 | (register, 0x4048, 8) | ? | — | 312 | 7429 | 7117 |
| pauVar23 | (register, 0x4048, 8) | ? | — | 2803 | 17557 | 14754 |
| pauVar23 | (register, 0x4048, 8) | ? | — | 17557 | 17694 | 137 |
| pauVar23 | (register, 0x40a8, 8) | ? | — | 2124 | 17593 | 15469 |
| IVar10 | (register, 0x4000, 4) | ? | — | 3212 | 3214 | 2 |
| IVar10 | (register, 0x4000, 4) | ? | — | 3343 | 3345 | 2 |
| BVar9 | (unique, 0x24900, 1) | ? | — | 12636 | 12645 | 9 |
| BVar9 | (unique, 0x5a100, 1) | ? | — | 12636 | 12651 | 15 |
| BVar9 | (unique, 0x5a100, 1) | ? | — | 12636 | 12638 | 2 |
| BVar9 | (unique, 0x100014bb, 1) | ? | — | 12636 | 17926 | 5290 |
| BVar9 | (unique, 0x100014bc, 1) | ? | — | 12636 | 17927 | 5291 |
| BVar9 | (unique, 0x100014bd, 1) | ? | — | 12636 | 17928 | 5292 |
| BVar9 | (unique, 0x100014be, 1) | ? | — | 12636 | 17929 | 5293 |
| BVar9 | (register, 0x108, 1) | ? | — | 2688 | 12636 | 9948 |
| BVar9 | (register, 0x108, 1) | ? | — | 2953 | 12636 | 9683 |
| BVar9 | (register, 0x108, 1) | ? | — | 2493 | 12636 | 10143 |
| BVar9 | (register, 0x108, 1) | ? | — | 2511 | 12636 | 10125 |
| BVar9 | (register, 0x108, 1) | ? | — | 2734 | 12636 | 9902 |
| BVar9 | (register, 0x4000, 1) | ? | — | 1730 | 12636 | 10906 |
| BVar9 | (register, 0x4000, 1) | ? | — | 629 | 632 | 3 |
| BVar9 | (register, 0x4000, 1) | ? | — | 2193 | 2196 | 3 |
| BVar9 | (register, 0x4000, 1) | ? | — | 2231 | 2234 | 3 |
| BVar9 | (register, 0x4008, 1) | ? | — | 536 | 12636 | 12100 |
| IVar8 | (register, 0x4000, 1) | ? | — | 6036 | 14963 | 8927 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14942 | 14963 | 21 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14943 | 14963 | 20 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14944 | 14963 | 19 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14945 | 14963 | 18 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14946 | 14963 | 17 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14947 | 14963 | 16 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14948 | 14963 | 15 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14949 | 14963 | 14 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14950 | 14963 | 13 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14951 | 14963 | 12 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14952 | 14963 | 11 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14953 | 14963 | 10 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14954 | 14963 | 9 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14955 | 14963 | 8 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14956 | 14963 | 7 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14957 | 14963 | 6 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14958 | 14963 | 5 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14959 | 14963 | 4 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14960 | 14963 | 3 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14961 | 14963 | 2 |
| IVar8 | (register, 0x4000, 1) | ? | — | 14962 | 14963 | 1 |
| IVar8 | (register, 0x4000, 1) | ? | — | 2405 | 2407 | 2 |
| bVar7 | (register, 0x101, 1) | ? | — | 720 | 5217 | 4497 |
| bVar7 | (register, 0x108, 1) | ? | — | 711 | 5217 | 4506 |
| bVar7 | (register, 0x108, 1) | ? | — | 1651 | 5217 | 3566 |
| bVar7 | (register, 0x108, 1) | ? | — | 2393 | 5217 | 2824 |
| vecExplosionPosition | (unique, 0x100005d3, 12) | ? | — | 803 | 15495 | 14692 |
| lVar6 | (unique, 0x100004fd, 8) | ? | — | 2106 | 17595 | 15489 |
| lVar6 | (unique, 0x100014c3, 8) | ? | — | 12821 | 17931 | 5110 |
| lVar6 | (unique, 0x100014cb, 8) | ? | — | 12821 | 17932 | 5111 |
| iVar5 | (unique, 0x1000039b, 4) | ? | — | 2249 | 12538 | 10289 |
| lVar4 | (unique, 0x100002eb, 8) | ? | — | 51 | 3557 | 3506 |
| Type | (register, 0x4008, 1) | ? | — | 3246 | 12461 | 9215 |
| Type | (register, 0x4008, 1) | ? | — | 12459 | 12461 | 2 |
| Type | (register, 0x4008, 1) | ? | — | 12460 | 12461 | 1 |
| pCVar17 | (unique, 0x10000c18, 8) | ? | — | 6209 | 17529 | 11320 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1730 | 6209 | 4479 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1728 | 6209 | 4481 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 6203 | 17529 | 11326 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 6202 | 17529 | 11327 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 6202 | 18024 | 11822 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1778 | 6203 | 4425 |
| pCVar17 | (register, 0x4098, 8) | ? | — | 2015 | 18040 | 16025 |
| pCVar17 | (register, 0x4098, 8) | ? | — | 7960 | 18033 | 10073 |
| pCVar17 | (register, 0x4098, 8) | ? | — | 2024 | 7960 | 5936 |
| pCVar17 | (register, 0x4098, 8) | ? | — | 3097 | 17885 | 14788 |
| pCVar17 | (register, 0x4098, 8) | ? | — | 7961 | 18077 | 10116 |
| pCVar17 | (register, 0x4098, 8) | ? | — | 3120 | 7961 | 4841 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1023 | 7970 | 6947 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1181 | 17486 | 16305 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1400 | 6201 | 4801 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 6201 | 17981 | 11780 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1402 | 6201 | 4799 |
| pCVar16 | (register, 0x40a0, 8) | ? | — | 7970 | 17977 | 10007 |
| pCVar15 | (unique, 0x24100, 8) | ? | — | 2132 | 18055 | 15923 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1023 | 6199 | 5176 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 6199 | 17972 | 11773 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1120 | 6199 | 5079 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1181 | 6200 | 5019 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 6200 | 17974 | 11774 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1204 | 6200 | 4996 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 877 | 17970 | 17093 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 6194 | 17969 | 11775 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 921 | 17773 | 16852 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 954 | 6194 | 5240 |
| pCVar14 | (register, 0x4058, 8) | ? | — | 1233 | 17737 | 16504 |
| pCVar14 | (register, 0x4058, 8) | ? | — | 1283 | 17734 | 16451 |
| uVar13 | (unique, 0x23d00, 4) | ? | — | 1237 | 4763 | 3526 |
| uVar13 | (unique, 0x23d00, 4) | ? | — | 1287 | 4764 | 3477 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| CurrCommand | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar9 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar9 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar9 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar9 | typedef Bool8 uchar | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |
| IVar8 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar29 | (register, 0x5020, 4) | 0x51e44c | CAST@0x51e454 |
| lVar22 | (unique, 0x100004f5, 8) | 0x51e708 | INT_ADD@0x51e6e4 |
| lVar22 | (register, 0x4048, 8) | 0x51eea4 | INT_MULT@0x51eea4 |
| uVar21 | (register, 0x4048, 8) | 0x51ed8c | COPY@0x51ed8c |
| pauVar20 | (unique, 0x10000cb5, 8) | 0x51f3d4 | PTRSUB@0x51f3e0, INT_EQUAL@0x51f3e4, PTRSUB@0x51f3f0, INT_EQUAL@0x51f3f4 |
| pauVar19 | (unique, 0x10000cad, 8) | 0x51f410 | INT_EQUAL@0x51f410, PTRSUB@0x51f414 |
| pauVar19 | (unique, 0x10000cbe, 8) | 0x51f3d4 | INT_EQUAL@0x51f3d4, PTRSUB@0x51f3d8 |
| pauVar19 | (unique, 0x1000119a, 8) | 0x51f0f8 | PTRSUB@0x51f10c, INT_EQUAL@0x51f110, PTRSUB@0x51f11c, INT_EQUAL@0x51f120 |
| pauVar19 | (register, 0x4040, 8) | 0x51f40c | MULTIEQUAL@0x51f410 |
| pauVar19 | (register, 0x4040, 8) | 0x51f078 | MULTIEQUAL@0x51f40c, MULTIEQUAL@0x51f410 |
| pauVar19 | (register, 0x4040, 8) | 0x51f3d0 | MULTIEQUAL@0x51f3d4 |
| pauVar19 | (register, 0x4040, 8) | 0x51f044 | MULTIEQUAL@0x51f3d0, MULTIEQUAL@0x51f3d4 |
| puVar18 | (register, 0x4040, 8) | 0x51ed8c | CAST@0x51ed90 |
| in_x4 | (register, 0x4020, 8) | 0x51eef0 | INDIRECT@0x51eef4 |
| ArgMonetaryValue | (register, 0x4010, 4) | 0x51e44c | CALL@0x51e454 |
| pEntity | (unique, 0x10000c0f, 8) | 0x51f468 | CALL@0x51f470 |
| fVar28 | (register, 0x5040, 4) | 0x51e44c | COPY@0x51e454 |
| fVar28 | (register, 0x5140, 4) | 0x51eef0 | COPY@0x51ef18 |
| fVar28 | (register, 0x5140, 4) | 0x51e3fc | MULTIEQUAL@0x51e44c |
| fVar28 | (register, 0x5140, 4) | 0x51e360 | MULTIEQUAL@0x51e44c |
| local_88 | (unique, 0x10000c39, 8) | 0x51e7b8 | MULTIEQUAL@0x51e708, MULTIEQUAL@0x51f48c, MULTIEQUAL@0x51f48c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51e360 | INDIRECT@0x51e36c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51e3fc | INDIRECT@0x51e408 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51e44c | INDIRECT@0x51e454 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51e708 | INDIRECT@0x51e724, MULTIEQUAL@0x51e7b4, MULTIEQUAL@0x51e7b4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51e740 | INDIRECT@0x51e75c, MULTIEQUAL@0x51e7b4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51e7b4 | MULTIEQUAL@0x51e7b8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51ed8c | MULTIEQUAL@0x51f49c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51eea4 | MULTIEQUAL@0x51f454 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51eef0 | INDIRECT@0x51eef4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51f324 | INDIRECT@0x51f388 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51f450 | MULTIEQUAL@0x51f454 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51f454 | INDIRECT@0x51f458 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51f48c | INDIRECT@0x51f494 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51f498 | MULTIEQUAL@0x51f49c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51f49c | INT_NOTEQUAL@0x51f4a4, INDIRECT@0x51f594 |
| local_c0 | (unique, 0x10000c25, 8) | 0x51e7b8 | MULTIEQUAL@0x51e708, MULTIEQUAL@0x51f48c, MULTIEQUAL@0x51f48c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51e360 | INDIRECT@0x51e36c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51e3fc | INDIRECT@0x51e408 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51e44c | INDIRECT@0x51e454 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51e708 | INDIRECT@0x51e724, MULTIEQUAL@0x51e7b4, MULTIEQUAL@0x51e7b4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51e740 | INDIRECT@0x51e75c, MULTIEQUAL@0x51e7b4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51e7b4 | MULTIEQUAL@0x51e7b8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51ed8c | MULTIEQUAL@0x51f49c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51eea4 | MULTIEQUAL@0x51f454 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51eef0 | INDIRECT@0x51eef4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51f324 | INDIRECT@0x51f388 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51f450 | MULTIEQUAL@0x51f454 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51f454 | INDIRECT@0x51f458 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51f48c | INDIRECT@0x51f494 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51f498 | MULTIEQUAL@0x51f49c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x51f49c | INDIRECT@0x51f594 |
| iVar27 | (unique, 0x10000562, 4) | 0x51e708 | INT_ADD@0x51e6e8 |
| local_b8 | (unique, 0x10000c2d, 8) | 0x51e7b8 | MULTIEQUAL@0x51e708, MULTIEQUAL@0x51f48c, MULTIEQUAL@0x51f48c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51e360 | INDIRECT@0x51e36c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51e3fc | INDIRECT@0x51e408 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51e44c | INDIRECT@0x51e454 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51e708 | INDIRECT@0x51e724, MULTIEQUAL@0x51e7b4, MULTIEQUAL@0x51e7b4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51e740 | INDIRECT@0x51e75c, MULTIEQUAL@0x51e7b4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51e7b4 | MULTIEQUAL@0x51e7b8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51ed8c | MULTIEQUAL@0x51f49c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51eea4 | MULTIEQUAL@0x51f454 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51eef0 | INDIRECT@0x51eef4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51f324 | INDIRECT@0x51f388 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51f450 | MULTIEQUAL@0x51f454 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51f454 | INDIRECT@0x51f458 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51f48c | INDIRECT@0x51f494 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51f498 | MULTIEQUAL@0x51f49c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x51f49c | INDIRECT@0x51f594 |
| uVar25 | (unique, 0x3b500, 8) | 0x51ed8c | STORE@0x51ed90 |
| uVar25 | (unique, 0x3b500, 8) | 0x51e810 | STORE@0x51e814 |
| uVar25 | (register, 0x4050, 8) | 0x51eea4 | INT_MULT@0x51eea4 |
| uVar25 | (register, 0x4050, 8) | 0x51ed8c | COPY@0x51ed8c |
| pauVar24 | (unique, 0x10000c93, 8) | 0x51f434 | INT_EQUAL@0x51f448 |
| pauVar23 | (unique, 0x10000c9c, 8) | 0x51f434 | INT_EQUAL@0x51f434, PTRSUB@0x51f438 |
| pauVar23 | (unique, 0x10000ca4, 8) | 0x51f410 | INT_EQUAL@0x51f420 |
| pauVar23 | (register, 0x4040, 8) | 0x51eea4 | PTRSUB@0x51eea4 |
| pauVar23 | (register, 0x4040, 8) | 0x51f430 | MULTIEQUAL@0x51f434 |
| pauVar23 | (register, 0x4040, 8) | 0x51f144 | MULTIEQUAL@0x51f430, MULTIEQUAL@0x51f434 |
| pauVar23 | (register, 0x4040, 8) | 0x51f0b0 | INT_EQUAL@0x51f0f8, PTRSUB@0x51f0fc |
| pauVar23 | (register, 0x4048, 8) | 0x51f3b0 | PTRSUB@0x51f3b4, PTRSUB@0x51f504, PTRSUB@0x51f508, PTRSUB@0x51f3c8 |
| BVar9 | (register, 0x4008, 1) | 0x51f454 | CALL@0x51f458 |
| IVar8 | (register, 0x4000, 1) | 0x51f49c | COPY@0x51f4d0 |
| bVar7 | (register, 0x101, 1) | 0x51ed8c | CBRANCH@0x51ed8c |
| lVar6 | (unique, 0x100004fd, 8) | 0x51e708 | INT_ADD@0x51e6ec, PTRADD@0x51e718, INT_ADD@0x51e744, PTRADD@0x51e770 |
| Type | (register, 0x4008, 1) | 0x51e44c | CALL@0x51e454 |
| pCVar17 | (unique, 0x10000c18, 8) | 0x51f468 | PTRADD@0x51f46c, MULTIEQUAL@0x51f470 |
| pCVar17 | (register, 0x4000, 8) | 0x51f470 | CALL@0x51f470 |
| pCVar17 | (register, 0x4000, 8) | 0x51f460 | PTRADD@0x51f464, MULTIEQUAL@0x51f468 |
| pCVar17 | (register, 0x4000, 8) | 0x51f270 | MULTIEQUAL@0x51f460, PTRADD@0x51f29c, MULTIEQUAL@0x51f468 |
| pCVar17 | (register, 0x4098, 8) | 0x51f170 | PTRADD@0x51f178, PTRSUB@0x51f1b8, PTRSUB@0x51f1c8, PTRSUB@0x51f1c8, PTRSUB@0x51f1cc, PT... |
| pCVar17 | (register, 0x4098, 8) | 0x51f008 | PTRSUB@0x51f00c, PTRSUB@0x51f4f4, PTRSUB@0x51f020, CALL@0x51f024, PTRSUB@0x51f02c, PTRS... |
| pCVar16 | (register, 0x4000, 8) | 0x51f2ac | CALL@0x51f2b0 |
| pCVar16 | (register, 0x40a0, 8) | 0x51f324 | PTRSUB@0x51f324, CAST@0x51f370 |
| pCVar15 | (register, 0x4000, 8) | 0x51f300 | CALL@0x51f314 |
| pCVar15 | (register, 0x4000, 8) | 0x51f2bc | CALL@0x51f2d0 |
| pCVar14 | (register, 0x4000, 8) | 0x51f564 | PTRSUB@0x51f568 |
| uVar13 | (unique, 0x3b200, 4) | 0x51eff8 | STORE@0x51effc |
| uVar13 | (unique, 0x3b200, 4) | 0x51ea40 | STORE@0x51ea44 |
| uVar13 | (unique, 0x10000c21, 4) | 0x51e7b8 | COPY@0x51e7b8, INT_EQUAL@0x51e7bc, COPY@0x51e7c0 |
| uVar13 | (unique, 0x100014eb, 4) | 0x51f48c | COPY@0x51f48c |
| IVar12 | (register, 0x5000, 4) | 0x51e44c | CAST@0x51e454 |
| uVar3 | (unique, 0x4a500, 2) | 0x51e44c | INT_ZEXT@0x51e454 |
| bVar2 | (unique, 0x4a100, 1) | 0x51f468 | INT_AND@0x51f468 |

### SSA Def-Use Graph

Nodes: 540 | Edges: 1509

## Decompiler AST

Nodes: 8433 | Edges: 8432

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51e2c4 | — |
| block_1 | BlockNode | B1 | 0x51efb0 | — |
| block_2 | BlockNode | B2 | 0x51eff8 | — |
| block_3 | BlockNode | B3 | 0x51eff8 | — |
| block_4 | BlockNode | B4 | 0x51ef64 | — |
| block_5 | BlockNode | B5 | 0x51ef80 | — |
| block_6 | BlockNode | B6 | 0x51f3ac | — |
| block_7 | BlockNode | B7 | 0x51efa0 | — |
| block_8 | BlockNode | B8 | 0x51f3b0 | — |
| block_9 | BlockNode | B9 | 0x51f4fc | — |
| block_10 | BlockNode | B10 | 0x51f3c0 | — |
| block_11 | BlockNode | B11 | 0x51ef30 | — |
| block_12 | BlockNode | B12 | 0x51f4d4 | — |
| block_13 | BlockNode | B13 | 0x51ef4c | — |
| block_14 | BlockNode | B14 | 0x51f510 | — |
| block_15 | BlockNode | B15 | 0x51ef5c | — |
| block_16 | BlockNode | B16 | 0x51eeb4 | — |
| block_17 | BlockNode | B17 | 0x51eee0 | — |
| block_18 | BlockNode | B18 | 0x51eef0 | — |
| block_19 | BlockNode | B19 | 0x51ee60 | — |
| block_20 | BlockNode | B20 | 0x51ee7c | — |
| block_21 | BlockNode | B21 | 0x51ee9c | — |
| block_22 | BlockNode | B22 | 0x51ee18 | — |
| block_23 | BlockNode | B23 | 0x51ee34 | — |
| block_24 | BlockNode | B24 | 0x51ee54 | — |
| block_25 | BlockNode | B25 | 0x51eea4 | — |
| block_26 | BlockNode | B26 | 0x51eda8 | — |
| block_27 | BlockNode | B27 | 0x51ede4 | — |
| block_28 | BlockNode | B28 | 0x51edf4 | — |
| block_29 | BlockNode | B29 | 0x51ee00 | — |
| block_30 | BlockNode | B30 | 0x51ed98 | — |
| block_31 | BlockNode | B31 | 0x51ed40 | — |
| block_32 | BlockNode | B32 | 0x51ed00 | — |
| block_33 | BlockNode | B33 | 0x51ecc0 | — |
| block_34 | BlockNode | B34 | 0x51ec68 | — |
| block_35 | BlockNode | B35 | 0x51ecac | — |
| block_36 | BlockNode | B36 | 0x51ec10 | — |
| block_37 | BlockNode | B37 | 0x51ec48 | — |
| block_38 | BlockNode | B38 | 0x51f530 | — |
| block_39 | BlockNode | B39 | 0x51f550 | — |
| block_40 | BlockNode | B40 | 0x51f564 | — |
| block_41 | BlockNode | B41 | 0x51ec50 | — |
| block_42 | BlockNode | B42 | 0x51ec60 | — |
| block_43 | BlockNode | B43 | 0x51ebc4 | — |
| block_44 | BlockNode | B44 | 0x51ebe0 | — |
| block_45 | BlockNode | B45 | 0x51f2fc | — |
| block_46 | BlockNode | B46 | 0x51ec00 | — |
| block_47 | BlockNode | B47 | 0x51f300 | — |
| block_48 | BlockNode | B48 | 0x51eb78 | — |
| block_49 | BlockNode | B49 | 0x51eb94 | — |
| block_50 | BlockNode | B50 | 0x51f2b8 | — |
| block_51 | BlockNode | B51 | 0x51ebb4 | — |
| block_52 | BlockNode | B52 | 0x51f2bc | — |
| block_53 | BlockNode | B53 | 0x51f324 | — |
| block_54 | BlockNode | B54 | 0x51f394 | — |
| block_55 | BlockNode | B55 | 0x51eb28 | — |
| block_56 | BlockNode | B56 | 0x51ead8 | — |
| block_57 | BlockNode | B57 | 0x51ea98 | — |
| block_58 | BlockNode | B58 | 0x51ea4c | — |
| block_59 | BlockNode | B59 | 0x51ea68 | — |
| block_60 | BlockNode | B60 | 0x51f2a8 | — |
| block_61 | BlockNode | B61 | 0x51ea88 | — |
| block_62 | BlockNode | B62 | 0x51f2ac | — |
| block_63 | BlockNode | B63 | 0x51e9f0 | — |
| block_64 | BlockNode | B64 | 0x51ea40 | — |
| block_65 | BlockNode | B65 | 0x51ea40 | — |
| block_66 | BlockNode | B66 | 0x51e990 | — |
| block_67 | BlockNode | B67 | 0x51e9ac | — |
| block_68 | BlockNode | B68 | 0x51e9cc | — |
| block_69 | BlockNode | B69 | 0x51e9e0 | — |
| block_70 | BlockNode | B70 | 0x51e930 | — |
| block_71 | BlockNode | B71 | 0x51e94c | — |
| block_72 | BlockNode | B72 | 0x51e96c | — |
| block_73 | BlockNode | B73 | 0x51e980 | — |
| block_74 | BlockNode | B74 | 0x51e90c | — |
| block_75 | BlockNode | B75 | 0x51e8bc | — |
| block_76 | BlockNode | B76 | 0x51e868 | — |
| block_77 | BlockNode | B77 | 0x51e884 | — |
| block_78 | BlockNode | B78 | 0x51f264 | — |
| block_79 | BlockNode | B79 | 0x51e8a4 | — |
| block_80 | BlockNode | B80 | 0x51f270 | — |
| block_81 | BlockNode | B81 | 0x51f460 | — |
| block_82 | BlockNode | B82 | 0x51f290 | — |
| block_83 | BlockNode | B83 | 0x51f468 | — |
| block_84 | BlockNode | B84 | 0x51f46c | — |
| block_85 | BlockNode | B85 | 0x51f470 | — |
| block_86 | BlockNode | B86 | 0x51e81c | — |
| block_87 | BlockNode | B87 | 0x51e838 | — |
| block_88 | BlockNode | B88 | 0x51f16c | — |
| block_89 | BlockNode | B89 | 0x51e858 | — |
| block_90 | BlockNode | B90 | 0x51f170 | — |
| block_91 | BlockNode | B91 | 0x51f18c | — |
| block_92 | BlockNode | B92 | 0x51e7c8 | — |
| block_93 | BlockNode | B93 | 0x51e810 | — |
| block_94 | BlockNode | B94 | 0x51e810 | — |
| block_95 | BlockNode | B95 | 0x51e6a4 | — |
| block_96 | BlockNode | B96 | 0x51e6c4 | — |
| block_97 | BlockNode | B97 | 0x51e708 | — |
| block_98 | BlockNode | B98 | 0x51e714 | — |
| block_99 | BlockNode | B99 | 0x51e720 | — |
| block_100 | BlockNode | B100 | 0x51e730 | — |
| block_101 | BlockNode | B101 | 0x51e740 | — |
| block_102 | BlockNode | B102 | 0x51e754 | — |
| block_103 | BlockNode | B103 | 0x51e758 | — |
| block_104 | BlockNode | B104 | 0x51e768 | — |
| block_105 | BlockNode | B105 | 0x51e7b4 | — |
| block_106 | BlockNode | B106 | 0x51e784 | — |
| block_107 | BlockNode | B107 | 0x51e7b8 | — |
| block_108 | BlockNode | B108 | 0x51e7bc | — |
| block_109 | BlockNode | B109 | 0x51f47c | — |
| block_110 | BlockNode | B110 | 0x51e65c | — |
| block_111 | BlockNode | B111 | 0x51e69c | — |
| block_112 | BlockNode | B112 | 0x51e60c | — |
| block_113 | BlockNode | B113 | 0x51ed8c | — |
| block_114 | BlockNode | B114 | 0x51ed8c | — |
| block_115 | BlockNode | B115 | 0x51ed8c | — |
| block_116 | BlockNode | B116 | 0x51e5f4 | — |
| block_117 | BlockNode | B117 | 0x51e5a0 | — |
| block_118 | BlockNode | B118 | 0x51e5c8 | — |
| block_119 | BlockNode | B119 | 0x51f138 | — |
| block_120 | BlockNode | B120 | 0x51e5dc | — |
| block_121 | BlockNode | B121 | 0x51f144 | — |
| block_122 | BlockNode | B122 | 0x51f430 | — |
| block_123 | BlockNode | B123 | 0x51f158 | — |
| block_124 | BlockNode | B124 | 0x51f434 | — |
| block_125 | BlockNode | B125 | 0x51f438 | — |
| block_126 | BlockNode | B126 | 0x51f440 | — |
| block_127 | BlockNode | B127 | 0x51f580 | — |
| block_128 | BlockNode | B128 | 0x51f448 | — |
| block_129 | BlockNode | B129 | 0x51e554 | — |
| block_130 | BlockNode | B130 | 0x51e570 | — |
| block_131 | BlockNode | B131 | 0x51f0ac | — |
| block_132 | BlockNode | B132 | 0x51e590 | — |
| block_133 | BlockNode | B133 | 0x51f0b0 | — |
| block_134 | BlockNode | B134 | 0x51f0bc | — |
| block_135 | BlockNode | B135 | 0x51f0c0 | — |
| block_136 | BlockNode | B136 | 0x51f0f4 | — |
| block_137 | BlockNode | B137 | 0x51f0e0 | — |
| block_138 | BlockNode | B138 | 0x51f0f8 | — |
| block_139 | BlockNode | B139 | 0x51f0fc | — |
| block_140 | BlockNode | B140 | 0x51f104 | — |
| block_141 | BlockNode | B141 | 0x51f570 | — |
| block_142 | BlockNode | B142 | 0x51f10c | — |
| block_143 | BlockNode | B143 | 0x51f11c | — |
| block_144 | BlockNode | B144 | 0x51e500 | — |
| block_145 | BlockNode | B145 | 0x51e51c | — |
| block_146 | BlockNode | B146 | 0x51f06c | — |
| block_147 | BlockNode | B147 | 0x51e53c | — |
| block_148 | BlockNode | B148 | 0x51f078 | — |
| block_149 | BlockNode | B149 | 0x51f40c | — |
| block_150 | BlockNode | B150 | 0x51f098 | — |
| block_151 | BlockNode | B151 | 0x51f410 | — |
| block_152 | BlockNode | B152 | 0x51f414 | — |
| block_153 | BlockNode | B153 | 0x51e4ac | — |
| block_154 | BlockNode | B154 | 0x51e4d4 | — |
| block_155 | BlockNode | B155 | 0x51f038 | — |
| block_156 | BlockNode | B156 | 0x51e4e8 | — |
| block_157 | BlockNode | B157 | 0x51f044 | — |
| block_158 | BlockNode | B158 | 0x51f3d0 | — |
| block_159 | BlockNode | B159 | 0x51f058 | — |
| block_160 | BlockNode | B160 | 0x51f3d4 | — |
| block_161 | BlockNode | B161 | 0x51f3d8 | — |
| block_162 | BlockNode | B162 | 0x51f450 | — |
| block_163 | BlockNode | B163 | 0x51f3e0 | — |
| block_164 | BlockNode | B164 | 0x51f3f0 | — |
| block_165 | BlockNode | B165 | 0x51f454 | — |
| block_166 | BlockNode | B166 | 0x51e460 | — |
| block_167 | BlockNode | B167 | 0x51e47c | — |
| block_168 | BlockNode | B168 | 0x51f004 | — |
| block_169 | BlockNode | B169 | 0x51e49c | — |
| block_170 | BlockNode | B170 | 0x51f008 | — |
| block_171 | BlockNode | B171 | 0x51f4e8 | — |
| block_172 | BlockNode | B172 | 0x51f014 | — |
| block_173 | BlockNode | B173 | 0x51e3bc | — |
| block_174 | BlockNode | B174 | 0x51e3e8 | — |
| block_175 | BlockNode | B175 | 0x51e3fc | — |
| block_176 | BlockNode | B176 | 0x51e320 | — |
| block_177 | BlockNode | B177 | 0x51e34c | — |
| block_178 | BlockNode | B178 | 0x51e360 | — |
| block_179 | BlockNode | B179 | 0x51e44c | — |
| block_180 | BlockNode | B180 | 0x51f48c | — |
| block_181 | BlockNode | B181 | 0x51f498 | — |
| block_182 | BlockNode | B182 | 0x51e3b4 | — |
| block_183 | BlockNode | B183 | 0x51f49c | — |
| block_184 | BlockNode | B184 | 0x51f4ac | — |
| block_185 | BlockNode | B185 | 0x51f594 | — |
| stmt_0 | StmtNode | call | 0x51e2ec | 0 |
| expr_1 | ExprNode | (unique, 0x100002eb, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x51e2f0 | 1 |
| expr_3 | ExprNode | (unique, 0x100014ef, 8) (unique, 0x100002eb, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x51e2f0 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x51e2f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100014ef, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x51e314 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x51e31c | 5 |
| expr_11 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | call | 0x51e328 | 6 |
| expr_13 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x51e328 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xcb7, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x51e328 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xcb7, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x51e328 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xcb7, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x51e328 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4048, 8), (const, 0xcb7, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x51e328 | 11 |
| expr_23 | ExprNode | (ram, 0x95f290, 8) (ram, 0x95f290, 8), (const, 0xcb7, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x51e328 | 12 |
| expr_25 | ExprNode | (ram, 0x98623a, 2) (ram, 0x98623a, 2), (const, 0xcb7, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x51e328 | 13 |
| expr_27 | ExprNode | (ram, 0x98623c, 2) (ram, 0x98623c, 2), (const, 0xcb7, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x51e328 | 14 |
| expr_29 | ExprNode | (ram, 0xa76943, 1) (ram, 0xa76943, 1), (const, 0xcb7, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x51e328 | 15 |
| expr_31 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xcb7, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x51e328 | 16 |
| expr_33 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xcb7, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x51e328 | 17 |
| expr_35 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xcb7, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x51e328 | 18 |
| expr_37 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xcb7, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x51e328 | 19 |
| expr_39 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xcb7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x51e328 | 20 |
| expr_41 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0xcb7, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x51e328 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xcb7, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x51e328 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xcb7, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x51e328 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xcb7, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x51e328 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb7, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x51e328 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcb7, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x51e328 | 26 |
| expr_53 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xcb7, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x51e328 | 27 |
| expr_55 | ExprNode | (ram, 0xdb2fb4, 8) (ram, 0xdb2fb4, 8), (const, 0xcb7, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x51e328 | 28 |

---

[Next part →](CRunningScript_ProcessCommands1300To1399_0x51e2c4_2.md)