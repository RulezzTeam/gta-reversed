_Part 1 of 3_ | [Next part](CCarAI_UpdateCarAI_0x4a6dd0_2.md)

---

# Function: `UpdateCarAI`

> **Qualified Name:** `CCarAI::UpdateCarAI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6dd0` |
| **Signature** | `void UpdateCarAI(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2501 |
| **Body Range** | `0x4a6dd0` .. `0x4a94e3` |

## Function Metadata

**Comment:**

carai.cpp:119
DWARF DIE: 4d4f38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6dd0
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void UpdateCarAI(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: FindPlayerEntity @ 0x3297d0 | (global)
 * CALLEE: EntitiesGoHeadOn @ 0x4a6bf8 | CCarAI
 * CALLEE: NoPolice @ 0x328080 | CCullZones
 * CALLEE: TellOccupantsToLeaveCar @ 0x4a95dc | CCarAI
 * CALLEE: BackToCruisingIfNoWantedLevel @ 0x4a6d34 | CCarAI
 * CALLEE: UsesSiren @ 0x3199a0 | CVehicle
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: JoinCarWithRoadSystemGotoCoors @ 0x31df60 | CCarCtrl
 * CALLEE: GetHasCollidedWith @ 0x31b180 | CPhysical
 * CALLEE: IsUpsideDown @ 0x32d260 | CVehicle
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Contains @ 0x32fa40 | CTaskComplexSequence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleGangDriveBy @ 0x3259b0 | CTaskSimpleGangDriveBy
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: MellowOutChaseSpeed @ 0x4a96fc | CCarAI
 * CALLEE: PoliceAbandonCars @ 0x32bbf0 | CCullZones
 * CALLEE: ShouldCarStopForBridge @ 0x32d850 | CTrafficLights
 * CALLEE: SwitchVehicleToRealPhysics @ 0x323550 | CCarCtrl
 * TYPE: byte | byte
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint8 * | uint8
 * TYPE: eWantedLevel | eWantedLevel
 * TYPE: undefined1[8] | undefined1[8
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
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWanted * | CWanted
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: StorageType * | StorageType
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:119
   DWARF DIE: 4d4f38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarAI::UpdateCarAI(CVehicle *pVehicle)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint8 *puVar3;
  eWantedLevel eVar4;
  byte bVar5;
  byte bVar6;
  CEntityInfo CVar7;
  short sVar8;
  bool bVar9;
  uint32 uVar10;
  bool bVar11;
  UInt8 UVar12;
  Bool8 BVar13;
  int iVar14;
  uint uVar15;
  eVehicleAppearance eVar16;
  CPlayerPed *pCVar17;
  CVehicle *pCVar18;
  CWanted *pCVar19;
  CVehicle *pCVar20;
  CTask *pTask;
  CTaskSimpleGangDriveBy *this;
  CVector *pCVar21;
  CTaskSimpleSwim *pCVar22;
  char cVar23;
  UInt32 UVar24;
  undefined4 uVar25;
  int iVar26;
  long lVar27;
  CMatrix *pCVar28;
  CEntity *pCVar29;
  undefined4 uVar31;
  CVehicleFlags CVar30;
  Int8 IVar32;
  CMatrix *pCVar33;
  byte bVar34;
  int iVar35;
  uint8 *puVar36;
  StorageType *pauVar37;
  Int8 IVar38;
  CTaskComplexSequence *pCVar39;
  float fVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  float fVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  float fVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  undefined4 uVar60;
  undefined4 uVar61;
  undefined4 uVar62;
  float fVar63;
  float fVar64;
  undefined4 uVar65;
  undefined4 uVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  CVector CVar71;
  CVector CVar72;
  CVector CVar73;
  CVector CVar74;
  CVector local_a8;
  undefined1[8] local_98 [8];
  float local_90;
  
                    /* Unresolved local var: float Distance@[???]
                       Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float Vel@[???]
                       Unresolved local var: float dX1@[???]
                       Unresolved local var: float dY1@[???]
                       Unresolved local var: float Length1@[???]
                       Unresolved local var: float dX2@[???]
                       Unresolved local var: float dY2@[???]
                       Unresolved local var: float Length2@[???]
                       Unresolved local var: float DesiredMultiplier@[???]
                       Unresolved local var: float MaxChange@[???] */
  lVar27 = (long)(pVehicle->AutoPilot).RecordingNumber;
  if ((-1 < lVar27) && (CVehicleRecording::bUseCarAI[lVar27] == false)) {
    return;
  }
  if (pVehicle->m_vehicleType == 3) {
    return;
  }
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  if (((pVehicle->AutoPilot).Mission == ';') &&
     ((pCVar17 = FindPlayerPed(-1),
      (int)((pCVar17->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 3 ||
      (pCVar18 = FindPlayerVehicle(-1,false), pCVar18 == (CVehicle *)0x0)))) {
    (pVehicle->AutoPilot).Mission = '\x16';
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x = -6000.0;
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y = 10000.0;
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.z = 500.0;
  }
  if (((((ulong)pVehicle->m_nVehicleFlags & 1) == 0) ||
      (bVar5 = (pVehicle->AutoPilot).Mission, 0x37 < bVar5)) ||
     ((1L << ((ulong)bVar5 & 0x3f) & 0xc018000000003cU) == 0)) goto LAB_004a6f88;
                    /* Begin: inline Int32 FindPoliceCarSpeedForWantedLevel(CVehicle * pVehicle) */
  pCVar19 = FindPlayerWanted(-1);
  UVar12 = '\x19';
  switch(pCVar19->m_WantedLevel) {
  case WANTED_CLEAN:
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar14 = rand();
    fVar51 = (float)iVar14 * 4.656613e-10 * 4.0 + 12.0;
    goto LAB_004a6f80;
  case WANTED_LEVEL1:
    break;
  case WANTED_LEVEL2:
    UVar12 = '\"';
    break;
  case WANTED_LEVEL3:
    fVar57 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity;
    fVar51 = 0.9;
    goto LAB_004a6f78;
  case WANTED_LEVEL4:
    fVar57 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity;
    fVar51 = 1.2;
    goto LAB_004a6f78;
  case WANTED_LEVEL5:
    fVar51 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity * 60.0 * 1.25;
    goto LAB_004a6f80;
  case WANTED_LEVEL6:
    fVar57 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity;
    fVar51 = 1.3;
LAB_004a6f78:
    fVar51 = fVar57 * 60.0 * fVar51;
LAB_004a6f80:
    UVar12 = (UInt8)(int)fVar51;
    break;
  default:
    UVar12 = '\0';
  }
  (pVehicle->AutoPilot).CruiseSpeed = UVar12;
LAB_004a6f88:
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  bVar5 = (byte)(pVehicle->super_CPhysical).super_CEntity.m_info >> 3;
  if (0xc < bVar5) goto switchD_004a6fcc_caseD_a;
  uVar15 = 1 << (ulong)bVar5;
  if ((uVar15 & 0x100c) == 0) {
    if ((uVar15 & 0x30) == 0) goto switchD_004a6fcc_caseD_a;
    (pVehicle->AutoPilot).Mission = '\0';
    (pVehicle->AutoPilot).CruiseSpeed = '\0';
    bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
    goto joined_r0x004a70a4;
  }
  switch((pVehicle->AutoPilot).Mission) {
  case '\x02':
    CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar51 = (pCVar1->m_translate).super_RwV3d.x;
    CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar57 = (pCVar1->m_translate).super_RwV3d.x;
    CVar71 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar40 = (pCVar1->m_translate).super_RwV3d.y;
    CVar72 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float FindSwitchDistanceClose(CVehicle * pVehicle) */
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar57 = SQRT((CVar71.super_RwV3d.y - fVar40) *
                  (CVar72.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) +
                  (CVar74.super_RwV3d.x - fVar57) * (CVar73.super_RwV3d.x - fVar51));
    fVar51 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
    if (fVar51 <= fVar57) {
      pCVar29 = FindPlayerEntity(-1);
      bVar11 = EntitiesGoHeadOn(pCVar29,(CEntity *)pVehicle);
      if ((40.0 <= fVar57) || (!bVar11)) goto LAB_004a86c0;
    }
    IVar32 = '\x03';
    goto LAB_004a7bbc;
  case '\x03':
    CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar51 = (pCVar1->m_translate).super_RwV3d.x;
    CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar57 = (pCVar1->m_translate).super_RwV3d.x;
    CVar71 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar40 = (pCVar1->m_translate).super_RwV3d.y;
    CVar72 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
                    /* Begin: inline float FindSwitchDistanceFar(CVehicle * pVehicle) */
    fVar51 = SQRT((CVar71.super_RwV3d.y - fVar40) *
                  (CVar72.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) +
                  (CVar74.super_RwV3d.x - fVar57) * (CVar73.super_RwV3d.x - fVar51));
    if (((ulong)pVehicle->m_nVehicleFlags & 1) == 0) {
      fVar57 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      fVar57 = fVar57 + 5.0;
    }
    else {
      fVar57 = 50.0;
    }
    if (fVar51 <= fVar57) {
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 != (CVehicle *)0x0) {
        pCVar18 = FindPlayerVehicle(-1,false);
        bVar11 = CPhysical::GetHasCollidedWith(&pVehicle->super_CPhysical,(CEntity *)pCVar18);
        if ((bVar11) && (1 < (byte)(pVehicle->AutoPilot).TempAction - 7)) {
          pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar40 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          fVar57 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          fVar63 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          (pVehicle->AutoPilot).TempAction = '\x03';
          iVar14 = 800;
          if (0.05 <= SQRT(fVar57 * fVar57 + fVar40 * fVar40 + fVar63 * fVar63)) {
            iVar14 = 0x32;
          }
          (pVehicle->AutoPilot).TempActionFinish = iVar14 + CTimer::m_snTimeInMilliseconds;
        }
      }
      pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((pCVar18 == (CVehicle *)0x0) ||
         (pCVar18 = FindPlayerVehicle(-1,false),
         fVar40 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
         fVar57 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
         fVar63 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
         0.05 <= SQRT(fVar57 * fVar57 + fVar40 * fVar40 + fVar63 * fVar63))) {
        pVehicle->GetOutOfCarTimer = 0;
      }
      else {
                    /* Begin: inline float GetTimeStep(void) */
        fVar57 = (float)NEON_ucvtf((uint)pVehicle->GetOutOfCarTimer);
        pVehicle->GetOutOfCarTimer = (UInt16)(int)(fVar57 + CTimer::ms_fTimeStep * 16.666666);
      }
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 != (CVehicle *)0x0) {
        pCVar18 = FindPlayerVehicle(-1,false);
        BVar13 = CVehicle::IsUpsideDown(pCVar18);
        if (BVar13 == '\0') {
          pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar40 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          fVar57 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
          fVar63 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          fVar67 = 0.05;
LAB_004a83a8:
                    /* Begin: inline float Sqrt(float f) */
          if ((fVar67 <= SQRT(fVar57 * fVar57 + fVar40 * fVar40 + fVar63 * fVar63)) ||
             (pVehicle->GetOutOfCarTimer < 0x9c5)) goto LAB_004a83d4;
        }
      }
LAB_004a83cc:
      if (((ulong)pVehicle->m_nVehicleFlags & 1) != 0) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
        if ((pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x1b0) {
          if ((fVar51 < 10.0) && (10000 < (pVehicle->super_CPhysical).super_CEntity.RandomSeed)) {
LAB_004a917c:
            TellOccupantsToLeaveCar(pVehicle);
            (pVehicle->AutoPilot).CruiseSpeed = '\0';
            (pVehicle->AutoPilot).Mission = '\0';
            pCVar17 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
                    /* Begin: inline eWantedLevel GetWantedLevel(CWanted * this) */
            if ((int)((pCVar17->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 2) {
              pVehicle->m_nVehicleFlags =
                   (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags & 0xffff7fffffffffff);
              bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
              goto joined_r0x004a8030;
            }
          }
        }
        else if (fVar51 < 10.0) goto LAB_004a917c;
      }
    }
    else {
      CVar73 = FindPlayerCoors(-1);
      local_90 = CVar73.super_RwV3d.z;
      local_98._4_4_ = CVar73.super_RwV3d.y;
      local_98._0_4_ = CVar73.super_RwV3d.x;
      UVar12 = CCarCtrl::JoinCarWithRoadSystemGotoCoors(pVehicle,(CVector *)local_98,true,false);
      if (UVar12 == '\0') {
        CVar30 = pVehicle->m_nVehicleFlags;
        IVar32 = '\x02';
        goto LAB_004a801c;
      }
    }
LAB_004a83d4:
    bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
    goto joined_r0x004a8030;
  case '\x04':
    CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar51 = (pCVar1->m_translate).super_RwV3d.x;
    CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar57 = (pCVar1->m_translate).super_RwV3d.x;
    CVar71 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar40 = (pCVar1->m_translate).super_RwV3d.y;
    CVar72 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float FindSwitchDistanceClose(CVehicle * pVehicle) */
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar57 = SQRT((CVar71.super_RwV3d.y - fVar40) *
                  (CVar72.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) +
                  (CVar74.super_RwV3d.x - fVar57) * (CVar73.super_RwV3d.x - fVar51));
    fVar51 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
    if (fVar51 <= fVar57) {
      pCVar29 = FindPlayerEntity(-1);
      bVar11 = EntitiesGoHeadOn(pCVar29,(CEntity *)pVehicle);
      if ((40.0 <= fVar57) || (!bVar11)) goto LAB_004a86c0;
    }
    IVar32 = '\x05';
LAB_004a7bbc:
    (pVehicle->AutoPilot).Mission = IVar32;
    BVar13 = CVehicle::UsesSiren(pVehicle);
    if (BVar13 != '\0') {
      pVehicle->m_nVehicleFlags = (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags | 0x800000000000)
      ;
    }
    goto LAB_004a86c0;
  case '\x05':
    CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar51 = (pCVar1->m_translate).super_RwV3d.x;
    CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar57 = (pCVar1->m_translate).super_RwV3d.x;
    CVar71 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar40 = (pCVar1->m_translate).super_RwV3d.y;
    CVar72 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
                    /* Begin: inline float FindSwitchDistanceFar(CVehicle * pVehicle) */
    fVar51 = SQRT((CVar71.super_RwV3d.y - fVar40) *
                  (CVar72.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) +
                  (CVar74.super_RwV3d.x - fVar57) * (CVar73.super_RwV3d.x - fVar51));
    if (((ulong)pVehicle->m_nVehicleFlags & 1) == 0) {
      fVar57 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      fVar57 = fVar57 + 5.0;
    }
    else {
      fVar57 = 50.0;
    }
    if (fVar51 <= fVar57) {
      pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((pCVar18 == (CVehicle *)0x0) ||
         (pCVar18 = FindPlayerVehicle(-1,false),
         fVar40 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
         fVar57 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
         fVar63 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
         0.04 <= SQRT(fVar57 * fVar57 + fVar40 * fVar40 + fVar63 * fVar63))) {
        pVehicle->GetOutOfCarTimer = 0;
      }
      else {
                    /* Begin: inline float GetTimeStep(void) */
        fVar57 = (float)NEON_ucvtf((uint)pVehicle->GetOutOfCarTimer);
        pVehicle->GetOutOfCarTimer = (UInt16)(int)(fVar57 + CTimer::ms_fTimeStep * 16.666666);
      }
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 != (CVehicle *)0x0) {
        pCVar18 = FindPlayerVehicle(-1,false);
        BVar13 = CVehicle::IsUpsideDown(pCVar18);
        if (BVar13 == '\0') {
          pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar40 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          fVar57 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
          fVar63 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          fVar67 = 0.04;
          goto LAB_004a83a8;
        }
      }
      goto LAB_004a83cc;
    }
    CVar73 = FindPlayerCoors(-1);
    local_90 = CVar73.super_RwV3d.z;
    local_98._4_4_ = CVar73.super_RwV3d.y;
    local_98._0_4_ = CVar73.super_RwV3d.x;
    UVar12 = CCarCtrl::JoinCarWithRoadSystemGotoCoors(pVehicle,(CVector *)local_98,true,false);
    if (UVar12 != '\0') goto LAB_004a83d4;
    CVar30 = pVehicle->m_nVehicleFlags;
    IVar32 = '\x04';
LAB_004a801c:
    (pVehicle->AutoPilot).Mission = IVar32;
    pVehicle->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar30 & 0xffff7fffffffffff);
    pVehicle->m_cHorn = 0;
    bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
joined_r0x004a8030:
    if ((bVar5 & 1) != 0) {
LAB_004a86b8:
      MellowOutChaseSpeed(pVehicle);
      goto LAB_004a86c0;
    }
    break;
  default:
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if (((((ulong)pVehicle->m_nVehicleFlags & 1) == 0) ||
        (pCVar17 = FindPlayerPed(-1),
        (int)((pCVar17->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 1)) ||
       (bVar11 = CCullZones::NoPolice(), bVar11)) break;
    CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar51 = (pCVar1->m_translate).super_RwV3d.x;
    CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar40 = CVar74.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar57 = -fVar40;
    if (0.0 <= CVar73.super_RwV3d.x - fVar51) {
      fVar57 = fVar40;
    }
    if (fVar57 <= 10.0) {
      CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = pCVar2;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar28->tx;
      }
      fVar51 = (pCVar1->m_translate).super_RwV3d.y;
      CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar28->tx;
      }
      fVar40 = CVar74.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
      fVar57 = -fVar40;
      if (0.0 <= CVar73.super_RwV3d.y - fVar51) {
        fVar57 = fVar40;
      }
      if (fVar57 <= 10.0) {
        if ((pVehicle->AutoPilot).Mission == '\x01') {
          CVar7 = (pVehicle->super_CPhysical).super_CEntity.m_info;
          if (((byte)CVar7 & 0xf8) != 0x60) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
            (pVehicle->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar7 & 7 | 0x18)
            ;
          }
          TellOccupantsToLeaveCar(pVehicle);
          (pVehicle->AutoPilot).CruiseSpeed = '\0';
          (pVehicle->AutoPilot).Mission = '\0';
          pCVar17 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
          if ((int)((pCVar17->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 2) {
            CVar30 = (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags & 0xffff7fffffffffff);
            goto LAB_004a7820;
          }
        }
        break;
      }
    }
                    /* Begin: inline Int32 FindPoliceCarSpeedForWantedLevel(CVehicle * pVehicle) */
    pCVar19 = FindPlayerWanted(-1);
    UVar12 = '\x19';
    switch(pCVar19->m_WantedLevel) {
    case WANTED_CLEAN:
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar14 = rand();
      fVar51 = (float)iVar14 * 4.656613e-10 * 4.0 + 12.0;
      goto LAB_004a93cc;
    case WANTED_LEVEL1:
      break;
    case WANTED_LEVEL2:
      UVar12 = '\"';
      break;
    case WANTED_LEVEL3:
      fVar57 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity;
      fVar51 = 0.9;
      goto LAB_004a93c4;
    case WANTED_LEVEL4:
      fVar57 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity;
      fVar51 = 1.2;
      goto LAB_004a93c4;
    case WANTED_LEVEL5:
      fVar51 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity * 60.0 * 1.25;
      goto LAB_004a93cc;
    case WANTED_LEVEL6:
      fVar57 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity;
      fVar51 = 1.3;
LAB_004a93c4:
      fVar51 = fVar57 * 60.0 * fVar51;
LAB_004a93cc:
      UVar12 = (UInt8)(int)fVar51;
      break;
    default:
      UVar12 = '\0';
    }
    CVar7 = (pVehicle->super_CPhysical).super_CEntity.m_info;
    (pVehicle->AutoPilot).CruiseSpeed = UVar12;
    if (((byte)CVar7 & 0xf8) != 0x60) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      (pVehicle->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar7 & 7 | 0x18);
    }
    eVar16 = CVehicle::GetVehicleAppearance(pVehicle);
    if (eVar16 == APR_BOAT) {
                    /* Begin: inline Int8 FindPoliceBoatMissionForWantedLevel(void) */
      pCVar19 = FindPlayerWanted(-1);
      eVar4 = pCVar19->m_WantedLevel;
      pCVar18 = FindPlayerVehicle(-1,false);
      IVar32 = '\x04';
      if (pCVar18 == (CVehicle *)0x0) {
        IVar32 = '@';
      }
      IVar38 = '\x15';
      if (pCVar18 == (CVehicle *)0x0) {
        IVar38 = '@';
      }
      bVar11 = 4 < eVar4 - WANTED_LEVEL2;
LAB_004a9438:
      if (bVar11) {
        IVar38 = IVar32;
      }
    }
    else {
      eVar16 = CVehicle::GetVehicleAppearance(pVehicle);
      if (eVar16 == APR_BIKE) {
        IVar38 = '+';
      }
      else {
                    /* Begin: inline Int8 FindPoliceCarMissionForWantedLevel(void) */
        pCVar19 = FindPlayerWanted(-1);
        eVar4 = pCVar19->m_WantedLevel;
        if (eVar4 - WANTED_LEVEL4 < 3) {
          uVar15 = rand();
          IVar38 = '\x04';
          if ((uVar15 & 3) != 0) {
            IVar38 = '\x02';
          }
        }
        else {
          if (eVar4 == WANTED_LEVEL3) {
            uVar15 = rand();
            IVar32 = '\x02';
            bVar11 = 1 < (uVar15 & 2);
            IVar38 = '\x04';
            goto LAB_004a9438;
          }
          IVar38 = '\x04';
          if (eVar4 == WANTED_LEVEL2) {
            uVar15 = rand();
            IVar38 = '\x02';
            if (((uVar15 ^ 0xffffffff) & 3) != 0) {
              IVar38 = '\x04';
            }
          }
        }
      }
    }
    (pVehicle->AutoPilot).Mission = IVar38;
    (pVehicle->AutoPilot).TempAction = '\0';
    (pVehicle->AutoPilot).DrivingMode = '\x02';
    bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
    goto joined_r0x004a70a4;
  case '\b':
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    uVar41 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x;
    uVar46 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    uVar52 = (pCVar2->m_translate).super_RwV3d.x;
    uVar58 = (pCVar2->m_translate).super_RwV3d.y;
    fVar51 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
    if (SQRT(((float)uVar41 - (float)uVar52) * ((float)uVar41 - (float)uVar52) +
             ((float)uVar46 - (float)uVar58) * ((float)uVar46 - (float)uVar58)) < fVar51) {
      cVar23 = '\t';
      goto LAB_004a8304;
    }
    break;
  case '\t':
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar21 = &(pVehicle->AutoPilot).TargetCoors;
    uVar42 = (pCVar21->super_RwV3d).x;
    uVar47 = (pCVar21->super_RwV3d).y;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    uVar53 = (pCVar2->m_translate).super_RwV3d.x;
    uVar59 = (pCVar2->m_translate).super_RwV3d.y;
    fVar51 = SQRT(((float)uVar42 - (float)uVar53) * ((float)uVar42 - (float)uVar53) +
                  ((float)uVar47 - (float)uVar59) * ((float)uVar47 - (float)uVar59));
    if (fVar51 < 3.0) {
      (pVehicle->AutoPilot).Mission = '\0';
      (pVehicle->AutoPilot).TempAction = '\0';
      bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
      goto joined_r0x004a70a4;
    }
    fVar57 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
    if ((fVar57 + 5.0 < fVar51) && ((CTimer::m_FrameCounter & 7) == 0)) {
      (pVehicle->AutoPilot).TempAction = '\0';
      UVar12 = CCarCtrl::JoinCarWithRoadSystemGotoCoors(pVehicle,pCVar21,true,false);
      cVar23 = '\b';
LAB_004a80cc:
      if (UVar12 != '\0') {
        cVar23 = cVar23 + '\x01';
      }
      goto LAB_004a8304;
    }
    break;
  case '\n':
  case '\x1b':
  case '\x1c':
    break;
  case '\f':
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    uVar43 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x;
    uVar48 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    uVar54 = (pCVar2->m_translate).super_RwV3d.x;
    uVar60 = (pCVar2->m_translate).super_RwV3d.y;
    fVar51 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
    if (SQRT(((float)uVar43 - (float)uVar54) * ((float)uVar43 - (float)uVar54) +
             ((float)uVar48 - (float)uVar60) * ((float)uVar48 - (float)uVar60)) < fVar51) {
      cVar23 = '\r';
      goto LAB_004a8304;
    }
    break;
  case '\r':
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar21 = &(pVehicle->AutoPilot).TargetCoors;
    uVar44 = (pCVar21->super_RwV3d).x;
    uVar49 = (pCVar21->super_RwV3d).y;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    uVar55 = (pCVar2->m_translate).super_RwV3d.x;
    uVar61 = (pCVar2->m_translate).super_RwV3d.y;
    fVar51 = SQRT(((float)uVar44 - (float)uVar55) * ((float)uVar44 - (float)uVar55) +
                  ((float)uVar49 - (float)uVar61) * ((float)uVar49 - (float)uVar61));
    if (1.0 <= fVar51) {
      fVar57 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      if ((fVar57 + 5.0 < fVar51) && ((CTimer::m_FrameCounter & 7) == 0)) {
        (pVehicle->AutoPilot).TempAction = '\0';
        UVar12 = CCarCtrl::JoinCarWithRoadSystemGotoCoors(pVehicle,pCVar21,true,false);
        cVar23 = '\f';
        goto LAB_004a80cc;
      }
    }
    else {
      bVar5 = (pVehicle->m_nVehicleFlags).field_0x4;
      (pVehicle->AutoPilot).Mission = '\0';
      (pVehicle->AutoPilot).TempAction = '\0';
      if ((bVar5 >> 2 & 1) != 0) {
        TellOccupantsToLeaveCar(pVehicle);
        CVar30 = (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags & 0xfffffffbffffffff);
LAB_004a7820:
        pVehicle->m_nVehicleFlags = CVar30;
        bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
        goto joined_r0x004a70a4;
      }
    }
    break;
  case '\x0f':
    pCVar29 = (pVehicle->AutoPilot).pTargetEntity;
    cVar23 = '\0';
    if (pCVar29 != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pCVar29->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar33 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar29->super_CPlaceable).m_transform;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar28->tx;
      }
      pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar33 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar33->tx;
      }
      fVar51 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float FindSwitchDistanceClose(CVehicle * pVehicle) */
      fVar57 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
      fVar40 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      if (fVar40 <= SQRT(fVar57 * fVar57 + fVar51 * fVar51)) break;
      cVar23 = '\x10';
    }
    goto LAB_004a8304;
  case '\x10':
    pCVar18 = (CVehicle *)(pVehicle->AutoPilot).pTargetEntity;
    if (pCVar18 != (CVehicle *)0x0) {
      pCVar20 = FindPlayerVehicle(-1,false);
      if (pCVar18 == pCVar20) {
        BackToCruisingIfNoWantedLevel(pVehicle);
      }
      pCVar29 = (pVehicle->AutoPilot).pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar33 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pCVar29->super_CPlaceable).m_pMat;
      pCVar2 = &(pCVar29->super_CPlaceable).m_transform;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar28->tx;
      }
      pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar33 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar33->tx;
      }
                    /* Begin: inline float FindSwitchDistanceFar(CVehicle * pVehicle) */
      fVar51 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
      fVar57 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
      fVar51 = SQRT(fVar57 * fVar57 + fVar51 * fVar51);
      if (((ulong)pVehicle->m_nVehicleFlags & 1) == 0) {
        fVar57 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
        if (fVar51 <= fVar57 + 5.0) {
LAB_004a84c8:
          bVar11 = CPhysical::GetHasCollidedWith(&pVehicle->super_CPhysical,pCVar29);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          if ((bVar11) &&
             (fVar57 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
             fVar51 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
             fVar40 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
             SQRT(fVar51 * fVar51 + fVar57 * fVar57 + fVar40 * fVar40) < 0.04)) {
            (pVehicle->AutoPilot).TempAction = '\x03';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 800;
            bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
            goto joined_r0x004a70a4;
          }
          break;
        }
      }
      else if (fVar51 <= 50.0) goto LAB_004a84c8;
      IVar32 = '\x0f';
LAB_004a8590:
      (pVehicle->AutoPilot).Mission = IVar32;
LAB_004a8594:
      CCarCtrl::JoinCarWithRoadSystem(pVehicle);
      bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
      goto joined_r0x004a70a4;
    }
    cVar23 = '\x01';
    goto LAB_004a8304;
  case '\x11':
    pCVar29 = (pVehicle->AutoPilot).pTargetEntity;
    if (pCVar29 == (CEntity *)0x0) {
LAB_004a7ea8:
      (pVehicle->AutoPilot).Mission = '\0';
      bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
      goto joined_r0x004a70a4;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pCVar29->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar33 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar29->super_CPlaceable).m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar33 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar33->tx;
    }
    fVar51 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float FindSwitchDistanceClose(CVehicle * pVehicle) */
    fVar57 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar40 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
    if (SQRT(fVar57 * fVar57 + fVar51 * fVar51) < fVar40) {
      (pVehicle->AutoPilot).Mission = '\x12';
      BVar13 = CVehicle::UsesSiren(pVehicle);
      if (BVar13 != '\0') {
        CVar30 = (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags | 0x800000000000);
        goto LAB_004a7820;
      }
    }
    break;
  case '\x12':
    pCVar29 = (pVehicle->AutoPilot).pTargetEntity;
    if (pCVar29 == (CEntity *)0x0) goto LAB_004a7ea8;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pCVar29->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar33 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar29->super_CPlaceable).m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar33 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar33->tx;
    }
                    /* Begin: inline float FindSwitchDistanceFar(CVehicle * pVehicle) */
    CVar30 = pVehicle->m_nVehicleFlags;
    fVar51 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar57 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar51 = SQRT(fVar57 * fVar57 + fVar51 * fVar51);
    if (((ulong)CVar30 & 1) == 0) {
      fVar57 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      if (fVar57 + 5.0 < fVar51) {
LAB_004a8534:
        (pVehicle->AutoPilot).Mission = '\x11';
        pVehicle->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar30 & 0xffff7fffffffffff);
        pVehicle->m_cHorn = 0;
        goto LAB_004a8594;
      }
    }
    else if (50.0 < fVar51) goto LAB_004a8534;
    break;
  case '\x15':
    if (((ulong)pVehicle->m_nVehicleFlags & 1) != 0) {
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 == (CVehicle *)0x0) {
        (pVehicle->AutoPilot).Mission = '@';
      }
                    /* Begin: inline void MellowOutChaseSpeedBoat(CVehicle * pVehicle) */
      pCVar19 = FindPlayerWanted(-1);
      if (pCVar19->m_WantedLevel < (WANTED_LEVEL6|WANTED_LEVEL1)) {
        (pVehicle->AutoPilot).CruiseSpeed =
             (UInt8)(0x281e19140f0a08 >> (((ulong)pCVar19->m_WantedLevel & 7) << 3));
      }
      goto LAB_004a86c0;
    }
    break;
  case '\x18':
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    uVar45 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x;
    uVar50 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    uVar56 = (pCVar2->m_translate).super_RwV3d.x;
    uVar62 = (pCVar2->m_translate).super_RwV3d.y;
    if (SQRT(((float)uVar45 - (float)uVar56) * ((float)uVar45 - (float)uVar56) +
             ((float)uVar50 - (float)uVar62) * ((float)uVar50 - (float)uVar62)) < 1.5) {
      (pVehicle->AutoPilot).Mission = '\x19';
    }
    goto LAB_004a86c0;
  case '\x19':
    CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar51 = (pCVar1->m_translate).super_RwV3d.x;
    CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar57 = (pCVar1->m_translate).super_RwV3d.x;
    CVar71 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar40 = (pCVar1->m_translate).super_RwV3d.y;
    CVar72 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar51 = SQRT((CVar71.super_RwV3d.y - fVar40) *
                  (CVar72.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) +
                  (CVar74.super_RwV3d.x - fVar57) * (CVar73.super_RwV3d.x - fVar51));
    if (fVar51 < 13.0) {
      TellOccupantsToLeaveCar(pVehicle);
      (pVehicle->AutoPilot).CruiseSpeed = '\0';
      (pVehicle->AutoPilot).Mission = '\v';
    }
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
                    /* Begin: inline bool PoliceBackOff(CWanted * this) */
    if (((70.0 < fVar51) ||
        (pCVar19 = FindPlayerWanted(-1), ((byte)pCVar19->field_0x1e >> 2 & 1) != 0)) ||
       ((((ulong)pVehicle->m_nVehicleFlags & 1) != 0 &&
        (((pCVar17 = FindPlayerPed(-1),
          ((pCVar17->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel == WANTED_CLEAN ||
          (pCVar19 = FindPlayerWanted(-1), (pCVar19->field_0x1e & 7) != 0)) ||
         (bVar11 = CCullZones::NoPolice(), bVar11)))))) {
      TellOccupantsToLeaveCar(pVehicle);
      cVar23 = '\v';
      (pVehicle->AutoPilot).CruiseSpeed = '\0';
      goto LAB_004a8304;
    }
    break;
  case '\x1a':
    CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar51 = (pCVar1->m_translate).super_RwV3d.x;
    CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar57 = (pCVar2->m_translate).super_RwV3d.y;
    pCVar18 = FindPlayerVehicle(-1,false);
    if (pCVar18 != (CVehicle *)0x0) {
      fVar57 = CVar74.super_RwV3d.y - fVar57;
      fVar51 = CVar73.super_RwV3d.x - fVar51;
      fVar40 = SQRT(fVar57 * fVar57 + fVar51 * fVar51);
      pCVar21 = FindPlayerSpeed(-1);
      fVar63 = (pCVar21->super_RwV3d).x;
      pCVar21 = FindPlayerSpeed(-1);
      if ((fVar57 / fVar40) * (pCVar21->super_RwV3d).y + fVar63 * (fVar51 / fVar40) <= 0.05)
      goto LAB_004a86c0;
    }
    (pVehicle->AutoPilot).Mission = '\x05';
    goto LAB_004a86c0;
  case '\x1d':
  case '\x1e':
  case '\x1f':
  case ' ':
    if ((pVehicle->AutoPilot).AISwitchToStraightLineDistance < 0xf0) {
      CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar1 = pCVar2;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar28->tx;
      }
      fVar51 = (pCVar1->m_translate).super_RwV3d.x;
      CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = pCVar2;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar28->tx;
      }
      fVar57 = (pCVar1->m_translate).super_RwV3d.x;
      CVar71 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = pCVar2;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar28->tx;
      }
      fVar40 = (pCVar1->m_translate).super_RwV3d.y;
      CVar72 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar28->tx;
      }
                    /* Begin: inline float FindSwitchDistanceFar(CVehicle * pVehicle) */
      fVar51 = SQRT((CVar71.super_RwV3d.y - fVar40) *
                    (CVar72.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) +
                    (CVar74.super_RwV3d.x - fVar57) * (CVar73.super_RwV3d.x - fVar51));
      if (((ulong)pVehicle->m_nVehicleFlags & 1) == 0) {
        fVar57 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
        if (fVar57 + 5.0 < fVar51) {
LAB_004a7f58:
          CVar73 = FindPlayerCoors(-1);
          local_90 = CVar73.super_RwV3d.z;
          local_98._4_4_ = CVar73.super_RwV3d.y;
          local_98._0_4_ = CVar73.super_RwV3d.x;
          UVar12 = CCarCtrl::JoinCarWithRoadSystemGotoCoors(pVehicle,(CVector *)local_98,true,false)
          ;
          if (UVar12 == '\0') {
            cVar23 = (pVehicle->AutoPilot).Mission + '$';
            goto LAB_004a8304;
          }
        }
      }
      else if (50.0 < fVar51) goto LAB_004a7f58;
    }
    break;
  case '+':
    CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar51 = (pCVar1->m_translate).super_RwV3d.x;
    CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar57 = (pCVar1->m_translate).super_RwV3d.x;
    CVar71 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar40 = (pCVar1->m_translate).super_RwV3d.y;
    CVar72 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float FindSwitchDistanceClose(CVehicle * pVehicle) */
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar63 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
    if (SQRT((CVar71.super_RwV3d.y - fVar40) *
             (CVar72.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) +
             (CVar74.super_RwV3d.x - fVar57) * (CVar73.super_RwV3d.x - fVar51)) < fVar63) {
      IVar32 = ',';
      goto LAB_004a7bbc;
    }
LAB_004a86c0:
    BackToCruisingIfNoWantedLevel(pVehicle);
    break;
  case ',':
    CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar51 = (pCVar1->m_translate).super_RwV3d.x;
    CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar57 = (pCVar1->m_translate).super_RwV3d.x;
    CVar71 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar40 = (pCVar1->m_translate).super_RwV3d.y;
    CVar72 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
                    /* Begin: inline float FindSwitchDistanceFar(CVehicle * pVehicle) */
    fVar51 = SQRT((CVar71.super_RwV3d.y - fVar40) *
                  (CVar72.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) +
                  (CVar74.super_RwV3d.x - fVar57) * (CVar73.super_RwV3d.x - fVar51));
    if (((ulong)pVehicle->m_nVehicleFlags & 1) == 0) {
      fVar57 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      fVar57 = fVar57 + 5.0;
    }
    else {
      fVar57 = 50.0;
    }
                    /* Begin: lexical_block_113 - Disjoint
                       Unresolved local var: float fStaticTimeToGetOut@[???] */
    if (fVar51 <= fVar57) {
      pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((pCVar18 == (CVehicle *)0x0) ||
         (pCVar18 = FindPlayerVehicle(-1,false),
         fVar40 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
         fVar57 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
         fVar63 = (pCVar18->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
         0.05 <= SQRT(fVar57 * fVar57 + fVar40 * fVar40 + fVar63 * fVar63))) {
        pVehicle->GetOutOfCarTimer = 0;
      }
      else {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        pVehicle->GetOutOfCarTimer =
             (short)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) + pVehicle->GetOutOfCarTimer;
      }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
      sVar8 = (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 == (CVehicle *)0x0) {
LAB_004a8460:
                    /* Begin: inline bool GetIsLawEnforcer(CVehicle * this) */
        if ((fVar51 < 10.0) && (((ulong)pVehicle->m_nVehicleFlags & 1) != 0)) {
          TellOccupantsToLeaveCar(pVehicle);
          (pVehicle->AutoPilot).CruiseSpeed = '\0';
          (pVehicle->AutoPilot).Mission = '\0';
          pCVar17 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
          if (1 < (int)((pCVar17->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel)
          goto LAB_004a86b0;
          CVar30 = pVehicle->m_nVehicleFlags;
          goto LAB_004a84a4;
        }
      }
      else {
        pCVar18 = FindPlayerVehicle(-1,false);
        BVar13 = CVehicle::IsUpsideDown(pCVar18);
        if ((BVar13 != '\0') ||
           (fVar57 = (float)NEON_ucvtf((uint)pVehicle->GetOutOfCarTimer),
           *(float *)(&DAT_0083e94c + (ulong)(sVar8 == 0x20b) * 4) < fVar57)) goto LAB_004a8460;
      }
                    /* Begin: lexical_block_113_6
                       Unresolved local var: bool bAddNewTask@[???]
                       Unresolved local var: CTask * pTaskPrimary@[???] */
                    /* Begin: lexical_block_113_6_2
                       Unresolved local var: CTaskComplexSequence * pTaskSeq@[???] */
      if ((((pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x20b) &&
          (pVehicle->pDriver != (CPed *)0x0)) &&
         (((pCVar39 = (CTaskComplexSequence *)
                      (pVehicle->pDriver->m_pPedIntelligence->m_taskManager).m_tasks[3],
           pCVar39 == (CTaskComplexSequence *)0x0 ||
           (iVar14 = (*(pCVar39->super_CTaskComplex).super_CTask._vptr_CTask[5])(pCVar39),
           iVar14 != 0xf4)) ||
          ((bVar11 = CTaskComplexSequence::Contains(pCVar39,0x2bd), !bVar11 &&
           (bVar11 = CTaskComplexSequence::Contains(pCVar39,0x3fe), !bVar11)))))) {
                    /* Begin: lexical_block_113_6_3
                       Unresolved local var: CTaskComplexSequence * pTaskSeq@[???]
                       Unresolved local var: CEventScriptCommand eventScriptCommand@[???] */
        pCVar39 = CTask::operator_new(0x70);
        CTaskComplexSequence::CTaskComplexSequence(pCVar39);
        pTask = CTask::operator_new(0x70);
        CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                  ((CTaskComplexEnterCarAsDriver *)pTask,pVehicle);
        CTaskComplexSequence::AddTask(pCVar39,pTask);
        this = CTask::operator_new(0x60);
        pCVar17 = FindPlayerPed(-1);
        CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
                  (this,(CEntity *)pCVar17,(CVector *)0x0,50.0,'2','\b',false);
        CTaskComplexSequence::AddTask(pCVar39,(CTask *)this);
        CEventScriptCommand::CEventScriptCommand
                  ((CEventScriptCommand *)local_98,3,(CTask *)pCVar39,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&pVehicle->pDriver->m_pPedIntelligence->m_eventGroup,(CEvent *)local_98,
                         false);
        CPed::SetCurrentWeapon(pVehicle->pDriver,WEAPONTYPE_PISTOL);
        CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_98);
      }
LAB_004a86b0:
      bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
    }
    else {
      CVar73 = FindPlayerCoors(-1);
      local_90 = CVar73.super_RwV3d.z;
      local_98._4_4_ = CVar73.super_RwV3d.y;
      local_98._0_4_ = CVar73.super_RwV3d.x;
      UVar12 = CCarCtrl::JoinCarWithRoadSystemGotoCoors(pVehicle,(CVector *)local_98,true,false);
      if (UVar12 != '\0') goto LAB_004a86b0;
      CVar30 = pVehicle->m_nVehicleFlags;
      (pVehicle->AutoPilot).Mission = '+';
      pVehicle->m_cHorn = 0;
LAB_004a84a4:
      pVehicle->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar30 & 0xffff7fffffffffff);
      bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
    }
    if ((bVar5 & 1) == 0) goto LAB_004a86c0;
    goto LAB_004a86b8;
  case '4':
    pCVar29 = (pVehicle->AutoPilot).pTargetEntity;
    cVar23 = '\0';
    if (pCVar29 != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pCVar29->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar33 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar29->super_CPlaceable).m_transform;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar28->tx;
      }
      pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar33 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar33->tx;
      }
      fVar51 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float FindSwitchDistanceClose(CVehicle * pVehicle) */
      fVar57 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
      fVar40 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      if (fVar40 <= SQRT(fVar57 * fVar57 + fVar51 * fVar51)) break;
      cVar23 = '5';
    }
    goto LAB_004a8304;
  case '5':
    pCVar29 = (pVehicle->AutoPilot).pTargetEntity;
    if (pCVar29 == (CEntity *)0x0) goto LAB_004a7ea8;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pCVar29->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar33 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar29->super_CPlaceable).m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar33 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar33->tx;
    }
                    /* Begin: inline float FindSwitchDistanceFar(CVehicle * pVehicle) */
    fVar51 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar57 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar51 = SQRT(fVar57 * fVar57 + fVar51 * fVar51);
    if (((ulong)pVehicle->m_nVehicleFlags & 1) == 0) {
      fVar57 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      if (fVar57 + 5.0 < fVar51) {
LAB_004a855c:
        IVar32 = '4';
        goto LAB_004a8590;
      }
    }
    else if (50.0 < fVar51) goto LAB_004a855c;
    break;
  case '6':
    pCVar29 = (pVehicle->AutoPilot).pTargetEntity;
    cVar23 = '\0';
    if (pCVar29 != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pCVar29->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar33 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar29->super_CPlaceable).m_transform;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar28->tx;
      }
      pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar33 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar33->tx;
      }
      fVar51 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float FindSwitchDistanceClose(CVehicle * pVehicle) */
      fVar57 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
      fVar40 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      if (fVar40 <= SQRT(fVar57 * fVar57 + fVar51 * fVar51)) break;
      cVar23 = '7';
    }
    goto LAB_004a8304;
  case '7':
    pCVar29 = (pVehicle->AutoPilot).pTargetEntity;
    if (pCVar29 == (CEntity *)0x0) goto LAB_004a7ea8;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pCVar29->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar33 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar29->super_CPlaceable).m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar33 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar33->tx;
    }
                    /* Begin: inline float FindSwitchDistanceFar(CVehicle * pVehicle) */
    fVar51 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar57 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar51 = SQRT(fVar57 * fVar57 + fVar51 * fVar51);
    if (((ulong)pVehicle->m_nVehicleFlags & 1) == 0) {
      fVar57 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      if (fVar57 + 5.0 < fVar51) {
LAB_004a8574:
        IVar32 = '6';
        goto LAB_004a8590;
      }
    }
    else if (50.0 < fVar51) goto LAB_004a8574;
    break;
  case '<':
    pCVar29 = (pVehicle->AutoPilot).pTargetEntity;
    if (pCVar29 == (CEntity *)0x0) goto LAB_004a7ea8;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pCVar29->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar33 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar29->super_CPlaceable).m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar33 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar33->tx;
    }
                    /* Begin: inline float FindSwitchDistanceFar(CVehicle * pVehicle) */
    fVar51 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar57 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar51 = SQRT(fVar57 * fVar57 + fVar51 * fVar51);
    if (((ulong)pVehicle->m_nVehicleFlags & 1) == 0) {
      fVar57 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      if (fVar57 + 5.0 < fVar51) {
LAB_004a858c:
        IVar32 = '=';
        goto LAB_004a8590;
      }
    }
    else if (50.0 < fVar51) goto LAB_004a858c;
    break;
  case '=':
    pCVar29 = (pVehicle->AutoPilot).pTargetEntity;
    cVar23 = '\0';
    if (pCVar29 != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pCVar29->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar33 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar29->super_CPlaceable).m_transform;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar28->tx;
      }
      pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar33 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar33->tx;
      }
      fVar51 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float FindSwitchDistanceClose(CVehicle * pVehicle) */
      fVar57 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
      fVar40 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
      if (fVar40 <= SQRT(fVar57 * fVar57 + fVar51 * fVar51)) break;
      cVar23 = '<';
    }
LAB_004a8304:
    (pVehicle->AutoPilot).Mission = cVar23;
    bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
    goto joined_r0x004a70a4;
  case '@':
    if (((ulong)pVehicle->m_nVehicleFlags & 1) != 0) {
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 != (CVehicle *)0x0) {
        (pVehicle->AutoPilot).Mission = '\x15';
      }
      (pVehicle->AutoPilot).CruiseSpeed = '\n';
      goto LAB_004a86c0;
    }
    break;
  case 'A':
  case 'B':
  case 'C':
  case 'D':
    CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar51 = (pCVar1->m_translate).super_RwV3d.x;
    CVar74 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar57 = (pCVar1->m_translate).super_RwV3d.x;
    CVar71 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar40 = (pCVar1->m_translate).super_RwV3d.y;
    CVar72 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float FindSwitchDistanceClose(CVehicle * pVehicle) */
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar63 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
    if (SQRT((CVar71.super_RwV3d.y - fVar40) *
             (CVar72.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) +
             (CVar74.super_RwV3d.x - fVar57) * (CVar73.super_RwV3d.x - fVar51)) < fVar63) {
      cVar23 = (pVehicle->AutoPilot).Mission + -0x24;
      goto LAB_004a8304;
    }
  }
switchD_004a6fcc_caseD_a:
  bVar5 = *(byte *)&pVehicle->m_nVehicleFlags;
joined_r0x004a70a4:
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  if ((((bVar5 & 1) != 0) &&
      (pCVar17 = FindPlayerPed(-1),
      0 < (int)((pCVar17->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel)) &&
     (bVar11 = CCullZones::PoliceAbandonCars(), bVar11)) {
    TellOccupantsToLeaveCar(pVehicle);
    (pVehicle->AutoPilot).CruiseSpeed = '\0';
    (pVehicle->AutoPilot).Mission = '\0';
  }
  uVar10 = CTimer::m_snTimeInMilliseconds;
  fVar51 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar57 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar51 = fVar57 * fVar57 + fVar51 * fVar51;
  if (0.0025000002 < fVar51) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (pVehicle->AutoPilot).LastTimeMoving = CTimer::m_snTimeInMilliseconds;
    (pVehicle->AutoPilot).LastTimeNotStuck = uVar10;
  }
  uVar10 = CTimer::m_snTimeInMilliseconds;
  if ((pVehicle->AutoPilot).TempAction == '\0') {
    bVar5 = (pVehicle->AutoPilot).Mission;
    if (((0xb < bVar5) || ((1 << (ulong)(bVar5 & 0x1f) & 0x841U) == 0)) &&
       (((pVehicle->AutoPilot).CruiseSpeed != '\0' &&
        ((0x35 < bVar5 || ((1L << ((ulong)bVar5 & 0x3f) & 0x200001f8000000U) == 0)))))) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (500 < CTimer::m_snTimeInMilliseconds - (pVehicle->super_CPhysical).m_LastCollisionTime) {
        (pVehicle->AutoPilot).LastTimeNotStuck = CTimer::m_snTimeInMilliseconds;
      }
      if (fVar51 < 0.000144) {
        bVar6 = (pVehicle->AutoPilot).DrivingMode;
                    /* Begin: lexical_block_142 - Disjoint
                       Unresolved local var: Int32 StuckDur@[???] */
        if ((bVar6 | 4) == 4) {
          iVar14 = ((pVehicle->super_CPhysical).super_CEntity.RandomSeed & 0xf) * 500 + 20000;
        }
        else {
          iVar14 = 1000;
        }
        if (iVar14 < (int)(uVar10 - (pVehicle->AutoPilot).LastTimeNotStuck)) {
          if (uVar10 < (pVehicle->AutoPilot).LastTimeWeStartedTempActReverse + 10000) {
            bVar34 = (pVehicle->AutoPilot).WhatToTryForReverse + 1 & 3;
          }
          else {
            bVar34 = 0;
          }
          (pVehicle->AutoPilot).WhatToTryForReverse = bVar34;
          (pVehicle->AutoPilot).LastTimeWeStartedTempActReverse = uVar10;
          if (((bVar5 < 2) && (pVehicle->VehicleCreatedBy != '\x02')) &&
             (((byte)(pVehicle->m_nVehicleFlags).field_0x6 >> 3 & 1) == 0)) {
            IVar32 = '\x03';
            iVar14 = 700;
          }
          else if (bVar34 == 1) {
            IVar32 = '\x03';
            iVar14 = 4000;
          }
          else {
            if (bVar34 == 2) {
              IVar32 = '\r';
            }
            else {
              if (bVar34 != 3) {
                IVar32 = '\x03';
                iVar14 = 0x5dc;
                goto LAB_004a92d0;
              }
              IVar32 = '\x0e';
            }
            iVar14 = 0x9c4;
          }
LAB_004a92d0:
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
          UVar12 = pVehicle->VehicleCreatedBy;
          (pVehicle->AutoPilot).TempActionFinish = uVar10 + iVar14;
          (pVehicle->AutoPilot).TempAction = IVar32;
          (pVehicle->AutoPilot).LastTimeNotStuck = uVar10;
          if (((UVar12 == '\x01') && ((uint)(int)(char)bVar6 < 7)) &&
             ((1 << (ulong)((int)(char)bVar6 & 0x1f) & 0x53U) != 0)) {
            (pVehicle->AutoPilot).DrivingMode = '\x02';
          }
          CVar7 = (pVehicle->super_CPhysical).super_CEntity.m_info;
          if (((byte)CVar7 & 0xf8) == 0x10) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
            (pVehicle->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar7 & 7 | 0x18)
            ;
          }
          (*(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x37])
                    (pVehicle);
        }
      }
    }
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
  if (((((pVehicle->super_CPhysical).super_CEntity.RandomSeed & 7) == 0) &&
      (UVar24 = (pVehicle->AutoPilot).LastTimeMoving,
      30000 < CTimer::m_snTimeInMilliseconds - UVar24)) &&
     ((CTimer::m_snPreviousTimeInMilliseconds - UVar24 < 0x7531 &&
      (((pVehicle->AutoPilot).Mission == '\x01' &&
       (bVar11 = CTrafficLights::ShouldCarStopForBridge(pVehicle), !bVar11)))))) {
    CCarCtrl::SwitchVehicleToRealPhysics(pVehicle);
    (pVehicle->AutoPilot).DrivingMode = '\x02';
    (pVehicle->AutoPilot).TempAction = '\x03';
    (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 400;
  }
  if (((((ulong)pVehicle->m_nVehicleFlags & 1) != 0) &&
      (((pVehicle->AutoPilot).Mission & 0xfeU) == 2)) &&
     (pCVar18 = FindPlayerVehicle(-1,false), pCVar18 != (CVehicle *)0x0)) {
    pCVar18 = FindPlayerVehicle(-1,false);
    eVar16 = CVehicle::GetVehicleAppearance(pCVar18);
    if (eVar16 == APR_BIKE) {
      (pVehicle->AutoPilot).Mission = '\x04';
    }
  }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  if (-0.7 <= ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz) {
    cVar23 = (pVehicle->AutoPilot).TempAction;
    if (((cVar23 == '\x17') || (cVar23 == '\0')) &&
       ((bVar5 = (pVehicle->AutoPilot).Mission, bVar5 < 0x2d &&
        (((1L << ((long)(char)bVar5 & 0x3fU) & 0x18000000003cU) != 0 &&
         (pCVar18 = FindPlayerVehicle(-1,false), pCVar18 != (CVehicle *)0x0)))))) {
                    /* Begin: lexical_block_148 - Disjoint
                       Unresolved local var: CVector FrontPlayer@[???]
                       Unresolved local var: CVector FrontCar@[???] */
      pCVar18 = FindPlayerVehicle(-1,false);
      pCVar28 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      uVar25 = pCVar28->xy;
      uVar31 = pCVar28->yy;
      local_90 = 0.0;
      local_98._0_4_ = uVar25;
      local_98._4_4_ = uVar31;
      CVector::Normalise((CVector *)local_98);
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
      pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar28 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
        fVar57 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
        fVar51 = sinf(fVar57);
        fVar51 = -fVar51;
                    /* Begin: inline float Cos(float f) */
        local_a8.super_RwV3d.y = cosf(fVar57);
      }
      else {
        fVar51 = pCVar28->xy;
        local_a8.super_RwV3d.y = pCVar28->yy;
      }
      local_a8.super_RwV3d.z = 0.0;
      local_a8.super_RwV3d.x = fVar51;
      CVector::Normalise(&local_a8);
      pCVar21 = FindPlayerSpeed(-1);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar51 = (pCVar21->super_RwV3d).x;
      fVar57 = (pCVar21->super_RwV3d).y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar67 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar69 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar63 = (pCVar21->super_RwV3d).z;
      fVar40 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((SQRT(fVar69 * fVar69 + fVar67 * fVar67 + fVar40 * fVar40) <
           SQRT(fVar57 * fVar57 + fVar51 * fVar51 + fVar63 * fVar63)) &&
         (pCVar21 = FindPlayerSpeed(-1), fVar57 = (pCVar21->super_RwV3d).x,
         fVar51 = (pCVar21->super_RwV3d).y, fVar40 = (pCVar21->super_RwV3d).z,
         0.1 < SQRT(fVar51 * fVar51 + fVar57 * fVar57 + fVar40 * fVar40))) {
        pCVar18 = FindPlayerVehicle(-1,false);
        fVar51 = ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy;
        fVar57 = ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy;
        pCVar18 = FindPlayerVehicle(-1,false);
        pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (0.0 < ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yy *
                  pCVar28->yy + fVar57 * fVar51) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          pCVar1 = pCVar2;
          if (pCVar28 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar28->tx;
          }
          fVar51 = (pCVar1->m_translate).super_RwV3d.x;
          CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          fVar51 = fVar51 - CVar73.super_RwV3d.x;
          pCVar1 = pCVar2;
          if (pCVar28 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar28->tx;
          }
          fVar40 = (pCVar1->m_translate).super_RwV3d.y;
          CVar73 = FindPlayerCoors(-1);
          fVar40 = fVar40 - CVar73.super_RwV3d.y;
          pCVar21 = FindPlayerSpeed(-1);
          fVar63 = (pCVar21->super_RwV3d).x;
          pCVar21 = FindPlayerSpeed(-1);
          fVar57 = (pCVar21->super_RwV3d).y;
          if (SQRT(fVar40 * fVar40 + fVar51 * fVar51) * 0.5 *
              SQRT(fVar57 * fVar57 + fVar63 * fVar63) < fVar40 * fVar57 + fVar63 * fVar51) {
            CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar1 = pCVar2;
            if (pCVar28 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar28->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar57 = CVar73.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
            fVar51 = CVar73.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar40 = CVar73.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
            if (12.0 < SQRT(fVar57 * fVar57 + fVar51 * fVar51 + fVar40 * fVar40)) {
              (pVehicle->AutoPilot).TempAction = '\x01';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 0xfa;
            }
            CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar1 = pCVar2;
            if (pCVar28 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar28->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar57 = CVar73.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
            fVar51 = CVar73.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar40 = CVar73.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            if ((((SQRT(fVar57 * fVar57 + fVar51 * fVar51 + fVar40 * fVar40) < 20.0) &&
                 (0.8 < (float)local_98._4_4_ * local_a8.super_RwV3d.y +
                        local_a8.super_RwV3d.x * (float)local_98._0_4_ +
                        local_90 * local_a8.super_RwV3d.z)) &&
                (pCVar21 = FindPlayerSpeed(-1), fVar57 = (pCVar21->super_RwV3d).x,
                fVar51 = (pCVar21->super_RwV3d).y, fVar40 = (pCVar21->super_RwV3d).z,
                0.6 < SQRT(fVar51 * fVar51 + fVar57 * fVar57 + fVar40 * fVar40))) &&
               (fVar40 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
               fVar51 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
               fVar67 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
               pCVar21 = FindPlayerSpeed(-1), fVar63 = (pCVar21->super_RwV3d).x,
               fVar57 = (pCVar21->super_RwV3d).y, fVar69 = (pCVar21->super_RwV3d).z,
               SQRT(fVar51 * fVar51 + fVar40 * fVar40 + fVar67 * fVar67) <
               SQRT(fVar57 * fVar57 + fVar63 * fVar63 + fVar69 * fVar69) + -0.2)) {
                    /* Begin: lexical_block_148_23
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: float CarOrientation@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float MaxSteerAngle@[???] */
              (pVehicle->AutoPilot).TempAction = '\x17';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 0xfa;
              CVar73 = FindPlayerCoors(-1);
              pCVar21 = FindPlayerSpeed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
              if (pCVar28 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar28->tx;
              }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
              fVar51 = CGeneral::GetATanOfXY
                                 ((CVar73.super_RwV3d.x + (pCVar21->super_RwV3d).x * 120.0) -
                                  (pCVar2->m_translate).super_RwV3d.x,
                                  (CVar73.super_RwV3d.y + (pCVar21->super_RwV3d).y * 120.0) -
                                  (pCVar2->m_translate).super_RwV3d.y);
              pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              fVar57 = CGeneral::GetATanOfXY(pCVar28->xy,pCVar28->yy);
              for (fVar51 = fVar51 - fVar57; fVar51 < -3.1415927; fVar51 = fVar51 + 6.2831855) {
              }
              for (; 3.1415927 < fVar51; fVar51 = fVar51 + -6.2831855) {
              }
              fVar57 = CCarCtrl::FindMaxSteerAngle(pVehicle);
              fVar51 = (float)NEON_fminnm(fVar51,fVar57);
              pVehicle->m_fSteerAngle = fVar51;
            }
          }
        }
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if (((float)local_98._4_4_ * local_a8.super_RwV3d.y +
           local_a8.super_RwV3d.x * (float)local_98._0_4_ + local_90 * local_a8.super_RwV3d.z < -0.8
          ) && (pCVar21 = FindPlayerSpeed(-1), fVar57 = (pCVar21->super_RwV3d).x,
               fVar51 = (pCVar21->super_RwV3d).y, fVar40 = (pCVar21->super_RwV3d).z,
               0.3 < SQRT(fVar51 * fVar51 + fVar57 * fVar57 + fVar40 * fVar40))) {
        CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        pCVar1 = pCVar2;
        if (pCVar28 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar28->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar57 = CVar73.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
        fVar51 = CVar73.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar40 = CVar73.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
        if (SQRT(fVar57 * fVar57 + fVar51 * fVar51 + fVar40 * fVar40) < 45.0) {
                    /* Begin: lexical_block_148_30
                       Unresolved local var: float Side@[???] */
          CVar73 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar28 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar28->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar51 = (pCVar2->m_translate).super_RwV3d.x;
          fVar57 = (pCVar2->m_translate).super_RwV3d.y;
          fVar40 = (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
          if (pCVar28 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetRight(CSimpleTransform * this) */
            fVar67 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
                     m_heading;
                    /* Begin: inline float Cos(float f) */
            fVar63 = cosf(fVar67);
                    /* Begin: inline float Sin(float f) */
            fVar67 = sinf(fVar67);
            fVar69 = 0.0;
          }
          else {
            fVar63 = pCVar28->xx;
            fVar67 = pCVar28->yx;
            fVar69 = pCVar28->zx;
          }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar68 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          fVar64 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
          fVar70 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          if (0.5 < SQRT(fVar64 * fVar64 + fVar68 * fVar68 + fVar70 * fVar70)) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            fVar51 = (CVar73.super_RwV3d.x - fVar51) * fVar63 +
                     fVar67 * (CVar73.super_RwV3d.y - fVar57) +
                     fVar69 * (CVar73.super_RwV3d.z - fVar40);
            if (ABS(fVar51) < 15.0) {
              IVar32 = '\x04';
              if (0.0 <= fVar51) {
                IVar32 = '\x05';
              }
              (pVehicle->AutoPilot).TempAction = IVar32;
            }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            UVar24 = CTimer::m_snTimeInMilliseconds + 2000;
            goto LAB_004a8858;
          }
        }
      }
    }
  }
  else {
    (pVehicle->AutoPilot).TempAction = '\x01';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    UVar24 = CTimer::m_snTimeInMilliseconds + 1000;
LAB_004a8858:
    (pVehicle->AutoPilot).TempActionFinish = UVar24;
  }
  if (((char)(pVehicle->m_nVehicleFlags).field_0x5 < '\0') &&
     (uVar15 = rand(),
     ((uVar15 ^ (pVehicle->super_CPhysical).super_CEntity.RandomSeed) & 0xff) == 0xad)) {
    pVehicle->m_cHorn = 0x2d;
  }
  if ((pVehicle->AutoPilot).Mission == '\x01') {
    fVar51 = CCarCtrl::FindSpeedMultiplierWithSpeedFromNodes((pVehicle->AutoPilot).SpeedFromNodes);
  }
  else {
    fVar51 = 1.0;
  }
                    /* Begin: inline float GetTimeStep(void) */
  fVar57 = (pVehicle->AutoPilot).SpeedMultiplier;
  fVar40 = CTimer::ms_fTimeStep * 0.01;
  if (fVar40 <= ABS(fVar57 - fVar51)) {
    fVar63 = -fVar40;
    if (fVar57 <= fVar51) {
      fVar63 = fVar40;
    }
    fVar51 = fVar57 + fVar63;
  }
  CVar30 = pVehicle->m_nVehicleFlags;
  (pVehicle->AutoPilot).SpeedMultiplier = fVar51;
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  if ((((ulong)CVar30 & 1) == 0) ||
     (pCVar17 = FindPlayerPed(-1),
     (int)((pCVar17->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 1)) goto LAB_004a8ff4;
                    /* Begin: lexical_block_152
                       Unresolved local var: bool bOnLand@[???]
                       Unresolved local var: bool bOnWater@[???] */
  pCVar18 = FindPlayerVehicle(-1,false);
  if (pCVar18 == (CVehicle *)0x0) {
    pCVar17 = FindPlayerPed(-1);
    pCVar22 = CPedIntelligence::GetTaskSwim((pCVar17->super_CPed).m_pPedIntelligence);
    bVar11 = pCVar22 != (CTaskSimpleSwim *)0x0;
    if (pCVar22 != (CTaskSimpleSwim *)0x0) goto LAB_004a8fb4;
LAB_004a8f84:
    eVar16 = CVehicle::GetVehicleAppearance(pVehicle);
    if (eVar16 != APR_BOAT) goto LAB_004a8ff4;
  }
  else {
    pCVar18 = FindPlayerVehicle(-1,false);
    eVar16 = CVehicle::GetVehicleAppearance(pCVar18);
    if (eVar16 == APR_CAR) {
LAB_004a8f64:
      bVar9 = true;
    }
    else {
      pCVar18 = FindPlayerVehicle(-1,false);
      eVar16 = CVehicle::GetVehicleAppearance(pCVar18);
      bVar9 = false;
      if (eVar16 == APR_BIKE) goto LAB_004a8f64;
    }
    pCVar18 = FindPlayerVehicle(-1,false);
    eVar16 = CVehicle::GetVehicleAppearance(pCVar18);
    bVar11 = eVar16 == APR_BOAT;
    if (bVar9) goto LAB_004a8f84;
LAB_004a8fb4:
    if ((!bVar11) ||
       ((eVar16 = CVehicle::GetVehicleAppearance(pVehicle), eVar16 != APR_CAR &&
        (eVar16 = CVehicle::GetVehicleAppearance(pVehicle), eVar16 != APR_BIKE))))
    goto LAB_004a8ff4;
  }
  (pVehicle->AutoPilot).TempAction = '\x01';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 1000;
LAB_004a8ff4:
  if (((((CTimer::m_FrameCounter & 0xf) == 0xe) && (((ulong)pVehicle->m_nVehicleFlags & 1) != 0)) &&
      (((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 0xf0) == 0x10)) &&
     ((((pVehicle->AutoPilot).Mission == '\x01' && (pVehicle->m_vehicleType == 0)) &&
      (CPopCycle::m_bCurrentZoneIsGangArea != false)))) {
                    /* Begin: lexical_block_155
                       Unresolved local var: Int32 GangMembers@[???]
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
    iVar14 = CPools::ms_pPedPool->m_nSize;
    if (iVar14 != 0) {
      iVar26 = 0;
LAB_004a907c:
      iVar35 = 1 - iVar14;
      puVar36 = CPools::ms_pPedPool->m_aFlags + (long)iVar14 + -1;
      lVar27 = (long)iVar14 * 0x9c8 + -0x2a8;
      do {
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (((-1 < (char)*puVar36) &&
            (pauVar37 = CPools::ms_pPedPool->m_aStorage, *pauVar37 + lVar27 != (uint8 *)0x720)) &&
           (*(int *)(*pauVar37 + lVar27) - 7U < 0xb)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar28 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar28 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar28->tx;
          }
          puVar3 = pauVar37[-1] + lVar27 + 0x2b0;
          if (*(long *)(pauVar37[-1] + lVar27 + 0x2c0) != 0) {
            puVar3 = (uint8 *)(*(long *)(pauVar37[-1] + lVar27 + 0x2c0) + 0x30);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar65 = (pCVar2->m_translate).super_RwV3d.y;
          uVar66 = (pCVar2->m_translate).super_RwV3d.z;
          fVar57 = (float)uVar65 - (float)*(undefined8 *)(puVar3 + 4);
          fVar40 = (float)uVar66 - (float)((ulong)*(undefined8 *)(puVar3 + 4) >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar51 = (pCVar2->m_translate).super_RwV3d.x - *(float *)puVar3;
          if (SQRT(fVar57 * fVar57 + fVar51 * fVar51 + fVar40 * fVar40) < 10.0) goto LAB_004a9128;
        }
        iVar35 = iVar35 + 1;
        puVar36 = puVar36 + -1;
        lVar27 = lVar27 + -0x9c8;
        if (iVar35 == 1) goto LAB_004a913c;
      } while( true );
    }
    iVar26 = 0;
LAB_004a913c:
    iVar26 = 10 - iVar26;
    if (iVar26 < 2) {
      iVar26 = 1;
    }
    (pVehicle->AutoPilot).CruiseSpeed = (UInt8)iVar26;
  }
  return;
LAB_004a9128:
  iVar14 = -iVar35;
  iVar26 = iVar26 + 1;
  if (iVar35 == 0) goto LAB_004a913c;
  goto LAB_004a907c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6df8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a6df8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4a6df8` | **PTRSUB** | `(unique, 0x1000110d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a6df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000110d, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a6dfc` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 5 | `0x4a6dfc` | **CBRANCH** | `` | `(ram, 0x4a6e10, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4a6e08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001105, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4a6e08` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x4a6e08` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(const, 0x0, 8), (const, 0xa97710, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a6e0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x4a6e0c` | **CBRANCH** | `` | `(ram, 0x4a9150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4a6e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x4a6e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a6e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 14 | `0x4a6e18` | **CBRANCH** | `` | `(ram, 0x4a9150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4a6e1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x4a6e1c` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a6e1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000112d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a6e20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3b, 1)` | Integer equality comparison (==) |
| 19 | `0x4a6e24` | **CBRANCH** | `` | `(ram, 0x4a6e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4a6e2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 21 | `0x4a6e2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4a6e2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4a6e2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4a6e2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4a6e2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4a6e2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4a6e2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4a6e2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4a6e2c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4a6e2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4a6e2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4a6e2c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4a6e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4a6e30` | **PTRSUB** | `(unique, 0x10001145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a6e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001145, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a6e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000115d, 8)` | Load value from memory address |
| 37 | `0x4a6e34` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a6e38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x4a6e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a6e40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10006176, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 41 | `0x4a6e40` | **CBRANCH** | `` | `(ram, 0x4a6e54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4a6e40` | **CAST** | `(unique, 0x10006176, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 43 | `0x4a6e4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 44 | `0x4a6e4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4a6e4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4a6e4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4a6e4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4a6e4c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4a6e4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4a6e4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4a6e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4a6e4c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4a6e4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4a6e4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4a6e4c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4a6e50` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x4a6e50` | **CBRANCH** | `` | `(ram, 0x4a6e78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4a6e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4a6e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4a6e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4a6e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4a6e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4a6e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4a6e54` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4a6e54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4a6e54` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4a6e54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4a6e54` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4a6e54` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4a6e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x16, 1)` | Store value to memory address |
| 71 | `0x4a6e6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4a6e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4a6e6c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4a6e6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4a6e6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4a6e6c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4a6e6c` | **PTRSUB** | `(unique, 0x10001165, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4a6e6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001165, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a6e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005327, 8), (const, 0xc5bb8000, 4)` | Store value to memory address |
| 80 | `0x4a6e70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4a6e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4a6e70` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4a6e70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4a6e70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4a6e70` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4a6e70` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4a6e70` | **PTRSUB** | `(unique, 0x1000118d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a6e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000117d, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4a6e70` | **PTRSUB** | `(unique, 0x10005327, 8)` | `(unique, 0x1000118d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4a6e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005956, 8), (const, 0x461c4000, 4)` | Store value to memory address |
| 91 | `0x4a6e74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4a6e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4a6e74` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4a6e74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4a6e74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4a6e74` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4a6e74` | **PTRSUB** | `(unique, 0x1000593e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4a6e74` | **PTRSUB** | `(unique, 0x10005946, 8)` | `(unique, 0x1000593e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4a6e74` | **PTRSUB** | `(unique, 0x1000594e, 8)` | `(unique, 0x10005946, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a6e74` | **PTRSUB** | `(unique, 0x10005956, 8)` | `(unique, 0x1000594e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4a6e74` | **PTRSUB** | `(unique, 0x1000595e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a6e74` | **PTRSUB** | `(unique, 0x10005966, 8)` | `(unique, 0x1000595e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4a6e74` | **PTRSUB** | `(unique, 0x1000596e, 8)` | `(unique, 0x10005966, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a6e74` | **PTRSUB** | `(unique, 0x10005976, 8)` | `(unique, 0x1000596e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a6e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005976, 8), (const, 0x43fa0000, 4)` | Store value to memory address |
| 106 | `0x4a6e78` | **LOAD** | `(unique, 0x1000597e, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x4a6e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4a6e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4a6e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4a6e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4a6e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4a6e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4a6e78` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4a6e78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4a6e78` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4a6e78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4a6e78` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4a6e78` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4a6e78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4a6e7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000e98, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 121 | `0x4a6e7c` | **CBRANCH** | `` | `(ram, 0x4a6f88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4a6e7c` | **INT_AND** | `(unique, 0x10000e98, 1)` | `(unique, 0x1000617a, 8), (const, 0x1, 8)` | Bitwise AND |
| 123 | `0x4a6e7c` | **CAST** | `(unique, 0x1000617a, 8)` | `(unique, 0x1000597e, 8)` | Type cast without changing bit representation |
| 124 | `0x4a6e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x4a6e80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x4a6e80` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4a6e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011dd, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4a6e88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x37, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 129 | `0x4a6e88` | **CBRANCH** | `` | `(ram, 0x4a6f88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4a6e90` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 131 | `0x4a6e90` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 132 | `0x4a6ea0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc018000000003c, 8)` | Bitwise AND |
| 133 | `0x4a6ea4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 134 | `0x4a6ea4` | **CBRANCH** | `` | `(ram, 0x4a6f88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4a6eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 136 | `0x4a6eac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4a6eac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4a6eac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4a6eac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4a6eac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4a6eac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4a6eac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4a6eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4a6eac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4a6eac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4a6eac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4a6eac` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4a6eb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x4a6eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4a6ecc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x19, 1)` | Direct copy/assignment of a value |
| 151 | `0x4a6ed0` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 152 | `0x4a6ed4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 153 | `0x4a6ed4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4a6ed4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4a6ed4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4a6ed4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4a6ed4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4a6ed4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4a6ed4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4a6ed4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4a6ed4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4a6ed4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4a6ed4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4a6ed4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4a6ee0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 166 | `0x4a6ee8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 167 | `0x4a6ef0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 168 | `0x4a6ef0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41400000, 4)` | Floating-point addition |
| 169 | `0x4a6ef4` | **BRANCH** | `` | `(ram, 0x4a6f80, 1)` | Unconditional jump to target address |
| 170 | `0x4a6ef8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 171 | `0x4a6efc` | **BRANCH** | `` | `(ram, 0x4a6f84, 1)` | Unconditional jump to target address |
| 172 | `0x4a6f00` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x22, 1)` | Direct copy/assignment of a value |
| 173 | `0x4a6f04` | **BRANCH** | `` | `(ram, 0x4a6f84, 1)` | Unconditional jump to target address |
| 174 | `0x4a6f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x4a6f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4a6f14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x4a6f14` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4a6f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001205, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4a6f1c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 180 | `0x4a6f20` | **BRANCH** | `` | `(ram, 0x4a6f78, 1)` | Unconditional jump to target address |
| 181 | `0x4a6f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x4a6f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4a6f30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x4a6f30` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4a6f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001225, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4a6f38` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 187 | `0x4a6f3c` | **BRANCH** | `` | `(ram, 0x4a6f78, 1)` | Unconditional jump to target address |
| 188 | `0x4a6f40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x4a6f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4a6f4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x4a6f4c` | **PTRSUB** | `(unique, 0x10001245, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4a6f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001245, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4a6f50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 194 | `0x4a6f58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 195 | `0x4a6f5c` | **BRANCH** | `` | `(ram, 0x4a6f80, 1)` | Unconditional jump to target address |
| 196 | `0x4a6f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x4a6f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4a6f6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x4a6f6c` | **PTRSUB** | `(unique, 0x10001265, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4a6f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001265, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4a6f74` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 202 | `0x4a6f78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 203 | `0x4a6f78` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4a6f78` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4a6f7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 206 | `0x4a6f80` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 207 | `0x4a6f80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4a6f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4a6f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4a6f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4a6f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4a6f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4a6f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4a6f80` | **SUBPIECE** | `(register, 0x4040, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x4a6f80` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4a6f80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4a6f80` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4a6f80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4a6f80` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4a6f80` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4a6f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 222 | `0x4a6f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4a6f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4a6f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4a6f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4a6f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4a6f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4a6f84` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x4a6f84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4a6f84` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4a6f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4a6f84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4a6f84` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4a6f84` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4a6f84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4a6f84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4a6f84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4a6f84` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4a6f84` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4a6f84` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4a6f84` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4a6f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000127d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4a6f88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 244 | `0x4a6f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4a6f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4a6f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4a6f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4a6f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4a6f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4a6f88` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4a6f88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4a6f88` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4a6f88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4a6f88` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4a6f88` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4a6f88` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4a6f88` | **PTRSUB** | `(unique, 0x100012a5, 8)` | `(unique, 0x10001295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4a6f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012a5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4a6f8c` | **INT_ZEXT** | `(unique, 0x10000868, 8)` | `(unique, 0x10000e99, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x4a6f8c` | **INT_RIGHT** | `(unique, 0x10000e99, 1)` | `(unique, 0x10006182, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 261 | `0x4a6f8c` | **CAST** | `(unique, 0x10006182, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 262 | `0x4a6f94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xc, 1), (unique, 0x10000e99, 1)` | Unsigned integer less-than (<) |
| 263 | `0x4a6f94` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 264 | `0x4a6f9c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x10000868, 8)` | Left bit shift |
| 265 | `0x4a6fa4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x100c, 4)` | Bitwise AND |
| 266 | `0x4a6fa8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 267 | `0x4a6fa8` | **CBRANCH** | `` | `(ram, 0x4a7090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 268 | `0x4a6fac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 269 | `0x4a6fac` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4a6fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012bd, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4a6fcc` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 272 | `0x4a6fd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x4a6fd0` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4a6fd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012d5, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4a6fd8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Unsigned integer less-than (<) |
| 276 | `0x4a6fd8` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x4a6fe0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 278 | `0x4a6fe0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x4a6fe0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4a6fe0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4a6fe0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4a6fe0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4a6fe0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4a6fe0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4a6fe0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4a6fe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4a6fe0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4a6fe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4a6fe0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4a6fe0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4a6fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x4a6fe4` | **PTRSUB** | `(unique, 0x100012ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4a6fe4` | **PTRSUB** | `(unique, 0x100012fd, 8)` | `(unique, 0x100012ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4a6fe4` | **PTRSUB** | `(unique, 0x1000130d, 8)` | `(unique, 0x100012fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4a6fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000130d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4a6fe8` | **PTRSUB** | `(unique, 0x10001325, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4a6fe8` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(unique, 0x10001325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4a6fe8` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(unique, 0x10001335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4a6fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001345, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4a6ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4a6ff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 302 | `0x4a6ff8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x4a6ff8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006058, 8), (unique, 0x10006060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4a6ff8` | **COPY** | `(unique, 0x10006058, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 305 | `0x4a6ff8` | **COPY** | `(unique, 0x10006060, 8)` | `(unique, 0x10006317, 8)` | Direct copy/assignment of a value |
| 306 | `0x4a6ff8` | **CAST** | `(unique, 0x10006317, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 307 | `0x4a6ffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005698, 8)` | Load value from memory address |
| 308 | `0x4a6ffc` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4a6ffc` | **PTRSUB** | `(unique, 0x1000532f, 8)` | `(unique, 0x10001365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4a6ffc` | **PTRSUB** | `(unique, 0x10005698, 8)` | `(unique, 0x1000532f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4a7000` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 312 | `0x4a7004` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 313 | `0x4a7004` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 314 | `0x4a7004` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4a7004` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4a7004` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4a7004` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4a7004` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4a7004` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4a7004` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4a7004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4a7004` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4a7004` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4a7004` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4a7004` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4a7008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x4a7008` | **PTRSUB** | `(unique, 0x1000136d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4a7008` | **PTRSUB** | `(unique, 0x1000137d, 8)` | `(unique, 0x1000136d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x4a7008` | **PTRSUB** | `(unique, 0x1000138d, 8)` | `(unique, 0x1000137d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4a7008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000138d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4a7010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4a7014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x4a7018` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x4a7018` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005f28, 8), (unique, 0x10005f30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4a7018` | **COPY** | `(unique, 0x10005f28, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 336 | `0x4a7018` | **COPY** | `(unique, 0x10005f30, 8)` | `(unique, 0x1000631f, 8)` | Direct copy/assignment of a value |
| 337 | `0x4a7018` | **CAST** | `(unique, 0x1000631f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 338 | `0x4a701c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056a0, 8)` | Load value from memory address |
| 339 | `0x4a701c` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4a701c` | **PTRSUB** | `(unique, 0x10005337, 8)` | `(unique, 0x100013ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4a701c` | **PTRSUB** | `(unique, 0x100056a0, 8)` | `(unique, 0x10005337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4a7020` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 343 | `0x4a7024` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 344 | `0x4a7024` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x4a7024` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4a7024` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4a7024` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4a7024` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4a7024` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4a7024` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4a7024` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4a7024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4a7024` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4a7024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4a7024` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4a7024` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4a7028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x4a7028` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4a7028` | **PTRSUB** | `(unique, 0x100013c5, 8)` | `(unique, 0x100013b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4a7028` | **PTRSUB** | `(unique, 0x100013d5, 8)` | `(unique, 0x100013c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4a7028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4a7030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x4a7034` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 364 | `0x4a7038` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x4a7038` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005de8, 8), (unique, 0x10005df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4a7038` | **COPY** | `(unique, 0x10005de8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 367 | `0x4a7038` | **COPY** | `(unique, 0x10005df0, 8)` | `(unique, 0x10006327, 8)` | Direct copy/assignment of a value |
| 368 | `0x4a7038` | **CAST** | `(unique, 0x10006327, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 369 | `0x4a703c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x4a703c` | **PTRSUB** | `(unique, 0x100013f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4a703c` | **PTRSUB** | `(unique, 0x10001405, 8)` | `(unique, 0x100013f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4a703c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001405, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4a7040` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 374 | `0x4a7044` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 375 | `0x4a7044` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 376 | `0x4a7044` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4a7044` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4a7044` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4a7044` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4a7044` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4a7044` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4a7044` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4a7044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4a7044` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4a7044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4a7044` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4a7044` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x18f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4a7048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x4a7048` | **PTRSUB** | `(unique, 0x1000141d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4a7048` | **PTRSUB** | `(unique, 0x1000142d, 8)` | `(unique, 0x1000141d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4a7048` | **PTRSUB** | `(unique, 0x1000143d, 8)` | `(unique, 0x1000142d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4a7048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000143d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4a704c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4a7050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 395 | `0x4a7054` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 396 | `0x4a7054` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005d38, 8), (unique, 0x10005d40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4a7054` | **COPY** | `(unique, 0x10005d38, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 398 | `0x4a7054` | **COPY** | `(unique, 0x10005d40, 8)` | `(unique, 0x1000632f, 8)` | Direct copy/assignment of a value |
| 399 | `0x4a7054` | **CAST** | `(unique, 0x1000632f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 400 | `0x4a7058` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x4a7058` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4a7058` | **PTRSUB** | `(unique, 0x1000146d, 8)` | `(unique, 0x1000145d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4a7058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000146d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4a705c` | **LOAD** | `(unique, 0x10005986, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 405 | `0x4a705c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4a7060` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 407 | `0x4a7064` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 408 | `0x4a7068` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 409 | `0x4a7068` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 410 | `0x4a706c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 411 | `0x4a7070` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000e9a, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 412 | `0x4a7070` | **CBRANCH** | `` | `(ram, 0x4a7f48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 413 | `0x4a7070` | **INT_AND** | `(unique, 0x10000e9a, 1)` | `(unique, 0x10006337, 8), (const, 0x1, 8)` | Bitwise AND |
| 414 | `0x4a7070` | **CAST** | `(unique, 0x10006337, 8)` | `(unique, 0x10005986, 8)` | Type cast without changing bit representation |
| 415 | `0x4a7074` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 416 | `0x4a7074` | **PTRSUB** | `(unique, 0x1000148d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4a7074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000148d, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4a707c` | **CALLOTHER** | `(unique, 0x1000633f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 419 | `0x4a707c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 420 | `0x4a707c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000633f, 4)` | Type cast without changing bit representation |
| 421 | `0x4a7080` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 422 | `0x4a7088` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 423 | `0x4a7088` | **CBRANCH** | `` | `(ram, 0x4a7f58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 424 | `0x4a7090` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x30, 4)` | Bitwise AND |
| 425 | `0x4a7094` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 426 | `0x4a7094` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 427 | `0x4a7098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 428 | `0x4a7098` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4a7098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4a7098` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4a7098` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4a7098` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4a7098` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4a7098` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x4a7098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014a5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4a709c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 437 | `0x4a709c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4a709c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4a709c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xfa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4a709c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4a709c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4a709c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xfa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4a709c` | **PTRSUB** | `(unique, 0x100014bd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4a709c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014bd, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4a70a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10006183, 8)` | Load value from memory address |
| 446 | `0x4a70a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4a70a0` | **CAST** | `(unique, 0x10006183, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 448 | `0x4a70a4` | **INT_NOTEQUAL** | `(unique, 0x10005872, 1)` | `(unique, 0x100058a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 449 | `0x4a70a4` | **CBRANCH** | `` | `(ram, 0x4a86d0, 1), (unique, 0x10005872, 1)` | Conditional branch based on boolean condition |
| 450 | `0x4a70a4` | **INT_AND** | `(unique, 0x100058a4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 451 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x10005873, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x10005877, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x1000587b, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x1000587f, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x10005883, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x10005887, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x1000588b, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x10005893, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x10005897, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x1000589b, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x1000589f, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x100058a3, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x4a70a4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x4a70b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 465 | `0x4a70b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 466 | `0x4a70b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4a70b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4a70b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4a70b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4a70b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4a70b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4a70b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4a70b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4a70b0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4a70b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4a70b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4a70b0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4a70b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 479 | `0x4a70b4` | **PTRSUB** | `(unique, 0x100014dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x4a70b4` | **PTRSUB** | `(unique, 0x100014ed, 8)` | `(unique, 0x100014dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4a70b4` | **PTRSUB** | `(unique, 0x100014fd, 8)` | `(unique, 0x100014ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4a70b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4a70b8` | **PTRSUB** | `(unique, 0x10001515, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4a70b8` | **PTRSUB** | `(unique, 0x10001525, 8)` | `(unique, 0x10001515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4a70b8` | **PTRSUB** | `(unique, 0x10001535, 8)` | `(unique, 0x10001525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4a70b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001535, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4a70c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4a70c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 489 | `0x4a70c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 490 | `0x4a70c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006138, 8), (unique, 0x10006140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4a70c8` | **COPY** | `(unique, 0x10006138, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 492 | `0x4a70c8` | **COPY** | `(unique, 0x10006140, 8)` | `(unique, 0x1000618b, 8)` | Direct copy/assignment of a value |
| 493 | `0x4a70c8` | **CAST** | `(unique, 0x1000618b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 494 | `0x4a70cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056a8, 8)` | Load value from memory address |
| 495 | `0x4a70cc` | **PTRSUB** | `(unique, 0x10001555, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x4a70cc` | **PTRSUB** | `(unique, 0x1000533f, 8)` | `(unique, 0x10001555, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4a70cc` | **PTRSUB** | `(unique, 0x100056a8, 8)` | `(unique, 0x1000533f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4a70d0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 499 | `0x4a70d4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 500 | `0x4a70d4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 501 | `0x4a70d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4a70d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4a70d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4a70d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4a70d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4a70d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4a70d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4a70d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4a70d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4a70d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4a70d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4a70d4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4a70d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x4a70d8` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4a70d8` | **PTRSUB** | `(unique, 0x1000156d, 8)` | `(unique, 0x1000155d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4a70d8` | **PTRSUB** | `(unique, 0x1000157d, 8)` | `(unique, 0x1000156d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4a70d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000157d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4a70e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4a70e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 520 | `0x4a70e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x4a70e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006048, 8), (unique, 0x10006050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4a70e8` | **COPY** | `(unique, 0x10006048, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 523 | `0x4a70e8` | **COPY** | `(unique, 0x10006050, 8)` | `(unique, 0x10006193, 8)` | Direct copy/assignment of a value |
| 524 | `0x4a70e8` | **CAST** | `(unique, 0x10006193, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 525 | `0x4a70ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056b0, 8)` | Load value from memory address |
| 526 | `0x4a70ec` | **PTRSUB** | `(unique, 0x1000159d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x4a70ec` | **PTRSUB** | `(unique, 0x10005347, 8)` | `(unique, 0x1000159d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4a70ec` | **PTRSUB** | `(unique, 0x100056b0, 8)` | `(unique, 0x10005347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4a70f0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 530 | `0x4a70f4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 531 | `0x4a70f4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 532 | `0x4a70f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4a70f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4a70f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4a70f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4a70f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4a70f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4a70f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4a70f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4a70f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4a70f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4a70f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4a70f4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4a70f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 545 | `0x4a70f8` | **PTRSUB** | `(unique, 0x100015a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x4a70f8` | **PTRSUB** | `(unique, 0x100015b5, 8)` | `(unique, 0x100015a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x4a70f8` | **PTRSUB** | `(unique, 0x100015c5, 8)` | `(unique, 0x100015b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4a70f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x4a7100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4a7104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 551 | `0x4a7108` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 552 | `0x4a7108` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005f18, 8), (unique, 0x10005f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x4a7108` | **COPY** | `(unique, 0x10005f18, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 554 | `0x4a7108` | **COPY** | `(unique, 0x10005f20, 8)` | `(unique, 0x1000619b, 8)` | Direct copy/assignment of a value |
| 555 | `0x4a7108` | **CAST** | `(unique, 0x1000619b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 556 | `0x4a710c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 557 | `0x4a710c` | **PTRSUB** | `(unique, 0x100015e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4a710c` | **PTRSUB** | `(unique, 0x100015f5, 8)` | `(unique, 0x100015e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4a710c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x4a7110` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 561 | `0x4a7114` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 562 | `0x4a7114` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 563 | `0x4a7114` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4a7114` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4a7114` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4a7114` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4a7114` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4a7114` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4a7114` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4a7114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4a7114` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4a7114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4a7114` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4a7114` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4a7118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 576 | `0x4a7118` | **PTRSUB** | `(unique, 0x1000160d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4a7118` | **PTRSUB** | `(unique, 0x1000161d, 8)` | `(unique, 0x1000160d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4a7118` | **PTRSUB** | `(unique, 0x1000162d, 8)` | `(unique, 0x1000161d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4a7118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000162d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x4a711c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 581 | `0x4a711c` | **PTRSUB** | `(unique, 0x10001645, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4a711c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001645, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4a7120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4a7124` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 585 | `0x4a7128` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 586 | `0x4a7128` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005dd8, 8), (unique, 0x10005de0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4a7128` | **COPY** | `(unique, 0x10005dd8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 588 | `0x4a7128` | **COPY** | `(unique, 0x10005de0, 8)` | `(unique, 0x100061a3, 8)` | Direct copy/assignment of a value |
| 589 | `0x4a7128` | **CAST** | `(unique, 0x100061a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 590 | `0x4a712c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 591 | `0x4a712c` | **PTRSUB** | `(unique, 0x10001665, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4a712c` | **PTRSUB** | `(unique, 0x10001675, 8)` | `(unique, 0x10001665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x4a712c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001675, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x4a7130` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 595 | `0x4a7134` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 596 | `0x4a7138` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 597 | `0x4a7138` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 598 | `0x4a713c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 599 | `0x4a7140` | **CALLOTHER** | `(unique, 0x100061ab, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 600 | `0x4a7140` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 601 | `0x4a7140` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100061ab, 4)` | Type cast without changing bit representation |
| 602 | `0x4a7144` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 603 | `0x4a7148` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 604 | `0x4a714c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 605 | `0x4a714c` | **PTRSUB** | `(unique, 0x1000168d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4a714c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000168d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4a7150` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 1)` | Integer addition |
| 608 | `0x4a7154` | **BRANCH** | `` | `(ram, 0x4a8304, 1)` | Unconditional jump to target address |
| 609 | `0x4a715c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 610 | `0x4a715c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 611 | `0x4a715c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4a715c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4a715c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4a715c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4a715c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4a715c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4a715c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4a715c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4a715c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4a715c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4a715c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4a715c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4a7160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 624 | `0x4a7160` | **PTRSUB** | `(unique, 0x100016a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x4a7160` | **PTRSUB** | `(unique, 0x100016b5, 8)` | `(unique, 0x100016a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4a7160` | **PTRSUB** | `(unique, 0x100016c5, 8)` | `(unique, 0x100016b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4a7160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x4a7164` | **PTRSUB** | `(unique, 0x100016dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4a7164` | **PTRSUB** | `(unique, 0x100016ed, 8)` | `(unique, 0x100016dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x4a7164` | **PTRSUB** | `(unique, 0x100016fd, 8)` | `(unique, 0x100016ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4a7164` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100016fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4a716c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x4a7170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 634 | `0x4a7174` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 635 | `0x4a7174` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006128, 8), (unique, 0x10006130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4a7174` | **COPY** | `(unique, 0x10006128, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 637 | `0x4a7174` | **COPY** | `(unique, 0x10006130, 8)` | `(unique, 0x10006623, 8)` | Direct copy/assignment of a value |
| 638 | `0x4a7174` | **CAST** | `(unique, 0x10006623, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 639 | `0x4a7178` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056b8, 8)` | Load value from memory address |
| 640 | `0x4a7178` | **PTRSUB** | `(unique, 0x1000171d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x4a7178` | **PTRSUB** | `(unique, 0x1000534f, 8)` | `(unique, 0x1000171d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x4a7178` | **PTRSUB** | `(unique, 0x100056b8, 8)` | `(unique, 0x1000534f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x4a717c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 644 | `0x4a7180` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 645 | `0x4a7180` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x4a7180` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4a7180` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4a7180` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4a7180` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4a7180` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4a7180` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4a7180` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4a7180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4a7180` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4a7180` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4a7180` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4a7180` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x262e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4a7184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 659 | `0x4a7184` | **PTRSUB** | `(unique, 0x10001725, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x4a7184` | **PTRSUB** | `(unique, 0x10001735, 8)` | `(unique, 0x10001725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x4a7184` | **PTRSUB** | `(unique, 0x10001745, 8)` | `(unique, 0x10001735, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x4a7184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001745, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x4a718c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4a7190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 665 | `0x4a7194` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 666 | `0x4a7194` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006038, 8), (unique, 0x10006040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4a7194` | **COPY** | `(unique, 0x10006038, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 668 | `0x4a7194` | **COPY** | `(unique, 0x10006040, 8)` | `(unique, 0x1000662b, 8)` | Direct copy/assignment of a value |
| 669 | `0x4a7194` | **CAST** | `(unique, 0x1000662b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 670 | `0x4a7198` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056c0, 8)` | Load value from memory address |
| 671 | `0x4a7198` | **PTRSUB** | `(unique, 0x10001765, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x4a7198` | **PTRSUB** | `(unique, 0x10005357, 8)` | `(unique, 0x10001765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4a7198` | **PTRSUB** | `(unique, 0x100056c0, 8)` | `(unique, 0x10005357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x4a719c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 675 | `0x4a71a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 676 | `0x4a71a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 677 | `0x4a71a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4a71a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4a71a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4a71a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4a71a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4a71a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4a71a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4a71a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4a71a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4a71a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4a71a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4a71a0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4a71a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 690 | `0x4a71a4` | **PTRSUB** | `(unique, 0x1000176d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x4a71a4` | **PTRSUB** | `(unique, 0x1000177d, 8)` | `(unique, 0x1000176d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x4a71a4` | **PTRSUB** | `(unique, 0x1000178d, 8)` | `(unique, 0x1000177d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x4a71a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000178d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x4a71ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x4a71b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 696 | `0x4a71b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 697 | `0x4a71b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005f08, 8), (unique, 0x10005f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x4a71b4` | **COPY** | `(unique, 0x10005f08, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 699 | `0x4a71b4` | **COPY** | `(unique, 0x10005f10, 8)` | `(unique, 0x10006633, 8)` | Direct copy/assignment of a value |
| 700 | `0x4a71b4` | **CAST** | `(unique, 0x10006633, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 701 | `0x4a71b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 702 | `0x4a71b8` | **PTRSUB** | `(unique, 0x100017ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x4a71b8` | **PTRSUB** | `(unique, 0x100017bd, 8)` | `(unique, 0x100017ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x4a71b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x4a71bc` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 706 | `0x4a71c0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 707 | `0x4a71c0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 708 | `0x4a71c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4a71c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4a71c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4a71c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4a71c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4a71c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4a71c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4a71c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4a71c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4a71c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4a71c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4a71c0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4a71c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 721 | `0x4a71c4` | **PTRSUB** | `(unique, 0x100017d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x4a71c4` | **PTRSUB** | `(unique, 0x100017e5, 8)` | `(unique, 0x100017d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4a71c4` | **PTRSUB** | `(unique, 0x100017f5, 8)` | `(unique, 0x100017e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4a71c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x4a71c8` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 726 | `0x4a71c8` | **PTRSUB** | `(unique, 0x1000180d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x4a71c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000180d, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4a71cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x4a71d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 730 | `0x4a71d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 731 | `0x4a71d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005dc8, 8), (unique, 0x10005dd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x4a71d4` | **COPY** | `(unique, 0x10005dc8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 733 | `0x4a71d4` | **COPY** | `(unique, 0x10005dd0, 8)` | `(unique, 0x1000663b, 8)` | Direct copy/assignment of a value |
| 734 | `0x4a71d4` | **CAST** | `(unique, 0x1000663b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 735 | `0x4a71d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 736 | `0x4a71d8` | **PTRSUB** | `(unique, 0x1000182d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x4a71d8` | **PTRSUB** | `(unique, 0x1000183d, 8)` | `(unique, 0x1000182d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4a71d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000183d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x4a71dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 740 | `0x4a71e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 741 | `0x4a71e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 742 | `0x4a71e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 743 | `0x4a71e8` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 744 | `0x4a71ec` | **CALLOTHER** | `(unique, 0x10006643, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 745 | `0x4a71ec` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 746 | `0x4a71ec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10006643, 4)` | Type cast without changing bit representation |
| 747 | `0x4a71f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 748 | `0x4a71f4` | **CBRANCH** | `` | `(ram, 0x4a721c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 749 | `0x4a71fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 750 | `0x4a71fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4a71fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4a71fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4a71fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4a71fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4a71fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4a71fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4a71fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4a71fc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4a71fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4a71fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4a71fc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x26be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4a7204` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a6bf8, 8), (register, 0x4000, 8), (unique, 0x10006647, 8)` | Direct function call |
| 763 | `0x4a7204` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4a7204` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4a7204` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4a7204` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4a7204` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4a7204` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4a7204` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4a7204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4a7204` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4a7204` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4a7204` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4a7204` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4a7204` | **CAST** | `(unique, 0x10006647, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 776 | `0x4a7210` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42200000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 777 | `0x4a7214` | **CBRANCH** | `` | `(ram, 0x4a86c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 778 | `0x4a7218` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 779 | `0x4a7218` | **CBRANCH** | `` | `(ram, 0x4a86c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 780 | `0x4a721c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x4a721c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x4a721c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x4a721c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x4a721c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x4a721c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x4a721c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 787 | `0x4a721c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4a721c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x4a721c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4a721c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x4a721c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x4a721c` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x4a7220` | **BRANCH** | `` | `(ram, 0x4a7bbc, 1)` | Unconditional jump to target address |
| 794 | `0x4a7228` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 795 | `0x4a7228` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 796 | `0x4a7228` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4a7228` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4a7228` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4a7228` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4a7228` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4a7228` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4a7228` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4a7228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4a7228` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4a7228` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4a7228` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4a7228` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4a722c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 809 | `0x4a722c` | **PTRSUB** | `(unique, 0x10001855, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x4a722c` | **PTRSUB** | `(unique, 0x10001865, 8)` | `(unique, 0x10001855, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x4a722c` | **PTRSUB** | `(unique, 0x10001875, 8)` | `(unique, 0x10001865, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x4a722c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001875, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x4a7230` | **PTRSUB** | `(unique, 0x1000188d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x4a7230` | **PTRSUB** | `(unique, 0x1000189d, 8)` | `(unique, 0x1000188d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x4a7230` | **PTRSUB** | `(unique, 0x100018ad, 8)` | `(unique, 0x1000189d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x4a7230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100018ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x4a7238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x4a723c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 819 | `0x4a7240` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 820 | `0x4a7240` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006118, 8), (unique, 0x10006120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x4a7240` | **COPY** | `(unique, 0x10006118, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 822 | `0x4a7240` | **COPY** | `(unique, 0x10006120, 8)` | `(unique, 0x10006596, 8)` | Direct copy/assignment of a value |
| 823 | `0x4a7240` | **CAST** | `(unique, 0x10006596, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 824 | `0x4a7244` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056c8, 8)` | Load value from memory address |
| 825 | `0x4a7244` | **PTRSUB** | `(unique, 0x100018cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x4a7244` | **PTRSUB** | `(unique, 0x1000535f, 8)` | `(unique, 0x100018cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x4a7244` | **PTRSUB** | `(unique, 0x100056c8, 8)` | `(unique, 0x1000535f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x4a7248` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 829 | `0x4a724c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 830 | `0x4a724c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 831 | `0x4a724c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4a724c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4a724c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4a724c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4a724c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4a724c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4a724c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4a724c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4a724c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4a724c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4a724c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4a724c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x242b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4a7250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 844 | `0x4a7250` | **PTRSUB** | `(unique, 0x100018d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x4a7250` | **PTRSUB** | `(unique, 0x100018e5, 8)` | `(unique, 0x100018d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x4a7250` | **PTRSUB** | `(unique, 0x100018f5, 8)` | `(unique, 0x100018e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x4a7250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x4a7258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x4a725c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 850 | `0x4a7260` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 851 | `0x4a7260` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006028, 8), (unique, 0x10006030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4a7260` | **COPY** | `(unique, 0x10006028, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 853 | `0x4a7260` | **COPY** | `(unique, 0x10006030, 8)` | `(unique, 0x1000659e, 8)` | Direct copy/assignment of a value |
| 854 | `0x4a7260` | **CAST** | `(unique, 0x1000659e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 855 | `0x4a7264` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056d0, 8)` | Load value from memory address |
| 856 | `0x4a7264` | **PTRSUB** | `(unique, 0x10001915, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x4a7264` | **PTRSUB** | `(unique, 0x10005367, 8)` | `(unique, 0x10001915, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x4a7264` | **PTRSUB** | `(unique, 0x100056d0, 8)` | `(unique, 0x10005367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x4a7268` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 860 | `0x4a726c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 861 | `0x4a726c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 862 | `0x4a726c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4a726c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4a726c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4a726c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4a726c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4a726c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4a726c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4a726c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4a726c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4a726c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4a726c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4a726c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4a7270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 875 | `0x4a7270` | **PTRSUB** | `(unique, 0x1000191d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x4a7270` | **PTRSUB** | `(unique, 0x1000192d, 8)` | `(unique, 0x1000191d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x4a7270` | **PTRSUB** | `(unique, 0x1000193d, 8)` | `(unique, 0x1000192d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x4a7270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000193d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x4a7278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x4a727c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 881 | `0x4a7280` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 882 | `0x4a7280` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005ef8, 8), (unique, 0x10005f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x4a7280` | **COPY** | `(unique, 0x10005ef8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 884 | `0x4a7280` | **COPY** | `(unique, 0x10005f00, 8)` | `(unique, 0x100065a6, 8)` | Direct copy/assignment of a value |
| 885 | `0x4a7280` | **CAST** | `(unique, 0x100065a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 886 | `0x4a7284` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 887 | `0x4a7284` | **PTRSUB** | `(unique, 0x1000195d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x4a7284` | **PTRSUB** | `(unique, 0x1000196d, 8)` | `(unique, 0x1000195d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x4a7284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000196d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x4a7288` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 891 | `0x4a728c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 892 | `0x4a728c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 893 | `0x4a728c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4a728c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4a728c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4a728c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4a728c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4a728c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4a728c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4a728c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4a728c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4a728c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4a728c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4a728c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4a7290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 906 | `0x4a7290` | **PTRSUB** | `(unique, 0x10001985, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x4a7290` | **PTRSUB** | `(unique, 0x10001995, 8)` | `(unique, 0x10001985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x4a7290` | **PTRSUB** | `(unique, 0x100019a5, 8)` | `(unique, 0x10001995, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x4a7290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x4a7294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x4a7298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 912 | `0x4a729c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 913 | `0x4a729c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005db8, 8), (unique, 0x10005dc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x4a729c` | **COPY** | `(unique, 0x10005db8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 915 | `0x4a729c` | **COPY** | `(unique, 0x10005dc0, 8)` | `(unique, 0x100065ae, 8)` | Direct copy/assignment of a value |
| 916 | `0x4a729c` | **CAST** | `(unique, 0x100065ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 917 | `0x4a72a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 918 | `0x4a72a0` | **PTRSUB** | `(unique, 0x100019c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x4a72a0` | **PTRSUB** | `(unique, 0x100019d5, 8)` | `(unique, 0x100019c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x4a72a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x4a72a4` | **LOAD** | `(unique, 0x1000598e, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 922 | `0x4a72a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x4a72a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 924 | `0x4a72ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 925 | `0x4a72b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 926 | `0x4a72b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 927 | `0x4a72b4` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 928 | `0x4a72b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ea0, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 929 | `0x4a72b8` | **CBRANCH** | `` | `(ram, 0x4a7f90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 930 | `0x4a72b8` | **INT_AND** | `(unique, 0x10000ea0, 1)` | `(unique, 0x100065b6, 8), (const, 0x1, 8)` | Bitwise AND |
| 931 | `0x4a72b8` | **CAST** | `(unique, 0x100065b6, 8)` | `(unique, 0x1000598e, 8)` | Type cast without changing bit representation |
| 932 | `0x4a72bc` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 933 | `0x4a72bc` | **PTRSUB** | `(unique, 0x100019f5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x4a72bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100019f5, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x4a72c4` | **CALLOTHER** | `(unique, 0x100065be, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 936 | `0x4a72c4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 937 | `0x4a72c4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100065be, 4)` | Type cast without changing bit representation |
| 938 | `0x4a72c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 939 | `0x4a72cc` | **BRANCH** | `` | `(ram, 0x4a7f98, 1)` | Unconditional jump to target address |
| 940 | `0x4a72d4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 941 | `0x4a72d4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 942 | `0x4a72d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4a72d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4a72d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4a72d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4a72d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4a72d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4a72d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4a72d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4a72d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4a72d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4a72d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4a72d4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4a72d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 955 | `0x4a72d8` | **PTRSUB** | `(unique, 0x10001a0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x4a72d8` | **PTRSUB** | `(unique, 0x10001a1d, 8)` | `(unique, 0x10001a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x4a72d8` | **PTRSUB** | `(unique, 0x10001a2d, 8)` | `(unique, 0x10001a1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x4a72d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a2d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x4a72dc` | **PTRSUB** | `(unique, 0x10001a45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x4a72dc` | **PTRSUB** | `(unique, 0x10001a55, 8)` | `(unique, 0x10001a45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x4a72dc` | **PTRSUB** | `(unique, 0x10001a65, 8)` | `(unique, 0x10001a55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x4a72dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001a65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x4a72e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x4a72e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 965 | `0x4a72ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 966 | `0x4a72ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006108, 8), (unique, 0x10006110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x4a72ec` | **COPY** | `(unique, 0x10006108, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 968 | `0x4a72ec` | **COPY** | `(unique, 0x10006110, 8)` | `(unique, 0x1000656a, 8)` | Direct copy/assignment of a value |
| 969 | `0x4a72ec` | **CAST** | `(unique, 0x1000656a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 970 | `0x4a72f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056d8, 8)` | Load value from memory address |
| 971 | `0x4a72f0` | **PTRSUB** | `(unique, 0x10001a85, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x4a72f0` | **PTRSUB** | `(unique, 0x1000536f, 8)` | `(unique, 0x10001a85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x4a72f0` | **PTRSUB** | `(unique, 0x100056d8, 8)` | `(unique, 0x1000536f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x4a72f4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 975 | `0x4a72f8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 976 | `0x4a72f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 977 | `0x4a72f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4a72f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4a72f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4a72f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4a72f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4a72f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4a72f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4a72f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4a72f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4a72f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4a72f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4a72f8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x234d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4a72fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 990 | `0x4a72fc` | **PTRSUB** | `(unique, 0x10001a8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x4a72fc` | **PTRSUB** | `(unique, 0x10001a9d, 8)` | `(unique, 0x10001a8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x4a72fc` | **PTRSUB** | `(unique, 0x10001aad, 8)` | `(unique, 0x10001a9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x4a72fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001aad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x4a7304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x4a7308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 996 | `0x4a730c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 997 | `0x4a730c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006018, 8), (unique, 0x10006020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x4a730c` | **COPY** | `(unique, 0x10006018, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 999 | `0x4a730c` | **COPY** | `(unique, 0x10006020, 8)` | `(unique, 0x10006572, 8)` | Direct copy/assignment of a value |
| 1000 | `0x4a730c` | **CAST** | `(unique, 0x10006572, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1001 | `0x4a7310` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056e0, 8)` | Load value from memory address |
| 1002 | `0x4a7310` | **PTRSUB** | `(unique, 0x10001acd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x4a7310` | **PTRSUB** | `(unique, 0x10005377, 8)` | `(unique, 0x10001acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x4a7310` | **PTRSUB** | `(unique, 0x100056e0, 8)` | `(unique, 0x10005377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x4a7314` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1006 | `0x4a7318` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1007 | `0x4a7318` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1008 | `0x4a7318` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4a7318` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4a7318` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4a7318` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4a7318` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4a7318` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4a7318` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4a7318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4a7318` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4a7318` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4a7318` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4a7318` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4a731c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1021 | `0x4a731c` | **PTRSUB** | `(unique, 0x10001ad5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x4a731c` | **PTRSUB** | `(unique, 0x10001ae5, 8)` | `(unique, 0x10001ad5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x4a731c` | **PTRSUB** | `(unique, 0x10001af5, 8)` | `(unique, 0x10001ae5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x4a731c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001af5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x4a7324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x4a7328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1027 | `0x4a732c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x4a732c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005ee8, 8), (unique, 0x10005ef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x4a732c` | **COPY** | `(unique, 0x10005ee8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1030 | `0x4a732c` | **COPY** | `(unique, 0x10005ef0, 8)` | `(unique, 0x1000657a, 8)` | Direct copy/assignment of a value |
| 1031 | `0x4a732c` | **CAST** | `(unique, 0x1000657a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1032 | `0x4a7330` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1033 | `0x4a7330` | **PTRSUB** | `(unique, 0x10001b15, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x4a7330` | **PTRSUB** | `(unique, 0x10001b25, 8)` | `(unique, 0x10001b15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x4a7330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x4a7334` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1037 | `0x4a7338` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1038 | `0x4a7338` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1039 | `0x4a7338` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4a7338` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4a7338` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4a7338` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4a7338` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4a7338` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4a7338` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4a7338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4a7338` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4a7338` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4a7338` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4a7338` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4a733c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1052 | `0x4a733c` | **PTRSUB** | `(unique, 0x10001b3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x4a733c` | **PTRSUB** | `(unique, 0x10001b4d, 8)` | `(unique, 0x10001b3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x4a733c` | **PTRSUB** | `(unique, 0x10001b5d, 8)` | `(unique, 0x10001b4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x4a733c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b5d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x4a7340` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1057 | `0x4a7340` | **PTRSUB** | `(unique, 0x10001b75, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x4a7340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b75, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x4a7344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x4a7348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1061 | `0x4a734c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x4a734c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005da8, 8), (unique, 0x10005db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x4a734c` | **COPY** | `(unique, 0x10005da8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1064 | `0x4a734c` | **COPY** | `(unique, 0x10005db0, 8)` | `(unique, 0x10006582, 8)` | Direct copy/assignment of a value |
| 1065 | `0x4a734c` | **CAST** | `(unique, 0x10006582, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1066 | `0x4a7350` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1067 | `0x4a7350` | **PTRSUB** | `(unique, 0x10001b95, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x4a7350` | **PTRSUB** | `(unique, 0x10001ba5, 8)` | `(unique, 0x10001b95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x4a7350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ba5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x4a7354` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1071 | `0x4a7358` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1072 | `0x4a735c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1073 | `0x4a735c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1074 | `0x4a7360` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1075 | `0x4a7364` | **CALLOTHER** | `(unique, 0x1000658a, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1076 | `0x4a7364` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 1077 | `0x4a7364` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000658a, 4)` | Type cast without changing bit representation |
| 1078 | `0x4a7368` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1079 | `0x4a736c` | **CBRANCH** | `` | `(ram, 0x4a7394, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x4a7374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1081 | `0x4a7374` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4a7374` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4a7374` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4a7374` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4a7374` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4a7374` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4a7374` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4a7374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4a7374` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4a7374` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4a7374` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4a7374` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4a737c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a6bf8, 8), (register, 0x4000, 8), (unique, 0x1000658e, 8)` | Direct function call |
| 1094 | `0x4a737c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4a737c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4a737c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4a737c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4a737c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4a737c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4a737c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4a737c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4a737c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4a737c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4a737c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4a737c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x23e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4a737c` | **CAST** | `(unique, 0x1000658e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1107 | `0x4a7388` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42200000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1108 | `0x4a738c` | **CBRANCH** | `` | `(ram, 0x4a86c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1109 | `0x4a7390` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1110 | `0x4a7390` | **CBRANCH** | `` | `(ram, 0x4a86c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x4a7394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x4a7394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x4a7394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x4a7394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x4a7394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x4a7394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x4a7394` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 1118 | `0x4a7394` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x4a7394` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x4a7394` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x4a7394` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x4a7394` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x4a7394` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x4a7398` | **BRANCH** | `` | `(ram, 0x4a7bbc, 1)` | Unconditional jump to target address |
| 1125 | `0x4a73a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1126 | `0x4a73a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1127 | `0x4a73a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4a73a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4a73a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4a73a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4a73a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4a73a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4a73a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4a73a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4a73a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4a73a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4a73a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4a73a0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x20da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4a73a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1140 | `0x4a73a4` | **PTRSUB** | `(unique, 0x10001bbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x4a73a4` | **PTRSUB** | `(unique, 0x10001bcd, 8)` | `(unique, 0x10001bbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x4a73a4` | **PTRSUB** | `(unique, 0x10001bdd, 8)` | `(unique, 0x10001bcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x4a73a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bdd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x4a73a8` | **PTRSUB** | `(unique, 0x10001bf5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x4a73a8` | **PTRSUB** | `(unique, 0x10001c05, 8)` | `(unique, 0x10001bf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x4a73a8` | **PTRSUB** | `(unique, 0x10001c15, 8)` | `(unique, 0x10001c05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x4a73a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001c15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x4a73b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x4a73b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1150 | `0x4a73b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x4a73b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100060f8, 8), (unique, 0x10006100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x4a73b8` | **COPY** | `(unique, 0x100060f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1153 | `0x4a73b8` | **COPY** | `(unique, 0x10006100, 8)` | `(unique, 0x10006532, 8)` | Direct copy/assignment of a value |
| 1154 | `0x4a73b8` | **CAST** | `(unique, 0x10006532, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1155 | `0x4a73bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056e8, 8)` | Load value from memory address |
| 1156 | `0x4a73bc` | **PTRSUB** | `(unique, 0x10001c35, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x4a73bc` | **PTRSUB** | `(unique, 0x1000537f, 8)` | `(unique, 0x10001c35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x4a73bc` | **PTRSUB** | `(unique, 0x100056e8, 8)` | `(unique, 0x1000537f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x4a73c0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1160 | `0x4a73c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1161 | `0x4a73c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1162 | `0x4a73c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4a73c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4a73c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4a73c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4a73c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x4a73c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4a73c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x4a73c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4a73c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4a73c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4a73c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4a73c4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4a73c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1175 | `0x4a73c8` | **PTRSUB** | `(unique, 0x10001c3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x4a73c8` | **PTRSUB** | `(unique, 0x10001c4d, 8)` | `(unique, 0x10001c3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x4a73c8` | **PTRSUB** | `(unique, 0x10001c5d, 8)` | `(unique, 0x10001c4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x4a73c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c5d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x4a73d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x4a73d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1181 | `0x4a73d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1182 | `0x4a73d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006008, 8), (unique, 0x10006010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x4a73d8` | **COPY** | `(unique, 0x10006008, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1184 | `0x4a73d8` | **COPY** | `(unique, 0x10006010, 8)` | `(unique, 0x1000653a, 8)` | Direct copy/assignment of a value |
| 1185 | `0x4a73d8` | **CAST** | `(unique, 0x1000653a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1186 | `0x4a73dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056f0, 8)` | Load value from memory address |
| 1187 | `0x4a73dc` | **PTRSUB** | `(unique, 0x10001c7d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x4a73dc` | **PTRSUB** | `(unique, 0x10005387, 8)` | `(unique, 0x10001c7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x4a73dc` | **PTRSUB** | `(unique, 0x100056f0, 8)` | `(unique, 0x10005387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x4a73e0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1191 | `0x4a73e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1192 | `0x4a73e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1193 | `0x4a73e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4a73e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4a73e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4a73e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4a73e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4a73e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4a73e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4a73e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4a73e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4a73e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4a73e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4a73e4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x212b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4a73e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1206 | `0x4a73e8` | **PTRSUB** | `(unique, 0x10001c85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x4a73e8` | **PTRSUB** | `(unique, 0x10001c95, 8)` | `(unique, 0x10001c85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x4a73e8` | **PTRSUB** | `(unique, 0x10001ca5, 8)` | `(unique, 0x10001c95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x4a73e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ca5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x4a73f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x4a73f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1212 | `0x4a73f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1213 | `0x4a73f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005ed8, 8), (unique, 0x10005ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x4a73f8` | **COPY** | `(unique, 0x10005ed8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1215 | `0x4a73f8` | **COPY** | `(unique, 0x10005ee0, 8)` | `(unique, 0x10006542, 8)` | Direct copy/assignment of a value |
| 1216 | `0x4a73f8` | **CAST** | `(unique, 0x10006542, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1217 | `0x4a73fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1218 | `0x4a73fc` | **PTRSUB** | `(unique, 0x10001cc5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x4a73fc` | **PTRSUB** | `(unique, 0x10001cd5, 8)` | `(unique, 0x10001cc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x4a73fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001cd5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x4a7400` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1222 | `0x4a7404` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1223 | `0x4a7404` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1224 | `0x4a7404` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4a7404` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4a7404` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4a7404` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4a7404` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4a7404` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4a7404` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4a7404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4a7404` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4a7404` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4a7404` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4a7404` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4a7408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1237 | `0x4a7408` | **PTRSUB** | `(unique, 0x10001ced, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x4a7408` | **PTRSUB** | `(unique, 0x10001cfd, 8)` | `(unique, 0x10001ced, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x4a7408` | **PTRSUB** | `(unique, 0x10001d0d, 8)` | `(unique, 0x10001cfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x4a7408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d0d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x4a740c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x4a7410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1243 | `0x4a7414` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1244 | `0x4a7414` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005d98, 8), (unique, 0x10005da0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x4a7414` | **COPY** | `(unique, 0x10005d98, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1246 | `0x4a7414` | **COPY** | `(unique, 0x10005da0, 8)` | `(unique, 0x1000654a, 8)` | Direct copy/assignment of a value |
| 1247 | `0x4a7414` | **CAST** | `(unique, 0x1000654a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1248 | `0x4a7418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1249 | `0x4a7418` | **PTRSUB** | `(unique, 0x10001d2d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x4a7418` | **PTRSUB** | `(unique, 0x10001d3d, 8)` | `(unique, 0x10001d2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x4a7418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x4a741c` | **LOAD** | `(unique, 0x10005996, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1253 | `0x4a741c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x4a7420` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1255 | `0x4a7424` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1256 | `0x4a7428` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1257 | `0x4a7428` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1258 | `0x4a742c` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1259 | `0x4a7430` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ea1, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1260 | `0x4a7430` | **CBRANCH** | `` | `(ram, 0x4a7fd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1261 | `0x4a7430` | **INT_AND** | `(unique, 0x10000ea1, 1)` | `(unique, 0x10006552, 8), (const, 0x1, 8)` | Bitwise AND |
| 1262 | `0x4a7430` | **CAST** | `(unique, 0x10006552, 8)` | `(unique, 0x10005996, 8)` | Type cast without changing bit representation |
| 1263 | `0x4a7434` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1264 | `0x4a7434` | **PTRSUB** | `(unique, 0x10001d5d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x4a7434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d5d, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x4a743c` | **CALLOTHER** | `(unique, 0x1000655a, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1267 | `0x4a743c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 1268 | `0x4a743c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000655a, 4)` | Type cast without changing bit representation |
| 1269 | `0x4a7440` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 1270 | `0x4a7444` | **BRANCH** | `` | `(ram, 0x4a7fe0, 1)` | Unconditional jump to target address |
| 1271 | `0x4a7448` | **LOAD** | `(unique, 0x1000599e, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1272 | `0x4a7448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x4a744c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ea2, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1274 | `0x4a744c` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x4a744c` | **INT_AND** | `(unique, 0x10000ea2, 1)` | `(unique, 0x100064dc, 8), (const, 0x1, 8)` | Bitwise AND |
| 1276 | `0x4a744c` | **CAST** | `(unique, 0x100064dc, 8)` | `(unique, 0x1000599e, 8)` | Type cast without changing bit representation |
| 1277 | `0x4a7454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1278 | `0x4a7454` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4a7454` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4a7454` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4a7454` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4a7454` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4a7454` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4a7454` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4a7454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4a7454` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4a7454` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4a7454` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4a7454` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4a7458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1291 | `0x4a7458` | **PTRSUB** | `(unique, 0x10001d7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x4a7458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d7d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x4a745c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d95, 8)` | Load value from memory address |
| 1294 | `0x4a745c` | **PTRSUB** | `(unique, 0x10001d95, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x4a7460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1296 | `0x4a7460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x4a7468` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100064e4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1298 | `0x4a7468` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1299 | `0x4a7468` | **CAST** | `(unique, 0x100064e4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1300 | `0x4a746c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328080, 8)` | Direct function call |
| 1301 | `0x4a746c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4a746c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4a746c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4a746c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4a746c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4a746c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4a746c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4a746c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4a746c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4a746c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4a746c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4a746c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4a7470` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x4a7478` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1315 | `0x4a7478` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1316 | `0x4a7478` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4a7478` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4a7478` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4a7478` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4a7478` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4a7478` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4a7478` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4a7478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4a7478` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4a7478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4a7478` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4a7478` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4a747c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1329 | `0x4a747c` | **PTRSUB** | `(unique, 0x10001d9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x4a747c` | **PTRSUB** | `(unique, 0x10001dad, 8)` | `(unique, 0x10001d9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x4a747c` | **PTRSUB** | `(unique, 0x10001dbd, 8)` | `(unique, 0x10001dad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x4a747c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001dbd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x4a7480` | **PTRSUB** | `(unique, 0x10001dd5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x4a7480` | **PTRSUB** | `(unique, 0x10001de5, 8)` | `(unique, 0x10001dd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x4a7480` | **PTRSUB** | `(unique, 0x10001df5, 8)` | `(unique, 0x10001de5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x4a7480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001df5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x4a7488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x4a748c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1339 | `0x4a7490` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1340 | `0x4a7490` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005ec8, 8), (unique, 0x10005ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4a7490` | **COPY** | `(unique, 0x10005ec8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1342 | `0x4a7490` | **COPY** | `(unique, 0x10005ed0, 8)` | `(unique, 0x100064e8, 8)` | Direct copy/assignment of a value |
| 1343 | `0x4a7490` | **CAST** | `(unique, 0x100064e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1344 | `0x4a7494` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100056f8, 8)` | Load value from memory address |
| 1345 | `0x4a7494` | **PTRSUB** | `(unique, 0x10001e15, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x4a7494` | **PTRSUB** | `(unique, 0x10005397, 8)` | `(unique, 0x10001e15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x4a7494` | **PTRSUB** | `(unique, 0x100056f8, 8)` | `(unique, 0x10005397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x4a7498` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1349 | `0x4a749c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1350 | `0x4a749c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1351 | `0x4a749c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4a749c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4a749c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4a749c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4a749c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4a749c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4a749c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4a749c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4a749c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4a749c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4a749c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4a749c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4a74a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1364 | `0x4a74a0` | **PTRSUB** | `(unique, 0x10001e1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x4a74a0` | **PTRSUB** | `(unique, 0x10001e2d, 8)` | `(unique, 0x10001e1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x4a74a0` | **PTRSUB** | `(unique, 0x10001e3d, 8)` | `(unique, 0x10001e2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x4a74a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e3d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x4a74a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x4a74a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1370 | `0x4a74ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1371 | `0x4a74ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005d88, 8), (unique, 0x10005d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x4a74ac` | **COPY** | `(unique, 0x10005d88, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1373 | `0x4a74ac` | **COPY** | `(unique, 0x10005d90, 8)` | `(unique, 0x100064f0, 8)` | Direct copy/assignment of a value |
| 1374 | `0x4a74ac` | **CAST** | `(unique, 0x100064f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1375 | `0x4a74b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005700, 8)` | Load value from memory address |
| 1376 | `0x4a74b0` | **PTRSUB** | `(unique, 0x10001e5d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x4a74b0` | **PTRSUB** | `(unique, 0x1000539f, 8)` | `(unique, 0x10001e5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x4a74b0` | **PTRSUB** | `(unique, 0x10005700, 8)` | `(unique, 0x1000539f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x4a74b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1380 | `0x4a74bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1381 | `0x4a74c0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1382 | `0x4a74c4` | **CBRANCH** | `` | `(ram, 0x4a74c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1383 | `0x4a74c4` | **COPY** | `(unique, 0x10006148, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1384 | `0x4a74c4` | **COPY** | `(unique, 0x1000614c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1385 | `0x4a74c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10006148, 4), (unique, 0x1000614c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x4a74cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 1387 | `0x4a74cc` | **CBRANCH** | `` | `(ram, 0x4a7524, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1388 | `0x4a74d4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1389 | `0x4a74d4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1390 | `0x4a74d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4a74d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4a74d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4a74d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4a74d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4a74d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4a74d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4a74d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4a74d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4a74d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4a74d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4a74d4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4a74d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1403 | `0x4a74d8` | **PTRSUB** | `(unique, 0x10001e65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x4a74d8` | **PTRSUB** | `(unique, 0x10001e75, 8)` | `(unique, 0x10001e65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x4a74d8` | **PTRSUB** | `(unique, 0x10001e85, 8)` | `(unique, 0x10001e75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x4a74d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e85, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x4a74e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x4a74e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1409 | `0x4a74e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x4a74e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005d28, 8), (unique, 0x10005d30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x4a74e8` | **COPY** | `(unique, 0x10005d28, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1412 | `0x4a74e8` | **COPY** | `(unique, 0x10005d30, 8)` | `(unique, 0x100064f8, 8)` | Direct copy/assignment of a value |
| 1413 | `0x4a74e8` | **CAST** | `(unique, 0x100064f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1414 | `0x4a74ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1415 | `0x4a74ec` | **PTRSUB** | `(unique, 0x10001ea5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x4a74ec` | **PTRSUB** | `(unique, 0x10001eb5, 8)` | `(unique, 0x10001ea5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x4a74ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001eb5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x4a74f0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1419 | `0x4a74f4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1420 | `0x4a74f4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1421 | `0x4a74f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4a74f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4a74f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4a74f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4a74f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4a74f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4a74f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4a74f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4a74f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4a74f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4a74f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4a74f4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4a74f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1434 | `0x4a74f8` | **PTRSUB** | `(unique, 0x10001ecd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x4a74f8` | **PTRSUB** | `(unique, 0x10001edd, 8)` | `(unique, 0x10001ecd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x4a74f8` | **PTRSUB** | `(unique, 0x10001eed, 8)` | `(unique, 0x10001edd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x4a74f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001eed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x4a74fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x4a7500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1440 | `0x4a7504` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1441 | `0x4a7504` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005d18, 8), (unique, 0x10005d20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x4a7504` | **COPY** | `(unique, 0x10005d18, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1443 | `0x4a7504` | **COPY** | `(unique, 0x10005d20, 8)` | `(unique, 0x10006500, 8)` | Direct copy/assignment of a value |
| 1444 | `0x4a7504` | **CAST** | `(unique, 0x10006500, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1445 | `0x4a7508` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1446 | `0x4a7508` | **PTRSUB** | `(unique, 0x10001f0d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x4a7508` | **PTRSUB** | `(unique, 0x10001f1d, 8)` | `(unique, 0x10001f0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x4a7508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f1d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x4a750c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 1450 | `0x4a7510` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1451 | `0x4a7514` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1452 | `0x4a7518` | **CBRANCH** | `` | `(ram, 0x4a751c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1453 | `0x4a7518` | **COPY** | `(unique, 0x10006150, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1454 | `0x4a7518` | **COPY** | `(unique, 0x10006154, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1455 | `0x4a751c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10006150, 4), (unique, 0x10006154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x4a7520` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 1457 | `0x4a7520` | **CBRANCH** | `` | `(ram, 0x4a9250, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1458 | `0x4a7524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x4a7524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x4a7524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x4a7524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x4a7524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x4a7524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x4a7524` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x4a7524` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x4a7524` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x4a7524` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x4a7524` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x4a7524` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x4a7528` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1471 | `0x4a7528` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4a7528` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4a7528` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4a7528` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4a7528` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4a7528` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4a7528` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4a7528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4a7528` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x4a7528` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x4a7528` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4a7528` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4a752c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1484 | `0x4a752c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x4a7548` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x19, 1)` | Direct copy/assignment of a value |
| 1486 | `0x4a754c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1487 | `0x4a7550` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1488 | `0x4a7550` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4a7550` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4a7550` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4a7550` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4a7550` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4a7550` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4a7550` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4a7550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4a7550` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4a7550` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4a7550` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4a7550` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4a755c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1501 | `0x4a7564` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1502 | `0x4a756c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1503 | `0x4a756c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41400000, 4)` | Floating-point addition |
| 1504 | `0x4a7570` | **BRANCH** | `` | `(ram, 0x4a93cc, 1)` | Unconditional jump to target address |
| 1505 | `0x4a7574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1506 | `0x4a7574` | **PTRSUB** | `(unique, 0x10001f3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x4a7574` | **PTRSUB** | `(unique, 0x10001f4d, 8)` | `(unique, 0x10001f3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x4a7574` | **PTRSUB** | `(unique, 0x10001f5d, 8)` | `(unique, 0x10001f4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x4a7574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f5d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x4a757c` | **PTRSUB** | `(unique, 0x10001f8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x4a757c` | **PTRSUB** | `(unique, 0x10001f9d, 8)` | `(unique, 0x10001f8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x4a757c` | **PTRSUB** | `(unique, 0x10001fad, 8)` | `(unique, 0x10001f9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x4a757c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001fad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x4a7580` | **PTRSUB** | `(unique, 0x100059a6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x4a7580` | **PTRSUB** | `(unique, 0x100059ae, 8)` | `(unique, 0x100059a6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x4a7580` | **PTRSUB** | `(unique, 0x100059b6, 8)` | `(unique, 0x100059ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x4a7580` | **PTRSUB** | `(unique, 0x100059be, 8)` | `(unique, 0x100059b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x4a7580` | **PTRSUB** | `(unique, 0x100059c6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x4a7580` | **PTRSUB** | `(unique, 0x100059ce, 8)` | `(unique, 0x100059c6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x4a7580` | **PTRSUB** | `(unique, 0x100059d6, 8)` | `(unique, 0x100059ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x4a7580` | **PTRSUB** | `(unique, 0x100059de, 8)` | `(unique, 0x100059d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x4a7580` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100059be, 8)` | Load value from memory address |
| 1523 | `0x4a7580` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100059de, 8)` | Load value from memory address |
| 1524 | `0x4a7584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x4a7588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1526 | `0x4a758c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1527 | `0x4a758c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100060e8, 8), (unique, 0x100060f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x4a758c` | **COPY** | `(unique, 0x100060e8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1529 | `0x4a758c` | **COPY** | `(unique, 0x100060f0, 8)` | `(unique, 0x100064b8, 8)` | Direct copy/assignment of a value |
| 1530 | `0x4a758c` | **CAST** | `(unique, 0x100064b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1531 | `0x4a7590` | **PTRSUB** | `(unique, 0x100059e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x4a7590` | **PTRSUB** | `(unique, 0x100059ee, 8)` | `(unique, 0x100059e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x4a7590` | **PTRSUB** | `(unique, 0x100059f6, 8)` | `(unique, 0x100059ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x4a7590` | **PTRSUB** | `(unique, 0x100059fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x4a7590` | **PTRSUB** | `(unique, 0x10005a06, 8)` | `(unique, 0x100059fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x4a7590` | **PTRSUB** | `(unique, 0x10005a0e, 8)` | `(unique, 0x10005a06, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x4a7590` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100059f6, 8)` | Load value from memory address |
| 1538 | `0x4a7590` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a0e, 8)` | Load value from memory address |
| 1539 | `0x4a7594` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1540 | `0x4a7594` | **PTRSUB** | `(unique, 0x10001fdd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x4a7594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001fdd, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x4a7598` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100064c0, 4), (unique, 0x100064c4, 4)` | Floating-point subtraction |
| 1543 | `0x4a7598` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100064c8, 4), (unique, 0x100064cc, 4)` | Floating-point subtraction |
| 1544 | `0x4a7598` | **CAST** | `(unique, 0x100064c0, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1545 | `0x4a7598` | **CAST** | `(unique, 0x100064c4, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1546 | `0x4a7598` | **CAST** | `(unique, 0x100064c8, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1547 | `0x4a7598` | **CAST** | `(unique, 0x100064cc, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1548 | `0x4a759c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1549 | `0x4a759c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1550 | `0x4a75a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1551 | `0x4a75a4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1552 | `0x4a75a8` | **CALLOTHER** | `(unique, 0x100064d0, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1553 | `0x4a75a8` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 1554 | `0x4a75a8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100064d0, 4)` | Type cast without changing bit representation |
| 1555 | `0x4a75ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1556 | `0x4a75b0` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1557 | `0x4a75b4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 1558 | `0x4a75b8` | **BRANCH** | `` | `(ram, 0x4a8304, 1)` | Unconditional jump to target address |
| 1559 | `0x4a75bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1560 | `0x4a75bc` | **PTRSUB** | `(unique, 0x10001ff5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x4a75bc` | **PTRSUB** | `(unique, 0x10002005, 8)` | `(unique, 0x10001ff5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x4a75bc` | **PTRSUB** | `(unique, 0x10002015, 8)` | `(unique, 0x10002005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x4a75bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002015, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x4a75c0` | **PTRSUB** | `(unique, 0x1000202d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x4a75c0` | **PTRSUB** | `(unique, 0x1000203d, 8)` | `(unique, 0x1000202d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x4a75c0` | **PTRSUB** | `(unique, 0x1000204d, 8)` | `(unique, 0x1000203d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x4a75c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000204d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x4a75c4` | **PTRSUB** | `(unique, 0x10002065, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x4a75c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002065, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x4a75c8` | **PTRSUB** | `(unique, 0x10005a16, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x4a75c8` | **PTRSUB** | `(unique, 0x10005a1e, 8)` | `(unique, 0x10005a16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x4a75c8` | **PTRSUB** | `(unique, 0x10005a26, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x4a75c8` | **PTRSUB** | `(unique, 0x10005a2e, 8)` | `(unique, 0x10005a26, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x4a75c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a1e, 8)` | Load value from memory address |
| 1575 | `0x4a75c8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a2e, 8)` | Load value from memory address |
| 1576 | `0x4a75cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x4a75d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1578 | `0x4a75d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1579 | `0x4a75d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100060d8, 8), (unique, 0x100060e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x4a75d4` | **COPY** | `(unique, 0x100060d8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1581 | `0x4a75d4` | **COPY** | `(unique, 0x100060e0, 8)` | `(unique, 0x10006494, 8)` | Direct copy/assignment of a value |
| 1582 | `0x4a75d4` | **CAST** | `(unique, 0x10006494, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1583 | `0x4a75d8` | **PTRSUB** | `(unique, 0x10005a36, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x4a75d8` | **PTRSUB** | `(unique, 0x10005a3e, 8)` | `(unique, 0x10005a36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x4a75d8` | **PTRSUB** | `(unique, 0x10005a46, 8)` | `(unique, 0x10005a3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x4a75d8` | **PTRSUB** | `(unique, 0x10005a4e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x4a75d8` | **PTRSUB** | `(unique, 0x10005a56, 8)` | `(unique, 0x10005a4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x4a75d8` | **PTRSUB** | `(unique, 0x10005a5e, 8)` | `(unique, 0x10005a56, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x4a75d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a46, 8)` | Load value from memory address |
| 1590 | `0x4a75d8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a5e, 8)` | Load value from memory address |
| 1591 | `0x4a75dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000649c, 4), (unique, 0x100064a0, 4)` | Floating-point subtraction |
| 1592 | `0x4a75dc` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100064a4, 4), (unique, 0x100064a8, 4)` | Floating-point subtraction |
| 1593 | `0x4a75dc` | **CAST** | `(unique, 0x1000649c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1594 | `0x4a75dc` | **CAST** | `(unique, 0x100064a0, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1595 | `0x4a75dc` | **CAST** | `(unique, 0x100064a4, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1596 | `0x4a75dc` | **CAST** | `(unique, 0x100064a8, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1597 | `0x4a75e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1598 | `0x4a75e0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1599 | `0x4a75e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1600 | `0x4a75e8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1601 | `0x4a75f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 1602 | `0x4a75f4` | **CBRANCH** | `` | `(ram, 0x4a8038, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1603 | `0x4a75f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005a6e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1604 | `0x4a75f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4a75f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4a75f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4a75f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4a75f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4a75f8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4a75f8` | **PTRSUB** | `(unique, 0x10005a66, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x4a75f8` | **PTRSUB** | `(unique, 0x10005a6e, 8)` | `(unique, 0x10005a66, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x4a75f8` | **PTRSUB** | `(unique, 0x10005a76, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x4a75f8` | **PTRSUB** | `(unique, 0x10005a7e, 8)` | `(unique, 0x10005a76, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x4a75f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005a7e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1615 | `0x4a75fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100064ac, 8)` | Load value from memory address |
| 1616 | `0x4a75fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x4a75fc` | **CAST** | `(unique, 0x100064ac, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1618 | `0x4a7608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1619 | `0x4a7608` | **PTRSUB** | `(unique, 0x100020b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x4a7608` | **PTRSUB** | `(unique, 0x100020c5, 8)` | `(unique, 0x100020b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x4a7608` | **PTRSUB** | `(unique, 0x100020d5, 8)` | `(unique, 0x100020c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x4a7608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x4a7610` | **PTRSUB** | `(unique, 0x10002105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x4a7610` | **PTRSUB** | `(unique, 0x10002115, 8)` | `(unique, 0x10002105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x4a7610` | **PTRSUB** | `(unique, 0x10002125, 8)` | `(unique, 0x10002115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x4a7610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x4a7614` | **PTRSUB** | `(unique, 0x10005a86, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x4a7614` | **PTRSUB** | `(unique, 0x10005a8e, 8)` | `(unique, 0x10005a86, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x4a7614` | **PTRSUB** | `(unique, 0x10005a96, 8)` | `(unique, 0x10005a8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x4a7614` | **PTRSUB** | `(unique, 0x10005a9e, 8)` | `(unique, 0x10005a96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x4a7614` | **PTRSUB** | `(unique, 0x10005aa6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x4a7614` | **PTRSUB** | `(unique, 0x10005aae, 8)` | `(unique, 0x10005aa6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x4a7614` | **PTRSUB** | `(unique, 0x10005ab6, 8)` | `(unique, 0x10005aae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x4a7614` | **PTRSUB** | `(unique, 0x10005abe, 8)` | `(unique, 0x10005ab6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x4a7614` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a9e, 8)` | Load value from memory address |
| 1636 | `0x4a7614` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10005abe, 8)` | Load value from memory address |
| 1637 | `0x4a7618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x4a761c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1639 | `0x4a7620` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1640 | `0x4a7620` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100060c8, 8), (unique, 0x100060d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x4a7620` | **COPY** | `(unique, 0x100060c8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1642 | `0x4a7620` | **COPY** | `(unique, 0x100060d0, 8)` | `(unique, 0x10006478, 8)` | Direct copy/assignment of a value |
| 1643 | `0x4a7620` | **CAST** | `(unique, 0x10006478, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1644 | `0x4a7624` | **PTRSUB** | `(unique, 0x10005ac6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x4a7624` | **PTRSUB** | `(unique, 0x10005ace, 8)` | `(unique, 0x10005ac6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x4a7624` | **PTRSUB** | `(unique, 0x10005ad6, 8)` | `(unique, 0x10005ace, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x4a7624` | **PTRSUB** | `(unique, 0x10005ade, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x4a7624` | **PTRSUB** | `(unique, 0x10005ae6, 8)` | `(unique, 0x10005ade, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x4a7624` | **PTRSUB** | `(unique, 0x10005aee, 8)` | `(unique, 0x10005ae6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x4a7624` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005ad6, 8)` | Load value from memory address |
| 1651 | `0x4a7624` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10005aee, 8)` | Load value from memory address |
| 1652 | `0x4a7628` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1653 | `0x4a7628` | **PTRSUB** | `(unique, 0x10002155, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x4a7628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002155, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x4a762c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10006480, 4), (unique, 0x10006484, 4)` | Floating-point subtraction |
| 1656 | `0x4a762c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10006488, 4), (unique, 0x1000648c, 4)` | Floating-point subtraction |
| 1657 | `0x4a762c` | **CAST** | `(unique, 0x10006480, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1658 | `0x4a762c` | **CAST** | `(unique, 0x10006484, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1659 | `0x4a762c` | **CAST** | `(unique, 0x10006488, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1660 | `0x4a762c` | **CAST** | `(unique, 0x1000648c, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1661 | `0x4a7630` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1662 | `0x4a7630` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1663 | `0x4a7634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1664 | `0x4a7638` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1665 | `0x4a763c` | **CALLOTHER** | `(unique, 0x10006490, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1666 | `0x4a763c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 1667 | `0x4a763c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10006490, 4)` | Type cast without changing bit representation |
| 1668 | `0x4a7640` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1669 | `0x4a7644` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1670 | `0x4a7648` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 1671 | `0x4a764c` | **BRANCH** | `` | `(ram, 0x4a8304, 1)` | Unconditional jump to target address |
| 1672 | `0x4a7650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1673 | `0x4a7650` | **PTRSUB** | `(unique, 0x1000216d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x4a7650` | **PTRSUB** | `(unique, 0x1000217d, 8)` | `(unique, 0x1000216d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x4a7650` | **PTRSUB** | `(unique, 0x1000218d, 8)` | `(unique, 0x1000217d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x4a7650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000218d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x4a7654` | **PTRSUB** | `(unique, 0x100021a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x4a7654` | **PTRSUB** | `(unique, 0x100021b5, 8)` | `(unique, 0x100021a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x4a7654` | **PTRSUB** | `(unique, 0x100021c5, 8)` | `(unique, 0x100021b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x4a7654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100021c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x4a7658` | **PTRSUB** | `(unique, 0x100021dd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x4a7658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100021dd, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x4a765c` | **PTRSUB** | `(unique, 0x10005af6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x4a765c` | **PTRSUB** | `(unique, 0x10005afe, 8)` | `(unique, 0x10005af6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x4a765c` | **PTRSUB** | `(unique, 0x10005b06, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x4a765c` | **PTRSUB** | `(unique, 0x10005b0e, 8)` | `(unique, 0x10005b06, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x4a765c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005afe, 8)` | Load value from memory address |
| 1688 | `0x4a765c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10005b0e, 8)` | Load value from memory address |
| 1689 | `0x4a7660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x4a7664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1691 | `0x4a7668` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1692 | `0x4a7668` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100060b8, 8), (unique, 0x100060c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x4a7668` | **COPY** | `(unique, 0x100060b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1694 | `0x4a7668` | **COPY** | `(unique, 0x100060c0, 8)` | `(unique, 0x1000644c, 8)` | Direct copy/assignment of a value |
| 1695 | `0x4a7668` | **CAST** | `(unique, 0x1000644c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1696 | `0x4a766c` | **PTRSUB** | `(unique, 0x10005b16, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x4a766c` | **PTRSUB** | `(unique, 0x10005b1e, 8)` | `(unique, 0x10005b16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x4a766c` | **PTRSUB** | `(unique, 0x10005b26, 8)` | `(unique, 0x10005b1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x4a766c` | **PTRSUB** | `(unique, 0x10005b2e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x4a766c` | **PTRSUB** | `(unique, 0x10005b36, 8)` | `(unique, 0x10005b2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x4a766c` | **PTRSUB** | `(unique, 0x10005b3e, 8)` | `(unique, 0x10005b36, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x4a766c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005b26, 8)` | Load value from memory address |
| 1703 | `0x4a766c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10005b3e, 8)` | Load value from memory address |
| 1704 | `0x4a7670` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10006454, 4), (unique, 0x10006458, 4)` | Floating-point subtraction |
| 1705 | `0x4a7670` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000645c, 4), (unique, 0x10006460, 4)` | Floating-point subtraction |
| 1706 | `0x4a7670` | **CAST** | `(unique, 0x10006454, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1707 | `0x4a7670` | **CAST** | `(unique, 0x10006458, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1708 | `0x4a7670` | **CAST** | `(unique, 0x1000645c, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1709 | `0x4a7670` | **CAST** | `(unique, 0x10006460, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1710 | `0x4a7674` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1711 | `0x4a7674` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1712 | `0x4a7678` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1713 | `0x4a767c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1714 | `0x4a7684` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1715 | `0x4a7688` | **CBRANCH** | `` | `(ram, 0x4a8084, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1716 | `0x4a768c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1717 | `0x4a768c` | **PTRSUB** | `(unique, 0x1000220d, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x4a768c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000220d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x4a7690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005b4e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1720 | `0x4a7690` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4a7690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4a7690` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1f32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4a7690` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4a7690` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4a7690` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1f32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4a7690` | **PTRSUB** | `(unique, 0x10005b46, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x4a7690` | **PTRSUB** | `(unique, 0x10005b4e, 8)` | `(unique, 0x10005b46, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x4a7690` | **PTRSUB** | `(unique, 0x10005b56, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x4a7690` | **PTRSUB** | `(unique, 0x10005b5e, 8)` | `(unique, 0x10005b56, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x4a7690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005b5e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1731 | `0x4a7694` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ea5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1732 | `0x4a7694` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1733 | `0x4a7694` | **INT_RIGHT** | `(unique, 0x10000ea4, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1734 | `0x4a7694` | **INT_AND** | `(unique, 0x10000ea5, 1)` | `(unique, 0x10000ea4, 1), (const, 0x1, 1)` | Bitwise AND |
| 1735 | `0x4a769c` | **CALL** | `` | `(ram, 0x4a95dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1736 | `0x4a769c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4a769c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4a769c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4a769c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4a769c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4a769c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x4a769c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4a769c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4a769c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4a769c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4a769c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4a769c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1f3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4a76a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1749 | `0x4a76a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x4a76a4` | **INT_AND** | `(unique, 0x10006470, 8)` | `(unique, 0x10006468, 8), (const, 0xfffffffbffffffff, 8)` | Bitwise AND |
| 1751 | `0x4a76a4` | **CAST** | `(unique, 0x10006468, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1752 | `0x4a76a4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10006470, 8)` | Type cast without changing bit representation |
| 1753 | `0x4a76a8` | **BRANCH** | `` | `(ram, 0x4a7820, 1)` | Unconditional jump to target address |
| 1754 | `0x4a76ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1755 | `0x4a76ac` | **PTRSUB** | `(unique, 0x10002245, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1756 | `0x4a76ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002245, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x4a76b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1758 | `0x4a76b0` | **CBRANCH** | `` | `(ram, 0x4a8304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1759 | `0x4a76b0` | **COPY** | `(unique, 0x100010e7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1760 | `0x4a76b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1761 | `0x4a76b4` | **PTRSUB** | `(unique, 0x1000225d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x4a76b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000225d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x4a76b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1764 | `0x4a76b8` | **PTRSUB** | `(unique, 0x10002275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x4a76b8` | **PTRSUB** | `(unique, 0x10002285, 8)` | `(unique, 0x10002275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x4a76b8` | **PTRSUB** | `(unique, 0x10002295, 8)` | `(unique, 0x10002285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x4a76b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002295, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x4a76bc` | **PTRSUB** | `(unique, 0x100022ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x4a76bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100022ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x4a76c0` | **PTRSUB** | `(unique, 0x100022c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x4a76c0` | **PTRSUB** | `(unique, 0x100022d5, 8)` | `(unique, 0x100022c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x4a76c0` | **PTRSUB** | `(unique, 0x100022e5, 8)` | `(unique, 0x100022d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x4a76c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100022e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x4a76c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1775 | `0x4a76c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x4a76cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1777 | `0x4a76cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005ff8, 8), (unique, 0x10006000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x4a76cc` | **COPY** | `(unique, 0x10005ff8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1779 | `0x4a76cc` | **COPY** | `(unique, 0x10006000, 8)` | `(unique, 0x10006438, 8)` | Direct copy/assignment of a value |
| 1780 | `0x4a76cc` | **CAST** | `(unique, 0x10006438, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1781 | `0x4a76d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x4a76d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1783 | `0x4a76d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1784 | `0x4a76d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005eb8, 8), (unique, 0x10005ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x4a76d8` | **COPY** | `(unique, 0x10005eb8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1786 | `0x4a76d8` | **COPY** | `(unique, 0x10005ec0, 8)` | `(unique, 0x10006440, 8)` | Direct copy/assignment of a value |
| 1787 | `0x4a76d8` | **CAST** | `(unique, 0x10006440, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1788 | `0x4a76dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005708, 8)` | Load value from memory address |
| 1789 | `0x4a76dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1790 | `0x4a76dc` | **PTRSUB** | `(unique, 0x1000230d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x4a76dc` | **PTRSUB** | `(unique, 0x10002315, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x4a76dc` | **PTRSUB** | `(unique, 0x10002325, 8)` | `(unique, 0x10002315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x4a76dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002325, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x4a76dc` | **PTRSUB** | `(unique, 0x100053c7, 8)` | `(unique, 0x1000230d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x4a76dc` | **PTRSUB** | `(unique, 0x10005708, 8)` | `(unique, 0x100053c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x4a76e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10005710, 8)` | Load value from memory address |
| 1797 | `0x4a76e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1798 | `0x4a76e0` | **PTRSUB** | `(unique, 0x1000233d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x4a76e0` | **PTRSUB** | `(unique, 0x10002345, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x4a76e0` | **PTRSUB** | `(unique, 0x10002355, 8)` | `(unique, 0x10002345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x4a76e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002355, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x4a76e0` | **PTRSUB** | `(unique, 0x100053cf, 8)` | `(unique, 0x1000233d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x4a76e0` | **PTRSUB** | `(unique, 0x10005710, 8)` | `(unique, 0x100053cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x4a76e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1805 | `0x4a76e8` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1806 | `0x4a76e8` | **PTRSUB** | `(unique, 0x1000236d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x4a76e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000236d, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 1808 | `0x4a76ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1809 | `0x4a76f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1810 | `0x4a76f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1811 | `0x4a76f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1812 | `0x4a76f8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1813 | `0x4a76fc` | **CALLOTHER** | `(unique, 0x10006448, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1814 | `0x4a76fc` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 1815 | `0x4a76fc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10006448, 4)` | Type cast without changing bit representation |
| 1816 | `0x4a7700` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1817 | `0x4a7704` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1818 | `0x4a7708` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 1819 | `0x4a770c` | **BRANCH** | `` | `(ram, 0x4a8304, 1)` | Unconditional jump to target address |
| 1820 | `0x4a7710` | **LOAD** | `(unique, 0x100063fc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1821 | `0x4a7710` | **PTRSUB** | `(unique, 0x10002385, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x4a7710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002385, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x4a7710` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100063fc, 8)` | Type cast without changing bit representation |
| 1824 | `0x4a7714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1825 | `0x4a7714` | **CBRANCH** | `` | `(ram, 0x4a8300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1826 | `0x4a7720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1827 | `0x4a7720` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4a7720` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4a7720` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4a7720` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4a7720` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4a7720` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4a7720` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4a7720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4a7720` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4a7720` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4a7720` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4a7720` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1d37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4a7724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1840 | `0x4a7728` | **CBRANCH** | `` | `(ram, 0x4a7734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1841 | `0x4a7730` | **CALL** | `` | `(ram, 0x4a6d34, 8), (register, 0x4000, 8)` | Direct function call |
| 1842 | `0x4a7730` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4a7730` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4a7730` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4a7730` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4a7730` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4a7730` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4a7730` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4a7730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4a7730` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4a7730` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4a7730` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4a7730` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1d45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4a7734` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1855 | `0x4a7734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x4a7734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x4a7734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x4a7734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x4a7734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x4a7734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x4a7734` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x4a7734` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x4a7734` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x4a7734` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x4a7734` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x4a7734` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x4a7734` | **PTRSUB** | `(unique, 0x1000239d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x4a7734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000239d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x4a7738` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1870 | `0x4a7738` | **PTRSUB** | `(unique, 0x100023b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x4a7738` | **PTRSUB** | `(unique, 0x100023c5, 8)` | `(unique, 0x100023b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x4a7738` | **PTRSUB** | `(unique, 0x100023d5, 8)` | `(unique, 0x100023c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x4a7738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x4a773c` | **PTRSUB** | `(unique, 0x100023ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x4a773c` | **PTRSUB** | `(unique, 0x100023fd, 8)` | `(unique, 0x100023ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x4a773c` | **PTRSUB** | `(unique, 0x1000240d, 8)` | `(unique, 0x100023fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x4a773c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000240d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1878 | `0x4a7740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1879 | `0x4a7740` | **PTRSUB** | `(unique, 0x10002425, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x4a7740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002425, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x4a7744` | **PTRSUB** | `(unique, 0x1000243d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x4a7744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000243d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x4a7748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1884 | `0x4a774c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x4a7750` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1886 | `0x4a7750` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005ea8, 8), (unique, 0x10005eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x4a7750` | **COPY** | `(unique, 0x10005ea8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1888 | `0x4a7750` | **COPY** | `(unique, 0x10005eb0, 8)` | `(unique, 0x10006404, 8)` | Direct copy/assignment of a value |
| 1889 | `0x4a7750` | **CAST** | `(unique, 0x10006404, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1890 | `0x4a7754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1891 | `0x4a7758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1892 | `0x4a775c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1893 | `0x4a775c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005d78, 8), (unique, 0x10005d80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x4a775c` | **COPY** | `(unique, 0x10005d78, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1895 | `0x4a775c` | **COPY** | `(unique, 0x10005d80, 8)` | `(unique, 0x1000640c, 8)` | Direct copy/assignment of a value |
| 1896 | `0x4a775c` | **CAST** | `(unique, 0x1000640c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1897 | `0x4a7760` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005718, 8)` | Load value from memory address |
| 1898 | `0x4a7760` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1899 | `0x4a7760` | **PTRSUB** | `(unique, 0x10002465, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x4a7760` | **PTRSUB** | `(unique, 0x1000246d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x4a7760` | **PTRSUB** | `(unique, 0x1000247d, 8)` | `(unique, 0x1000246d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x4a7760` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000247d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1903 | `0x4a7760` | **PTRSUB** | `(unique, 0x100053d7, 8)` | `(unique, 0x10002465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x4a7760` | **PTRSUB** | `(unique, 0x10005718, 8)` | `(unique, 0x100053d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x4a7764` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005720, 8)` | Load value from memory address |
| 1906 | `0x4a7764` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1907 | `0x4a7764` | **PTRSUB** | `(unique, 0x10002495, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x4a7764` | **PTRSUB** | `(unique, 0x1000249d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x4a7764` | **PTRSUB** | `(unique, 0x100024ad, 8)` | `(unique, 0x1000249d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x4a7764` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100024ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x4a7764` | **PTRSUB** | `(unique, 0x100053df, 8)` | `(unique, 0x10002495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x4a7764` | **PTRSUB** | `(unique, 0x10005720, 8)` | `(unique, 0x100053df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x4a7768` | **LOAD** | `(unique, 0x10005b66, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1914 | `0x4a7768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x4a776c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1916 | `0x4a7770` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1917 | `0x4a7774` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1918 | `0x4a7778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1919 | `0x4a7778` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1920 | `0x4a777c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1921 | `0x4a7780` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ea6, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1922 | `0x4a7780` | **CBRANCH** | `` | `(ram, 0x4a84b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1923 | `0x4a7780` | **INT_AND** | `(unique, 0x10000ea6, 1)` | `(unique, 0x10006414, 8), (const, 0x1, 8)` | Bitwise AND |
| 1924 | `0x4a7780` | **CAST** | `(unique, 0x10006414, 8)` | `(unique, 0x10005b66, 8)` | Type cast without changing bit representation |
| 1925 | `0x4a7784` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1926 | `0x4a7784` | **PTRSUB** | `(unique, 0x100024cd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x4a7784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100024cd, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x4a778c` | **CALLOTHER** | `(unique, 0x1000641c, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1929 | `0x4a778c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 1930 | `0x4a778c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000641c, 4)` | Type cast without changing bit representation |
| 1931 | `0x4a7790` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 1932 | `0x4a7798` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1933 | `0x4a7798` | **CBRANCH** | `` | `(ram, 0x4a84c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1934 | `0x4a779c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 1935 | `0x4a77a0` | **BRANCH** | `` | `(ram, 0x4a8590, 1)` | Unconditional jump to target address |
| 1936 | `0x4a77a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1937 | `0x4a77a4` | **PTRSUB** | `(unique, 0x100024e5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x4a77a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100024e5, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x4a77a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1940 | `0x4a77a8` | **CBRANCH** | `` | `(ram, 0x4a7ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1941 | `0x4a77ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1942 | `0x4a77ac` | **PTRSUB** | `(unique, 0x100024fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x4a77ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100024fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x4a77b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1945 | `0x4a77b0` | **PTRSUB** | `(unique, 0x10002515, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x4a77b0` | **PTRSUB** | `(unique, 0x10002525, 8)` | `(unique, 0x10002515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x4a77b0` | **PTRSUB** | `(unique, 0x10002535, 8)` | `(unique, 0x10002525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1948 | `0x4a77b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002535, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x4a77b4` | **PTRSUB** | `(unique, 0x1000254d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x4a77b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000254d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1951 | `0x4a77b8` | **PTRSUB** | `(unique, 0x10002565, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x4a77b8` | **PTRSUB** | `(unique, 0x10002575, 8)` | `(unique, 0x10002565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1953 | `0x4a77b8` | **PTRSUB** | `(unique, 0x10002585, 8)` | `(unique, 0x10002575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x4a77b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002585, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x4a77bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1956 | `0x4a77c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x4a77c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1958 | `0x4a77c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005fe8, 8), (unique, 0x10005ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x4a77c4` | **COPY** | `(unique, 0x10005fe8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1960 | `0x4a77c4` | **COPY** | `(unique, 0x10005ff0, 8)` | `(unique, 0x100063d8, 8)` | Direct copy/assignment of a value |
| 1961 | `0x4a77c4` | **CAST** | `(unique, 0x100063d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1962 | `0x4a77c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x4a77cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1964 | `0x4a77d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1965 | `0x4a77d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e98, 8), (unique, 0x10005ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x4a77d0` | **COPY** | `(unique, 0x10005e98, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1967 | `0x4a77d0` | **COPY** | `(unique, 0x10005ea0, 8)` | `(unique, 0x100063e0, 8)` | Direct copy/assignment of a value |
| 1968 | `0x4a77d0` | **CAST** | `(unique, 0x100063e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1969 | `0x4a77d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005728, 8)` | Load value from memory address |
| 1970 | `0x4a77d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1971 | `0x4a77d4` | **PTRSUB** | `(unique, 0x100025ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x4a77d4` | **PTRSUB** | `(unique, 0x100025b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x4a77d4` | **PTRSUB** | `(unique, 0x100025c5, 8)` | `(unique, 0x100025b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1974 | `0x4a77d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100025c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x4a77d4` | **PTRSUB** | `(unique, 0x100053e7, 8)` | `(unique, 0x100025ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1976 | `0x4a77d4` | **PTRSUB** | `(unique, 0x10005728, 8)` | `(unique, 0x100053e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x4a77d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10005730, 8)` | Load value from memory address |
| 1978 | `0x4a77d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1979 | `0x4a77d8` | **PTRSUB** | `(unique, 0x100025dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x4a77d8` | **PTRSUB** | `(unique, 0x100025e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x4a77d8` | **PTRSUB** | `(unique, 0x100025f5, 8)` | `(unique, 0x100025e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1982 | `0x4a77d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100025f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1983 | `0x4a77d8` | **PTRSUB** | `(unique, 0x100053ef, 8)` | `(unique, 0x100025dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x4a77d8` | **PTRSUB** | `(unique, 0x10005730, 8)` | `(unique, 0x100053ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x4a77dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1986 | `0x4a77e0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1987 | `0x4a77e0` | **PTRSUB** | `(unique, 0x1000260d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1988 | `0x4a77e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000260d, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x4a77e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1990 | `0x4a77e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1991 | `0x4a77ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1992 | `0x4a77ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1993 | `0x4a77f0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1994 | `0x4a77f4` | **CALLOTHER** | `(unique, 0x100063e8, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1995 | `0x4a77f4` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 1996 | `0x4a77f4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100063e8, 4)` | Type cast without changing bit representation |
| 1997 | `0x4a77f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1998 | `0x4a77fc` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1999 | `0x4a7808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x12, 1)` | Store value to memory address |
| 2000 | `0x4a7808` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x4a7808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x4a7808` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1d25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4a7808` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4a7808` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4a7808` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1d25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4a7808` | **PTRSUB** | `(unique, 0x10002625, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2007 | `0x4a7808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002625, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2008 | `0x4a780c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199a0, 8), (register, 0x4000, 8)` | Direct function call |
| 2009 | `0x4a780c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4a780c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4a780c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4a780c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4a780c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4a780c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4a780c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4a780c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4a780c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4a780c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4a780c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4a780c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1d27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4a7814` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2022 | `0x4a7814` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2023 | `0x4a7818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2024 | `0x4a7818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x4a781c` | **INT_OR** | `(unique, 0x100063f4, 8)` | `(unique, 0x100063ec, 8), (const, 0x800000000000, 8)` | Bitwise OR |
| 2026 | `0x4a781c` | **CAST** | `(unique, 0x100063ec, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2027 | `0x4a781c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100063f4, 8)` | Type cast without changing bit representation |
| 2028 | `0x4a7820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2029 | `0x4a7820` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x4a7820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x4a7820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x4a7820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x4a7820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x4a7820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x4a7820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x4a7820` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x4a7820` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x4a7820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x4a7820` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x4a7820` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x4a7820` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x4a7820` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x4a7820` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x4a7820` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x4a7820` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x4a7820` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x4a7820` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x4a7820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x4a7824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000651f, 8)` | Load value from memory address |
| 2050 | `0x4a7824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x4a7824` | **CAST** | `(unique, 0x1000651f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2052 | `0x4a7830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2053 | `0x4a7830` | **PTRSUB** | `(unique, 0x10002655, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2054 | `0x4a7830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002655, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x4a7834` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2056 | `0x4a7834` | **CBRANCH** | `` | `(ram, 0x4a7ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2057 | `0x4a7838` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2058 | `0x4a7838` | **PTRSUB** | `(unique, 0x1000266d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2059 | `0x4a7838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000266d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x4a783c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2061 | `0x4a783c` | **PTRSUB** | `(unique, 0x10002685, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x4a783c` | **PTRSUB** | `(unique, 0x10002695, 8)` | `(unique, 0x10002685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x4a783c` | **PTRSUB** | `(unique, 0x100026a5, 8)` | `(unique, 0x10002695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x4a783c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100026a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2065 | `0x4a7840` | **PTRSUB** | `(unique, 0x100026bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2066 | `0x4a7840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100026bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2067 | `0x4a7844` | **PTRSUB** | `(unique, 0x100026d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x4a7844` | **PTRSUB** | `(unique, 0x100026e5, 8)` | `(unique, 0x100026d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x4a7844` | **PTRSUB** | `(unique, 0x100026f5, 8)` | `(unique, 0x100026e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x4a7844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100026f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2071 | `0x4a7848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2072 | `0x4a784c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x4a7850` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2074 | `0x4a7850` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005fd8, 8), (unique, 0x10005fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x4a7850` | **COPY** | `(unique, 0x10005fd8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2076 | `0x4a7850` | **COPY** | `(unique, 0x10005fe0, 8)` | `(unique, 0x100063a4, 8)` | Direct copy/assignment of a value |
| 2077 | `0x4a7850` | **CAST** | `(unique, 0x100063a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2078 | `0x4a7854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x4a7858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2080 | `0x4a785c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2081 | `0x4a785c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e88, 8), (unique, 0x10005e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x4a785c` | **COPY** | `(unique, 0x10005e88, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2083 | `0x4a785c` | **COPY** | `(unique, 0x10005e90, 8)` | `(unique, 0x100063ac, 8)` | Direct copy/assignment of a value |
| 2084 | `0x4a785c` | **CAST** | `(unique, 0x100063ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2085 | `0x4a7860` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005738, 8)` | Load value from memory address |
| 2086 | `0x4a7860` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2087 | `0x4a7860` | **PTRSUB** | `(unique, 0x1000271d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2088 | `0x4a7860` | **PTRSUB** | `(unique, 0x10002725, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2089 | `0x4a7860` | **PTRSUB** | `(unique, 0x10002735, 8)` | `(unique, 0x10002725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2090 | `0x4a7860` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002735, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x4a7860` | **PTRSUB** | `(unique, 0x100053f7, 8)` | `(unique, 0x1000271d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x4a7860` | **PTRSUB** | `(unique, 0x10005738, 8)` | `(unique, 0x100053f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x4a7864` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005740, 8)` | Load value from memory address |
| 2094 | `0x4a7864` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2095 | `0x4a7864` | **PTRSUB** | `(unique, 0x1000274d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x4a7864` | **PTRSUB** | `(unique, 0x10002755, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x4a7864` | **PTRSUB** | `(unique, 0x10002765, 8)` | `(unique, 0x10002755, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x4a7864` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002765, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x4a7864` | **PTRSUB** | `(unique, 0x100053ff, 8)` | `(unique, 0x1000274d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x4a7864` | **PTRSUB** | `(unique, 0x10005740, 8)` | `(unique, 0x100053ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x4a7868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2102 | `0x4a7868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x4a786c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2104 | `0x4a7870` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2105 | `0x4a7874` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2106 | `0x4a7878` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2107 | `0x4a7878` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2108 | `0x4a787c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2109 | `0x4a7880` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a4f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2110 | `0x4a7880` | **CBRANCH** | `` | `(ram, 0x4a8524, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2111 | `0x4a7880` | **INT_AND** | `(unique, 0x10000a4f, 8)` | `(unique, 0x100063b4, 8), (const, 0x1, 8)` | Bitwise AND |
| 2112 | `0x4a7880` | **CAST** | `(unique, 0x100063b4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2113 | `0x4a7884` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2114 | `0x4a7884` | **PTRSUB** | `(unique, 0x10002785, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2115 | `0x4a7884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002785, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 2116 | `0x4a788c` | **CALLOTHER** | `(unique, 0x100063bc, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2117 | `0x4a788c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 2118 | `0x4a788c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100063bc, 4)` | Type cast without changing bit representation |
| 2119 | `0x4a7890` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 2120 | `0x4a7898` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2121 | `0x4a7898` | **CBRANCH** | `` | `(ram, 0x4a8534, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2122 | `0x4a78a0` | **LOAD** | `(unique, 0x10005b6e, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2123 | `0x4a78a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2124 | `0x4a78a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000eac, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2125 | `0x4a78a4` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2126 | `0x4a78a4` | **INT_AND** | `(unique, 0x10000eac, 1)` | `(unique, 0x1000639c, 8), (const, 0x1, 8)` | Bitwise AND |
| 2127 | `0x4a78a4` | **CAST** | `(unique, 0x1000639c, 8)` | `(unique, 0x10005b6e, 8)` | Type cast without changing bit representation |
| 2128 | `0x4a78b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2129 | `0x4a78b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x4a78b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x4a78b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x4a78b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x4a78b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x4a78b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x4a78b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x4a78b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x4a78b0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x4a78b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x4a78b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x4a78b0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1bbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x4a78b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2142 | `0x4a78b4` | **CBRANCH** | `` | `(ram, 0x4a78c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2143 | `0x4a78bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x40, 1)` | Store value to memory address |
| 2144 | `0x4a78bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1bc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x4a78bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x4a78bc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1bc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x4a78bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4a78bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1bc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x4a78bc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1bc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x4a78bc` | **PTRSUB** | `(unique, 0x100027a5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x4a78bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100027a5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x4a78c0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x4a78c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x4a78c0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x4a78c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x4a78c0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x4a78c0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x4a78c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2159 | `0x4a78c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x4a78c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x4a78c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x4a78c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x4a78c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x4a78c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x4a78c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x4a78c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x4a78c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x4a78c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x4a78c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4a78c4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x4a78c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2172 | `0x4a78c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x4a78d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 2174 | `0x4a78d0` | **CBRANCH** | `` | `(ram, 0x4a86c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2175 | `0x4a78dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2176 | `0x4a78ec` | **INT_LEFT** | `(unique, 0x50700, 8)` | `(unique, 0x10000a71, 8), (const, 0x3, 8)` | Left bit shift |
| 2177 | `0x4a78ec` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x281e19140f0a08, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 2178 | `0x4a78ec` | **INT_AND** | `(unique, 0x10000a71, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 2179 | `0x4a78f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2180 | `0x4a78f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2181 | `0x4a78f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4a78f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4a78f0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4a78f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4a78f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4a78f0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4a78f0` | **PTRSUB** | `(unique, 0x100027c5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2188 | `0x4a78f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100027c5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2189 | `0x4a78f4` | **BRANCH** | `` | `(ram, 0x4a86c0, 1)` | Unconditional jump to target address |
| 2190 | `0x4a78f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2191 | `0x4a78f8` | **PTRSUB** | `(unique, 0x100027dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x4a78f8` | **PTRSUB** | `(unique, 0x100027ed, 8)` | `(unique, 0x100027dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2193 | `0x4a78f8` | **PTRSUB** | `(unique, 0x100027fd, 8)` | `(unique, 0x100027ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x4a78f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100027fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2195 | `0x4a7900` | **PTRSUB** | `(unique, 0x1000282d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2196 | `0x4a7900` | **PTRSUB** | `(unique, 0x1000283d, 8)` | `(unique, 0x1000282d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x4a7900` | **PTRSUB** | `(unique, 0x1000284d, 8)` | `(unique, 0x1000283d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x4a7900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000284d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x4a7904` | **PTRSUB** | `(unique, 0x10005b76, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x4a7904` | **PTRSUB** | `(unique, 0x10005b7e, 8)` | `(unique, 0x10005b76, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x4a7904` | **PTRSUB** | `(unique, 0x10005b86, 8)` | `(unique, 0x10005b7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2202 | `0x4a7904` | **PTRSUB** | `(unique, 0x10005b8e, 8)` | `(unique, 0x10005b86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x4a7904` | **PTRSUB** | `(unique, 0x10005b96, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2204 | `0x4a7904` | **PTRSUB** | `(unique, 0x10005b9e, 8)` | `(unique, 0x10005b96, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x4a7904` | **PTRSUB** | `(unique, 0x10005ba6, 8)` | `(unique, 0x10005b9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x4a7904` | **PTRSUB** | `(unique, 0x10005bae, 8)` | `(unique, 0x10005ba6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x4a7904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005b8e, 8)` | Load value from memory address |
| 2208 | `0x4a7904` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10005bae, 8)` | Load value from memory address |
| 2209 | `0x4a7908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2210 | `0x4a790c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2211 | `0x4a7910` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2212 | `0x4a7910` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100060a8, 8), (unique, 0x100060b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x4a7910` | **COPY** | `(unique, 0x100060a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2214 | `0x4a7910` | **COPY** | `(unique, 0x100060b0, 8)` | `(unique, 0x10006384, 8)` | Direct copy/assignment of a value |
| 2215 | `0x4a7910` | **CAST** | `(unique, 0x10006384, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2216 | `0x4a7914` | **PTRSUB** | `(unique, 0x10005bb6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2217 | `0x4a7914` | **PTRSUB** | `(unique, 0x10005bbe, 8)` | `(unique, 0x10005bb6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x4a7914` | **PTRSUB** | `(unique, 0x10005bc6, 8)` | `(unique, 0x10005bbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2219 | `0x4a7914` | **PTRSUB** | `(unique, 0x10005bce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x4a7914` | **PTRSUB** | `(unique, 0x10005bd6, 8)` | `(unique, 0x10005bce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x4a7914` | **PTRSUB** | `(unique, 0x10005bde, 8)` | `(unique, 0x10005bd6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x4a7914` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005bc6, 8)` | Load value from memory address |
| 2223 | `0x4a7914` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10005bde, 8)` | Load value from memory address |
| 2224 | `0x4a7918` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000638c, 4), (unique, 0x10006390, 4)` | Floating-point subtraction |
| 2225 | `0x4a7918` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10006394, 4), (unique, 0x10006398, 4)` | Floating-point subtraction |
| 2226 | `0x4a7918` | **CAST** | `(unique, 0x1000638c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2227 | `0x4a7918` | **CAST** | `(unique, 0x10006390, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 2228 | `0x4a7918` | **CAST** | `(unique, 0x10006394, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 2229 | `0x4a7918` | **CAST** | `(unique, 0x10006398, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 2230 | `0x4a791c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2231 | `0x4a791c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 2232 | `0x4a7920` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 2233 | `0x4a7924` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2234 | `0x4a792c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point less-than |
| 2235 | `0x4a7930` | **CBRANCH** | `` | `(ram, 0x4a86c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2236 | `0x4a7938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x19, 1)` | Store value to memory address |
| 2237 | `0x4a7938` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4a7938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4a7938` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4a7938` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4a7938` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4a7938` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1baf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4a7938` | **PTRSUB** | `(unique, 0x1000287d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2244 | `0x4a7938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000287d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2245 | `0x4a793c` | **BRANCH** | `` | `(ram, 0x4a86c0, 1)` | Unconditional jump to target address |
| 2246 | `0x4a7944` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2247 | `0x4a7944` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2248 | `0x4a7944` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4a7944` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4a7944` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4a7944` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4a7944` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4a7944` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4a7944` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x4a7944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4a7944` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x4a7944` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4a7944` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x4a7944` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1a43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4a7948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2261 | `0x4a7948` | **PTRSUB** | `(unique, 0x10002895, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2262 | `0x4a7948` | **PTRSUB** | `(unique, 0x100028a5, 8)` | `(unique, 0x10002895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x4a7948` | **PTRSUB** | `(unique, 0x100028b5, 8)` | `(unique, 0x100028a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2264 | `0x4a7948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100028b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x4a794c` | **PTRSUB** | `(unique, 0x100028cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2266 | `0x4a794c` | **PTRSUB** | `(unique, 0x100028dd, 8)` | `(unique, 0x100028cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x4a794c` | **PTRSUB** | `(unique, 0x100028ed, 8)` | `(unique, 0x100028dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x4a794c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100028ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2269 | `0x4a7954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x4a7958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2271 | `0x4a795c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2272 | `0x4a795c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006098, 8), (unique, 0x100060a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x4a795c` | **COPY** | `(unique, 0x10006098, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2274 | `0x4a795c` | **COPY** | `(unique, 0x100060a0, 8)` | `(unique, 0x1000635b, 8)` | Direct copy/assignment of a value |
| 2275 | `0x4a795c` | **CAST** | `(unique, 0x1000635b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2276 | `0x4a7960` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005748, 8)` | Load value from memory address |
| 2277 | `0x4a7960` | **PTRSUB** | `(unique, 0x1000290d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2278 | `0x4a7960` | **PTRSUB** | `(unique, 0x1000540f, 8)` | `(unique, 0x1000290d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x4a7960` | **PTRSUB** | `(unique, 0x10005748, 8)` | `(unique, 0x1000540f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2280 | `0x4a7964` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2281 | `0x4a7968` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2282 | `0x4a7968` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2283 | `0x4a7968` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4a7968` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x4a7968` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x4a7968` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x4a7968` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4a7968` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x4a7968` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x4a7968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x4a7968` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x4a7968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x4a7968` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x4a7968` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1a6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x4a796c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2296 | `0x4a796c` | **PTRSUB** | `(unique, 0x10002915, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x4a796c` | **PTRSUB** | `(unique, 0x10002925, 8)` | `(unique, 0x10002915, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x4a796c` | **PTRSUB** | `(unique, 0x10002935, 8)` | `(unique, 0x10002925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2299 | `0x4a796c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002935, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2300 | `0x4a7974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x4a7978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2302 | `0x4a797c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2303 | `0x4a797c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005fc8, 8), (unique, 0x10005fd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x4a797c` | **COPY** | `(unique, 0x10005fc8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2305 | `0x4a797c` | **COPY** | `(unique, 0x10005fd0, 8)` | `(unique, 0x10006363, 8)` | Direct copy/assignment of a value |
| 2306 | `0x4a797c` | **CAST** | `(unique, 0x10006363, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2307 | `0x4a7980` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005750, 8)` | Load value from memory address |
| 2308 | `0x4a7980` | **PTRSUB** | `(unique, 0x10002955, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2309 | `0x4a7980` | **PTRSUB** | `(unique, 0x10005417, 8)` | `(unique, 0x10002955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2310 | `0x4a7980` | **PTRSUB** | `(unique, 0x10005750, 8)` | `(unique, 0x10005417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2311 | `0x4a7984` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2312 | `0x4a7988` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2313 | `0x4a7988` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2314 | `0x4a7988` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4a7988` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4a7988` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4a7988` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4a7988` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4a7988` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4a7988` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x4a7988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4a7988` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4a7988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x4a7988` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x4a7988` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4a798c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2327 | `0x4a798c` | **PTRSUB** | `(unique, 0x1000295d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x4a798c` | **PTRSUB** | `(unique, 0x1000296d, 8)` | `(unique, 0x1000295d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x4a798c` | **PTRSUB** | `(unique, 0x1000297d, 8)` | `(unique, 0x1000296d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2330 | `0x4a798c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000297d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2331 | `0x4a7994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2332 | `0x4a7998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2333 | `0x4a799c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2334 | `0x4a799c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e78, 8), (unique, 0x10005e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x4a799c` | **COPY** | `(unique, 0x10005e78, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2336 | `0x4a799c` | **COPY** | `(unique, 0x10005e80, 8)` | `(unique, 0x1000636b, 8)` | Direct copy/assignment of a value |
| 2337 | `0x4a799c` | **CAST** | `(unique, 0x1000636b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2338 | `0x4a79a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2339 | `0x4a79a0` | **PTRSUB** | `(unique, 0x1000299d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x4a79a0` | **PTRSUB** | `(unique, 0x100029ad, 8)` | `(unique, 0x1000299d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x4a79a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100029ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x4a79a4` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2343 | `0x4a79a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2344 | `0x4a79a8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2345 | `0x4a79a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x4a79a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x4a79a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x4a79a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x4a79a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4a79a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4a79a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4a79a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4a79a8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4a79a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4a79a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4a79a8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1ab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x4a79ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2358 | `0x4a79ac` | **PTRSUB** | `(unique, 0x100029c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2359 | `0x4a79ac` | **PTRSUB** | `(unique, 0x100029d5, 8)` | `(unique, 0x100029c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2360 | `0x4a79ac` | **PTRSUB** | `(unique, 0x100029e5, 8)` | `(unique, 0x100029d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2361 | `0x4a79ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100029e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x4a79b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x4a79b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2364 | `0x4a79b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2365 | `0x4a79b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005d68, 8), (unique, 0x10005d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x4a79b8` | **COPY** | `(unique, 0x10005d68, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2367 | `0x4a79b8` | **COPY** | `(unique, 0x10005d70, 8)` | `(unique, 0x10006373, 8)` | Direct copy/assignment of a value |
| 2368 | `0x4a79b8` | **CAST** | `(unique, 0x10006373, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2369 | `0x4a79bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2370 | `0x4a79bc` | **PTRSUB** | `(unique, 0x10002a05, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x4a79bc` | **PTRSUB** | `(unique, 0x10002a15, 8)` | `(unique, 0x10002a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2372 | `0x4a79bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2373 | `0x4a79c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2374 | `0x4a79c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2375 | `0x4a79c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2376 | `0x4a79c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2377 | `0x4a79cc` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2378 | `0x4a79d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x41500000, 4)` | Floating-point less-than |
| 2379 | `0x4a79d8` | **CBRANCH** | `` | `(ram, 0x4a79f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2380 | `0x4a79e0` | **CALL** | `` | `(ram, 0x4a95dc, 8), (register, 0x4000, 8)` | Direct function call |
| 2381 | `0x4a79e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x4a79e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x4a79e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x4a79e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x4a79e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x4a79e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x4a79e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x4a79e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x4a79e0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x4a79e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x4a79e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x4a79e0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x4a79e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2394 | `0x4a79e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x4a79e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x4a79e8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x4a79e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4a79e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4a79e8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4a79e8` | **PTRSUB** | `(unique, 0x10002a2d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2401 | `0x4a79e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a2d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2402 | `0x4a79ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 2403 | `0x4a79ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4a79ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4a79ec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4a79ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x4a79ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x4a79ec` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1b05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x4a79ec` | **PTRSUB** | `(unique, 0x10002a45, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x4a79ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a45, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2411 | `0x4a79f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x4a79f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x4a79f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x4a79f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x4a79f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x4a79f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x4a79f0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x4a79f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x4a79f0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x4a79f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x4a79f0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x4a79f0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x4a79fc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x428c0000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 2424 | `0x4a79fc` | **CBRANCH** | `` | `(ram, 0x4a7a4c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2425 | `0x4a7a04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2426 | `0x4a7a04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x4a7a04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x4a7a04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x4a7a04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x4a7a04` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x4a7a04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x4a7a04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x4a7a04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x4a7a04` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x4a7a04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x4a7a04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x4a7a04` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x4a7a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2439 | `0x4a7a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2440 | `0x4a7a0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000eb2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2441 | `0x4a7a0c` | **CBRANCH** | `` | `(ram, 0x4a7a4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2442 | `0x4a7a0c` | **INT_RIGHT** | `(unique, 0x10000eb1, 1)` | `(unique, 0x1000637b, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2443 | `0x4a7a0c` | **INT_AND** | `(unique, 0x10000eb2, 1)` | `(unique, 0x10000eb1, 1), (const, 0x1, 1)` | Bitwise AND |
| 2444 | `0x4a7a0c` | **CAST** | `(unique, 0x1000637b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2445 | `0x4a7a10` | **LOAD** | `(unique, 0x10005be6, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2446 | `0x4a7a10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x4a7a14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000eb3, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2448 | `0x4a7a14` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2449 | `0x4a7a14` | **INT_AND** | `(unique, 0x10000eb3, 1)` | `(unique, 0x1000637c, 8), (const, 0x1, 8)` | Bitwise AND |
| 2450 | `0x4a7a14` | **CAST** | `(unique, 0x1000637c, 8)` | `(unique, 0x10005be6, 8)` | Type cast without changing bit representation |
| 2451 | `0x4a7a1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2452 | `0x4a7a1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x4a7a1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x4a7a1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x4a7a1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x4a7a1c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x4a7a1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x4a7a1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x4a7a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x4a7a1c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x4a7a1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x4a7a1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x4a7a1c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1b32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x4a7a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2465 | `0x4a7a20` | **PTRSUB** | `(unique, 0x10002a6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2466 | `0x4a7a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002a6d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x4a7a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002a85, 8)` | Load value from memory address |
| 2468 | `0x4a7a24` | **PTRSUB** | `(unique, 0x10002a85, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x4a7a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2470 | `0x4a7a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x4a7a2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2472 | `0x4a7a2c` | **CBRANCH** | `` | `(ram, 0x4a7a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2473 | `0x4a7a34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2474 | `0x4a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x4a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x4a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x4a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x4a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x4a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x4a7a34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x4a7a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x4a7a34` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x4a7a34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x4a7a34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4a7a34` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1b3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x4a7a38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2487 | `0x4a7a38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2488 | `0x4a7a3c` | **INT_AND** | `(unique, 0x10000ee8, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 2489 | `0x4a7a40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000ee8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2490 | `0x4a7a40` | **CBRANCH** | `` | `(ram, 0x4a7a4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2491 | `0x4a7a44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328080, 8)` | Direct function call |
| 2492 | `0x4a7a44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4a7a44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x4a7a44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4a7a44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4a7a44` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4a7a44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x4a7a44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4a7a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x4a7a44` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4a7a44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x4a7a44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4a7a44` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1b47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x4a7a48` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2505 | `0x4a7a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x4a7a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x4a7a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x4a7a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x4a7a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x4a7a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x4a7a4c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x4a7a4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x4a7a4c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x4a7a4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x4a7a4c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x4a7a4c` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x4a7a50` | **CALL** | `` | `(ram, 0x4a95dc, 8), (register, 0x4000, 8)` | Direct function call |
| 2518 | `0x4a7a50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4a7a50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x4a7a50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4a7a50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x4a7a50` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4a7a50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x4a7a50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4a7a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x4a7a50` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4a7a50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x4a7a50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4a7a50` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1b4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4a7a54` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 2531 | `0x4a7a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2532 | `0x4a7a58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4a7a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4a7a58` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4a7a58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x4a7a58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4a7a58` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x4a7a58` | **PTRSUB** | `(unique, 0x10002a95, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x4a7a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a95, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x4a7a5c` | **BRANCH** | `` | `(ram, 0x4a8304, 1)` | Unconditional jump to target address |
| 2541 | `0x4a7a64` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2542 | `0x4a7a64` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2543 | `0x4a7a64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4a7a64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4a7a64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4a7a64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4a7a64` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4a7a64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4a7a64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4a7a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4a7a64` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4a7a64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4a7a64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4a7a64` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4a7a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2556 | `0x4a7a68` | **PTRSUB** | `(unique, 0x10002aad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2557 | `0x4a7a68` | **PTRSUB** | `(unique, 0x10002abd, 8)` | `(unique, 0x10002aad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2558 | `0x4a7a68` | **PTRSUB** | `(unique, 0x10002acd, 8)` | `(unique, 0x10002abd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x4a7a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002acd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2560 | `0x4a7a6c` | **PTRSUB** | `(unique, 0x10002ae5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2561 | `0x4a7a6c` | **PTRSUB** | `(unique, 0x10002af5, 8)` | `(unique, 0x10002ae5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2562 | `0x4a7a6c` | **PTRSUB** | `(unique, 0x10002b05, 8)` | `(unique, 0x10002af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2563 | `0x4a7a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002b05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2564 | `0x4a7a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2565 | `0x4a7a7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2566 | `0x4a7a80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2567 | `0x4a7a80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006088, 8), (unique, 0x10006090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x4a7a80` | **COPY** | `(unique, 0x10006088, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2569 | `0x4a7a80` | **COPY** | `(unique, 0x10006090, 8)` | `(unique, 0x1000634b, 8)` | Direct copy/assignment of a value |
| 2570 | `0x4a7a80` | **CAST** | `(unique, 0x1000634b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2571 | `0x4a7a84` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10005758, 8)` | Load value from memory address |
| 2572 | `0x4a7a84` | **PTRSUB** | `(unique, 0x10002b25, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2573 | `0x4a7a84` | **PTRSUB** | `(unique, 0x10005427, 8)` | `(unique, 0x10002b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2574 | `0x4a7a84` | **PTRSUB** | `(unique, 0x10005758, 8)` | `(unique, 0x10005427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2575 | `0x4a7a88` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2576 | `0x4a7a88` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2577 | `0x4a7a88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x4a7a88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x4a7a88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x4a7a88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x4a7a88` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4a7a88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x4a7a88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x4a7a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4a7a88` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4a7a88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4a7a88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4a7a88` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4a7a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2590 | `0x4a7a8c` | **PTRSUB** | `(unique, 0x10002b2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x4a7a8c` | **PTRSUB** | `(unique, 0x10002b3d, 8)` | `(unique, 0x10002b2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2592 | `0x4a7a8c` | **PTRSUB** | `(unique, 0x10002b4d, 8)` | `(unique, 0x10002b3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x4a7a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002b4d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x4a7a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2595 | `0x4a7aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2596 | `0x4a7aa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2597 | `0x4a7aa4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005fb8, 8), (unique, 0x10005fc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x4a7aa4` | **COPY** | `(unique, 0x10005fb8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2599 | `0x4a7aa4` | **COPY** | `(unique, 0x10005fc0, 8)` | `(unique, 0x10006353, 8)` | Direct copy/assignment of a value |
| 2600 | `0x4a7aa4` | **CAST** | `(unique, 0x10006353, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2601 | `0x4a7aa8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2602 | `0x4a7aa8` | **PTRSUB** | `(unique, 0x10002b6d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x4a7aa8` | **PTRSUB** | `(unique, 0x10002b7d, 8)` | `(unique, 0x10002b6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2604 | `0x4a7aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002b7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2605 | `0x4a7aac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2606 | `0x4a7aac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4a7aac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4a7aac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x4a7aac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x4a7aac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x4a7aac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x4a7aac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x4a7aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x4a7aac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x4a7aac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x4a7aac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x4a7aac` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x19d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x4a7ab0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2619 | `0x4a7ab0` | **CBRANCH** | `` | `(ram, 0x4a7b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2620 | `0x4a7ab8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 2621 | `0x4a7ac0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 2622 | `0x4a7ac4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2623 | `0x4a7ac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2624 | `0x4a7ac8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2625 | `0x4a7acc` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 2626 | `0x4a7ad8` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 2627 | `0x4a7adc` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 2628 | `0x4a7ae0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2629 | `0x4a7ae0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x4a7ae0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x4a7ae0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x4a7ae0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x4a7ae0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x4a7ae0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x4a7ae0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x4a7ae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x4a7ae0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x4a7ae0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x4a7ae0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x4a7ae0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1a0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x4a7ae4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1000542f, 8)` | Load value from memory address |
| 2642 | `0x4a7ae4` | **PTRSUB** | `(unique, 0x10002b95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2643 | `0x4a7ae4` | **PTRSUB** | `(unique, 0x1000542f, 8)` | `(unique, 0x10002b95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x4a7aec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2645 | `0x4a7aec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x4a7aec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x4a7aec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x4a7aec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x4a7aec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x4a7aec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x4a7aec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x4a7aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x4a7aec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x4a7aec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4a7aec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4a7aec` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4a7af0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2658 | `0x4a7af0` | **PTRSUB** | `(unique, 0x10002b9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2659 | `0x4a7af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002b9d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2660 | `0x4a7afc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2661 | `0x4a7b00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2662 | `0x4a7b00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2663 | `0x4a7b08` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 2664 | `0x4a7b08` | **CBRANCH** | `` | `(ram, 0x4a86c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2665 | `0x4a7b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x4a7b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x4a7b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x4a7b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x4a7b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x4a7b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x4a7b0c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x4a7b0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x4a7b0c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x4a7b0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x4a7b0c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x4a7b0c` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x4a7b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 2678 | `0x4a7b10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x4a7b10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x4a7b10` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1a3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4a7b10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x4a7b10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4a7b10` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1a3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4a7b10` | **PTRSUB** | `(unique, 0x10002bb5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2685 | `0x4a7b10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002bb5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2686 | `0x4a7b14` | **BRANCH** | `` | `(ram, 0x4a86c0, 1)` | Unconditional jump to target address |
| 2687 | `0x4a7b1c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2688 | `0x4a7b1c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2689 | `0x4a7b1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4a7b1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4a7b1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4a7b1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4a7b1c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4a7b1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x4a7b1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4a7b1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x4a7b1c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x4a7b1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x4a7b1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x4a7b1c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x179f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x4a7b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2702 | `0x4a7b20` | **PTRSUB** | `(unique, 0x10002bcd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2703 | `0x4a7b20` | **PTRSUB** | `(unique, 0x10002bdd, 8)` | `(unique, 0x10002bcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x4a7b20` | **PTRSUB** | `(unique, 0x10002bed, 8)` | `(unique, 0x10002bdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2705 | `0x4a7b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002bed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2706 | `0x4a7b24` | **PTRSUB** | `(unique, 0x10002c05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2707 | `0x4a7b24` | **PTRSUB** | `(unique, 0x10002c15, 8)` | `(unique, 0x10002c05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2708 | `0x4a7b24` | **PTRSUB** | `(unique, 0x10002c25, 8)` | `(unique, 0x10002c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2709 | `0x4a7b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002c25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2710 | `0x4a7b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2711 | `0x4a7b30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2712 | `0x4a7b34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2713 | `0x4a7b34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006078, 8), (unique, 0x10006080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x4a7b34` | **COPY** | `(unique, 0x10006078, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2715 | `0x4a7b34` | **COPY** | `(unique, 0x10006080, 8)` | `(unique, 0x100062f3, 8)` | Direct copy/assignment of a value |
| 2716 | `0x4a7b34` | **CAST** | `(unique, 0x100062f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2717 | `0x4a7b38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005760, 8)` | Load value from memory address |
| 2718 | `0x4a7b38` | **PTRSUB** | `(unique, 0x10002c45, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2719 | `0x4a7b38` | **PTRSUB** | `(unique, 0x10005437, 8)` | `(unique, 0x10002c45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2720 | `0x4a7b38` | **PTRSUB** | `(unique, 0x10005760, 8)` | `(unique, 0x10005437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x4a7b3c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2722 | `0x4a7b40` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2723 | `0x4a7b40` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2724 | `0x4a7b40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x4a7b40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x4a7b40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x4a7b40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x4a7b40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x4a7b40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x4a7b40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x4a7b40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x4a7b40` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x4a7b40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x4a7b40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x4a7b40` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x17cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4a7b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2737 | `0x4a7b44` | **PTRSUB** | `(unique, 0x10002c4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2738 | `0x4a7b44` | **PTRSUB** | `(unique, 0x10002c5d, 8)` | `(unique, 0x10002c4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2739 | `0x4a7b44` | **PTRSUB** | `(unique, 0x10002c6d, 8)` | `(unique, 0x10002c5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2740 | `0x4a7b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002c6d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2741 | `0x4a7b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2742 | `0x4a7b50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2743 | `0x4a7b54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2744 | `0x4a7b54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005fa8, 8), (unique, 0x10005fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x4a7b54` | **COPY** | `(unique, 0x10005fa8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2746 | `0x4a7b54` | **COPY** | `(unique, 0x10005fb0, 8)` | `(unique, 0x100062fb, 8)` | Direct copy/assignment of a value |
| 2747 | `0x4a7b54` | **CAST** | `(unique, 0x100062fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2748 | `0x4a7b58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005768, 8)` | Load value from memory address |
| 2749 | `0x4a7b58` | **PTRSUB** | `(unique, 0x10002c8d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x4a7b58` | **PTRSUB** | `(unique, 0x1000543f, 8)` | `(unique, 0x10002c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2751 | `0x4a7b58` | **PTRSUB** | `(unique, 0x10005768, 8)` | `(unique, 0x1000543f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2752 | `0x4a7b5c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2753 | `0x4a7b60` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2754 | `0x4a7b60` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2755 | `0x4a7b60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x4a7b60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x4a7b60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x4a7b60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x4a7b60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x4a7b60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x4a7b60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x4a7b60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4a7b60` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4a7b60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4a7b60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4a7b60` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4a7b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2768 | `0x4a7b64` | **PTRSUB** | `(unique, 0x10002c95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2769 | `0x4a7b64` | **PTRSUB** | `(unique, 0x10002ca5, 8)` | `(unique, 0x10002c95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x4a7b64` | **PTRSUB** | `(unique, 0x10002cb5, 8)` | `(unique, 0x10002ca5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2771 | `0x4a7b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002cb5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x4a7b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2773 | `0x4a7b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2774 | `0x4a7b74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2775 | `0x4a7b74` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e68, 8), (unique, 0x10005e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x4a7b74` | **COPY** | `(unique, 0x10005e68, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2777 | `0x4a7b74` | **COPY** | `(unique, 0x10005e70, 8)` | `(unique, 0x10006303, 8)` | Direct copy/assignment of a value |
| 2778 | `0x4a7b74` | **CAST** | `(unique, 0x10006303, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2779 | `0x4a7b78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2780 | `0x4a7b78` | **PTRSUB** | `(unique, 0x10002cd5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2781 | `0x4a7b78` | **PTRSUB** | `(unique, 0x10002ce5, 8)` | `(unique, 0x10002cd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2782 | `0x4a7b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002ce5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x4a7b7c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2784 | `0x4a7b80` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2785 | `0x4a7b80` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2786 | `0x4a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x4a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x4a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x4a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x4a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x4a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x4a7b80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x4a7b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x4a7b80` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x4a7b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x4a7b80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x4a7b80` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x4a7b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2799 | `0x4a7b84` | **PTRSUB** | `(unique, 0x10002cfd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2800 | `0x4a7b84` | **PTRSUB** | `(unique, 0x10002d0d, 8)` | `(unique, 0x10002cfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2801 | `0x4a7b84` | **PTRSUB** | `(unique, 0x10002d1d, 8)` | `(unique, 0x10002d0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2802 | `0x4a7b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002d1d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2803 | `0x4a7b88` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2804 | `0x4a7b88` | **PTRSUB** | `(unique, 0x10002d35, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2805 | `0x4a7b88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002d35, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 2806 | `0x4a7b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x4a7b90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2808 | `0x4a7b94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2809 | `0x4a7b94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005d58, 8), (unique, 0x10005d60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x4a7b94` | **COPY** | `(unique, 0x10005d58, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2811 | `0x4a7b94` | **COPY** | `(unique, 0x10005d60, 8)` | `(unique, 0x1000630b, 8)` | Direct copy/assignment of a value |
| 2812 | `0x4a7b94` | **CAST** | `(unique, 0x1000630b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2813 | `0x4a7b98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2814 | `0x4a7b98` | **PTRSUB** | `(unique, 0x10002d55, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2815 | `0x4a7b98` | **PTRSUB** | `(unique, 0x10002d65, 8)` | `(unique, 0x10002d55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x4a7b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002d65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x4a7b9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2818 | `0x4a7ba0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2819 | `0x4a7ba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2820 | `0x4a7ba4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2821 | `0x4a7ba8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2822 | `0x4a7bac` | **CALLOTHER** | `(unique, 0x10006313, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2823 | `0x4a7bac` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 2824 | `0x4a7bac` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10006313, 4)` | Type cast without changing bit representation |
| 2825 | `0x4a7bb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2826 | `0x4a7bb4` | **CBRANCH** | `` | `(ram, 0x4a86c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2827 | `0x4a7bb8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2c, 1)` | Direct copy/assignment of a value |
| 2828 | `0x4a7bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x4a7bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x4a7bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x4a7bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x4a7bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x4a7bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x4a7bbc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x4a7bbc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x4a7bbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x4a7bbc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x4a7bbc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x4a7bbc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x4a7bbc` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x4a7bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 2842 | `0x4a7bc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4a7bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4a7bc0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4a7bc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x4a7bc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4a7bc0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x4a7bc0` | **PTRSUB** | `(unique, 0x10002d7d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2849 | `0x4a7bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002d7d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2850 | `0x4a7bc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199a0, 8), (register, 0x4000, 8)` | Direct function call |
| 2851 | `0x4a7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x4a7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4a7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x4a7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4a7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x4a7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4a7bc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x4a7bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x4a7bc4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x4a7bc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x4a7bc4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x4a7bc4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x185f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4a7bcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2864 | `0x4a7bcc` | **CBRANCH** | `` | `(ram, 0x4a86c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2865 | `0x4a7bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2866 | `0x4a7bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2867 | `0x4a7bd4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000664f, 8), (const, 0x800000000000, 8)` | Bitwise OR |
| 2868 | `0x4a7bd4` | **CAST** | `(unique, 0x1000664f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2869 | `0x4a7bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10006657, 8)` | Store value to memory address |
| 2870 | `0x4a7bd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x4a7bd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x4a7bd8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x4a7bd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x4a7bd8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x4a7bd8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x4a7bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2877 | `0x4a7bd8` | **CAST** | `(unique, 0x10006657, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2878 | `0x4a7bdc` | **BRANCH** | `` | `(ram, 0x4a86c0, 1)` | Unconditional jump to target address |
| 2879 | `0x4a7be4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2880 | `0x4a7be4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2881 | `0x4a7be4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4a7be4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4a7be4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4a7be4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4a7be4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4a7be4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4a7be4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4a7be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4a7be4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4a7be4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4a7be4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4a7be4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x14f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4a7be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2894 | `0x4a7be8` | **PTRSUB** | `(unique, 0x10002da5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2895 | `0x4a7be8` | **PTRSUB** | `(unique, 0x10002db5, 8)` | `(unique, 0x10002da5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2896 | `0x4a7be8` | **PTRSUB** | `(unique, 0x10002dc5, 8)` | `(unique, 0x10002db5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2897 | `0x4a7be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002dc5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2898 | `0x4a7bec` | **PTRSUB** | `(unique, 0x10002ddd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2899 | `0x4a7bec` | **PTRSUB** | `(unique, 0x10002ded, 8)` | `(unique, 0x10002ddd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2900 | `0x4a7bec` | **PTRSUB** | `(unique, 0x10002dfd, 8)` | `(unique, 0x10002ded, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2901 | `0x4a7bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002dfd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2902 | `0x4a7bf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2903 | `0x4a7bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2904 | `0x4a7bfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2905 | `0x4a7bfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10006068, 8), (unique, 0x10006070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x4a7bfc` | **COPY** | `(unique, 0x10006068, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2907 | `0x4a7bfc` | **COPY** | `(unique, 0x10006070, 8)` | `(unique, 0x10006247, 8)` | Direct copy/assignment of a value |
| 2908 | `0x4a7bfc` | **CAST** | `(unique, 0x10006247, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2909 | `0x4a7c00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005770, 8)` | Load value from memory address |
| 2910 | `0x4a7c00` | **PTRSUB** | `(unique, 0x10002e1d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2911 | `0x4a7c00` | **PTRSUB** | `(unique, 0x10005447, 8)` | `(unique, 0x10002e1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2912 | `0x4a7c00` | **PTRSUB** | `(unique, 0x10005770, 8)` | `(unique, 0x10005447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2913 | `0x4a7c04` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2914 | `0x4a7c08` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2915 | `0x4a7c08` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2916 | `0x4a7c08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x4a7c08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x4a7c08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x4a7c08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4a7c08` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x4a7c08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x4a7c08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x4a7c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x4a7c08` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x4a7c08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4a7c08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4a7c08` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x151c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4a7c0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2929 | `0x4a7c0c` | **PTRSUB** | `(unique, 0x10002e25, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x4a7c0c` | **PTRSUB** | `(unique, 0x10002e35, 8)` | `(unique, 0x10002e25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2931 | `0x4a7c0c` | **PTRSUB** | `(unique, 0x10002e45, 8)` | `(unique, 0x10002e35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x4a7c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002e45, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2933 | `0x4a7c14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2934 | `0x4a7c18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2935 | `0x4a7c1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2936 | `0x4a7c1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005f98, 8), (unique, 0x10005fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x4a7c1c` | **COPY** | `(unique, 0x10005f98, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2938 | `0x4a7c1c` | **COPY** | `(unique, 0x10005fa0, 8)` | `(unique, 0x1000624f, 8)` | Direct copy/assignment of a value |
| 2939 | `0x4a7c1c` | **CAST** | `(unique, 0x1000624f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2940 | `0x4a7c20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005778, 8)` | Load value from memory address |
| 2941 | `0x4a7c20` | **PTRSUB** | `(unique, 0x10002e65, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2942 | `0x4a7c20` | **PTRSUB** | `(unique, 0x1000544f, 8)` | `(unique, 0x10002e65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x4a7c20` | **PTRSUB** | `(unique, 0x10005778, 8)` | `(unique, 0x1000544f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2944 | `0x4a7c24` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2945 | `0x4a7c28` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2946 | `0x4a7c28` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2947 | `0x4a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x4a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x4a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x4a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x4a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x4a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x4a7c28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x4a7c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x4a7c28` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x4a7c28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x4a7c28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x4a7c28` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x4a7c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2960 | `0x4a7c2c` | **PTRSUB** | `(unique, 0x10002e6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2961 | `0x4a7c2c` | **PTRSUB** | `(unique, 0x10002e7d, 8)` | `(unique, 0x10002e6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2962 | `0x4a7c2c` | **PTRSUB** | `(unique, 0x10002e8d, 8)` | `(unique, 0x10002e7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2963 | `0x4a7c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002e8d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2964 | `0x4a7c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2965 | `0x4a7c38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2966 | `0x4a7c3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2967 | `0x4a7c3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e58, 8), (unique, 0x10005e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x4a7c3c` | **COPY** | `(unique, 0x10005e58, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2969 | `0x4a7c3c` | **COPY** | `(unique, 0x10005e60, 8)` | `(unique, 0x10006257, 8)` | Direct copy/assignment of a value |
| 2970 | `0x4a7c3c` | **CAST** | `(unique, 0x10006257, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2971 | `0x4a7c40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2972 | `0x4a7c40` | **PTRSUB** | `(unique, 0x10002ead, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2973 | `0x4a7c40` | **PTRSUB** | `(unique, 0x10002ebd, 8)` | `(unique, 0x10002ead, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2974 | `0x4a7c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002ebd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2975 | `0x4a7c44` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2976 | `0x4a7c48` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2977 | `0x4a7c48` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2978 | `0x4a7c48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x4a7c48` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x4a7c48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x4a7c48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x4a7c48` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x4a7c48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x4a7c48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4a7c48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x4a7c48` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x4a7c48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4a7c48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4a7c48` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4a7c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2991 | `0x4a7c4c` | **PTRSUB** | `(unique, 0x10002ed5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2992 | `0x4a7c4c` | **PTRSUB** | `(unique, 0x10002ee5, 8)` | `(unique, 0x10002ed5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2993 | `0x4a7c4c` | **PTRSUB** | `(unique, 0x10002ef5, 8)` | `(unique, 0x10002ee5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2994 | `0x4a7c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002ef5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2995 | `0x4a7c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2996 | `0x4a7c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2997 | `0x4a7c5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2998 | `0x4a7c5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005d48, 8), (unique, 0x10005d50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x4a7c5c` | **COPY** | `(unique, 0x10005d48, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3000 | `0x4a7c5c` | **COPY** | `(unique, 0x10005d50, 8)` | `(unique, 0x1000625f, 8)` | Direct copy/assignment of a value |
| 3001 | `0x4a7c5c` | **CAST** | `(unique, 0x1000625f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3002 | `0x4a7c60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3003 | `0x4a7c60` | **PTRSUB** | `(unique, 0x10002f15, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3004 | `0x4a7c60` | **PTRSUB** | `(unique, 0x10002f25, 8)` | `(unique, 0x10002f15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3005 | `0x4a7c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3006 | `0x4a7c64` | **LOAD** | `(unique, 0x10005bee, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3007 | `0x4a7c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3008 | `0x4a7c68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3009 | `0x4a7c6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3010 | `0x4a7c70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 3011 | `0x4a7c70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3012 | `0x4a7c74` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3013 | `0x4a7c78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000eb4, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3014 | `0x4a7c78` | **CBRANCH** | `` | `(ram, 0x4a80d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3015 | `0x4a7c78` | **INT_AND** | `(unique, 0x10000eb4, 1)` | `(unique, 0x10006267, 8), (const, 0x1, 8)` | Bitwise AND |
| 3016 | `0x4a7c78` | **CAST** | `(unique, 0x10006267, 8)` | `(unique, 0x10005bee, 8)` | Type cast without changing bit representation |
| 3017 | `0x4a7c7c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3018 | `0x4a7c7c` | **PTRSUB** | `(unique, 0x10002f45, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3019 | `0x4a7c7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002f45, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 3020 | `0x4a7c84` | **CALLOTHER** | `(unique, 0x1000626f, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3021 | `0x4a7c84` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 3022 | `0x4a7c84` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000626f, 4)` | Type cast without changing bit representation |
| 3023 | `0x4a7c88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 3024 | `0x4a7c8c` | **BRANCH** | `` | `(ram, 0x4a80d8, 1)` | Unconditional jump to target address |
| 3025 | `0x4a7c90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3026 | `0x4a7c90` | **PTRSUB** | `(unique, 0x10002f5d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3027 | `0x4a7c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002f5d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3028 | `0x4a7c94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3029 | `0x4a7c94` | **CBRANCH** | `` | `(ram, 0x4a8304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3030 | `0x4a7c94` | **COPY** | `(unique, 0x100010df, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3031 | `0x4a7c98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3032 | `0x4a7c98` | **PTRSUB** | `(unique, 0x10002f75, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3033 | `0x4a7c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002f75, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3034 | `0x4a7c9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3035 | `0x4a7c9c` | **PTRSUB** | `(unique, 0x10002f8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3036 | `0x4a7c9c` | **PTRSUB** | `(unique, 0x10002f9d, 8)` | `(unique, 0x10002f8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3037 | `0x4a7c9c` | **PTRSUB** | `(unique, 0x10002fad, 8)` | `(unique, 0x10002f9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3038 | `0x4a7c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002fad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3039 | `0x4a7ca0` | **PTRSUB** | `(unique, 0x10002fc5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3040 | `0x4a7ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002fc5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3041 | `0x4a7ca4` | **PTRSUB** | `(unique, 0x10002fdd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3042 | `0x4a7ca4` | **PTRSUB** | `(unique, 0x10002fed, 8)` | `(unique, 0x10002fdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3043 | `0x4a7ca4` | **PTRSUB** | `(unique, 0x10002ffd, 8)` | `(unique, 0x10002fed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3044 | `0x4a7ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002ffd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3045 | `0x4a7ca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3046 | `0x4a7cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3047 | `0x4a7cb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3048 | `0x4a7cb0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005f88, 8), (unique, 0x10005f90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x4a7cb0` | **COPY** | `(unique, 0x10005f88, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3050 | `0x4a7cb0` | **COPY** | `(unique, 0x10005f90, 8)` | `(unique, 0x10006233, 8)` | Direct copy/assignment of a value |
| 3051 | `0x4a7cb0` | **CAST** | `(unique, 0x10006233, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3052 | `0x4a7cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3053 | `0x4a7cb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3054 | `0x4a7cbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3055 | `0x4a7cbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e48, 8), (unique, 0x10005e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x4a7cbc` | **COPY** | `(unique, 0x10005e48, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3057 | `0x4a7cbc` | **COPY** | `(unique, 0x10005e50, 8)` | `(unique, 0x1000623b, 8)` | Direct copy/assignment of a value |
| 3058 | `0x4a7cbc` | **CAST** | `(unique, 0x1000623b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3059 | `0x4a7cc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005780, 8)` | Load value from memory address |
| 3060 | `0x4a7cc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3061 | `0x4a7cc0` | **PTRSUB** | `(unique, 0x10003025, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3062 | `0x4a7cc0` | **PTRSUB** | `(unique, 0x1000302d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3063 | `0x4a7cc0` | **PTRSUB** | `(unique, 0x1000303d, 8)` | `(unique, 0x1000302d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3064 | `0x4a7cc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000303d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3065 | `0x4a7cc0` | **PTRSUB** | `(unique, 0x10005457, 8)` | `(unique, 0x10003025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x4a7cc0` | **PTRSUB** | `(unique, 0x10005780, 8)` | `(unique, 0x10005457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x4a7cc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10005788, 8)` | Load value from memory address |
| 3068 | `0x4a7cc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3069 | `0x4a7cc4` | **PTRSUB** | `(unique, 0x10003055, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3070 | `0x4a7cc4` | **PTRSUB** | `(unique, 0x1000305d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3071 | `0x4a7cc4` | **PTRSUB** | `(unique, 0x1000306d, 8)` | `(unique, 0x1000305d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3072 | `0x4a7cc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000306d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3073 | `0x4a7cc4` | **PTRSUB** | `(unique, 0x1000545f, 8)` | `(unique, 0x10003055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3074 | `0x4a7cc4` | **PTRSUB** | `(unique, 0x10005788, 8)` | `(unique, 0x1000545f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3075 | `0x4a7cc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3076 | `0x4a7ccc` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3077 | `0x4a7ccc` | **PTRSUB** | `(unique, 0x10003085, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3078 | `0x4a7ccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003085, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x4a7cd0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3080 | `0x4a7cd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3081 | `0x4a7cd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3082 | `0x4a7cd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3083 | `0x4a7cdc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3084 | `0x4a7ce0` | **CALLOTHER** | `(unique, 0x10006243, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3085 | `0x4a7ce0` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 3086 | `0x4a7ce0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10006243, 4)` | Type cast without changing bit representation |
| 3087 | `0x4a7ce4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3088 | `0x4a7ce8` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3089 | `0x4a7cec` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x35, 1)` | Direct copy/assignment of a value |
| 3090 | `0x4a7cf0` | **BRANCH** | `` | `(ram, 0x4a8304, 1)` | Unconditional jump to target address |
| 3091 | `0x4a7cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3092 | `0x4a7cf4` | **PTRSUB** | `(unique, 0x1000309d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3093 | `0x4a7cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000309d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3094 | `0x4a7cf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3095 | `0x4a7cf8` | **CBRANCH** | `` | `(ram, 0x4a7ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3096 | `0x4a7cfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3097 | `0x4a7cfc` | **PTRSUB** | `(unique, 0x100030b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3098 | `0x4a7cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100030b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3099 | `0x4a7d00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3100 | `0x4a7d00` | **PTRSUB** | `(unique, 0x100030cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x4a7d00` | **PTRSUB** | `(unique, 0x100030dd, 8)` | `(unique, 0x100030cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3102 | `0x4a7d00` | **PTRSUB** | `(unique, 0x100030ed, 8)` | `(unique, 0x100030dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3103 | `0x4a7d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100030ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3104 | `0x4a7d04` | **PTRSUB** | `(unique, 0x10003105, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3105 | `0x4a7d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x4a7d08` | **PTRSUB** | `(unique, 0x1000311d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3107 | `0x4a7d08` | **PTRSUB** | `(unique, 0x1000312d, 8)` | `(unique, 0x1000311d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3108 | `0x4a7d08` | **PTRSUB** | `(unique, 0x1000313d, 8)` | `(unique, 0x1000312d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3109 | `0x4a7d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000313d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3110 | `0x4a7d0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3111 | `0x4a7d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3112 | `0x4a7d14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3113 | `0x4a7d14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005f78, 8), (unique, 0x10005f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x4a7d14` | **COPY** | `(unique, 0x10005f78, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3115 | `0x4a7d14` | **COPY** | `(unique, 0x10005f80, 8)` | `(unique, 0x10006217, 8)` | Direct copy/assignment of a value |
| 3116 | `0x4a7d14` | **CAST** | `(unique, 0x10006217, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3117 | `0x4a7d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3118 | `0x4a7d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3119 | `0x4a7d20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3120 | `0x4a7d20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e38, 8), (unique, 0x10005e40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x4a7d20` | **COPY** | `(unique, 0x10005e38, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3122 | `0x4a7d20` | **COPY** | `(unique, 0x10005e40, 8)` | `(unique, 0x1000621f, 8)` | Direct copy/assignment of a value |
| 3123 | `0x4a7d20` | **CAST** | `(unique, 0x1000621f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3124 | `0x4a7d24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005790, 8)` | Load value from memory address |
| 3125 | `0x4a7d24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3126 | `0x4a7d24` | **PTRSUB** | `(unique, 0x10003165, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x4a7d24` | **PTRSUB** | `(unique, 0x1000316d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3128 | `0x4a7d24` | **PTRSUB** | `(unique, 0x1000317d, 8)` | `(unique, 0x1000316d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3129 | `0x4a7d24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000317d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3130 | `0x4a7d24` | **PTRSUB** | `(unique, 0x10005467, 8)` | `(unique, 0x10003165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3131 | `0x4a7d24` | **PTRSUB** | `(unique, 0x10005790, 8)` | `(unique, 0x10005467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3132 | `0x4a7d28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005798, 8)` | Load value from memory address |
| 3133 | `0x4a7d28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3134 | `0x4a7d28` | **PTRSUB** | `(unique, 0x10003195, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3135 | `0x4a7d28` | **PTRSUB** | `(unique, 0x1000319d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3136 | `0x4a7d28` | **PTRSUB** | `(unique, 0x100031ad, 8)` | `(unique, 0x1000319d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3137 | `0x4a7d28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100031ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3138 | `0x4a7d28` | **PTRSUB** | `(unique, 0x1000546f, 8)` | `(unique, 0x10003195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3139 | `0x4a7d28` | **PTRSUB** | `(unique, 0x10005798, 8)` | `(unique, 0x1000546f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3140 | `0x4a7d2c` | **LOAD** | `(unique, 0x10005bf6, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3141 | `0x4a7d2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3142 | `0x4a7d30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3143 | `0x4a7d34` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3144 | `0x4a7d38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3145 | `0x4a7d3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3146 | `0x4a7d3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3147 | `0x4a7d40` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3148 | `0x4a7d44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000eb5, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3149 | `0x4a7d44` | **CBRANCH** | `` | `(ram, 0x4a854c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3150 | `0x4a7d44` | **INT_AND** | `(unique, 0x10000eb5, 1)` | `(unique, 0x10006227, 8), (const, 0x1, 8)` | Bitwise AND |
| 3151 | `0x4a7d44` | **CAST** | `(unique, 0x10006227, 8)` | `(unique, 0x10005bf6, 8)` | Type cast without changing bit representation |
| 3152 | `0x4a7d48` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3153 | `0x4a7d48` | **PTRSUB** | `(unique, 0x100031cd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3154 | `0x4a7d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100031cd, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 3155 | `0x4a7d50` | **CALLOTHER** | `(unique, 0x1000622f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3156 | `0x4a7d50` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 3157 | `0x4a7d50` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000622f, 4)` | Type cast without changing bit representation |
| 3158 | `0x4a7d54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 3159 | `0x4a7d5c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3160 | `0x4a7d5c` | **CBRANCH** | `` | `(ram, 0x4a855c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3161 | `0x4a7d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3162 | `0x4a7d64` | **PTRSUB** | `(unique, 0x100031e5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3163 | `0x4a7d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100031e5, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3164 | `0x4a7d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3165 | `0x4a7d68` | **CBRANCH** | `` | `(ram, 0x4a8304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3166 | `0x4a7d68` | **COPY** | `(unique, 0x100010d7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3167 | `0x4a7d6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3168 | `0x4a7d6c` | **PTRSUB** | `(unique, 0x100031fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3169 | `0x4a7d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100031fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3170 | `0x4a7d70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3171 | `0x4a7d70` | **PTRSUB** | `(unique, 0x10003215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3172 | `0x4a7d70` | **PTRSUB** | `(unique, 0x10003225, 8)` | `(unique, 0x10003215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3173 | `0x4a7d70` | **PTRSUB** | `(unique, 0x10003235, 8)` | `(unique, 0x10003225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3174 | `0x4a7d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003235, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3175 | `0x4a7d74` | **PTRSUB** | `(unique, 0x1000324d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3176 | `0x4a7d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000324d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3177 | `0x4a7d78` | **PTRSUB** | `(unique, 0x10003265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3178 | `0x4a7d78` | **PTRSUB** | `(unique, 0x10003275, 8)` | `(unique, 0x10003265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3179 | `0x4a7d78` | **PTRSUB** | `(unique, 0x10003285, 8)` | `(unique, 0x10003275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3180 | `0x4a7d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003285, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3181 | `0x4a7d7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3182 | `0x4a7d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3183 | `0x4a7d84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3184 | `0x4a7d84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005f68, 8), (unique, 0x10005f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x4a7d84` | **COPY** | `(unique, 0x10005f68, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3186 | `0x4a7d84` | **COPY** | `(unique, 0x10005f70, 8)` | `(unique, 0x10006203, 8)` | Direct copy/assignment of a value |
| 3187 | `0x4a7d84` | **CAST** | `(unique, 0x10006203, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3188 | `0x4a7d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3189 | `0x4a7d8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3190 | `0x4a7d90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3191 | `0x4a7d90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e28, 8), (unique, 0x10005e30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x4a7d90` | **COPY** | `(unique, 0x10005e28, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3193 | `0x4a7d90` | **COPY** | `(unique, 0x10005e30, 8)` | `(unique, 0x1000620b, 8)` | Direct copy/assignment of a value |
| 3194 | `0x4a7d90` | **CAST** | `(unique, 0x1000620b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3195 | `0x4a7d94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100057a0, 8)` | Load value from memory address |
| 3196 | `0x4a7d94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3197 | `0x4a7d94` | **PTRSUB** | `(unique, 0x100032ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x4a7d94` | **PTRSUB** | `(unique, 0x100032b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3199 | `0x4a7d94` | **PTRSUB** | `(unique, 0x100032c5, 8)` | `(unique, 0x100032b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3200 | `0x4a7d94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100032c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3201 | `0x4a7d94` | **PTRSUB** | `(unique, 0x10005477, 8)` | `(unique, 0x100032ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3202 | `0x4a7d94` | **PTRSUB** | `(unique, 0x100057a0, 8)` | `(unique, 0x10005477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3203 | `0x4a7d98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100057a8, 8)` | Load value from memory address |
| 3204 | `0x4a7d98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3205 | `0x4a7d98` | **PTRSUB** | `(unique, 0x100032dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3206 | `0x4a7d98` | **PTRSUB** | `(unique, 0x100032e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3207 | `0x4a7d98` | **PTRSUB** | `(unique, 0x100032f5, 8)` | `(unique, 0x100032e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3208 | `0x4a7d98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100032f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3209 | `0x4a7d98` | **PTRSUB** | `(unique, 0x1000547f, 8)` | `(unique, 0x100032dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3210 | `0x4a7d98` | **PTRSUB** | `(unique, 0x100057a8, 8)` | `(unique, 0x1000547f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3211 | `0x4a7d9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3212 | `0x4a7da0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3213 | `0x4a7da0` | **PTRSUB** | `(unique, 0x1000330d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3214 | `0x4a7da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000330d, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 3215 | `0x4a7da4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3216 | `0x4a7da8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3217 | `0x4a7dac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3218 | `0x4a7dac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3219 | `0x4a7db0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3220 | `0x4a7db4` | **CALLOTHER** | `(unique, 0x10006213, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3221 | `0x4a7db4` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 3222 | `0x4a7db4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10006213, 4)` | Type cast without changing bit representation |
| 3223 | `0x4a7db8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3224 | `0x4a7dbc` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3225 | `0x4a7dc0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x37, 1)` | Direct copy/assignment of a value |
| 3226 | `0x4a7dc4` | **BRANCH** | `` | `(ram, 0x4a8304, 1)` | Unconditional jump to target address |
| 3227 | `0x4a7dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3228 | `0x4a7dc8` | **PTRSUB** | `(unique, 0x10003325, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3229 | `0x4a7dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003325, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3230 | `0x4a7dcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3231 | `0x4a7dcc` | **CBRANCH** | `` | `(ram, 0x4a7ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3232 | `0x4a7dd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3233 | `0x4a7dd0` | **PTRSUB** | `(unique, 0x1000333d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3234 | `0x4a7dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000333d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3235 | `0x4a7dd4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3236 | `0x4a7dd4` | **PTRSUB** | `(unique, 0x10003355, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3237 | `0x4a7dd4` | **PTRSUB** | `(unique, 0x10003365, 8)` | `(unique, 0x10003355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3238 | `0x4a7dd4` | **PTRSUB** | `(unique, 0x10003375, 8)` | `(unique, 0x10003365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3239 | `0x4a7dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003375, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3240 | `0x4a7dd8` | **PTRSUB** | `(unique, 0x1000338d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3241 | `0x4a7dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000338d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3242 | `0x4a7ddc` | **PTRSUB** | `(unique, 0x100033a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3243 | `0x4a7ddc` | **PTRSUB** | `(unique, 0x100033b5, 8)` | `(unique, 0x100033a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3244 | `0x4a7ddc` | **PTRSUB** | `(unique, 0x100033c5, 8)` | `(unique, 0x100033b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3245 | `0x4a7ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100033c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3246 | `0x4a7de0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3247 | `0x4a7de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3248 | `0x4a7de8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3249 | `0x4a7de8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005f58, 8), (unique, 0x10005f60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x4a7de8` | **COPY** | `(unique, 0x10005f58, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3251 | `0x4a7de8` | **COPY** | `(unique, 0x10005f60, 8)` | `(unique, 0x100061e7, 8)` | Direct copy/assignment of a value |
| 3252 | `0x4a7de8` | **CAST** | `(unique, 0x100061e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3253 | `0x4a7dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3254 | `0x4a7df0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3255 | `0x4a7df4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3256 | `0x4a7df4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e18, 8), (unique, 0x10005e20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x4a7df4` | **COPY** | `(unique, 0x10005e18, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3258 | `0x4a7df4` | **COPY** | `(unique, 0x10005e20, 8)` | `(unique, 0x100061ef, 8)` | Direct copy/assignment of a value |
| 3259 | `0x4a7df4` | **CAST** | `(unique, 0x100061ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3260 | `0x4a7df8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100057b0, 8)` | Load value from memory address |
| 3261 | `0x4a7df8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3262 | `0x4a7df8` | **PTRSUB** | `(unique, 0x100033ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3263 | `0x4a7df8` | **PTRSUB** | `(unique, 0x100033f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3264 | `0x4a7df8` | **PTRSUB** | `(unique, 0x10003405, 8)` | `(unique, 0x100033f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3265 | `0x4a7df8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003405, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3266 | `0x4a7df8` | **PTRSUB** | `(unique, 0x10005487, 8)` | `(unique, 0x100033ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3267 | `0x4a7df8` | **PTRSUB** | `(unique, 0x100057b0, 8)` | `(unique, 0x10005487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3268 | `0x4a7dfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100057b8, 8)` | Load value from memory address |
| 3269 | `0x4a7dfc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3270 | `0x4a7dfc` | **PTRSUB** | `(unique, 0x1000341d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x4a7dfc` | **PTRSUB** | `(unique, 0x10003425, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x4a7dfc` | **PTRSUB** | `(unique, 0x10003435, 8)` | `(unique, 0x10003425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3273 | `0x4a7dfc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003435, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x4a7dfc` | **PTRSUB** | `(unique, 0x1000548f, 8)` | `(unique, 0x1000341d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3275 | `0x4a7dfc` | **PTRSUB** | `(unique, 0x100057b8, 8)` | `(unique, 0x1000548f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3276 | `0x4a7e00` | **LOAD** | `(unique, 0x10005bfe, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3277 | `0x4a7e00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3278 | `0x4a7e04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3279 | `0x4a7e08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3280 | `0x4a7e0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3281 | `0x4a7e10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3282 | `0x4a7e10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3283 | `0x4a7e14` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3284 | `0x4a7e18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000eba, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3285 | `0x4a7e18` | **CBRANCH** | `` | `(ram, 0x4a8564, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3286 | `0x4a7e18` | **INT_AND** | `(unique, 0x10000eba, 1)` | `(unique, 0x100061f7, 8), (const, 0x1, 8)` | Bitwise AND |
| 3287 | `0x4a7e18` | **CAST** | `(unique, 0x100061f7, 8)` | `(unique, 0x10005bfe, 8)` | Type cast without changing bit representation |
| 3288 | `0x4a7e1c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3289 | `0x4a7e1c` | **PTRSUB** | `(unique, 0x10003455, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3290 | `0x4a7e1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003455, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 3291 | `0x4a7e24` | **CALLOTHER** | `(unique, 0x100061ff, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3292 | `0x4a7e24` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 3293 | `0x4a7e24` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100061ff, 4)` | Type cast without changing bit representation |
| 3294 | `0x4a7e28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 3295 | `0x4a7e30` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3296 | `0x4a7e30` | **CBRANCH** | `` | `(ram, 0x4a8574, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3297 | `0x4a7e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3298 | `0x4a7e38` | **PTRSUB** | `(unique, 0x1000346d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3299 | `0x4a7e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000346d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3300 | `0x4a7e3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3301 | `0x4a7e3c` | **CBRANCH** | `` | `(ram, 0x4a7ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3302 | `0x4a7e40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3303 | `0x4a7e40` | **PTRSUB** | `(unique, 0x10003485, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3304 | `0x4a7e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003485, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3305 | `0x4a7e44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3306 | `0x4a7e44` | **PTRSUB** | `(unique, 0x1000349d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3307 | `0x4a7e44` | **PTRSUB** | `(unique, 0x100034ad, 8)` | `(unique, 0x1000349d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3308 | `0x4a7e44` | **PTRSUB** | `(unique, 0x100034bd, 8)` | `(unique, 0x100034ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3309 | `0x4a7e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100034bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3310 | `0x4a7e48` | **PTRSUB** | `(unique, 0x100034d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3311 | `0x4a7e48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100034d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3312 | `0x4a7e4c` | **PTRSUB** | `(unique, 0x100034ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3313 | `0x4a7e4c` | **PTRSUB** | `(unique, 0x100034fd, 8)` | `(unique, 0x100034ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3314 | `0x4a7e4c` | **PTRSUB** | `(unique, 0x1000350d, 8)` | `(unique, 0x100034fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3315 | `0x4a7e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000350d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3316 | `0x4a7e50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3317 | `0x4a7e54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3318 | `0x4a7e58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3319 | `0x4a7e58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005f48, 8), (unique, 0x10005f50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3320 | `0x4a7e58` | **COPY** | `(unique, 0x10005f48, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3321 | `0x4a7e58` | **COPY** | `(unique, 0x10005f50, 8)` | `(unique, 0x100061cb, 8)` | Direct copy/assignment of a value |
| 3322 | `0x4a7e58` | **CAST** | `(unique, 0x100061cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3323 | `0x4a7e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3324 | `0x4a7e60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3325 | `0x4a7e64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3326 | `0x4a7e64` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e08, 8), (unique, 0x10005e10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x4a7e64` | **COPY** | `(unique, 0x10005e08, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3328 | `0x4a7e64` | **COPY** | `(unique, 0x10005e10, 8)` | `(unique, 0x100061d3, 8)` | Direct copy/assignment of a value |
| 3329 | `0x4a7e64` | **CAST** | `(unique, 0x100061d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3330 | `0x4a7e68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100057c0, 8)` | Load value from memory address |
| 3331 | `0x4a7e68` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3332 | `0x4a7e68` | **PTRSUB** | `(unique, 0x10003535, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3333 | `0x4a7e68` | **PTRSUB** | `(unique, 0x1000353d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3334 | `0x4a7e68` | **PTRSUB** | `(unique, 0x1000354d, 8)` | `(unique, 0x1000353d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x4a7e68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000354d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x4a7e68` | **PTRSUB** | `(unique, 0x10005497, 8)` | `(unique, 0x10003535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x4a7e68` | **PTRSUB** | `(unique, 0x100057c0, 8)` | `(unique, 0x10005497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3338 | `0x4a7e6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100057c8, 8)` | Load value from memory address |
| 3339 | `0x4a7e6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3340 | `0x4a7e6c` | **PTRSUB** | `(unique, 0x10003565, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3341 | `0x4a7e6c` | **PTRSUB** | `(unique, 0x1000356d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3342 | `0x4a7e6c` | **PTRSUB** | `(unique, 0x1000357d, 8)` | `(unique, 0x1000356d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3343 | `0x4a7e6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000357d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3344 | `0x4a7e6c` | **PTRSUB** | `(unique, 0x1000549f, 8)` | `(unique, 0x10003565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3345 | `0x4a7e6c` | **PTRSUB** | `(unique, 0x100057c8, 8)` | `(unique, 0x1000549f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3346 | `0x4a7e70` | **LOAD** | `(unique, 0x10005c06, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3347 | `0x4a7e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3348 | `0x4a7e74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3349 | `0x4a7e78` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3350 | `0x4a7e7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3351 | `0x4a7e80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3352 | `0x4a7e80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3353 | `0x4a7e84` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3354 | `0x4a7e88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ebf, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3355 | `0x4a7e88` | **CBRANCH** | `` | `(ram, 0x4a857c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3356 | `0x4a7e88` | **INT_AND** | `(unique, 0x10000ebf, 1)` | `(unique, 0x100061db, 8), (const, 0x1, 8)` | Bitwise AND |
| 3357 | `0x4a7e88` | **CAST** | `(unique, 0x100061db, 8)` | `(unique, 0x10005c06, 8)` | Type cast without changing bit representation |
| 3358 | `0x4a7e8c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3359 | `0x4a7e8c` | **PTRSUB** | `(unique, 0x1000359d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3360 | `0x4a7e8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000359d, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 3361 | `0x4a7e94` | **CALLOTHER** | `(unique, 0x100061e3, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3362 | `0x4a7e94` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 3363 | `0x4a7e94` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100061e3, 4)` | Type cast without changing bit representation |
| 3364 | `0x4a7e98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 3365 | `0x4a7ea0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3366 | `0x4a7ea0` | **CBRANCH** | `` | `(ram, 0x4a858c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3367 | `0x4a7ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3368 | `0x4a7ea8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x127a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x4a7ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x4a7ea8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x127a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x4a7ea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x127a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x4a7ea8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x127a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x4a7ea8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x127a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x4a7ea8` | **PTRSUB** | `(unique, 0x100035b5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3375 | `0x4a7ea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100035b5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3376 | `0x4a7eac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100063d0, 8)` | Load value from memory address |
| 3377 | `0x4a7eac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3378 | `0x4a7eac` | **CAST** | `(unique, 0x100063d0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3379 | `0x4a7eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3380 | `0x4a7eb8` | **PTRSUB** | `(unique, 0x100035d5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x4a7eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100035d5, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x4a7ebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3383 | `0x4a7ebc` | **CBRANCH** | `` | `(ram, 0x4a8304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3384 | `0x4a7ebc` | **COPY** | `(unique, 0x100010cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3385 | `0x4a7ec0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3386 | `0x4a7ec0` | **PTRSUB** | `(unique, 0x100035ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3387 | `0x4a7ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100035ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3388 | `0x4a7ec4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3389 | `0x4a7ec4` | **PTRSUB** | `(unique, 0x10003605, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3390 | `0x4a7ec4` | **PTRSUB** | `(unique, 0x10003615, 8)` | `(unique, 0x10003605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3391 | `0x4a7ec4` | **PTRSUB** | `(unique, 0x10003625, 8)` | `(unique, 0x10003615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3392 | `0x4a7ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003625, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3393 | `0x4a7ec8` | **PTRSUB** | `(unique, 0x1000363d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3394 | `0x4a7ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000363d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3395 | `0x4a7ecc` | **PTRSUB** | `(unique, 0x10003655, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3396 | `0x4a7ecc` | **PTRSUB** | `(unique, 0x10003665, 8)` | `(unique, 0x10003655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3397 | `0x4a7ecc` | **PTRSUB** | `(unique, 0x10003675, 8)` | `(unique, 0x10003665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3398 | `0x4a7ecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003675, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3399 | `0x4a7ed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3400 | `0x4a7ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3401 | `0x4a7ed8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3402 | `0x4a7ed8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005f38, 8), (unique, 0x10005f40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3403 | `0x4a7ed8` | **COPY** | `(unique, 0x10005f38, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3404 | `0x4a7ed8` | **COPY** | `(unique, 0x10005f40, 8)` | `(unique, 0x100061b7, 8)` | Direct copy/assignment of a value |
| 3405 | `0x4a7ed8` | **CAST** | `(unique, 0x100061b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3406 | `0x4a7edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3407 | `0x4a7ee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3408 | `0x4a7ee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3409 | `0x4a7ee4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005df8, 8), (unique, 0x10005e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x4a7ee4` | **COPY** | `(unique, 0x10005df8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3411 | `0x4a7ee4` | **COPY** | `(unique, 0x10005e00, 8)` | `(unique, 0x100061bf, 8)` | Direct copy/assignment of a value |
| 3412 | `0x4a7ee4` | **CAST** | `(unique, 0x100061bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3413 | `0x4a7ee8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100057d0, 8)` | Load value from memory address |
| 3414 | `0x4a7ee8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3415 | `0x4a7ee8` | **PTRSUB** | `(unique, 0x1000369d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3416 | `0x4a7ee8` | **PTRSUB** | `(unique, 0x100036a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3417 | `0x4a7ee8` | **PTRSUB** | `(unique, 0x100036b5, 8)` | `(unique, 0x100036a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3418 | `0x4a7ee8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100036b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3419 | `0x4a7ee8` | **PTRSUB** | `(unique, 0x100054a7, 8)` | `(unique, 0x1000369d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3420 | `0x4a7ee8` | **PTRSUB** | `(unique, 0x100057d0, 8)` | `(unique, 0x100054a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3421 | `0x4a7eec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100057d8, 8)` | Load value from memory address |
| 3422 | `0x4a7eec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3423 | `0x4a7eec` | **PTRSUB** | `(unique, 0x100036cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3424 | `0x4a7eec` | **PTRSUB** | `(unique, 0x100036d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3425 | `0x4a7eec` | **PTRSUB** | `(unique, 0x100036e5, 8)` | `(unique, 0x100036d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3426 | `0x4a7eec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100036e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3427 | `0x4a7eec` | **PTRSUB** | `(unique, 0x100054af, 8)` | `(unique, 0x100036cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3428 | `0x4a7eec` | **PTRSUB** | `(unique, 0x100057d8, 8)` | `(unique, 0x100054af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3429 | `0x4a7ef0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3430 | `0x4a7ef4` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3431 | `0x4a7ef4` | **PTRSUB** | `(unique, 0x100036fd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3432 | `0x4a7ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100036fd, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 3433 | `0x4a7ef8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3434 | `0x4a7efc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3435 | `0x4a7f00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3436 | `0x4a7f00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3437 | `0x4a7f04` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3438 | `0x4a7f08` | **CALLOTHER** | `(unique, 0x100061c7, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3439 | `0x4a7f08` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 3440 | `0x4a7f08` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100061c7, 4)` | Type cast without changing bit representation |
| 3441 | `0x4a7f0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3442 | `0x4a7f10` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3443 | `0x4a7f14` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3c, 1)` | Direct copy/assignment of a value |
| 3444 | `0x4a7f18` | **BRANCH** | `` | `(ram, 0x4a8304, 1)` | Unconditional jump to target address |
| 3445 | `0x4a7f1c` | **LOAD** | `(unique, 0x10005c0e, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3446 | `0x4a7f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3447 | `0x4a7f20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ec5, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3448 | `0x4a7f20` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3449 | `0x4a7f20` | **INT_AND** | `(unique, 0x10000ec5, 1)` | `(unique, 0x100061af, 8), (const, 0x1, 8)` | Bitwise AND |
| 3450 | `0x4a7f20` | **CAST** | `(unique, 0x100061af, 8)` | `(unique, 0x10005c0e, 8)` | Type cast without changing bit representation |
| 3451 | `0x4a7f2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3452 | `0x4a7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x4a7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x4a7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x4a7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x4a7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x4a7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x4a7f2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x4a7f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x4a7f2c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x4a7f2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x4a7f2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x4a7f2c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x4a7f30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3465 | `0x4a7f30` | **CBRANCH** | `` | `(ram, 0x4a7f3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3466 | `0x4a7f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x15, 1)` | Store value to memory address |
| 3467 | `0x4a7f38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x4a7f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x4a7f38` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x4a7f38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x4a7f38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x4a7f38` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x4a7f38` | **PTRSUB** | `(unique, 0x1000371d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3474 | `0x4a7f38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000371d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3475 | `0x4a7f3c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x4a7f3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x4a7f3c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x4a7f3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x4a7f3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x4a7f3c` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x4a7f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 3482 | `0x4a7f40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x112d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x4a7f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x4a7f40` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x112d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x4a7f40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x4a7f40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x112d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x4a7f40` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x112d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x4a7f40` | **PTRSUB** | `(unique, 0x10003735, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3489 | `0x4a7f40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003735, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3490 | `0x4a7f44` | **BRANCH** | `` | `(ram, 0x4a86c0, 1)` | Unconditional jump to target address |
| 3491 | `0x4a7f54` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3492 | `0x4a7f54` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3493 | `0x4a7f5c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3494 | `0x4a7f5c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3495 | `0x4a7f5c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3496 | `0x4a7f5c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3497 | `0x4a7f5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x194d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x4a7f5c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x194d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x4a7f5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x194d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x4a7f5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x194d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x4a7f5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x4a7f5c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x194d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x4a7f5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x194d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x4a7f5c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x194d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x4a7f5c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x194d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x4a7f60` | **PTRSUB** | `(unique, 0x10006343, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 3507 | `0x4a7f60` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10006343, 8)` | Type cast without changing bit representation |
| 3508 | `0x4a7f78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31df60, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3509 | `0x4a7f78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x4a7f78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x4a7f78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x4a7f78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x4a7f78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5020, 4), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x4a7f78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x4a7f78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x4a7f78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x4a7f78` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x4a7f78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x4a7f78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x4a7f78` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x4a7f80` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3522 | `0x4a7f80` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3523 | `0x4a7f84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3524 | `0x4a7f84` | **PTRSUB** | `(unique, 0x10003755, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3525 | `0x4a7f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003755, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3526 | `0x4a7f88` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Integer addition |
| 3527 | `0x4a7f8c` | **BRANCH** | `` | `(ram, 0x4a8304, 1)` | Unconditional jump to target address |
| 3528 | `0x4a7f94` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 3529 | `0x4a7f98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x4a7fa0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3531 | `0x4a7fa0` | **CBRANCH** | `` | `(ram, 0x4a8120, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3532 | `0x4a7fa4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3533 | `0x4a7fa4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3534 | `0x4a7fa4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3535 | `0x4a7fa4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3536 | `0x4a7fa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x4a7fa4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x4a7fa4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x4a7fa4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x4a7fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x4a7fa4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x4a7fa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4a7fa4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x4a7fa4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x4a7fa8` | **PTRSUB** | `(unique, 0x100065fb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 3546 | `0x4a7fa8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100065fb, 8)` | Type cast without changing bit representation |
| 3547 | `0x4a7fc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31df60, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3548 | `0x4a7fc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x4a7fc0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x4a7fc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x4a7fc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x4a7fc0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5020, 4), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x4a7fc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x4a7fc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x4a7fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x4a7fc0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x4a7fc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x4a7fc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x4a7fc0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x24e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x4a7fc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3561 | `0x4a7fc8` | **CBRANCH** | `` | `(ram, 0x4a83d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3562 | `0x4a7fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3563 | `0x4a7fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3564 | `0x4a7fd0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 3565 | `0x4a7fd4` | **BRANCH** | `` | `(ram, 0x4a801c, 1)` | Unconditional jump to target address |
| 3566 | `0x4a7fdc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 3567 | `0x4a7fe0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3568 | `0x4a7fe8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3569 | `0x4a7fe8` | **CBRANCH** | `` | `(ram, 0x4a8220, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3570 | `0x4a7fec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3571 | `0x4a7fec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3572 | `0x4a7fec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3573 | `0x4a7fec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3574 | `0x4a7fec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x4a7fec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x4a7fec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x4a7fec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x4a7fec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x4a7fec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x4a7fec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x4a7fec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x4a7fec` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4a7ff0` | **PTRSUB** | `(unique, 0x10006562, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 3584 | `0x4a7ff0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10006562, 8)` | Type cast without changing bit representation |
| 3585 | `0x4a8008` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31df60, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3586 | `0x4a8008` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4a8008` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4a8008` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4a8008` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4a8008` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5020, 4), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4a8008` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x4a8008` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x4a8008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x4a8008` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x4a8008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x4a8008` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x4a8008` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x21bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x4a8010` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3599 | `0x4a8010` | **CBRANCH** | `` | `(ram, 0x4a83d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3600 | `0x4a8014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3601 | `0x4a8014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3602 | `0x4a8018` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 3603 | `0x4a801c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000660b, 8), (const, 0xffff7fffffffffff, 8)` | Bitwise AND |
| 3604 | `0x4a801c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x4a801c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x4a801c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x4a801c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x4a801c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3609 | `0x4a801c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x4a801c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3611 | `0x4a801c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3612 | `0x4a801c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3613 | `0x4a801c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3614 | `0x4a801c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3615 | `0x4a801c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x4a801c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3617 | `0x4a801c` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3618 | `0x4a801c` | **CAST** | `(unique, 0x1000660b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3619 | `0x4a8020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 3620 | `0x4a8020` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x4a8020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x4a8020` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x4a8020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x4a8020` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x4a8020` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x4a8020` | **PTRSUB** | `(unique, 0x1000378d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3627 | `0x4a8020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000378d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3628 | `0x4a8024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10006613, 8)` | Store value to memory address |
| 3629 | `0x4a8024` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x4a8024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x4a8024` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x21ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x4a8024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x4a8024` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x4a8024` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x21ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x4a8024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3636 | `0x4a8024` | **CAST** | `(unique, 0x10006613, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3637 | `0x4a8028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3638 | `0x4a8028` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x4a8028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x4a8028` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x21cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x4a8028` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x4a8028` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x4a8028` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x21cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x4a8028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 3645 | `0x4a802c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000661b, 8)` | Load value from memory address |
| 3646 | `0x4a802c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3647 | `0x4a802c` | **CAST** | `(unique, 0x1000661b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3648 | `0x4a8030` | **INT_NOTEQUAL** | `(unique, 0x100058f2, 1)` | `(unique, 0x10005924, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3649 | `0x4a8030` | **CBRANCH** | `` | `(ram, 0x4a86b8, 1), (unique, 0x100058f2, 1)` | Conditional branch based on boolean condition |
| 3650 | `0x4a8030` | **INT_AND** | `(unique, 0x10005924, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3651 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x100058f3, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x100058f7, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x100058fb, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x100058ff, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x10005903, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x10005907, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x1000590b, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x10005913, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x10005917, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x1000591b, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x1000591f, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x10005923, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x4a8030` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x4a8038` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3665 | `0x4a8038` | **PTRSUB** | `(unique, 0x100037bd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3666 | `0x4a8038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100037bd, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 3667 | `0x4a8040` | **CALLOTHER** | `(unique, 0x100064b4, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3668 | `0x4a8040` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 3669 | `0x4a8040` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100064b4, 4)` | Type cast without changing bit representation |
| 3670 | `0x4a8044` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 3671 | `0x4a804c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3672 | `0x4a804c` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3673 | `0x4a805c` | **INT_AND** | `(unique, 0x100010f1, 4)` | `(ram, 0xcdc590, 4), (const, 0x7, 4)` | Bitwise AND |
| 3674 | `0x4a8060` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100010f1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3675 | `0x4a8060` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3676 | `0x4a8070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3677 | `0x4a8070` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x4a8070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4a8070` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4a8070` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4a8070` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x4a8070` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x4a8070` | **PTRSUB** | `(unique, 0x100037d5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3684 | `0x4a8070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100037d5, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 3685 | `0x4a8074` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31df60, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3686 | `0x4a8074` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x4a8074` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x4a8074` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x4a8074` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x4a8074` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x4a8074` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x4a8074` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x4a8074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x4a8074` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x4a8074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x4a8074` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x4a8074` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x4a807c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 3699 | `0x4a8080` | **BRANCH** | `` | `(ram, 0x4a80cc, 1)` | Unconditional jump to target address |
| 3700 | `0x4a8084` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3701 | `0x4a8084` | **PTRSUB** | `(unique, 0x100037ed, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3702 | `0x4a8084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100037ed, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 3703 | `0x4a808c` | **CALLOTHER** | `(unique, 0x10006464, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3704 | `0x4a808c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 3705 | `0x4a808c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10006464, 4)` | Type cast without changing bit representation |
| 3706 | `0x4a8090` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 3707 | `0x4a8098` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3708 | `0x4a8098` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3709 | `0x4a80a8` | **INT_AND** | `(unique, 0x100010f5, 4)` | `(ram, 0xcdc590, 4), (const, 0x7, 4)` | Bitwise AND |
| 3710 | `0x4a80ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100010f5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3711 | `0x4a80ac` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3712 | `0x4a80bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3713 | `0x4a80bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x4a80bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x4a80bc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x4a80bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x4a80bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x4a80bc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x4a80bc` | **PTRSUB** | `(unique, 0x10003805, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3720 | `0x4a80bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003805, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 3721 | `0x4a80c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31df60, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3722 | `0x4a80c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x4a80c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x4a80c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x4a80c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x4a80c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x4a80c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x4a80c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x4a80c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x4a80c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x4a80c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x4a80c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x4a80c0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x4a80c4` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3735 | `0x4a80c8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 3736 | `0x4a80cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3737 | `0x4a80cc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x4a80cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x4a80cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x4a80cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x4a80cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x4a80cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x4a80cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x4a80cc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x4a80cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x4a80cc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x4a80cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x4a80cc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x4a80cc` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x4a80cc` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 3751 | `0x4a80cc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x4a80d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 3753 | `0x4a80d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x4a80e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3755 | `0x4a80e0` | **CBRANCH** | `` | `(ram, 0x4a828c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3756 | `0x4a80e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3757 | `0x4a80e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3758 | `0x4a80e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3759 | `0x4a80e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3760 | `0x4a80e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x4a80e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x4a80e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x4a80e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x4a80e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x4a80e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x15c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x4a80e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x4a80e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x4a80e4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x15c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x4a80e8` | **PTRSUB** | `(unique, 0x100062cb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 3770 | `0x4a80e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100062cb, 8)` | Type cast without changing bit representation |
| 3771 | `0x4a8100` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31df60, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3772 | `0x4a8100` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x4a8100` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x4a8100` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x4a8100` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x4a8100` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5020, 4), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x4a8100` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x4a8100` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x4a8100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x4a8100` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x4a8100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x4a8100` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x4a8100` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x15d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x4a8108` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3785 | `0x4a8108` | **CBRANCH** | `` | `(ram, 0x4a86b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3786 | `0x4a810c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3787 | `0x4a810c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3788 | `0x4a8114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2b, 1)` | Store value to memory address |
| 3789 | `0x4a8114` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x4a8114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x4a8114` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x4a8114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x4a8114` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x4a8114` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x15de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x4a8114` | **PTRSUB** | `(unique, 0x1000382d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3796 | `0x4a8114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000382d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3797 | `0x4a8118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3798 | `0x4a8118` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x4a8118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x4a8118` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x4a8118` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x4a8118` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x4a8118` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x4a8118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 3805 | `0x4a811c` | **BRANCH** | `` | `(ram, 0x4a84a4, 1)` | Unconditional jump to target address |
| 3806 | `0x4a8124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3807 | `0x4a8124` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x4a8124` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x4a8124` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x4a8124` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x4a8124` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x4a8124` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x4a8124` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x4a8124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x4a8124` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x4a8124` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x4a8124` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x4a8124` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x4a8128` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3820 | `0x4a8128` | **CBRANCH** | `` | `(ram, 0x4a81b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3821 | `0x4a8134` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3822 | `0x4a8134` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x4a8134` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x4a8134` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x4a8134` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x4a8134` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x4a8134` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x4a8134` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x4a8134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x4a8134` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x4a8134` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x4a8134` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x4a8134` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x24f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x4a8140` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b180, 8), (unique, 0x100065c2, 8), (unique, 0x100065ca, 8)` | Direct function call |
| 3835 | `0x4a8140` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x4a8140` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x4a8140` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x4a8140` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x4a8140` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x4a8140` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x4a8140` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x4a8140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x4a8140` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x4a8140` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x4a8140` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x4a8140` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x24f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x4a8140` | **PTRSUB** | `(unique, 0x100065c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3848 | `0x4a8140` | **CAST** | `(unique, 0x100065ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3849 | `0x4a8144` | **CBRANCH** | `` | `(ram, 0x4a81b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3850 | `0x4a8148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3851 | `0x4a8148` | **PTRSUB** | `(unique, 0x1000384d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3852 | `0x4a8148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000384d, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 3853 | `0x4a814c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer subtraction |
| 3854 | `0x4a814c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100065d2, 1)` | Zero-extend integer to a larger bit-width |
| 3855 | `0x4a814c` | **CAST** | `(unique, 0x100065d2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |

---

[Next part →](CCarAI_UpdateCarAI_0x4a6dd0_2.md)